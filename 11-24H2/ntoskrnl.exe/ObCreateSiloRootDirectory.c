/*
 * XREFs of ObCreateSiloRootDirectory
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     HalPutDmaAdapter
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObpGetSilosRootDirectory
 *     ObpInitializeRootNamespace
 *     ObReferenceObjectByHandle
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsCreateSiloContext
 *     PsDetachSiloFromCurrentThread
 *     PsGetParentSilo
 *     PsGetSiloIdentifier
 *     PsInsertPermanentSiloContextEx
 *     PsInsertSiloContext
 *     PsIsJobParentImmutable
 *     RtlIntegerToUnicodeString
 *     ZwClose
 *     ZwCreateDirectoryObjectEx
 *     ZwOpenDirectoryObject
 */

__int64 __fastcall ObCreateSiloRootDirectory(PESILO Silo, int a2)
{
  unsigned __int64 *v2; // rdi
  PVOID v3; // r15
  char v4; // r14
  _EJOB *v6; // rcx
  PESILO ParentSilo; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _EJOB *v13; // rax
  _EJOB *v14; // r12
  ULONG SiloIdentifier; // eax
  int SilosRootDirectory; // ebx
  NTSTATUS v17; // eax
  PVOID v18; // r8
  HANDLE Handle; // [rsp+30h] [rbp-59h] BYREF
  PVOID ReturnedSiloContext; // [rsp+38h] [rbp-51h] BYREF
  HANDLE v21; // [rsp+40h] [rbp-49h] BYREF
  HANDLE v22; // [rsp+48h] [rbp-41h] BYREF
  HANDLE DirectoryHandle; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-31h] BYREF
  PVOID Object; // [rsp+88h] [rbp-1h] BYREF
  UNICODE_STRING String; // [rsp+90h] [rbp+7h] BYREF
  char v27; // [rsp+A0h] [rbp+17h] BYREF

  v2 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v3 = 0LL;
  Handle = 0LL;
  v4 = a2;
  DirectoryHandle = 0LL;
  ReturnedSiloContext = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( (a2 & 0xFFFFFFF8) != 0 || (a2 & 6) == 4 || !PsIsJobParentImmutable(Silo) )
  {
    return 3221225485LL;
  }
  ParentSilo = PsGetParentSilo(v6);
  if ( ParentSilo != (PESILO)PdcCreateWatchdogAroundClientCall(v9, v8, v10, v11) )
  {
    return 3221227289LL;
  }
  v13 = PsGetParentSilo(Silo);
  v14 = PsAttachSiloToCurrentThread(v13);
  *(_QWORD *)&String.Length = 1441792LL;
  String.Buffer = (wchar_t *)&v27;
  SiloIdentifier = PsGetSiloIdentifier(Silo);
  SilosRootDirectory = RtlIntegerToUnicodeString(SiloIdentifier, 0xAu, &String);
  if ( SilosRootDirectory >= 0 )
  {
    SilosRootDirectory = ObpGetSilosRootDirectory(&v22);
    if ( SilosRootDirectory >= 0 )
    {
      if ( (v4 & 1) == 0
        || (ObjectAttributes.RootDirectory = 0LL,
            ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpRootDirectoryName,
            ObjectAttributes.Length = 48,
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
            SilosRootDirectory = ZwOpenDirectoryObject(&DirectoryHandle, 3u, &ObjectAttributes),
            SilosRootDirectory >= 0) )
      {
        ObjectAttributes.SecurityQualityOfService = 0LL;
        ObjectAttributes.RootDirectory = v22;
        ObjectAttributes.ObjectName = &String;
        ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        SilosRootDirectory = ZwCreateDirectoryObjectEx(&Handle, 0xF000Fu, &ObjectAttributes, DirectoryHandle, 0);
        if ( SilosRootDirectory >= 0 )
        {
          Object = 0LL;
          v17 = ObReferenceObjectByHandle(Handle, 0xF000Fu, ObpDirectoryObjectType, 0, &Object, 0LL);
          v3 = Object;
          SilosRootDirectory = v17;
          if ( v17 >= 0 )
          {
            SilosRootDirectory = PsCreateSiloContext(
                                   Silo,
                                   0x10u,
                                   PagedPool,
                                   (SILO_CONTEXT_CLEANUP_CALLBACK)ObpDirectoryTeardownCallback,
                                   &ReturnedSiloContext);
            if ( SilosRootDirectory < 0 )
            {
              v2 = (unsigned __int64 *)ReturnedSiloContext;
            }
            else
            {
              ObfReferenceObjectWithTag(v3, 'rTbO');
              v2 = (unsigned __int64 *)ReturnedSiloContext;
              v18 = ReturnedSiloContext;
              *(_QWORD *)ReturnedSiloContext = v3;
              SilosRootDirectory = PsInsertSiloContext(Silo, PsObjectDirectoryTeardownSlot, v18);
              if ( SilosRootDirectory >= 0 )
              {
                SilosRootDirectory = PsInsertPermanentSiloContextEx(
                                       Silo,
                                       PsObjectDirectorySiloContextSlot,
                                       (__int64)v3,
                                       1);
                if ( SilosRootDirectory >= 0 && (v4 & 2) != 0 )
                {
                  if ( (v4 & 4) == 0
                    || (ObjectAttributes.RootDirectory = 0LL,
                        ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpGlobalDosDevicesShortName,
                        ObjectAttributes.Length = 48,
                        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
                        SilosRootDirectory = ZwOpenDirectoryObject(&v21, 3u, &ObjectAttributes),
                        SilosRootDirectory >= 0) )
                  {
                    SilosRootDirectory = ObpInitializeRootNamespace(Silo, Handle, v21, v2 + 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( v2 )
  {
    HalPutDmaAdapter((PADAPTER_OBJECT)v2);
  }
  PsDetachSiloFromCurrentThread(v14);
  return (unsigned int)SilosRootDirectory;
}

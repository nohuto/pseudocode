/*
 * XREFs of ObpCreateDosDevicesDirectory
 * Callers:
 *     ObpInitializeRootNamespace
 * Callees:
 *     ExFreePoolWithTag
 *     ObpGetDosDevicesProtection
 *     ObpSetDeviceMap
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetEffectiveServerSilo
 *     PsIsHostSilo
 *     RtlGetDaclSecurityDescriptor
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateDirectoryObjectEx
 *     ZwCreateSymbolicLinkObject
 */

__int64 __fastcall ObpCreateDosDevicesDirectory(PESILO Silo, void *a2, void *a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  NTSTATUS v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  _EJOB *EffectiveServerSilo; // rax
  PEPROCESS v15; // rdx
  char v16; // bl
  BOOLEAN DaclPresent; // [rsp+38h] [rbp-49h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+39h] [rbp-48h] BYREF
  HANDLE LinkHandle; // [rsp+40h] [rbp-41h] BYREF
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-31h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-1h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+27h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp+2Fh] BYREF

  DirectoryHandle = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v24 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  LinkHandle = 0LL;
  DestinationString = 0LL;
  if ( PsIsHostSilo(Silo) && a3 )
  {
    return 3221225485LL;
  }
  result = ObpGetDosDevicesProtection(SecurityDescriptor);
  if ( (int)result >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpGlobalDirectoryName;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v11 = ZwCreateDirectoryObjectEx(&DirectoryHandle, 0xF000Fu, &ObjectAttributes, a3, 0);
    if ( v11 >= 0 )
    {
      EffectiveServerSilo = (_EJOB *)PdcCreateWatchdogAroundClientCall(v10, v9, v12, v13);
      if ( Silo == EffectiveServerSilo )
      {
        v15 = PsInitialSystemProcess;
        v16 = 3;
      }
      else
      {
        v16 = 4;
        EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
        v15 = 0LL;
      }
      v11 = ObpSetDeviceMap(EffectiveServerSilo, (__int64)v15, DirectoryHandle, 0, v16, a4);
      if ( v11 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, &word_140B064D0);
        ObjectAttributes.RootDirectory = DirectoryHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpGlobalRootNameString;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v11 = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &DestinationString);
        if ( v11 >= 0 )
        {
          ZwClose(LinkHandle);
          ObjectAttributes.RootDirectory = DirectoryHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpGlobalNameString;
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
          ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v11 = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &ObpGlobalDosDevicesShortName);
          if ( v11 >= 0 )
          {
            ZwClose(LinkHandle);
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpDosDevicesNameString;
            ObjectAttributes.RootDirectory = a2;
            ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
            ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
            ObjectAttributes.SecurityQualityOfService = 0LL;
            v11 = ZwCreateSymbolicLinkObject(
                    &LinkHandle,
                    0xF0001u,
                    &ObjectAttributes,
                    &ObpDosDevicesShortNameRootString);
            if ( v11 >= 0 )
            {
              ZwClose(LinkHandle);
            }
          }
        }
      }
    }
    else
    {
      DirectoryHandle = 0LL;
    }
    DaclPresent = 0;
    Dacl = 0LL;
    RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, DaclDefaulted);
    ExFreePoolWithTag(Dacl, 'lcaD');
    if ( DirectoryHandle )
    {
      ZwClose(DirectoryHandle);
    }
    return (unsigned int)v11;
  }
  return result;
}

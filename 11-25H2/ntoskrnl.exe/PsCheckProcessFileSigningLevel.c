/*
 * XREFs of PsCheckProcessFileSigningLevel
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsQuerySectionSignatureInformation
 *     PsReferenceProcessFilePointer
 *     PsReferenceSiloContext
 *     SeCompareSigningLevels
 *     ZwCreateSectionEx
 *     ZwOpenFile
 */

__int64 __fastcall PsCheckProcessFileSigningLevel(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // r15d
  PVOID v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  NTSTATUS v7; // ebx
  int v8; // eax
  _QWORD *v9; // rdi
  UNICODE_STRING *v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  PVOID Object; // [rsp+50h] [rbp-29h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-21h] BYREF
  MEM_EXTENDED_PARAMETER ExtendedParameters; // [rsp+60h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  char v20; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  FileHandle = (HANDLE)-1LL;
  v2 = a2;
  SectionHandle = 0LL;
  Object = 0LL;
  IoStatusBlock = 0LL;
  v4 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v20 = 0;
  ExtendedParameters = 0LL;
  if ( (int)PsQuerySectionSignatureInformation((_KPROCESS *)a1, &v20) < 0 )
  {
    goto LABEL_2;
  }
  LOBYTE(v6) = v20;
  LOBYTE(v5) = v2;
  if ( (unsigned int)SeCompareSigningLevels(v6, v5) )
  {
    v7 = 0;
    goto LABEL_21;
  }
  if ( *(_QWORD *)(a1 + 816) )
  {
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488)) )
    {
LABEL_2:
      v7 = STATUS_PROCESS_IS_TERMINATING;
      goto LABEL_21;
    }
    v9 = *(_QWORD **)(a1 + 816);
    PsReferenceSiloContext(v9);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488));
  }
  else
  {
    v8 = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)a1, (ULONG_PTR *)&Object);
    v9 = Object;
    if ( v8 < 0 )
    {
      goto LABEL_7;
    }
  }
  v10 = *(UNICODE_STRING **)(a1 + 848);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = v10;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v7 = ZwOpenFile(
         &FileHandle,
         0x80100000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( v7 < 0 )
  {
    goto LABEL_17;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
  v4 = Object;
  v7 = v11;
  if ( v11 < 0 )
  {
    goto LABEL_17;
  }
  if ( v9[3] != *((_QWORD *)Object + 3) )
  {
    v7 = STATUS_NOT_FOUND;
    goto LABEL_17;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ExtendedParameters.0 = (MEM_EXTENDED_PARAMETER::$373F0C482CA2C07D4A7B2B94C5EA8081)3LL;
  ExtendedParameters.ULong64 = v2;
  v7 = ZwCreateSectionEx(
         &SectionHandle,
         0xF001Fu,
         &ObjectAttributes,
         0LL,
         0x20u,
         0x1000000u,
         FileHandle,
         &ExtendedParameters,
         1u);
  if ( v7 < 0 )
  {
    goto LABEL_17;
  }
  if ( (int)PsQuerySectionSignatureInformation((_KPROCESS *)a1, &v20) >= 0 )
  {
    LOBYTE(v13) = v20;
    LOBYTE(v12) = v2;
    v7 = (unsigned int)SeCompareSigningLevels(v13, v12) == 0 ? 0xC0000428 : 0;
    goto LABEL_17;
  }
LABEL_7:
  v7 = STATUS_PROCESS_IS_TERMINATING;
LABEL_17:
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
LABEL_21:
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    ObCloseHandle(FileHandle, 0);
  }
  if ( SectionHandle )
  {
    ObCloseHandle(SectionHandle, 0);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of PspLocateSystemDll
 * Callers:
 *     PsLocateSystemDlls
 * Callees:
 *     KeBugCheckEx
 *     memset_0
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiSectionControlArea
 *     MmCreateSpecialImageSection
 *     MmGetSectionInformation
 *     ObCloseHandle
 *     ObInitializeFastReference
 *     ObReferenceObjectByHandle
 *     PspMapSystemDll
 *     ZwOpenFile
 *     ZwSystemDebugControl
 */

NTSTATUS __fastcall PspLocateSystemDll(__int64 a1, char a2)
{
  NTSTATUS result; // eax
  int SpecialImageSection; // eax
  NTSTATUS v6; // eax
  PVOID v7; // rdi
  int SectionInformation; // eax
  __int64 *v9; // rcx
  int v10; // eax
  ULONG_PTR v11; // r9
  unsigned __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-79h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-71h] BYREF
  __int128 InputBuffer; // [rsp+68h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v19[64]; // [rsp+90h] [rbp-19h] BYREF
  int v20; // [rsp+D0h] [rbp+27h]
  HANDLE FileHandle; // [rsp+110h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+120h] [rbp+77h] BYREF
  PVOID Object; // [rsp+128h] [rbp+7Fh] BYREF

  v15 = 0LL;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  Handle = 0LL;
  IoStatusBlock = 0LL;
  InputBuffer = 0LL;
  memset_0(v19, 0, 0x48uLL);
  if ( (NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = *(_OWORD *)(a1 + 16);
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 16);
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenFile(&FileHandle, 0x100020u, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( result >= 0 )
  {
    ObjectAttributes.ObjectName = 0LL;
    SpecialImageSection = MmCreateSpecialImageSection(
                            (__int64 *)&Handle,
                            (__int64)&ObjectAttributes,
                            0LL,
                            0xCu,
                            (ULONG_PTR)FileHandle,
                            a2 | 2u);
    if ( SpecialImageSection < 0 )
    {
      KeBugCheckEx(0x6Bu, SpecialImageSection, 3uLL, 0LL, 0LL);
    }
    ObCloseHandle(FileHandle, 0);
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(Handle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
    if ( v6 < 0 )
    {
      KeBugCheckEx(0x6Bu, v6, 4uLL, 0LL, 0LL);
    }
    ObCloseHandle(Handle, 0);
    v7 = Object;
    SectionInformation = MmGetSectionInformation((__int64)Object, 2, (__int64)&v15);
    if ( SectionInformation < 0 )
    {
      KeBugCheckEx(0x6Bu, SectionInformation, 8uLL, 0LL, 0LL);
    }
    v9 = *(__int64 **)a1;
    *(_QWORD *)(a1 + 56) = v15;
    ObInitializeFastReference(v9, (__int64)v7);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = 0LL;
    if ( (*(_DWORD *)(a1 + 8) & 0x21) != 0 )
    {
      v10 = MmGetSectionInformation((__int64)v7, 4, (__int64)v19);
      v11 = v10;
      if ( v10 < 0
        || (v20 & 0x200) == 0
        || (v12 = MiSectionControlArea((__int64)v7), (*(_DWORD *)(v12 + 56) & 0x20) == 0)
        || (LOBYTE(v13) = MiDoesImageContainFunctionOverrideFixups(v12), !v13) )
      {
        KeBugCheckEx(0x6Bu, v11, 9uLL, 0LL, 0LL);
      }
    }
    v14 = PspMapSystemDll(KeGetCurrentThread()->ApcState.Process, a1, 0, 1);
    if ( v14 < 0 )
    {
      KeBugCheckEx(0x6Bu, v14, 5uLL, 0LL, 0LL);
    }
    return 0;
  }
  return result;
}

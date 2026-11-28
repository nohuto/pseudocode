/*
 * XREFs of NtfsInheritStorageReserveId @ 0x14025E170
 * Callers:
 *     NtfsWalkDownTreeOnDisk @ 0x14025D86C (NtfsWalkDownTreeOnDisk.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInheritStorageReserveId(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        PVOID FileInformation)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  NTSTATUS v9; // [rsp+80h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES v11; // [rsp+98h] [rbp-40h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  *(&v11.Length + 1) = 0;
  memset(&v11.ObjectName, 0, 32);
  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  v11.Length = 48;
  v11.RootDirectory = a2;
  v11.Attributes = 512;
  v11.ObjectName = a3;
  v9 = IoCreateFileSpecifyDeviceObjectHint(
         &FileHandle,
         0x100002u,
         &v11,
         &IoStatusBlock,
         0LL,
         0,
         7u,
         1u,
         0x200020u,
         0LL,
         0,
         CreateFileTypeNone,
         0LL,
         0x900u,
         *(PVOID *)(*(_QWORD *)(v5 + 248) + 8LL));
  if ( v9 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_3;
    v6 = v9;
    if ( (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != -1073741608 )
    {
      v7 = 4526028;
      goto LABEL_14;
    }
  }
  else
  {
    v9 = ZwSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 8u, FileStorageReserveIdInformation);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_3:
      v6 = v9;
      goto LABEL_22;
    }
    v6 = v9;
    if ( v9
      && v9 != 294
      && (unsigned int)(v9 - 298) > 1
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741608
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != 259 )
    {
      v7 = 4526038;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    }
  }
LABEL_22:
  if ( FileHandle )
    ZwClose(FileHandle);
  return v6;
}

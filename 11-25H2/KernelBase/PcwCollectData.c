/*
 * XREFs of PcwCollectData @ 0x1800F0690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PcwCollectData(__int64 a1, void *a2, ULONG a3, _DWORD *a4)
{
  NTSTATUS v7; // ecx
  HANDLE FileHandle; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+Fh] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 InputBuffer; // [rsp+C8h] [rbp+67h] BYREF

  InputBuffer = a1;
  FileHandle = 0LL;
  v10[1] = L"\\Device\\PcwDrv";
  v10[0] = 1966108LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( !PcwDevice )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v10;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
  }
  v7 = NtDeviceIoControlFile(PcwDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x224013u, &InputBuffer, 8u, a2, a3);
  *a4 = IoStatusBlock.Information;
  return (unsigned int)v7;
}

/*
 * XREFs of PcwCollectData @ 0x1800F1A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PcwCollectData(__int64 a1, void *a2, ULONG a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  HANDLE FileHandle; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-1h] BYREF
  __int64 InputBuffer; // [rsp+E0h] [rbp+67h] BYREF

  InputBuffer = a1;
  FileHandle = 0LL;
  v9[0] = 1966108LL;
  v9[1] = L"\\Device\\PcwDrv";
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PcwDevice )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v9;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_2:
    result = NtDeviceIoControlFile(PcwDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x224013u, &InputBuffer, 8u, a2, a3);
    *a4 = IoStatusBlock.Information;
  }
  return result;
}

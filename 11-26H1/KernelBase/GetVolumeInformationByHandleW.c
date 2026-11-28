/*
 * XREFs of GetVolumeInformationByHandleW @ 0x18004D830
 * Callers:
 *     GetVolumeInformationW @ 0x18004D4A0 (GetVolumeInformationW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall GetVolumeInformationByHandleW(
        HANDLE hFile,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  DWORD v10; // r15d
  DWORD *Heap; // rbx
  BOOL v12; // r14d
  DWORD v13; // ecx
  DWORD *v14; // rsi
  unsigned int v15; // eax
  ULONG v16; // r9d
  HANDLE v17; // r15
  int v18; // eax
  DWORD v19; // eax
  DWORD v20; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-50h] BYREF
  DWORD v24; // [rsp+A8h] [rbp+10h]
  ULONG Length; // [rsp+B0h] [rbp+18h]
  DWORD nFileSystemNameSizea; // [rsp+D8h] [rbp+40h]

  IoStatusBlock = 0LL;
  v24 = 2 * nVolumeNameSize;
  if ( lpVolumeNameBuffer || lpVolumeSerialNumber )
  {
    v10 = 2 * nVolumeNameSize + 24;
    if ( !lpVolumeNameBuffer )
      v10 = 284;
    Heap = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
    if ( !Heap )
      goto LABEL_40;
    v12 = 0;
  }
  else
  {
    v12 = 0;
    Heap = 0LL;
    v10 = 0;
  }
  v13 = 2 * nFileSystemNameSize;
  nFileSystemNameSizea = 2 * nFileSystemNameSize;
  if ( lpFileSystemNameBuffer )
  {
    v15 = v13 + 16;
    goto LABEL_12;
  }
  if ( lpMaximumComponentLength || (Length = 0, v14 = 0LL, lpFileSystemFlags) )
  {
    v15 = 276;
LABEL_12:
    Length = v15;
    v14 = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v15);
    if ( v14 )
      goto LABEL_13;
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_40:
    BaseSetLastNTError(-1073741801);
    return 0;
  }
LABEL_13:
  if ( Heap )
  {
    v16 = v10;
    v17 = hFile;
    v18 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, Heap, v16, FileFsVolumeInformation);
    if ( v18 < 0 )
    {
LABEL_31:
      BaseSetLastNTError(v18);
      goto LABEL_33;
    }
  }
  else
  {
    v17 = hFile;
  }
  if ( v14 )
  {
    v18 = NtQueryVolumeInformationFile(v17, &IoStatusBlock, v14, Length, FileFsAttributeInformation);
    if ( v18 < 0 )
      goto LABEL_31;
  }
  if ( lpVolumeNameBuffer )
  {
    v19 = Heap[3];
    if ( v19 >= v24 )
      goto LABEL_29;
    memcpy_0(lpVolumeNameBuffer, (char *)Heap + 18, v19);
    lpVolumeNameBuffer[(unsigned __int64)Heap[3] >> 1] = 0;
  }
  if ( lpVolumeSerialNumber )
    *lpVolumeSerialNumber = Heap[2];
  if ( !lpFileSystemNameBuffer )
    goto LABEL_22;
  v20 = v14[2];
  if ( v20 < nFileSystemNameSizea )
  {
    memcpy_0(lpFileSystemNameBuffer, v14 + 3, v20);
    lpFileSystemNameBuffer[(unsigned __int64)v14[2] >> 1] = 0;
LABEL_22:
    if ( lpMaximumComponentLength )
      *lpMaximumComponentLength = v14[1];
    if ( lpFileSystemFlags )
      *lpFileSystemFlags = *v14;
    v12 = 1;
    goto LABEL_33;
  }
LABEL_29:
  RtlSetLastWin32Error(0x18u);
LABEL_33:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return v12;
}

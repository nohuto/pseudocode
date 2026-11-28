/*
 * XREFs of SiGetDriveLayoutInformation @ 0x18035E640
 * Callers:
 *     SyspartResolveEfiEspCallback @ 0x18035FA7C (SyspartResolveEfiEspCallback.c)
 *     SiGetBiosSystemPartition @ 0x18035FDFC (SiGetBiosSystemPartition.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     SiOpenDevice @ 0x18035EC50 (SiOpenDevice.c)
 */

__int64 __fastcall SiGetDriveLayoutInformation(const WCHAR *a1, _QWORD *a2)
{
  unsigned int *Heap; // rsi
  int v4; // ebx
  ULONG OutputBufferLength; // ebp
  SIZE_T i; // r8
  _DWORD *OutputBuffer; // rdi
  NTSTATUS v8; // eax
  ULONG v9; // ebp
  SIZE_T j; // r8
  NTSTATUS v11; // eax
  SIZE_T v12; // rbp
  _DWORD *v13; // rax
  _QWORD *v14; // rdx
  _DWORD *v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+18h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  Heap = 0LL;
  v4 = SiOpenDevice(a1, &FileHandle);
  if ( v4 < 0 )
    goto LABEL_24;
  OutputBufferLength = 18480;
  for ( i = 18480LL; ; i = OutputBufferLength )
  {
    OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    if ( !OutputBuffer )
    {
      v4 = -1073741670;
      goto LABEL_24;
    }
    v8 = NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x70050u,
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength);
    v4 = v8;
    if ( v8 != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
    OutputBufferLength += 9216;
  }
  if ( v8 < 0 )
  {
    v9 = 2024;
    for ( j = 2024LL; ; j = v9 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, j);
      if ( !Heap )
      {
        v4 = -1073741670;
        goto LABEL_22;
      }
      v11 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x7400Cu, 0LL, 0, Heap, v9);
      v4 = v11;
      if ( v11 != -1073741789 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v9 += 2048;
    }
    if ( v11 < 0 )
      goto LABEL_19;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
    v12 = 144 * *Heap + 48;
    v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    OutputBuffer = v13;
    if ( !v13 )
    {
      v4 = -1073741670;
      goto LABEL_19;
    }
    memset_0(v13, 0, v12);
    *OutputBuffer = 0;
    v14 = Heap + 2;
    v15 = OutputBuffer + 12;
    OutputBuffer[1] = *Heap;
    v16 = 0;
    for ( OutputBuffer[2] = Heap[1]; v16 < *Heap; *(v15 - 27) = *((_DWORD *)v14 - 4) )
    {
      *v15 = 0;
      ++v16;
      v17 = *v14;
      v14 += 4;
      *((_QWORD *)v15 + 1) = v17;
      v15 += 36;
      *((_QWORD *)v15 - 16) = *(v14 - 3);
      *(v15 - 30) = *((_DWORD *)v14 - 3);
      *((_BYTE *)v15 - 116) = *((_BYTE *)v14 - 5);
      *((_BYTE *)v15 - 112) = *((_BYTE *)v14 - 8);
      *((_BYTE *)v15 - 111) = *((_BYTE *)v14 - 7);
      *((_BYTE *)v15 - 110) = *((_BYTE *)v14 - 6);
    }
  }
  *a2 = OutputBuffer;
LABEL_19:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v4 < 0 )
  {
LABEL_22:
    if ( OutputBuffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  }
LABEL_24:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v4;
}

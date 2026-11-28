/*
 * XREFs of DeleteVolumeNameForRoot @ 0x180125C64
 * Callers:
 *     DeleteVolumeMountPointW @ 0x1800F7B00 (DeleteVolumeMountPointW.c)
 * Callees:
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 */

__int64 __fastcall DeleteVolumeNameForRoot(unsigned __int16 *a1)
{
  char *Heap; // rax
  unsigned int v3; // edi
  char *v4; // rbx
  char *v6; // rax
  void *v7; // r8
  void *v8; // rsi
  PVOID v9; // r14
  HANDLE FileW; // rbp
  DWORD BytesReturned; // [rsp+68h] [rbp+10h] BYREF

  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1EuLL);
  v3 = 0;
  v4 = Heap;
  if ( !Heap )
    goto LABEL_2;
  *(_OWORD *)Heap = *(_OWORD *)L"\\DosDevices\\";
  *((_QWORD *)Heap + 2) = *(_QWORD *)L"ces\\";
  *((_WORD *)Heap + 12) = toupper(*a1);
  *(_DWORD *)(v4 + 26) = 58;
  v6 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x34uLL);
  v7 = v4;
  v8 = v6;
  if ( !v6 )
  {
LABEL_4:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
LABEL_2:
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  *(_OWORD *)v6 = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  *(_DWORD *)v6 = 24;
  *((_WORD *)v6 + 2) = 28;
  *(_OWORD *)(v6 + 24) = *(_OWORD *)v4;
  *((_QWORD *)v6 + 5) = *((_QWORD *)v4 + 2);
  *((_DWORD *)v6 + 12) = *((_DWORD *)v4 + 6);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x638uLL);
  if ( !v9 )
  {
    v7 = v8;
    goto LABEL_4;
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    v3 = DeviceIoControl(FileW, 0x6DC004u, v8, 0x34u, v9, 0x638u, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v3;
}

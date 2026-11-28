/*
 * XREFs of DeleteVolumeNameForRoot @ 0x18012B360
 * Callers:
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

__int64 __fastcall DeleteVolumeNameForRoot(unsigned __int16 *a1)
{
  char *Heap; // rax
  char *v3; // rbx
  char *v5; // rax
  void *v6; // r8
  void *v7; // rdi
  PVOID v8; // rbp
  HANDLE FileW; // rbx
  unsigned int v10; // esi
  DWORD BytesReturned; // [rsp+78h] [rbp+10h] BYREF

  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1EuLL);
  v3 = Heap;
  if ( !Heap )
    goto LABEL_2;
  *(_OWORD *)Heap = *(_OWORD *)L"\\DosDevices\\";
  *((_QWORD *)Heap + 2) = *(_QWORD *)L"ces\\";
  *((_WORD *)Heap + 12) = toupper(*a1);
  *(_DWORD *)(v3 + 26) = 58;
  v5 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x34uLL);
  v6 = v3;
  v7 = v5;
  if ( !v5 )
  {
LABEL_4:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
LABEL_2:
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  *(_OWORD *)v5 = 0LL;
  *((_QWORD *)v5 + 2) = 0LL;
  *(_DWORD *)v5 = 24;
  *((_WORD *)v5 + 2) = 28;
  *(_OWORD *)(v5 + 24) = *(_OWORD *)v3;
  *(_OWORD *)(v5 + 36) = *(_OWORD *)(v3 + 12);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x638uLL);
  if ( !v8 )
  {
    v6 = v7;
    goto LABEL_4;
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW == (HANDLE)-1LL )
  {
    v10 = 0;
  }
  else
  {
    v10 = DeviceIoControl(FileW, 0x6DC004u, v7, 0x34u, v8, 0x638u, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v10;
}

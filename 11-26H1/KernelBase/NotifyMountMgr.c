/*
 * XREFs of NotifyMountMgr @ 0x1800FBF00
 * Callers:
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOLEAN __fastcall NotifyMountMgr(const WCHAR *a1, const WCHAR *a2, int a3)
{
  BOOLEAN result; // al
  int v6; // ecx
  DWORD v7; // r14d
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v9; // rbx
  unsigned int Length; // ecx
  HANDLE FileW; // rsi
  unsigned __int16 *v12; // r8
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  DWORD BytesReturned; // [rsp+98h] [rbp+38h] BYREF

  NtPathName = 0LL;
  DestinationString = 0LL;
  result = RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL);
  if ( result )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    NtPathName.Length -= 2;
    v6 = (unsigned __int16)(DestinationString.Length - 2) + 8;
    DestinationString.Length -= 2;
    v7 = v6 + NtPathName.Length;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
    v9 = Heap;
    if ( Heap )
    {
      *Heap = 8;
      Length = NtPathName.Length;
      Heap[1] = NtPathName.Length;
      Heap[2] = Length + 8;
      Heap[3] = DestinationString.Length;
      memcpy_0(Heap + 4, NtPathName.Buffer, Length);
      memcpy_0((char *)v9 + v9[2], DestinationString.Buffer, v9[3]);
      *(unsigned __int16 *)((char *)v9 + v9[2] + 2) = 63;
      FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      v12 = v9;
      if ( FileW != (HANDLE)-1LL )
      {
        DeviceIoControl(FileW, a3 != 0 ? 7192600 : 7192604, v9, v7, 0LL, 0, &BytesReturned, 0LL);
        CloseHandle(FileW);
        v12 = v9;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  }
  return result;
}

/*
 * XREFs of CsrpLocalSetupForSecureProcess @ 0x180191BA0
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 CsrpLocalSetupForSecureProcess()
{
  PVOID ProcessHeap; // r15
  struct _PEB *v2; // rbp
  size_t v3; // rdi
  size_t v4; // rax
  ULONG SessionId; // ebx
  size_t v6; // rsi
  size_t v7; // r12
  size_t v8; // rbx
  _QWORD *Heap; // rax
  unsigned __int64 v10; // r14
  NTSTATUS SystemInformation; // ebx
  __int64 v12; // rdi
  size_t v13; // rsi
  char *v14; // rbx
  char *v15; // rcx
  __int128 v16; // xmm0
  wchar_t Destination[256]; // [rsp+30h] [rbp-258h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( !ProcessHeap )
    return 3221225473LL;
  v2 = NtCurrentPeb();
  v3 = wcslen((const wchar_t *)0x7FFE0030);
  v4 = wcslen(L"\\System32");
  SessionId = v2->SessionId;
  v6 = v4;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    wcscpy_s(Destination, 0x100uLL, L"\\BaseNamedObjects");
  else
    swprintf_s(Destination, 0x100uLL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", SessionId);
  v7 = 2 * v3;
  v8 = wcslen(Destination);
  Heap = RtlAllocateHeap(ProcessHeap, 8u, 2 * (v8 + v6 + 2 * v3) + 2582);
  v10 = (unsigned __int64)Heap;
  if ( Heap )
  {
    Heap[321] = Heap;
    v12 = 2 * (v6 + v3);
    *(_WORD *)Heap = v7;
    *((_WORD *)Heap + 1) = v7 + 2;
    Heap[1] = Heap + 322;
    v13 = 2 * v8;
    memcpy_0(Heap + 322, (const void *)0x7FFE0030, v7);
    *(_WORD *)(v10 + 16) = v12;
    *(_WORD *)(v10 + 18) = v12 + 2;
    v14 = (char *)(v10 + v7 + 2578);
    *(_QWORD *)(v10 + 24) = v14;
    memcpy_0(v14, (const void *)0x7FFE0030, v7);
    v15 = (char *)(v12 + v10 + v7 + 2580);
    *(_OWORD *)&v14[v7] = *(_OWORD *)L"\\System32";
    *(_DWORD *)&v14[v7 + 16] = *(_DWORD *)L"2";
    *(_WORD *)(v10 + 34) = v13 + 2;
    *(_QWORD *)(v10 + 40) = v15;
    *(_WORD *)(v10 + 32) = v13;
    memcpy_0(v15, Destination, v13);
    v16 = *(_OWORD *)(v10 + 32);
    *(_DWORD *)(v10 + 2504) = -1;
    *(_QWORD *)(v10 + 2536) = v10;
    *(_OWORD *)(v10 + 2520) = v16;
    SystemInformation = NtQuerySystemInformation(SystemTimeOfDayInformation, (PVOID)(v10 + 320), 0x30u, 0LL);
    if ( SystemInformation < 0 )
    {
      RtlFreeHeap(ProcessHeap, 0, (PVOID)v10);
    }
    else
    {
      v2->CsrServerReadOnlySharedMemoryBase = v10 & 0xFFFFFFFFFFFF0000uLL;
      v2->ReadOnlySharedMemoryBase = (PVOID)(v10 & 0xFFFFFFFFFFFF0000uLL);
      v2->ReadOnlyStaticServerData = (PVOID *)(v10 + 2560);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)SystemInformation;
}

/*
 * XREFs of CsrpLocalSetupForSecureProcess @ 0x180192D40
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 CsrpLocalSetupForSecureProcess()
{
  PVOID ProcessHeap; // r14
  struct _PEB *v2; // rbp
  size_t v3; // rsi
  size_t v4; // rax
  ULONG SessionId; // ebx
  size_t v6; // r12
  size_t v7; // r15
  _QWORD *Heap; // rax
  unsigned __int64 v9; // rdi
  NTSTATUS SystemInformation; // ebx
  PVOID *v11; // r13
  char *v12; // rbx
  char *v13; // rbx
  char *v14; // rcx
  __int128 v15; // xmm0
  unsigned __int64 v16; // rdi
  wchar_t Destination[256]; // [rsp+30h] [rbp-238h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( !ProcessHeap )
    return 3221225473LL;
  v2 = NtCurrentPeb();
  v3 = 2 * wcslen((const wchar_t *)0x7FFE0030);
  v4 = wcslen(L"\\System32");
  SessionId = v2->SessionId;
  v6 = v3 + 2 * v4;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    wcscpy_s(Destination, 0x100uLL, L"\\BaseNamedObjects");
  else
    swprintf_s(Destination, 0x100uLL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", SessionId);
  v7 = 2 * wcslen(Destination);
  Heap = RtlAllocateHeap(ProcessHeap, 8u, v7 + v3 + v6 + 2582);
  v9 = (unsigned __int64)Heap;
  if ( Heap )
  {
    v11 = (PVOID *)(Heap + 320);
    Heap[321] = Heap;
    v12 = (char *)(Heap + 322);
    Heap[1] = Heap + 322;
    *(_WORD *)Heap = v3;
    *((_WORD *)Heap + 1) = v3 + 2;
    memcpy_0(Heap + 322, (const void *)0x7FFE0030, v3);
    *(_WORD *)(v9 + 16) = v6;
    *(_WORD *)(v9 + 18) = v6 + 2;
    v13 = &v12[v3 + 2];
    *(_QWORD *)(v9 + 24) = v13;
    memcpy_0(v13, (const void *)0x7FFE0030, v3);
    v14 = &v13[v6 + 2];
    *(_OWORD *)&v13[v3] = *(_OWORD *)L"\\System32";
    *(_DWORD *)&v13[v3 + 16] = *(_DWORD *)L"2";
    *(_WORD *)(v9 + 34) = v7 + 2;
    *(_QWORD *)(v9 + 40) = v14;
    *(_WORD *)(v9 + 32) = v7;
    memcpy_0(v14, Destination, v7);
    v15 = *(_OWORD *)(v9 + 32);
    *(_DWORD *)(v9 + 2504) = -1;
    *(_QWORD *)(v9 + 2536) = v9;
    *(_OWORD *)(v9 + 2520) = v15;
    SystemInformation = NtQuerySystemInformation(SystemTimeOfDayInformation, (PVOID)(v9 + 320), 0x30u, 0LL);
    if ( SystemInformation < 0 )
    {
      RtlFreeHeap(ProcessHeap, 0, (PVOID)v9);
    }
    else
    {
      v16 = v9 & 0xFFFFFFFFFFFF0000uLL;
      v2->ReadOnlyStaticServerData = v11;
      v2->CsrServerReadOnlySharedMemoryBase = v16;
      v2->ReadOnlySharedMemoryBase = (PVOID)v16;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)SystemInformation;
}

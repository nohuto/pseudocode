/*
 * XREFs of MiReAllocateWorkingSetSwapSupport
 * Callers:
 *     MmInSwapWorkingSet
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     memmove
 *     MiAllocateWorkingSetSwapSupport
 */

unsigned __int64 *__fastcall MiReAllocateWorkingSetSwapSupport(__int64 a1)
{
  unsigned __int64 *WorkingSetSwapSupport; // rax
  unsigned __int64 *v3; // rbx
  void *v4; // rcx

  WorkingSetSwapSupport = MiAllocateWorkingSetSwapSupport(*(_QWORD *)(a1 + 16));
  v3 = WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    v4 = (void *)*WorkingSetSwapSupport;
    *((_DWORD *)WorkingSetSwapSupport + 8) = *(_DWORD *)(a1 + 32);
    WorkingSetSwapSupport[2] = *(_QWORD *)(a1 + 16);
    WorkingSetSwapSupport[3] = *(_QWORD *)(a1 + 24);
    memmove(v4, *(const void **)a1, 16LL * *(_QWORD *)(a1 + 16));
  }
  return v3;
}

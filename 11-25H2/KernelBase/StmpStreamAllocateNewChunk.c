/*
 * XREFs of StmpStreamAllocateNewChunk @ 0x18009916C
 * Callers:
 *     PerfpAddCounterToStream @ 0x180097B20 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x180098A40 (PerfpAddInstanceToStream.c)
 *     StmAlignSize @ 0x180098E50 (StmAlignSize.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180098F44 (PerfpAddMultiCountersBlockToStream.c)
 *     StmWrite @ 0x1800990A0 (StmWrite.c)
 *     StmReserve @ 0x1800991D0 (StmReserve.c)
 *     PerfpEnumerateInstances @ 0x180099268 (PerfpEnumerateInstances.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall StmpStreamAllocateNewChunk(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 32))(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 48));
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 20) = 0;
    *(_DWORD *)(v2 + 16) = *(_DWORD *)(a1 + 24) - 24;
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)v2 != a1 )
      __fastfail(3u);
    v3[1] = v2;
    *v3 = a1;
    *(_QWORD *)v2 = v3;
    LOBYTE(v2) = 1;
    *(_QWORD *)(a1 + 8) = v3;
    *(_QWORD *)(a1 + 16) = v3;
  }
  return v2;
}

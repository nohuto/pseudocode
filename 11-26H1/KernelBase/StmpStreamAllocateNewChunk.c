/*
 * XREFs of StmpStreamAllocateNewChunk @ 0x180093BA0
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180092E00 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpAddCounterToStream @ 0x180093400 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x180093620 (PerfpAddInstanceToStream.c)
 *     StmAlignSize @ 0x1800939F0 (StmAlignSize.c)
 *     StmWrite @ 0x180093AE0 (StmWrite.c)
 *     StmReserve @ 0x180093C10 (StmReserve.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

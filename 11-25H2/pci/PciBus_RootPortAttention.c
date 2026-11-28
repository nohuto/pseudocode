/*
 * XREFs of PciBus_RootPortAttention @ 0x14002DE30
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortPmeEventWorker @ 0x140005758 (ExpressRootPortPmeEventWorker.c)
 *     ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0 (ExpressRootPortSingletonPmeEventWorker.c)
 */

void __fastcall PciBus_RootPortAttention(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 1008);
    if ( v4 )
    {
      if ( *(_DWORD *)(v4 + 2616) == 1 )
        ExpressRootPortPmeEventWorker(v4, a2, a3);
      else
        ExpressRootPortSingletonPmeEventWorker(v4, a2, a3);
    }
  }
}

/*
 * XREFs of StorExtPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RaMiniportGetRaidAdapter
 */

void __fastcall StorExtPutScatterGatherList(__int64 a1)
{
  _BYTE *v1; // rcx
  __int64 RaidAdapter; // rax

  v1 = *(_BYTE **)(a1 - 16);
  if ( (v1[248] & 1) == 0 )
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v1);
    if ( RaidAdapter )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(RaidAdapter + 880) + 8LL) + 96LL))();
    }
  }
}

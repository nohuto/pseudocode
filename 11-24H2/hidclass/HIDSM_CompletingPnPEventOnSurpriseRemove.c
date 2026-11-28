/*
 * XREFs of HIDSM_CompletingPnPEventOnSurpriseRemove @ 0x18001A750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_CompletingPnPEventOnSurpriseRemove(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 1832LL), 0, 0);
  return 2013LL;
}

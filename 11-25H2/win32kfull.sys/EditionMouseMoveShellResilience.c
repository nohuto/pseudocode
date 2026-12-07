/*
 * XREFs of EditionMouseMoveShellResilience
 * Callers:
 *     <none>
 * Callees:
 *     IsAdaptiveQueueDetachExempted
 */

void __fastcall EditionMouseMoveShellResilience(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(v1 + 720);
  if ( v2
    && (*(_DWORD *)(v1 + 1376) & 0x40000LL) != 0
    && (*(_DWORD *)(v2 + 200) & 0x8000) != 0
    && *(_QWORD *)(v1 + 1672) )
  {
    if ( !*(_DWORD *)(v2 + 268) )
    {
      *(_DWORD *)(v2 + 268) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
    if ( !(unsigned int)IsAdaptiveQueueDetachExempted(v1) )
    {
      KeSetEvent(*(PRKEVENT *)(v1 + 1672), 1, 0);
    }
  }
}

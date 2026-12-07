/*
 * XREFs of MiDecrementControlAreaCount
 * Callers:
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     KeSetEvent
 */

int __fastcall MiDecrementControlAreaCount(__int64 a1, volatile signed __int64 *a2)
{
  __int64 v2; // rax

  v2 = _InterlockedDecrement64(a2);
  if ( v2 <= -1 )
  {
    __fastfail(0xEu);
  }
  if ( !*(_QWORD *)(a1 + 1736) && !*(_QWORD *)(a1 + 1744) )
  {
    LODWORD(v2) = KeSetEvent(*(PRKEVENT *)(a1 + 2784), 0, 0);
  }
  return v2;
}

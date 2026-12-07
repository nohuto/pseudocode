/*
 * XREFs of PfSnGetUnsafeProcessParameters
 * Callers:
 *     PfSnScanCommandLine
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

struct _LIST_ENTRY *PfSnGetUnsafeProcessParameters()
{
  struct _LIST_ENTRY *Blink; // rdx
  struct _LIST_ENTRY *result; // rax

  Blink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink;
  result = 0LL;
  if ( Blink )
  {
    if ( ((__int64)Blink[2].Flink & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    return Blink[2].Flink;
  }
  return result;
}

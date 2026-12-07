/*
 * XREFs of RtlApplyRXactNoFlush
 * Callers:
 *     <none>
 * Callees:
 *     RtlAbortRXact
 *     RXactpCommit
 */

NTSTATUS __fastcall RtlApplyRXactNoFlush(__int64 a1)
{
  NTSTATUS result; // eax

  result = RXactpCommit(a1);
  if ( result >= 0 )
  {
    return RtlAbortRXact(a1);
  }
  return result;
}

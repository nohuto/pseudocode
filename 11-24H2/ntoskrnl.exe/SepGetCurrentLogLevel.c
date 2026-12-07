/*
 * XREFs of SepGetCurrentLogLevel
 * Callers:
 *     SepGetLearningModeObjectInformation
 *     SeSetLearningModeObjectInformation
 * Callees:
 *     <none>
 */

__int64 SepGetCurrentLogLevel()
{
  if ( KeGetCurrentIrql() )
  {
    return 2LL;
  }
  else
  {
    return KeGetCurrentThread()->ApcState.InProgressFlags & 1;
  }
}

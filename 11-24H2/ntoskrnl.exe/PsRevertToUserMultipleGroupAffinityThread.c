/*
 * XREFs of PsRevertToUserMultipleGroupAffinityThread
 * Callers:
 *     <none>
 * Callees:
 *     KeRevertToUserMultipleGroupAffinityThread
 */

void PsRevertToUserMultipleGroupAffinityThread(PAFFINITY_TOKEN AffinityToken)
{
  __int16 v1; // dx

  KeRevertToUserMultipleGroupAffinityThread((__int64)AffinityToken, v1);
}

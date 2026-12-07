/*
 * XREFs of HeapCommitFailAvoidTriageRules
 * Callers:
 *     RtlpHpHeapHandleError
 * Callees:
 *     RtlpHpRaiseFatalLimitError
 */

void HeapCommitFailAvoidTriageRules()
{
  RtlpHpRaiseFatalLimitError(HeapCommitFailAvoidTriageRules);
}

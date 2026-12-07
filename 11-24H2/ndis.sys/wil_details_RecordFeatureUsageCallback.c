/*
 * XREFs of wil_details_RecordFeatureUsageCallback
 * Callers:
 *     wil_details_RecordCachedUsage
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}

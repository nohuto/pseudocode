/*
 * XREFs of RtlRecordFeatureUsage
 * Callers:
 *     wil_details_RecordCachedUsage
 *     wil_details_RecordFeatureUsageReporting
 * Callees:
 *     CmFcManagerRecordFeatureUsage
 */

void __fastcall RtlRecordFeatureUsage(const void *a1, unsigned __int64 a2)
{
  if ( a2 )
  {
    CmFcManagerRecordFeatureUsage((__int64)a1, a1, a2);
  }
}

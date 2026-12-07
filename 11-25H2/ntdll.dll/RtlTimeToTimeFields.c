/*
 * XREFs of RtlTimeToTimeFields
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTimeToTimeFields
 */

void RtlTimeToTimeFields(PLARGE_INTEGER Time, PTIME_FIELDS TimeFields)
{
  RtlpTimeToTimeFields((__int64 *)Time, TimeFields, 0LL);
}

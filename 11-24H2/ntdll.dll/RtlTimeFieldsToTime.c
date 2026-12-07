/*
 * XREFs of RtlTimeFieldsToTime
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTimeFieldsToTime
 */

BOOLEAN RtlTimeFieldsToTime(PTIME_FIELDS TimeFields, PLARGE_INTEGER Time)
{
  return RtlpTimeFieldsToTime(&TimeFields->Year, (__int64 *)Time, 0LL);
}

/*
 * XREFs of RtlSetTimeZoneInformation
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSetTimeZoneInformationWorker
 */

NTSTATUS RtlSetTimeZoneInformation(PRTL_TIME_ZONE_INFORMATION TimeZoneInformation)
{
  return RtlpSetTimeZoneInformationWorker((wchar_t *)TimeZoneInformation, 0xACu);
}

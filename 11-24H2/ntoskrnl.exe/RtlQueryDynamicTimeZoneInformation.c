/*
 * XREFs of RtlQueryDynamicTimeZoneInformation
 * Callers:
 *     <none>
 * Callees:
 *     RtlpQueryTimeZoneInformationWorker
 */

int __fastcall RtlQueryDynamicTimeZoneInformation(char *a1)
{
  return RtlpQueryTimeZoneInformationWorker(a1, 0x1B0uLL);
}

/*
 * XREFs of ViIrpLogExposeWmiCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoCreateDriver
 *     RtlInitUnicodeString
 */

void __fastcall ViIrpLogExposeWmiCallback(PVOID P)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&ViDdiWmiMofKey, &word_140BC2A60);
  RtlInitUnicodeString(&ViDdiWmiMofResourceName, &word_140BC2A60);
  RtlInitUnicodeString(&DestinationString, L"\\DRIVER\\VERIFIER_DDI");
  IoCreateDriver(&DestinationString, ViDdiDriverEntry);
  ViIrpLogDdiLock = 2;
  ExFreePoolWithTag(P, 0);
}

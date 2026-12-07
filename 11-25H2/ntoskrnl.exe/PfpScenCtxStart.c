/*
 * XREFs of PfpScenCtxStart
 * Callers:
 *     PfInitializeSuperfetch
 * Callees:
 *     PfpCreateEventInternal
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfpScenCtxStart(__int64 a1)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\SuperfetchScenarioNotify");
  return PfpCreateEventInternal(&DestinationString, NotificationEvent, 0x290u, (PVOID *)(a1 + 64));
}

/*
 * XREFs of ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x18013D020
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ @ 0x18013CFA8 (-CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetNumberOfCores(void)
{
  _SYSTEM_INFO v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  GetSystemInfo(&v1);
  return v1.dwNumberOfProcessors;
}

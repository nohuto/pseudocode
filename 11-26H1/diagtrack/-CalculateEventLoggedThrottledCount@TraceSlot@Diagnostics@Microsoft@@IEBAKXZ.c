/*
 * XREFs of ?CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ @ 0x1801263A0
 * Callers:
 *     ?ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionDetails@23@K@Z @ 0x18012624C (-ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionD.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x180126418 (-GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::CalculateEventLoggedThrottledCount(
        Microsoft::Diagnostics::TraceSlot *this)
{
  unsigned int v2; // ebx
  __int64 NumberOfCores; // rsi
  unsigned __int64 v4; // rdx
  unsigned int v5; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h]

  v2 = 0;
  NumberOfCores = Microsoft::Diagnostics::Utils::Os::GetNumberOfCores();
  try
  {
    v4 = NumberOfCores * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1136);
    if ( v4 <= 0xFFFFFFFF )
      v2 = v4;
    v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 912);
    if ( v5 + v2 >= v5 )
      v2 += v5;
    v9 = v2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      v6);
    return v9;
  }
  return v2;
}

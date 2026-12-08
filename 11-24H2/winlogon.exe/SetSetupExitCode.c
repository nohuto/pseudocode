/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     QuerySetupDWORDValue
 *     WPP_SF_d
 */

void __fastcall SetSetupExitCode(unsigned int *a1)
{
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400E5C50 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( !qword_1400E5C68 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  Data = 0;
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)&Data) && Data == 1 && *a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, *a1);
    }
    *a1 = 0;
  }
}

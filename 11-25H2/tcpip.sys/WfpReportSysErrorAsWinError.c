/*
 * XREFs of WfpReportSysErrorAsWinError
 * Callers:
 *     IPsecFwdStateLog
 *     WfpAlepCreateTokenFromLogonId
 *     WfpMidlObjectDecode
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    WPP_SF_sd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids, a2, a3);
  }
  return v3;
}

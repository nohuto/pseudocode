/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x140115CB4
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x140115944 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1401B60E4 (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x14026BEDC (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      a2,
      a3);
  }
  return v3;
}

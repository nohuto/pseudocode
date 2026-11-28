/*
 * XREFs of ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180211B5C
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022B620 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x1800C5894 (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::IsFlightingRing(bool *a1)
{
  int RingInfoFromFlightSettingsBroker; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  *a1 = 0;
  v6 = -2147467259;
  RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
                                       0LL,
                                       &v9,
                                       &v7,
                                       &v6,
                                       0LL,
                                       &v8);
  if ( RingInfoFromFlightSettingsBroker < 0 )
  {
    v3 = 264LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
    return (unsigned int)RingInfoFromFlightSettingsBroker;
  }
  RingInfoFromFlightSettingsBroker = v6;
  if ( v6 < 0 )
  {
    v3 = 265LL;
    goto LABEL_3;
  }
  if ( (v7 & 8) != 0 )
    *a1 = 1;
  return 0LL;
}

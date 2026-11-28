/*
 * XREFs of ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x18025C070
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180332A30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCu_ea_180332A30.c)
 * Callees:
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x1800204C0 (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(bool *a1)
{
  int RingInfoFromFlightSettingsBroker; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0;
  v7 = 0;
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
    v3 = 234LL;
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
    v3 = 235LL;
    goto LABEL_3;
  }
  if ( (v7 & 0x18) == 0x18 )
    *a1 = 1;
  return 0LL;
}

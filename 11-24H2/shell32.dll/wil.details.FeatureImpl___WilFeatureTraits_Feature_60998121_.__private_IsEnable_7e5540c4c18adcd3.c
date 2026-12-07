/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60998121__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}

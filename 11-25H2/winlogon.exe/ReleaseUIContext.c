/*
 * XREFs of ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WluiReleaseContext
 */

void __fastcall ReleaseUIContext(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  RTL_SRWLOCK v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !IsNoLogonUIMode(a1) )
  {
    RecordBlackboxInfo(L"WluiReleaseContext", 1, a1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v2, 0);
      WluiReleaseContext();
      CallWithHangTimeout::~CallWithHangTimeout(v2);
    }
    else
    {
      WluiReleaseContext();
    }
    RecordBlackboxInfo(L"WluiReleaseContext", 0, a1);
  }
}

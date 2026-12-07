/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WluiStartup
 */

__int64 __fastcall StartLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  unsigned int v9; // eax
  RTL_SRWLOCK v10[5]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v11; // [rsp+58h] [rbp+10h] BYREF

  if ( IsNoLogonUIMode(a1) )
  {
    return 0LL;
  }
  v11 = 0;
  RecordBlackboxInfo(L"WluiStartup", 1, a1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v10, 0);
    v4 = *(_QWORD *)a1;
    dword_1400E4C78 = 2;
    v6 = WluiStartup(v5, *(void **)(v4 + 80), &v11);
    dword_1400E4C78 = 0;
    v7 = v6;
    CallWithHangTimeout::~CallWithHangTimeout(v10);
  }
  else
  {
    v8 = *(_QWORD *)a1;
    dword_1400E4C78 = 2;
    v9 = WluiStartup(v3, *(void **)(v8 + 80), &v11);
    dword_1400E4C78 = 0;
    v7 = v9;
  }
  RecordBlackboxInfo(L"WluiStartup", 0, a1);
  return v7;
}

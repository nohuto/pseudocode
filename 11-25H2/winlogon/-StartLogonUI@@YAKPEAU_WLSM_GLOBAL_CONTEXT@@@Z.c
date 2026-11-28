/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005E028
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     WluiStartup @ 0x14001A640 (WluiStartup.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140036FE0 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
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
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v11; // [rsp+58h] [rbp+10h] BYREF

  if ( IsNoLogonUIMode(a1) )
    return 0LL;
  v11 = 0;
  RecordBlackboxInfo(L"WluiStartup", 1, a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v10, 0LL);
    v4 = *(_QWORD *)a1;
    dword_1400E4CF0 = 2;
    v6 = WluiStartup(v5, *(void **)(v4 + 80), &v11);
    dword_1400E4CF0 = 0;
    v7 = v6;
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v10);
  }
  else
  {
    v8 = *(_QWORD *)a1;
    dword_1400E4CF0 = 2;
    v9 = WluiStartup(v3, *(void **)(v8 + 80), &v11);
    dword_1400E4CF0 = 0;
    v7 = v9;
  }
  RecordBlackboxInfo(L"WluiStartup", 0, a1);
  return v7;
}

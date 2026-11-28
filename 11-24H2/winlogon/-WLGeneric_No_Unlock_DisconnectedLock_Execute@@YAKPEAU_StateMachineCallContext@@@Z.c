/*
 * XREFs of ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079B20
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002FB00 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NXZ @ 0x14007ACC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@Q.c)
 *     ?SetPreConnectSyncEvent@CSession@@QEAAHXZ @ 0x140090608 (-SetPreConnectSyncEvent@CSession@@QEAAHXZ.c)
 */

__int64 __fastcall WLGeneric_No_Unlock_DisconnectedLock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  _TP_TIMER *v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA2u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl) )
    CSession::SetPreConnectSyncEvent(*(CSession **)(v1 + 16));
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, (const WCHAR *)L"RestartLogonUI", 1u) )
  {
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v3, 0);
      WluiReleaseUI();
      CallWithHangTimeout::~CallWithHangTimeout(v3);
    }
    else
    {
      WluiReleaseUI();
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = 0;
  return 0LL;
}

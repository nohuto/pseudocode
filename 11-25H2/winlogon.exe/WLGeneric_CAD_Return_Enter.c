/*
 * XREFs of ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WluiReleaseUI
 *     WPP_SF_
 */

void __fastcall WLGeneric_CAD_Return_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x117u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 244LL) )
  {
    WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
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
    RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  }
  WlStateMachineSetSignal(0, 0LL);
}

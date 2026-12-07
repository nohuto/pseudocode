/*
 * XREFs of ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z
 */

void __fastcall LogConnectToSubscriberFailure(int a1, int a2, const unsigned __int16 *a3)
{
  const struct _EVENT_DESCRIPTOR *v6; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl);
  WLEventWrite(v6, a2, a1, a3);
  WLEventWrite(&WLEvt_NotifySubscriber_Stop, a2, a3);
}

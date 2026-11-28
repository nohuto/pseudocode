/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180207470
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800ABCE8 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x180099744 (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800CE0C8 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0e3c563c95f316ec0ae857c035943d52___ @ 0x180201668 (Windows--Internal--ComTaskPool--QueueTask__lambda_0e3c563c95f316ec0ae857c035943d52___.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020AEA0 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@@@details@wil@@QEAA_NXZ @ 0x18020B6A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer@.c)
 */

int __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this, __int64 a2)
{
  __int64 v3; // rcx
  CSoftLandingExperienceManager *v4; // rcx
  int WindowsTipWpnRegistration; // ebx
  __int64 v6; // rdx
  void *v8; // rdx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 384) = 1;
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3, a2);
    *((_QWORD *)this + 41) = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(this);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 568LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration);
    return WindowsTipWpnRegistration;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v4);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 569LL;
    goto LABEL_5;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  if ( WindowsTipWpnRegistration < 0 )
  {
    v6 = 570LL;
    goto LABEL_5;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingRefreshTaskInExplorer>::GetImpl'::`2'::impl) )
    return Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::BootstrapSoftLandingIfNeeded();
  else
    return Windows::Internal::ComTaskPool::QueueTask__lambda_0e3c563c95f316ec0ae857c035943d52___(v9, v8);
}

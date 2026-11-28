/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801090D0
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800ABCD8 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x180099734 (-CreateWindowsTipWpnRegistration@@YAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800CE5F8 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c1721b85bd0b68d17a4694ad229cfb46___ @ 0x1802028C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_c1721b85bd0b68d17a4694ad229cfb46___.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020BD20 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@details@wil@@QEAA_NXZ @ 0x18020C520 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@det.c)
 *     ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x180322980 (-CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this, __int64 a2)
{
  __int64 v3; // rcx
  CSoftLandingExperienceManager *v4; // rcx
  int WindowsTipWpnRegistration; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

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
    return (unsigned int)WindowsTipWpnRegistration;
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::GetImpl'::`2'::impl) )
    return Windows::Internal::ComTaskPool::QueueTask__lambda_c1721b85bd0b68d17a4694ad229cfb46___();
  try
  {
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateRefreshTask();
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v10);
  }
  return result;
}

/*
 * XREFs of ?StopWatchingLightDismisses@UnderlayInstance@@AEAAXXZ
 * Callers:
 *     UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 *     wil::details::lambda_call__lambda_68eceeef3fa7cee13796a2542c05a096___::_lambda_call__lambda_68eceeef3fa7cee13796a2542c05a096___
 * Callees:
 *     ??4?$com_ptr@ULightDismissWatcher@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Close@LightDismissWatcher@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall UnderlayInstance::StopWatchingLightDismisses(UnderlayInstance *this)
{
  RTL_SRWLOCK *v2; // rcx
  _QWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 40);
  if ( v2 )
  {
    LightDismissWatcher::Close(v2);
  }
  v3 = 0LL;
  winrt::com_ptr<LightDismissWatcher>::operator=((_QWORD **)this + 40, &v3);
  if ( v3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref(&v3);
  }
}

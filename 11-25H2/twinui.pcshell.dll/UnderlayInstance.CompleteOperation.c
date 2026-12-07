/*
 * XREFs of ?CompleteOperation@UnderlayInstance@@AEAAXXZ
 * Callers:
 *     UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 *     wil::details::lambda_call__lambda_c0e4286e6d3c9f014d13c58bf1bb008c___::_lambda_call__lambda_c0e4286e6d3c9f014d13c58bf1bb008c___
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?SignalIfReady@LightDismissWatcher@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall UnderlayInstance::CompleteOperation(UnderlayInstance *this)
{
  __int64 v2; // rbx
  LightDismissWatcher *v3; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
  {
    v2 = *((_QWORD *)this + 40);
    v3 = (LightDismissWatcher *)v2;
    if ( v2 )
    {
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef(v2);
      wil::AcquireSRWLockExclusive(&v4, (RTL_SRWLOCK *)(v2 + 88));
      *(_BYTE *)(v2 + 98) = 0;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
    }
    *((_BYTE *)this + 312) = 0;
    if ( v2 )
    {
      LightDismissWatcher::SignalIfReady((RTL_SRWLOCK *)v3);
    }
    if ( v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)&v3);
    }
  }
  else
  {
    *((_BYTE *)this + 312) = 0;
  }
}

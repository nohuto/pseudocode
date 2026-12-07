/*
 * XREFs of ??0Notification@LightDismissWatcher@@QEAA@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callers:
 *     ??$Make@VNotification@LightDismissWatcher@@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNotification@LightDismissWatcher@@@12@AEBU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LightDismissWatcher::Notification::Notification(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rax

  v4 = (_QWORD *)(a1 + 8);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActiveZBandNotificationForMonitor,Microsoft::WRL::FtmBase>::`vftable'{for `IActiveZBandNotificationForMonitor'};
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActiveZBandNotificationForMonitor,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)a1 = &LightDismissWatcher::Notification::`vftable'{for `IActiveZBandNotificationForMonitor'};
  *v4 = &LightDismissWatcher::Notification::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 48) = v5;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
  if ( *a2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a2);
  }
  return a1;
}

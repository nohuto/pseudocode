/*
 * XREFs of ??0AppAudioNotifications@@QEAA@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@1@Z
 * Callers:
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Z
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@V43@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@$$QEAV65@@Z
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AppAudioNotifications::AppAudioNotifications(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  std::_Ref_count_base *v8; // rcx

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 24));
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMMNotificationClient,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>::`vftable'{for `IMMNotificationClient'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMMNotificationClient,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMMNotificationClient,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>::`vftable'{for `IAudioSessionEvents'};
  *(_QWORD *)(a1 + 24) = &AppAudioNotifications::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)a1 = &AppAudioNotifications::`vftable'{for `IMMNotificationClient'};
  *(_QWORD *)(a1 + 8) = &AppAudioNotifications::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &AppAudioNotifications::`vftable'{for `IAudioSessionEvents'};
  *(_QWORD *)(a1 + 24) = &AppAudioNotifications::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 64) = *a2;
  *(_QWORD *)(a1 + 72) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_OWORD *)(a1 + 80) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v8 = (std::_Ref_count_base *)a2[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decwref(v8);
  }
  std::wstring::_Tidy_deallocate((void **)a3);
  std::wstring::_Tidy_deallocate((void **)a4);
  return a1;
}

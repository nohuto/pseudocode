/*
 * XREFs of ??1AppUsageTracker@@UEAA@XZ
 * Callers:
 *     ??_EAppUsageTracker@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Stop@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?Stop@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 */

void __fastcall AppUsageTracker::~AppUsageTracker(AppUsageTracker *this)
{
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v2; // rcx
  Windows::Internal::FamilySafety::AppLimits::AppActivityState *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  *(_QWORD *)this = &AppUsageTracker::`vftable';
  *((_QWORD *)this + 1) = &AppUsageTracker::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppUsageTrackerCorrelatedTermination'};
  *((_QWORD *)this + 2) = &AppUsageTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &AppUsageTracker::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification'};
  *((_QWORD *)this + 4) = &AppUsageTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    v2 = (Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *)*((_QWORD *)this + 14);
    if ( v2 )
    {
      Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Stop(v2);
    }
    v3 = (Windows::Internal::FamilySafety::AppLimits::AppActivityState *)*((_QWORD *)this + 12);
    if ( v3 )
    {
      Windows::Internal::FamilySafety::AppLimits::AppActivityState::Stop(v3);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 20);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 18);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 17);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 16);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationTransitionHelper>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationTransitionHelper>((__int64)this + 32);
}

/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioEndpointVolumeCallback@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 */

// Hidden C++ exception states: #wind=10
int SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-20h]

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioEndpointVolumeCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioEndpointVolumeCallback>();
  SystemSettings::DataModel::g_accessibleAudioControlState = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  qword_18042DBD0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::`vftable';
  dword_18042DBD8 = 0;
  qword_18042DBE0 = 0LL;
  dword_18042DBF8 = 0;
  qword_18042DC00 = 0LL;
  qword_18042DC08 = 0LL;
  v0 = operator new(24LL);
  *v0 = v0;
  v0[1] = v0;
  qword_18042DC00 = (__int64)v0;
  xmmword_18042DC10 = 0LL;
  qword_18042DC20 = 0LL;
  qword_18042DC28 = 7LL;
  qword_18042DC30 = 8LL;
  dword_18042DBF8 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18042DC20 - (__int64)xmmword_18042DC10) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_18042DC10, 8 * v3);
  }
  *(_QWORD *)&xmmword_18042DC10 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18042DC10 + 1) = v2 + 16;
  qword_18042DC20 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v7 = v2;
    if ( v2 == v4 )
    {
      break;
    }
    *v2 = v0;
    v2 = v7 + 1;
  }
  v6 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v6);
  word_18042DC38 = 0;
  byte_18042DC3A = 0;
  InitializeCriticalSectionEx(&stru_18042DC40, 0, 0);
  dword_18042DC68 = 0;
  InitializeCriticalSectionEx(&stru_18042DC70, 0, 0);
  qword_18042DC98 = 0LL;
  byte_18042DCA0 = 0;
  qword_18042DCA8 = 0LL;
  dword_18042DCB0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  SystemSettings::DataModel::g_accessibleAudioControlState = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_18042DBD0 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  dword_18042DCB8 = 0;
  InitializeSRWLock(&SRWLock);
  qword_18042DCC8 = 0LL;
  xmmword_18042DCD0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__);
}

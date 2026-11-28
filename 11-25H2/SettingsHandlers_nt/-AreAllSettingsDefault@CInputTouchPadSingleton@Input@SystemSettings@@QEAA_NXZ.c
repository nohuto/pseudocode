/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18021F8CC
 * Callers:
 *     ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x18021AF60 (-HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate.c)
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D3D0 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180041DA8 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x18021CE6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFinger_ea_18021CE6C.c)
 *     ?AreTouchpadSettingsDefault@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021FA64 (-AreTouchpadSettingsDefault@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIH.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18021FAB4 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220130 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NXZ @ 0x180220818 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@_ea_180220818.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NXZ @ 0x18022087C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@_ea_18022087C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NXZ @ 0x1802208E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensi_ea_1802208E0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  SystemSettings::Input::CInputTouchPadSingleton *v1; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  wchar_t **v3; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v1)
    && (dword_1804207F4 & 1) != 0
    && (dword_1804207F4 & 0x20) != 0
    && !dword_180420808
    && !dword_18042080C
    && (dword_1804207F4 & 4) != 0
    && (dword_1804207F4 & 0x10) != 0
    && (dword_1804207F4 & 8) != 0
    && (dword_1804207F4 & 0x100) != 0
    && (dword_1804207F4 & 0x80u) != 0
    && (dword_1804207F4 & 0x200) == 0
    && dword_1804207F8 == 2
    && dword_1804207FC == 10
    && dword_180420800 == 50
    && (dword_1804207F4 & 2) != 0
    && dword_180420804 == 50
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl)
     || (dword_180420814 & 4) != 0)
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetImpl'::`2'::impl)
     || (dword_180420814 & 8) != 0)
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl)
     || dword_180420818 == 50 && dword_18042081C == 50)
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl)
     || !dword_180420820)
    && (unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::AreTouchpadSettingsDefault(stru_1804207C8.Data4) )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(v2);
    v3 = (wchar_t **)&unk_180333970;
    while ( 1 )
    {
      LODWORD(v5) = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_1804207C8.Data1
                                                                                                + 40LL))(
        *(_QWORD *)&stru_1804207C8.Data1,
        *(unsigned int *)v3,
        &v5);
      if ( (_DWORD)v5 != *((_DWORD *)v3 + 4) )
        break;
      v3 += 3;
      if ( v3 == &off_180333BB0 )
        return 1;
    }
  }
  return 0;
}

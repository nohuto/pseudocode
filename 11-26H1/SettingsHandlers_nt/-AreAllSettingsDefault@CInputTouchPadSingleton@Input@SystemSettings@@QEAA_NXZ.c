/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C42BC
 * Callers:
 *     ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801BF8D0 (-HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate.c)
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C19B0 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x1801C14B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@det.c)
 *     ?AreTouchpadSettingsDefault@?$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801C4478 (-AreTouchpadSettingsDefault@-$consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings@UIH.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C44CC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C5804 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5980 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NXZ @ 0x1801C6540 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NXZ @ 0x1801C6598 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NXZ @ 0x1801C6648 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@wil@@QEAA_NXZ @ 0x1801C66A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  SystemSettings::Input::CInputTouchPadSingleton *v1; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  wchar_t **v3; // rbx
  __int64 v4; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v1)
    && (dword_1803AA5D4 & 1) != 0
    && (dword_1803AA5D4 & 0x20) != 0
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::GetImpl'::`2'::impl)
     || !qword_1803AA5E8)
    && (dword_1803AA5D4 & 4) != 0
    && (dword_1803AA5D4 & 0x10) != 0
    && (dword_1803AA5D4 & 8) != 0
    && (dword_1803AA5D4 & 0x100) != 0
    && (dword_1803AA5D4 & 0x80u) != 0
    && (dword_1803AA5D4 & 0x200) == 0
    && dword_1803AA5D8 == 2
    && dword_1803AA5DC == 10
    && dword_1803AA5E0 == 50
    && (dword_1803AA5D4 & 2) != 0
    && dword_1803AA5E4 == 50
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl)
     || (dword_1803AA5F4 & 4) != 0 && (dword_1803AA5F4 & 0x10) != 0)
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetImpl'::`2'::impl)
     || (dword_1803AA5F4 & 8) != 0)
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl)
     || dword_1803AA5F8 == 50 && dword_1803AA5FC == 50)
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl)
     || dword_1803AA600 == 2)
    && (unsigned __int8)winrt::impl::consume_Windows_Internal_Devices_Input_IHapticFeedbackSettings<winrt::Windows::Internal::Devices::Input::IHapticFeedbackSettings>::AreTouchpadSettingsDefault(stru_1803AA5A8.Data4) )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(v2);
    v3 = (wchar_t **)&unk_1802C6C80;
    while ( 1 )
    {
      v4 = *(unsigned int *)v3;
      LODWORD(v6) = 0;
      (*(void (__fastcall **)(_QWORD, __int64, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_1803AA5A8.Data1
                                                                                                 + 40LL))(
        *(_QWORD *)&stru_1803AA5A8.Data1,
        v4,
        &v6);
      if ( (_DWORD)v6 != *((_DWORD *)v3 + 4) )
        break;
      v3 += 3;
      if ( v3 == &off_1802C6EC0 )
        return 1;
    }
  }
  return 0;
}

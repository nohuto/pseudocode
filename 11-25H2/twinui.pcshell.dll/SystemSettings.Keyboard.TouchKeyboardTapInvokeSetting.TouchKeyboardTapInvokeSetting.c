/*
 * XREFs of ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??0?$producers_base@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@V?$tuple@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UITapInvokeTelemetryDataProvider@23456@UITapInvokeSettingTester@23456@@std@@@impl@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixCsmFallbackTranslation@@@details@wil@@QEAA_NXZ
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 *     ?TranslateFallbackSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@W4456789@@Z
 *     DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue
 *     SystemSettings::Keyboard::LoadPolicy
 *     SystemSettings::Keyboard::LoadSetting
 */

// Hidden C++ exception states: #wind=5
SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *__fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TouchKeyboardTapInvokeSetting(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  unsigned int v2; // r9d
  unsigned int v3; // r9d
  int v4; // edi
  int v5; // ecx
  TabletModeHelpers *v6; // rcx
  int v7; // eax
  unsigned int v8; // edx
  int v9; // edi
  bool v10; // zf
  unsigned int v11; // edx
  unsigned int v12; // edx
  __int32 v13; // eax
  unsigned int v14; // edx
  int v16; // [rsp+58h] [rbp+10h] BYREF

  winrt::impl::producers_base<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,std::tuple<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>>::producers_base<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,std::tuple<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>>((_QWORD *)this + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 1;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = SystemSettings::Keyboard::LoadSetting(HKEY_CURRENT_USER, L"TouchKeyboardTapInvoke");
  *((_DWORD *)this + 23) = SystemSettings::Keyboard::LoadPolicy();
  v16 = 0;
  v4 = 2;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"System\\CurrentControlSet\\Control\\PriorityControl",
              L"ConvertibilityEnabled",
              v2,
              &v16) < 0 )
  {
    if ( (unsigned int)DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue(
                         HKEY_CURRENT_USER,
                         L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleChassis",
                         L"ConvertibleChassis",
                         v3) == 1 )
    {
      v5 = 1;
    }
    else
    {
      v5 = 2 - TabletModeHelpers::HasConvertibleSlateModeChanged(v6);
    }
  }
  else
  {
    v5 = v16 != 0 ? 1 : 3;
  }
  *((_DWORD *)this + 24) = v5;
  *((_DWORD *)this + 25) = SystemSettings::Keyboard::LoadSetting(HKEY_LOCAL_MACHINE, L"TouchKeyboardTapInvoke");
  *((_DWORD *)this + 26) = SystemSettings::Keyboard::LoadSetting(HKEY_CURRENT_USER, L"EnableDesktopModeAutoInvoke");
  *((_DWORD *)this + 27) = SystemSettings::Keyboard::LoadSetting(HKEY_LOCAL_MACHINE, L"EnableDesktopModeAutoInvoke");
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) )
  {
    v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl) == 0;
    v7 = *((_DWORD *)this + 23);
    if ( v10 )
    {
      v4 = 0;
      if ( v7 != -1 )
      {
        goto LABEL_28;
      }
      v7 = *((_DWORD *)this + 22);
      if ( v7 != -1 )
      {
        goto LABEL_28;
      }
      v7 = *((_DWORD *)this + 25);
      if ( v7 != -1 )
      {
        goto LABEL_28;
      }
      if ( *((_DWORD *)this + 24) != 1 )
      {
        v12 = *((_DWORD *)this + 26);
        if ( v12 != -1 || (v12 = *((_DWORD *)this + 27), v12 != -1) )
        {
          v7 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)this, v12);
          goto LABEL_28;
        }
      }
    }
    else
    {
      if ( v7 != -1 )
      {
        v4 = 1;
LABEL_28:
        *((_QWORD *)this + 10) = __PAIR64__(v4, v7);
        goto LABEL_38;
      }
      v7 = *((_DWORD *)this + 22);
      if ( v7 != -1 )
      {
        goto LABEL_28;
      }
      v7 = *((_DWORD *)this + 25);
      if ( v7 != -1 )
      {
        v4 = 3;
        goto LABEL_28;
      }
      if ( *((_DWORD *)this + 24) != 1 )
      {
        v8 = *((_DWORD *)this + 26);
        if ( v8 != -1 )
        {
          v7 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)this, v8);
          v9 = 0;
          v10 = v7 == *((_DWORD *)this + 26);
LABEL_16:
          LOBYTE(v9) = !v10;
          v4 = v9 + 4;
          goto LABEL_28;
        }
        v11 = *((_DWORD *)this + 27);
        if ( v11 != -1 )
        {
          v7 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)this, v11);
          v9 = 0;
          v10 = v7 == *((_DWORD *)this + 27);
          goto LABEL_16;
        }
      }
      v4 = 0;
    }
    v7 = 1;
    goto LABEL_28;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixCsmFallbackTranslation>::GetImpl'::`2'::impl);
  v13 = *((_DWORD *)this + 23);
  if ( v13 == -1 )
  {
    v13 = *((_DWORD *)this + 22);
    if ( v13 == -1 )
    {
      v13 = *((_DWORD *)this + 25);
      if ( v13 == -1 )
      {
        if ( *((_DWORD *)this + 24) == 1
          || (v14 = *((_DWORD *)this + 26), v14 == -1) && (v14 = *((_DWORD *)this + 27), v14 == -1) )
        {
          v13 = 1;
        }
        else
        {
          v13 = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TranslateFallbackSetting((__int64)this, v14);
        }
      }
    }
  }
  _InterlockedExchange((volatile __int32 *)this + 16, v13);
LABEL_38:
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SubscribeEvents(this);
  return this;
}

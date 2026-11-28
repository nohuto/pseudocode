/*
 * XREFs of ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5D48
 * Callers:
 *     ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BF930 (-Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180091F68 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x1801BF988 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x1801C14B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@det.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C5898 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5980 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1801C6400 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NXZ @ 0x1801C6540 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NXZ @ 0x1801C6598 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NXZ @ 0x1801C6648 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@wil@@QEAA_NXZ @ 0x1801C66A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadRCZSizeSetting@@@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  __int64 v1; // rcx
  int v2; // eax
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int v6; // eax
  int v7; // eax
  wchar_t **v8; // rbx
  int v9; // eax
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v17; // [rsp+28h] [rbp-19h] BYREF
  int v18; // [rsp+30h] [rbp-11h] BYREF
  __int128 v19; // [rsp+38h] [rbp-9h]
  HWND__ v20; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  byte_1803AA5C0 = 1;
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    (__int64)this,
    (unsigned int *)&v17);
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v1,
    (unsigned int *)&v17);
  memset_0(&v20, 0, 0x40uLL);
  v2 = StringCchPrintfW((unsigned __int16 *)&v20, 0x20uLL, (size_t *)L"EnableTouchPad %d", 1LL);
  if ( v2 < 0 )
  {
    v4 = 811LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v20, v3);
  if ( v2 < 0 )
  {
    v4 = 813LL;
    goto LABEL_5;
  }
LABEL_6:
  dword_1803AA5D4 |= 0x21u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadRCZSizeSetting>::GetImpl'::`2'::impl) )
    qword_1803AA5E8 = 0LL;
  dword_1803AA5D8 = 2;
  dword_1803AA5DC = 10;
  dword_1803AA5D4 = dword_1803AA5D4 & 0xFFFFFC61 | 0x19E;
  dword_1803AA5E0 = 50;
  dword_1803AA5E4 = 50;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl) )
    dword_1803AA5F4 |= 0x14u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetImpl'::`2'::impl) )
    dword_1803AA5F4 |= 8u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl) )
  {
    dword_1803AA5F8 = 50;
    dword_1803AA5FC = 50;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl) )
    dword_1803AA600 = 2;
  v6 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         v5,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)&dword_1803AA5C4);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v6);
  v18 = 0;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)stru_1803AA5A8.Data4 + 168LL))(*(_QWORD *)stru_1803AA5A8.Data4);
  winrt::check_hresult(&v17, v7, (__int64)&v18);
  v8 = (wchar_t **)&unk_1802C6C80;
  do
  {
    v9 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v8[1],
           *((_DWORD *)v8 + 4));
    if ( v9 >= 0 )
    {
      v9 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v10, *(_DWORD *)v8);
      if ( v9 >= 0 )
        goto LABEL_24;
      v11 = 867LL;
    }
    else
    {
      v11 = 864LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v9);
LABEL_24:
    v8 += 3;
  }
  while ( v8 != &off_1802C6EC0 );
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v12);
  byte_1803AA5C0 = 0;
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v13,
    (unsigned int *)&v17);
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v14,
    (unsigned int *)&v17);
  v17 = 6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v15,
    (unsigned int *)&v17);
  return 0LL;
}

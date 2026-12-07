/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundPicker@DataModel@SystemSettings@@@12@XZ
 *     ??0AIWallpaper@Personalization@SystemSettings@@QEAA@XZ
 *     ??0AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@QEAA@XZ
 *     ??0Background_Stickers@Personalization@SystemSettings@@QEAA@XZ
 *     ??0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ
 *     ??0EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@QEAA@XZ
 *     ??0PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@QEAA@XZ
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v2; // di
  HANDLE EventW; // rsi
  const char *v4; // r9
  _BYTE v5[48]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v7; // [rsp+70h] [rbp+8h]
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+88h] [rbp+20h]

  v8 = a2;
  v2 = 0;
  v7 = 0;
  EnterCriticalSection(&stru_18041E5E0);
  v10 = &stru_18041E5E0;
  _InterlockedIncrement(&dword_18041E608);
  if ( byte_18041E640 && hObject )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hObject, &dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( !byte_18041E5DA && !(_BYTE)word_18041E5D8 )
  {
    if ( (LOBYTE(word_18041E5D8) = 1, !dword_18041E578)
      || (EventW = hEvent) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&hEvent),
          (hEvent = EventW) == 0LL)
      || (dword_18041E650 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Personalization::g_BackgroundSingleton,
             4u,
             0LL)) )
    {
      v2 = 1;
      v7 = 1;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  LeaveCriticalSection(&stru_18041E5E0);
  EnterCriticalSection(&stru_18041E610);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  try
  {
    std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
      (__int64)&dword_18041E598,
      (__int64)v5,
      &v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x488,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      v4);
    v2 = v7;
  }
  _InterlockedDecrement(&dword_18041E608);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  LeaveCriticalSection(&stru_18041E610);
  if ( v2 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
  }
}

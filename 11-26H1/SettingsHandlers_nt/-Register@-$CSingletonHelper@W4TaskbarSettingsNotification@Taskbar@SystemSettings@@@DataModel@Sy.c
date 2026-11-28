/*
 * XREFs of ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D98EC
 * Callers:
 *     ??$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTap@Taskbar@SystemSettings@@@12@XZ @ 0x1801D6018 (--$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShoulderT.c)
 *     ??$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTapAudio@Taskbar@SystemSettings@@@12@XZ @ 0x1801D6114 (--$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShou.c)
 *     ??$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarBadging@Taskbar@SystemSettings@@@12@XZ @ 0x1801D636C (--$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskba.c)
 *     ??$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeople@Taskbar@SystemSettings@@@12@XZ @ 0x1801D6654 (--$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskbar.c)
 *     ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ @ 0x1801D6750 (--$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801D6A74 (--0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0MultimonEnabled@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801D6B34 (--0MultimonEnabled@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarAutoHide@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801D6BC4 (--0TaskbarAutoHide@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801D6C54 (--0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801D6D14 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801D6DEC (--0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18001F22C (--$emplace@AEBQEAVCCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@Da.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180022810 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180023FDC (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v2; // di
  HANDLE EventW; // rsi
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *dwindex; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+78h] [rbp+20h] BYREF

  v5 = a2;
  v2 = 0;
  EnterCriticalSection(&stru_1803AAF10);
  v7 = &stru_1803AAF10;
  _InterlockedIncrement(&dword_1803AAF38);
  if ( byte_1803AAF70 && qword_1803AAF68 )
  {
    LODWORD(dwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803AAF68, (LPDWORD)&dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !byte_1803AAF0A && !(_BYTE)word_1803AAF08 )
  {
    if ( (LOBYTE(word_1803AAF08) = 1, !dword_1803AAEA8)
      || (EventW = qword_1803AAEB0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803AAEB0),
          (qword_1803AAEB0 = EventW) == 0LL)
      || (dword_1803AAF80 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
             4u,
             0LL)) )
    {
      v2 = 1;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  EnterCriticalSection(&stru_1803AAF40);
  dwindex = &stru_1803AAF40;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
    flt_1803AAEC8,
    (__int64)v4,
    (unsigned __int8 *)&v5);
  _InterlockedDecrement(&dword_1803AAF38);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&dwindex);
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}

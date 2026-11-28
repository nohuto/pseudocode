/*
 * XREFs of ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006FCF0
 * Callers:
 *     ??$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseCursorSetting@DataModel@SystemSettings@@@12@XZ @ 0x180068CB8 (--$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??0CCustomizeCursorSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A1A0 (--0CCustomizeCursorSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorCustomColorSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A9A8 (--0CursorCustomColorSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AA4C (--0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorSuggestedColorsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AAE8 (--0CursorSuggestedColorsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18001F22C (--$emplace@AEBQEAVCCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@Da.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180022810 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180023FDC (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Register(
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
  EnterCriticalSection(&stru_1803A3130);
  v7 = &stru_1803A3130;
  _InterlockedIncrement(&dword_1803A3158);
  if ( byte_1803A3190 && qword_1803A3188 )
  {
    LODWORD(dwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A3188, (LPDWORD)&dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !byte_1803A312A && !(_BYTE)word_1803A3128 )
  {
    if ( (LOBYTE(word_1803A3128) = 1, !dword_1803A30C8)
      || (EventW = qword_1803A30D0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A30D0),
          (qword_1803A30D0 = EventW) == 0LL)
      || (dword_1803A31A0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &qword_1803A30C0,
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
  EnterCriticalSection(&stru_1803A3160);
  dwindex = &stru_1803A3160;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
    flt_1803A30E8,
    (__int64)v4,
    (unsigned __int8 *)&v5);
  _InterlockedDecrement(&dword_1803A3158);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&dwindex);
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&qword_1803A30C0);
}

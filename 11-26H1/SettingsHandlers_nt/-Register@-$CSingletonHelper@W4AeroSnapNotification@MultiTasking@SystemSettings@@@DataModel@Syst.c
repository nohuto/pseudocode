/*
 * XREFs of ?Register@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E5908
 * Callers:
 *     ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1A4C (--0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1B10 (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1C14 (--0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1CAC (--0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1D50 (--0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1DE8 (--0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1E8C (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1F30 (--0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E1FC8 (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E2060 (--0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E20F8 (--0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E2190 (--0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18001F22C (--$emplace@AEBQEAVCCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@Da.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180022810 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180023FDC (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Register(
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
  EnterCriticalSection(&stru_1803AB0D0);
  v7 = &stru_1803AB0D0;
  _InterlockedIncrement(&dword_1803AB0F8);
  if ( byte_1803AB130 && qword_1803AB128 )
  {
    LODWORD(dwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803AB128, (LPDWORD)&dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !byte_1803AB0CA && !(_BYTE)word_1803AB0C8 )
  {
    if ( (LOBYTE(word_1803AB0C8) = 1, !dword_1803AB068)
      || (EventW = qword_1803AB070) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803AB070),
          (qword_1803AB070 = EventW) == 0LL)
      || (dword_1803AB140 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::MultiTasking::g_AeroSnapSingleton,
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
  EnterCriticalSection(&stru_1803AB100);
  dwindex = &stru_1803AB100;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
    flt_1803AB088,
    (__int64)v4,
    (unsigned __int8 *)&v5);
  _InterlockedDecrement(&dword_1803AB0F8);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&dwindex);
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
}

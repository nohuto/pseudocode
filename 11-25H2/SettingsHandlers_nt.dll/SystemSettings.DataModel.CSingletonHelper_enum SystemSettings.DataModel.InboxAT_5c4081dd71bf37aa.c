/*
 * XREFs of ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ
 *     ??1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ
 *     ??_E?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_ECAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z
 *     ??_GCInBoxATStateWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCQuickMachineRecoverySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GScreenTintSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     __dynamic_initializer_for__g_ExtendedChangeNotificationSingleton___::_1_::dtor$0
 *     __dynamic_initializer_for__g_TimeZoneLogicSingleton___::_1_::dtor$0
 *     _std::optional_SystemSettings::Personalization::ThemeHelper_::emplace___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher___::_1_::dtor$0
 *     _SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsStateWatcher___::_1_::dtor$0
 *     _SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton___::_1_::dtor$0
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$2
 *     _SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton___::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$0
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>(
        __int64 a1)
{
  CO_MTA_USAGE_COOKIE v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdx
  _QWORD **v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  char *v9; // rcx
  int result; // eax
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(CO_MTA_USAGE_COOKIE *)(a1 + 216);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v3 = *(char **)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 160));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v4 = *(void **)(a1 + 64);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 80) - (_QWORD)v4;
    Block = *(void **)(a1 + 64);
    v11 = v5 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v5 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v4 = Block;
    }
    operator delete(v4);
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v6 = *(_QWORD ***)(a1 + 48);
  *v6[1] = 0LL;
  v7 = *v6;
  if ( v7 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 );
  }
  operator delete(*(void **)(a1 + 48));
  v9 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  result = (_DWORD)v9 - 1;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v9);
  }
  return result;
}

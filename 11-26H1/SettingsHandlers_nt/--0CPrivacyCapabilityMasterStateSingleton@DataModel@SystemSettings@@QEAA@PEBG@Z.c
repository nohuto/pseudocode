/*
 * XREFs of ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800B6F68
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__ @ 0x180006110 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x180006140 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x180006170 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x1800061A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x180006200 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x180006230 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x180006260 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__ @ 0x180006290 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__ @ 0x1800062C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__ @ 0x1800062F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
        __int64 CallbackContext,
        const unsigned __int16 *a2)
{
  HMODULE Library; // rax

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(CallbackContext);
  *(_QWORD *)(CallbackContext + 240) = a2;
  *(_QWORD *)CallbackContext = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  *(_BYTE *)(CallbackContext + 248) = 0;
  *(_QWORD *)(CallbackContext + 256) = 0LL;
  *(_QWORD *)(CallbackContext + 264) = 0LL;
  if ( !_o__wcsicmp(a2, L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)(CallbackContext + 232),
      WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED,
      0,
      SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback,
      (PVOID)CallbackContext,
      0LL,
      0,
      0);
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  *(_QWORD *)(CallbackContext + 256) = Library;
  if ( Library )
    *(_QWORD *)(CallbackContext + 264) = GetProcAddress(Library, "PolicyManager_GetSystemPolicy_AllowLocation");
  return CallbackContext;
}

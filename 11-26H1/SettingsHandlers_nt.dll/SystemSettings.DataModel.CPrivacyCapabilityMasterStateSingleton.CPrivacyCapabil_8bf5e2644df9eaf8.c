/*
 * XREFs of ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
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
  if ( !(unsigned int)_o__wcsicmp((__int64)a2, (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
  {
    RtlSubscribeWnfStateChangeNotification(
      (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 232),
      WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED,
      0,
      SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback,
      (PVOID)CallbackContext,
      0LL,
      0,
      0);
  }
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  *(_QWORD *)(CallbackContext + 256) = Library;
  if ( Library )
  {
    *(_QWORD *)(CallbackContext + 264) = GetProcAddress(Library, "PolicyManager_GetSystemPolicy_AllowLocation");
  }
  return CallbackContext;
}

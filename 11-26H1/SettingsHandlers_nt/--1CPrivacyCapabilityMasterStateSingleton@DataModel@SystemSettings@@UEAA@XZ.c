/*
 * XREFs of ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7198
 * Callers:
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7650 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyAccountInfoGlobalToggleSingleton__ @ 0x18028B750 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyAccountInfoGlobalToggleSingl.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x18028B770 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x18028B790 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingl.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x18028B7B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x18028B7F0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x18028B810 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x18028B830 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSinglet.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMicrophoneGlobalToggleSingleton__ @ 0x18028B850 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyMicrophoneGlobalToggleSingle.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyRadiosGlobalToggleSingleton__ @ 0x18028B870 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyRadiosGlobalToggleSingleton_.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton__ @ 0x18028B890 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton_.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  if ( *((_QWORD *)this + 29) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 29) = 0LL;
  }
  v2 = (HMODULE)*((_QWORD *)this + 32);
  if ( v2 )
    FreeLibrary(v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}

/*
 * XREFs of ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x18004BBF4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__ @ 0x180004A50 (SystemSettings--DataModel--_dynamic_initializer_for__g_VoiceAccessStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorStateWatcher__ @ 0x180004AC0 (SystemSettings--DataModel--_dynamic_initializer_for__g_cursorIndicatorStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsStateWatcher__ @ 0x180004B60 (SystemSettings--DataModel--_dynamic_initializer_for__liveCaptionsStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringStateWatcher__ @ 0x180004C40 (SystemSettings--DataModel--_dynamic_initializer_for__g_ColorFilteringStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__ @ 0x180004E60 (SystemSettings--DataModel--_dynamic_initializer_for__g_OSKRunningStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardStateWatcher__ @ 0x180004ED0 (SystemSettings--DataModel--_dynamic_initializer_for__g_allKeyboardStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierStateWatcher__ @ 0x180005670 (SystemSettings--DataModel--_dynamic_initializer_for__g_MagnifierStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcher__ @ 0x180005DB0 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__ @ 0x180005DE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintStateWatcher__ @ 0x180005EE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_ScreenTintStateWatcher__.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CInBoxATStateWatcher *__fastcall SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        int a2,
        struct SystemSettings::DataModel::CAccRegistryWatcher *a3)
{
  __int64 v6; // rdx

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 29,
    v6);
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_DWORD *)this + 66) = a2;
  *((_DWORD *)this + 67) = 0;
  *((_QWORD *)this + 34) = a3;
  return this;
}

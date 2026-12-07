/*
 * XREFs of ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsStateWatcher__
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CInBoxATStateWatcher *__fastcall SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        int a2,
        struct SystemSettings::DataModel::CAccRegistryWatcher *a3)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 29);
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_DWORD *)this + 66) = a2;
  *((_DWORD *)this + 67) = 0;
  *((_QWORD *)this + 34) = a3;
  return this;
}

/*
 * XREFs of ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z @ 0x1800739A4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x180004F10 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__ @ 0x180004F90 (SystemSettings--DataModel--_dynamic_initializer_for__s_StickyKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_ToggleKeyHelper__ @ 0x180004FC0 (SystemSettings--DataModel--_dynamic_initializer_for__s_ToggleKeyHelper__.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 */

SystemSettings::DataModel::CKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        __int64 a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  int v3; // edi
  SystemSettings::DataModel::CKeyboardSettingHelper *result; // rax

  v3 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    this,
    a2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)this + 32);
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::g_WorkerWindowSingletonSta;
  result = this;
  *((_DWORD *)this + 67) = v3;
  *((_WORD *)this + 140) = 0;
  return result;
}

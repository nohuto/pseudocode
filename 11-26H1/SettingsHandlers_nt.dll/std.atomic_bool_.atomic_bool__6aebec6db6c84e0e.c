/*
 * XREFs of ??0?$atomic@_N@std@@QEAA@_N@Z
 * Callers:
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ
 *     ??0CNarratorAudioChannelSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@QEAA@XZ
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__
 * Callees:
 *     ??0?$_Atomic_storage@_N$00@std@@QEAA@AEB_N@Z
 */

__int64 __fastcall std::atomic<bool>::atomic<bool>(_BYTE *a1, char a2)
{
  __int64 v2; // rcx
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::_Atomic_storage<bool,1>::_Atomic_storage<bool,1>(a1, &v4);
  return v2;
}

/*
 * XREFs of ?GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180021BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetValue(
        SystemSettings::DataModel::AccessibleAudioControlSettingState **this)
{
  return SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this[30]);
}

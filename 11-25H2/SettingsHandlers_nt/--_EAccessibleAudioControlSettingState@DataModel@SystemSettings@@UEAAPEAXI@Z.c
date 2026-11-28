/*
 * XREFs of ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B640
 * Callers:
 *     ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z @ 0x18006B490 (--_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x180038898 (--1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::AccessibleAudioControlSettingState *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        char a2)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState::~AccessibleAudioControlSettingState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

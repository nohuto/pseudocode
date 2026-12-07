/*
 * XREFs of ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        unsigned __int8 *a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    889LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

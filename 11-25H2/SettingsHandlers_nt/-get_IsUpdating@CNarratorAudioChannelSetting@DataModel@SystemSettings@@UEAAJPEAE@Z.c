/*
 * XREFs of ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042B80 (-get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E24FC (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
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
    return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x379,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

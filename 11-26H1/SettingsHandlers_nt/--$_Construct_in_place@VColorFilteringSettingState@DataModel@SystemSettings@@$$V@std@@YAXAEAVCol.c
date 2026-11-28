/*
 * XREFs of ??$_Construct_in_place@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YAXAEAVColorFilteringSettingState@DataModel@SystemSettings@@@Z @ 0x18005583C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x180004C80 (SystemSettings--DataModel--_dynamic_initializer_for__g_colorFilteringSettingState__.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

void **__fastcall std::_Construct_in_place<SystemSettings::DataModel::ColorFilteringSettingState,>(_QWORD *a1)
{
  void **result; // rax

  memset_0(a1, 0, 0xF8uLL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)a1);
  result = &SystemSettings::DataModel::ScreenTintSettingState::`vftable';
  *((_BYTE *)a1 + 232) = 0;
  *a1 = &SystemSettings::DataModel::ScreenTintSettingState::`vftable';
  *((_DWORD *)a1 + 59) = 0;
  *((_DWORD *)a1 + 60) = 100;
  *((_DWORD *)a1 + 61) = 70;
  return result;
}

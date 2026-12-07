/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CData@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@PEBG00K0_NV?$function@$$A6AJPEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@PEAE@Z@std@@@Z
 *     atexit
 *     std::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)_::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)___lambda_4989b73f949e0a7acc81c5b7f0745de7__0_
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  int v5; // [rsp+20h] [rbp-68h]
  int v6; // [rsp+28h] [rbp-60h]
  _QWORD v7[9]; // [rsp+40h] [rbp-48h] BYREF

  v0 = std::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char____::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char______lambda_4989b73f949e0a7acc81c5b7f0745de7__0_(v7);
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CData::CData(
    (__int64)&unk_1803A7B90,
    v1,
    v2,
    v3,
    v5,
    v6,
    0,
    (__int64)v0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__);
}

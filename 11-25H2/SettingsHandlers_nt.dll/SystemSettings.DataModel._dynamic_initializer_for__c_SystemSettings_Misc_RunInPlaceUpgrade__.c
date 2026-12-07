/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     std::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)_::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)___lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__0_
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__()
{
  _QWORD *v0; // rbx
  void *v1; // rdx
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  _QWORD *v3; // rcx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v0 = std::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char____::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char______lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__0_(v5);
  dword_18042E8E0 = 7;
  qword_18042E8E8 = (__int64)SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CreateInstance;
  qword_18042E8F0 = 0LL;
  qword_18042E8F8 = (__int64)L"runas";
  qword_18042E900 = (__int64)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  qword_18042E908 = (__int64)L"RunInPlaceUpgrade Recoverypage";
  dword_18042E910 = 1792;
  qword_18042E918 = (__int64)L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
  byte_18042E920 = 1;
  v1 = &unk_18042E928;
  qword_18042E960 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD))v0[7];
  if ( v2 )
  {
    qword_18042E960 = (**v2)(v2);
  }
  v3 = (_QWORD *)v0[7];
  if ( v3 )
  {
    LOBYTE(v1) = v3 != v0;
    (*(void (__fastcall **)(_QWORD *, void *))(*v3 + 32LL))(v3, v1);
    v0[7] = 0LL;
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__);
}

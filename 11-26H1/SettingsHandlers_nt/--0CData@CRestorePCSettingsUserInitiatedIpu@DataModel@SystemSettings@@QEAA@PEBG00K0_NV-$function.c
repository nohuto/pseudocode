/*
 * XREFs of ??0CData@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@PEBG00K0_NV?$function@$$A6AJPEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@PEAE@Z@std@@@Z @ 0x180108D70
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__ @ 0x180007120 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__ @ 0x180007160 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisa.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CData::CData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v9; // rsi
  __int64 (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rcx

  *(_DWORD *)a1 = 7;
  *(_QWORD *)(a1 + 8) = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CreateInstance;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = L"runas";
  *(_QWORD *)(a1 + 32) = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  *(_QWORD *)(a1 + 40) = L"RunInPlaceUpgrade Recoverypage";
  *(_DWORD *)(a1 + 48) = 1792;
  *(_QWORD *)(a1 + 56) = L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
  *(_BYTE *)(a1 + 64) = a7;
  v9 = a1 + 72;
  *(_QWORD *)(a1 + 128) = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a8 + 56);
  if ( v10 )
    *(_QWORD *)(v9 + 56) = (**v10)(v10, v9);
  v11 = *(_QWORD *)(a8 + 56);
  if ( v11 )
  {
    LOBYTE(a2) = v11 != a8;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, a2);
    *(_QWORD *)(a8 + 56) = 0LL;
  }
  return a1;
}

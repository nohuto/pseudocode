/*
 * XREFs of ??1CData@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x180109298
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__ @ 0x18028BD80 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgra.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__ @ 0x18028BDA0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__c_SystemSettings_Misc_Ru_ea_18028BDA0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CData::~CData(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CData *this,
        __int64 a2)
{
  char *v2; // rbx
  char *v3; // rcx

  v2 = (char *)this + 72;
  v3 = (char *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != v2;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *((_QWORD *)v2 + 7) = 0LL;
  }
}

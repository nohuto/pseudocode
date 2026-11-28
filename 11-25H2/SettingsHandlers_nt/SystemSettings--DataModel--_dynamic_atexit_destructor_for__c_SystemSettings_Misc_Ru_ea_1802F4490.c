/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__ @ 0x1802F4490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_18042E9F0 )
  {
    v0 = &unk_18042E9B8;
    LOBYTE(v0) = qword_18042E9F0 != (_QWORD)&unk_18042E9B8;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_18042E9F0 + 32LL))(qword_18042E9F0, v0);
    qword_18042E9F0 = 0LL;
  }
  return result;
}

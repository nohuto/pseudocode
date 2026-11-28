/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__ @ 0x1802F4450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_18042E960 )
  {
    v0 = &unk_18042E928;
    LOBYTE(v0) = qword_18042E960 != (_QWORD)&unk_18042E928;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_18042E960 + 32LL))(qword_18042E960, v0);
    qword_18042E960 = 0LL;
  }
  return result;
}

/*
 * XREFs of ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F0950
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800F16D0 (-_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(this);
  (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, char *))(*(_QWORD *)this + 272LL))(
    this,
    (char *)this + 240);
  return *((_BYTE *)this + 240);
}

/*
 * XREFs of ?get_IsApplicable@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D34D8 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  *a2 = *((_BYTE *)this + 200);
  return 0LL;
}

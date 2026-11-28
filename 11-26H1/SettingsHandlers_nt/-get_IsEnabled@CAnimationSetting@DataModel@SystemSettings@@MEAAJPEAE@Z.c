/*
 * XREFs of ?get_IsEnabled@CAnimationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180051400
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800492B8 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAnimationSetting::get_IsEnabled(
        SystemSettings::DataModel::CAnimationSetting *this,
        unsigned __int8 *a2)
{
  char v2; // al
  char *v3; // rdx

  v2 = std::_Atomic_storage<bool,1>::load((__int64)this + 265);
  *v3 = v2;
  return 0LL;
}

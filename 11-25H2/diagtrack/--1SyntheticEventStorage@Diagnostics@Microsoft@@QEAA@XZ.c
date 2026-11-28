/*
 * XREFs of ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019986C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E6380 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$1 @ 0x180366CDF (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180142BA8 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticEventStorage::~SyntheticEventStorage(
        Microsoft::Diagnostics::SyntheticEventStorage *this)
{
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((__int64)this + 32);
  _Mtx_destroy_in_situ(this);
}

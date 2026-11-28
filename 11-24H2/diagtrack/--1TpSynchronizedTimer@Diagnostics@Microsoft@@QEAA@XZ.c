/*
 * XREFs of ??1TpSynchronizedTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FFA78
 * Callers:
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FF888 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$6 @ 0x180369956 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$6.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18014461C (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180201174 (-CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::~TpSynchronizedTimer(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  __int64 v3; // rdx

  Microsoft::Diagnostics::TpSynchronizedTimer::CancelAll((Microsoft::Diagnostics::TpSynchronizedTimer *)this);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 13));
  v2 = this[12];
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 8));
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this, v3);
}

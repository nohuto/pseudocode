/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC50C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E7840 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x180368452 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 360));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 264));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 216));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 168));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 72));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}

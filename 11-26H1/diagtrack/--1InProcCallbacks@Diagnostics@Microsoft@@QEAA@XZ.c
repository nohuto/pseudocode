/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241F44
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x18037E21F (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}

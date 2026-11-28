/*
 * XREFs of ??1TimeStampManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199BF8
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$15 @ 0x180366E37 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimeStampManager::~TimeStampManager(
        Microsoft::Diagnostics::TimeStampManager *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
}

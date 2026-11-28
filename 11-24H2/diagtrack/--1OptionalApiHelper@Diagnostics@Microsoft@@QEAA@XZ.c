/*
 * XREFs of ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180190240
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E7840 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$3 @ 0x180368439 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801902E4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 200);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 192);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 184);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 176);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 168);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 136));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 104));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 72));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 40));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 8));
}

/*
 * XREFs of ??1CGlobalSurfaceManager@@MEAA@XZ
 * Callers:
 *     ??_GCGlobalSurfaceManager@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@YAXPEAVAdapterInfo@CGlobalSurfaceManager@@QEAV12@AEAV?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@0@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 *     ??1CMmcssTask@@QEAA@XZ
 *     ??1CSurfaceManager@@MEAA@XZ
 */

void __fastcall CGlobalSurfaceManager::~CGlobalSurfaceManager(CGlobalSurfaceManager *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 63);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CGlobalSurfaceManager::AdapterInfo>>(v2, *((_QWORD *)this + 64));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 63),
      8 * ((__int64)(*((_QWORD *)this + 65) - *((_QWORD *)this + 63)) >> 3));
    *((_QWORD *)this + 63) = 0LL;
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 62);
  CMmcssTask::~CMmcssTask((CGlobalSurfaceManager *)((char *)this + 408));
  CLegacySurfaceManager::~CLegacySurfaceManager((CGlobalSurfaceManager *)((char *)this + 152));
  CSurfaceManager::~CSurfaceManager(this);
}

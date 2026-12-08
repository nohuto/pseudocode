/*
 * XREFs of ??1CConstraintModelResourceManager@@UEAA@XZ
 * Callers:
 *     ??_GCConstraintModelResourceManager@@UEAAPEAXI@Z
 * Callees:
 *     ?RemoveAll@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAXXZ
 *     ?Shutdown@CConstraintModelResourceManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CConstraintModelResourceManager::~CConstraintModelResourceManager(
        CConstraintModelResourceManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CConstraintModelResourceManager::`vftable';
  CConstraintModelResourceManager::Shutdown(this);
  ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::RemoveAll((__int64)this + 232);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAll((_RTL_CRITICAL_SECTION *)this + 3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 7);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
  *((_QWORD *)this + 7) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *(_QWORD *)this = &CUnknown::`vftable';
}

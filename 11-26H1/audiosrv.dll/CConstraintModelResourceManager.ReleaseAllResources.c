/*
 * XREFs of ?ReleaseAllResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callers:
 *     ?Shutdown@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?RemoveAll@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConstraintModelResourceManager::ReleaseAllResources(_RTL_CRITICAL_SECTION *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // rcx
  LPCRITICAL_SECTION v6[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)&this[3];
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (struct _GUID *)v6,
    this + 2);
  v3 = (_QWORD *)*v1;
  v7 = (_QWORD *)*v1;
  while ( v3 )
  {
    v4 = (__int64 *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v2, (__int64)v3);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v4 + 56);
    RmReleaseResources(*v4);
    *v4 = 0LL;
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v5,
      &v7);
    v3 = v7;
  }
  ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAll(v1);
  ATL::CCritSecLock::~CCritSecLock(v6);
}

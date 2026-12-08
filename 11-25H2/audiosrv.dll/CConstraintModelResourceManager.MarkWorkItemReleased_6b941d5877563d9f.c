/*
 * XREFs of ?MarkWorkItemReleased@CConstraintModelResourceManager@@AEAAXAEAUResourceHandleInfo@@@Z
 * Callers:
 *     ?ReleaseResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConstraintModelResourceManager::MarkWorkItemReleased(
        CConstraintModelResourceManager *this,
        struct ResourceHandleInfo *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  LPCRITICAL_SECTION v6[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (struct _GUID *)v6,
    (_RTL_CRITICAL_SECTION *)((char *)this + 192));
  v4 = (_QWORD *)*((_QWORD *)this + 29);
  v7 = v4;
  while ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, struct ResourceHandleInfo *))(*(_QWORD *)v4[2] + 16LL))(v4[2], a2);
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v5,
      &v7);
    v4 = v7;
  }
  ATL::CCritSecLock::~CCritSecLock(v6);
}

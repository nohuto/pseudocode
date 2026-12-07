/*
 * XREFs of ?MarkWorkItemReleased@CConstraintModelResourceManager@@AEAAXPEA_K@Z
 * Callers:
 *     ?ReleaseResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callees:
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConstraintModelResourceManager::MarkWorkItemReleased(
        CConstraintModelResourceManager *this,
        unsigned __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v5 = (_QWORD *)*((_QWORD *)this + 29);
  v7 = v5;
  while ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)v5[2] + 24LL))(v5[2], a2);
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v6,
      &v7);
    v5 = v7;
  }
  LeaveCriticalSection(v4);
}

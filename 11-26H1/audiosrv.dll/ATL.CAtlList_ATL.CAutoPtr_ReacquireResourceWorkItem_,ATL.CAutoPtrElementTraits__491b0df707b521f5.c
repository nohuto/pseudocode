/*
 * XREFs of ?RemoveHead@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAA?AV?$CAutoPtr@VReacquireResourceWorkItem@@@2@XZ
 * Callers:
 *     ?WorkItemThreadProc@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::RemoveHead(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  bool v8; // zf

  v2 = *a1;
  if ( !*a1 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v5 = v2[2];
  v2[2] = 0LL;
  *a2 = v5;
  v6 = *v2;
  *a1 = (__int64 *)*v2;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  else
  {
    a1[1] = 0LL;
  }
  v7 = v2[2];
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
  }
  v2[2] = 0LL;
  *v2 = (__int64)a1[4];
  v8 = a1[2] == (__int64 *)1;
  a1[2] = (__int64 *)((char *)a1[2] - 1);
  a1[4] = v2;
  if ( v8 )
  {
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::RemoveAll((__int64)a1);
  }
  return a2;
}

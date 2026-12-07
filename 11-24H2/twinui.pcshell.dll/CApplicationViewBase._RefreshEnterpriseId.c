/*
 * XREFs of ?_RefreshEnterpriseId@CApplicationViewBase@@IEAAJ_N@Z
 * Callers:
 *     ?ResetEnterpriseIdOnProcessIdMatch@CApplicationViewBase@@UEAAJK@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationViewBase::_RefreshEnterpriseId(CApplicationViewBase *this, char a2)
{
  __int64 (*v2)(void); // rax
  int refreshed; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *((_BYTE *)this + 56) = 1;
  }
  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 512LL);
  if ( (char *)v2 == (char *)CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded )
  {
    refreshed = CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded(this);
  }
  else
  {
    refreshed = v2();
  }
  v4 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)refreshed);
  }
  return v4;
}

/*
 * XREFs of ?RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z
 * Callers:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewBase::RefreshEnterpriseId(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rsi
  CWinRTApplicationView *v5; // rcx
  __int64 (*v6)(void); // rax
  int refreshed; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v5 = (CWinRTApplicationView *)&this[-3];
  if ( a2 )
  {
    *((_BYTE *)v5 + 56) = 1;
  }
  v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 512LL);
  if ( (char *)v6 == (char *)CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded )
  {
    refreshed = CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded(v5);
  }
  else
  {
    refreshed = v6();
  }
  v8 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)refreshed);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      293LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)v8);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return v8;
}

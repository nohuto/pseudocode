/*
 * XREFs of ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ @ 0x1802F102C
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EF700 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_SearchTargetNavigatesToSearch(CDefView *this)
{
  unsigned int v2; // ebx
  IUnknown *v3; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  v3 = (IUnknown *)*((_QWORD *)this + 18);
  if ( !v3 )
    v3 = (IUnknown *)*((_QWORD *)this + 80);
  if ( IUnknown_QueryService(v3, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v5 = 0;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, &v5) >= 0
      && (v5 & 1) != 0 )
    {
      v2 = 1;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return v2;
}

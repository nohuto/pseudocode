/*
 * XREFs of ??$?0UIWinRTApplicationView@@@?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIWinRTApplicationView@@U?$integral_constant@D$0A@@wistd@@@Z
 * Callers:
 *     ?RemoveStaleViews@UwpAppStateManager@@AEAAXPEBGPEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_ptr_t<IApplicationView,wil::err_exception_policy>::com_ptr_t<IApplicationView,wil::err_exception_policy>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *))
{
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v3 = (**a2)(a2, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, a1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)v3,
      v5);
  }
  return a1;
}

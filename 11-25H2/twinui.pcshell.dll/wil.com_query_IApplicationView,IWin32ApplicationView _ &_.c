/*
 * XREFs of ??$com_query@UIApplicationView@@AEAPEAUIWin32ApplicationView@@@wil@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIWin32ApplicationView@@@Z
 * Callers:
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 * Callees:
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall wil::com_query<IApplicationView,IWin32ApplicationView * &>(void **a1, CWin32ApplicationView **a2)
{
  CWin32ApplicationView *v3; // rcx
  __int64 (__fastcall *v4)(__int64, struct _GUID *, void **); // rax
  int Interface; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *a1 = 0LL;
  v4 = **(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v3;
  if ( v4 == CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface((__int64)v3, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, a1);
  }
  else if ( (char *)v4 == (char *)CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(v3, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, a1);
  }
  else
  {
    Interface = v4((__int64)v3, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, a1);
  }
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)Interface,
      v7);
  }
  return a1;
}

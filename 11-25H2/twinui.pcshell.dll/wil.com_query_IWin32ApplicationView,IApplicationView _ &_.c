/*
 * XREFs of ??$com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?UpdateAppEngagementState@Win32AppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 *     ?UpdateAppView@Win32AppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callees:
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall wil::com_query<IWin32ApplicationView,IApplicationView * &>(void **a1, CWin32ApplicationView **a2)
{
  CWin32ApplicationView *v3; // rcx
  __int64 (__fastcall *v4)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int Interface; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *a1 = 0LL;
  v4 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v3;
  if ( v4 == CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(v3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, a1);
  }
  else
  {
    Interface = v4(v3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, a1);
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

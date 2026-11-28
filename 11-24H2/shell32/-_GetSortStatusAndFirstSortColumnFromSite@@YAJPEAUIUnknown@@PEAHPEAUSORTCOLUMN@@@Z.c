/*
 * XREFs of ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x18009FA90
 * Callers:
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009EF90 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18009FB70 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18009FD70 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetSortStatusAndFirstSortColumnFromSite(struct IUnknown *a1, int *a2, struct SORTCOLUMN *a3)
{
  HRESULT v5; // ebx
  __int64 (*v6)(void); // rax
  int IsViewSorted; // eax
  __int64 (__fastcall *v8)(CDefView *__hidden, struct SORTCOLUMN *); // rax
  HRESULT FirstSortColumn; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  a3->propkey.fmtid = 0LL;
  *(_QWORD *)&a3->propkey.pid = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (**)(void))(*(_QWORD *)ppvOut + 56LL);
    if ( (char *)v6 == (char *)CDefView::IsViewSorted )
      IsViewSorted = CDefView::IsViewSorted((CDefView *)ppvOut);
    else
      IsViewSorted = v6();
    *a2 = IsViewSorted;
    v8 = *(__int64 (__fastcall **)(CDefView *__hidden, struct SORTCOLUMN *))(*(_QWORD *)ppvOut + 88LL);
    if ( v8 == CDefView::GetFirstSortColumn )
      FirstSortColumn = CDefView::GetFirstSortColumn((CDefView *)ppvOut, a3);
    else
      FirstSortColumn = v8((CDefView *)ppvOut, a3);
    v5 = FirstSortColumn;
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v5;
}

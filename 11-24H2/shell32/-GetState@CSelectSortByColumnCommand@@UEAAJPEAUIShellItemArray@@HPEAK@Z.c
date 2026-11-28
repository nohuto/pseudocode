/*
 * XREFs of ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009F950
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18009FB70 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18009FD70 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectSortByColumnCommand::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // esi
  HRESULT v7; // ebx
  __int64 (*v8)(void); // rax
  int IsViewSorted; // eax
  __int64 (__fastcall *v10)(CDefView *__hidden, struct SORTCOLUMN *); // rax
  HRESULT FirstSortColumn; // eax
  __int64 v13; // rax
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  struct SORTCOLUMN v15; // [rsp+28h] [rbp-28h] BYREF

  *a4 = 1;
  v6 = 0;
  memset(&v15, 0, sizeof(v15));
  ppvOut = 0LL;
  v7 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (**)(void))(*(_QWORD *)ppvOut + 56LL);
    if ( (char *)v8 == (char *)CDefView::IsViewSorted )
      IsViewSorted = CDefView::IsViewSorted((CDefView *)ppvOut);
    else
      IsViewSorted = v8();
    v6 = IsViewSorted;
    v10 = *(__int64 (__fastcall **)(CDefView *__hidden, struct SORTCOLUMN *))(*(_QWORD *)ppvOut + 88LL);
    if ( v10 == CDefView::GetFirstSortColumn )
      FirstSortColumn = CDefView::GetFirstSortColumn((CDefView *)ppvOut, &v15);
    else
      FirstSortColumn = v10((CDefView *)ppvOut, &v15);
    v7 = FirstSortColumn;
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      *a4 = 16;
      if ( v15.propkey.pid == *((_DWORD *)this + 20) )
      {
        v13 = *(_QWORD *)&v15.propkey.fmtid.Data1 - (_QWORD)this[8];
        if ( *(IUnknown **)&v15.propkey.fmtid.Data1 == this[8] )
          v13 = *(_QWORD *)v15.propkey.fmtid.Data4 - (_QWORD)this[9];
        if ( !v13 )
          *a4 = 24;
      }
    }
  }
  return (unsigned int)v7;
}

/*
 * XREFs of ?SetSortColumns@CDefView@@UEAAJPEBUSORTCOLUMN@@H@Z @ 0x1802EFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x180014EF8 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetSortColumns(CDefView *this, const struct SORTCOLUMN *a2, __int64 a3)
{
  int v4; // ebx
  CEnumExplorerCommandOverDPA *v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = CreateSortColumnArray(0LL, a2, a3, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, CEnumExplorerCommandOverDPA *))(**((_QWORD **)this + 172) + 88LL))(
           *((_QWORD *)this + 172),
           v6);
  ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v6);
  return (unsigned int)v4;
}

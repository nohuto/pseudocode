/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x180014990
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802F4AF8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180014AC0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x180014EF8 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 416)) )
  {
    rguid1 = 0LL;
    v9 = 0;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, int *))(**((_QWORD **)this + 173) + 24LL))(
           *((_QWORD *)this + 173),
           &rguid1,
           &v6) >= 0
      && v9 == 100
      && IsEqualGUID(&rguid1, &PKEY_ItemDate.fmtid) )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 173) + 80LL))(
             *((_QWORD *)this + 173),
             &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             &v7) >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v4 = (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, &v10) >= 0
          && (unsigned int)operator==(&v10, &PKEY_ItemDate);
      }
      ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v7);
    }
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}

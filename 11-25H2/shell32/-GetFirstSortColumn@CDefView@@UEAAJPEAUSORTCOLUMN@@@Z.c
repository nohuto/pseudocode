/*
 * XREFs of ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x1800146E0
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800132D0 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800144C0 (-GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x180014600 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180014AC0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x180014EF8 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x180014F60 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x180014FB0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@CDefView@@WBFI@EAAKXZ @ 0x1802ED3B0 (-Release@CDefView@@WBFI@EAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetFirstSortColumn(CDefView *this, struct SORTCOLUMN *a2)
{
  int v4; // edi
  BOOL v5; // ebx
  void (*v6)(void); // rax
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  CEnumExplorerCommandOverDPA *v10; // [rsp+30h] [rbp-40h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]

  a2->propkey.fmtid = 0LL;
  *(_QWORD *)&a2->propkey.pid = 0LL;
  v10 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, CEnumExplorerCommandOverDPA **))(**((_QWORD **)this + 121) + 80LL))(
         *((_QWORD *)this + 121),
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v10 + 32LL))(
           v10,
           0LL,
           a2);
    if ( v4 >= 0 )
    {
      v8 = 0;
      v5 = 0;
      if ( !(unsigned int)CDefView::CanGroupView(this) )
      {
        rguid1 = 0LL;
        v12 = 0;
        if ( (*(int (__fastcall **)(_QWORD, GUID *, int *))(**((_QWORD **)this + 121) + 24LL))(
               *((_QWORD *)this + 121),
               &rguid1,
               &v8) >= 0
          && v12 == 100
          && IsEqualGUID(&rguid1, &PKEY_ItemDate.fmtid) )
        {
          v9 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 121) + 80LL))(
                 *((_QWORD *)this + 121),
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &v9) >= 0 )
          {
            v13 = 0LL;
            v14 = 0LL;
            v5 = (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v9 + 32LL))(v9, 0LL, &v13) >= 0
              && (unsigned int)operator==(&v13, &PKEY_ItemDate);
          }
          ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v9);
          if ( v5 )
            a2->direction = v8 != 0 ? 1 : -1;
        }
      }
    }
  }
  if ( v10 )
  {
    v6 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v6 == (char *)CEnumExplorerCommandOverDPA::Release )
    {
      CEnumExplorerCommandOverDPA::Release(v10);
    }
    else if ( (char *)v6 == (char *)CListViewHost::Release )
    {
      CListViewHost::Release(v10);
    }
    else if ( (char *)v6 == (char *)CDefView::Release )
    {
      CDefView::Release();
    }
    else
    {
      v6();
    }
  }
  return (unsigned int)v4;
}

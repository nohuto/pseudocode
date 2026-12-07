/*
 * XREFs of ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 * Callers:
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     ?Release@CDefView@@WBFI@EAAKXZ
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ
 *     ?Release@CListViewHost@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetFirstSortColumn(CDefView *this, struct SORTCOLUMN *a2)
{
  int v4; // edi
  BOOL v5; // ebx
  void (*v6)(void); // rax
  int v8; // [rsp+20h] [rbp-50h] BYREF
  CEnumExplorerCommandOverDPA *v9; // [rsp+28h] [rbp-48h] BYREF
  CEnumExplorerCommandOverDPA *v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+38h] [rbp-38h] BYREF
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
        v11 = 0LL;
        v12 = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 121) + 24LL))(
               *((_QWORD *)this + 121),
               &v11,
               &v8) >= 0
          && v12 == 100
          && IsEqualGUID(&v11, &PKEY_ItemDate) )
        {
          v9 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, CEnumExplorerCommandOverDPA **))(**((_QWORD **)this + 121) + 80LL))(
                 *((_QWORD *)this + 121),
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &v9) >= 0 )
          {
            v13 = 0LL;
            v14 = 0LL;
            v5 = (*(int (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, __int128 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   0LL,
                   &v13) >= 0
              && (unsigned int)operator==((__int64)&v13, (__int64)&PKEY_ItemDate);
          }
          ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v9);
          if ( v5 )
          {
            a2->direction = v8 != 0 ? 1 : -1;
          }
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
      CDefView::Release((__int64)v10);
    }
    else
    {
      v6();
    }
  }
  return (unsigned int)v4;
}

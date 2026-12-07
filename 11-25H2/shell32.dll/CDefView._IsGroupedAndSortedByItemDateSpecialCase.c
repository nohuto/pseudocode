/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-50h] BYREF
  CEnumExplorerCommandOverDPA *v7; // [rsp+28h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 416)) )
  {
    v8 = 0LL;
    v9 = 0;
    if ( (*(int (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 173) + 24LL))(
           *((_QWORD *)this + 173),
           &v8,
           &v6) >= 0
      && v9 == 100
      && IsEqualGUID(&v8, &PKEY_ItemDate) )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, CEnumExplorerCommandOverDPA **))(**((_QWORD **)this + 173) + 80LL))(
             *((_QWORD *)this + 173),
             &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             &v7) >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v4 = (*(int (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, __int128 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               0LL,
               &v10) >= 0
          && (unsigned int)operator==((__int64)&v10, (__int64)&PKEY_ItemDate);
      }
      ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v7);
    }
  }
  if ( a2 )
  {
    *a2 = v6;
  }
  return v4;
}

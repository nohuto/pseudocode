/*
 * XREFs of ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 * Callees:
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::_CreateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct ISortColumnArray **a4)
{
  unsigned int v6; // ebx
  unsigned int v9; // [rsp+20h] [rbp-A8h]
  unsigned int v10[4]; // [rsp+30h] [rbp-98h] BYREF
  struct SORTCOLUMN v11; // [rsp+40h] [rbp-88h] BYREF

  v10[0] = 0;
  v6 = a3;
  CDefView::_GetCurrentSortColumnArray(this, &v11, a3, v10);
  CDefView::_UpdateSortColumnArray(this, a2, v6, &v11, v9, v10);
  return CreateSortColumnArray(
           0LL,
           (__int64)&v11,
           v10[0],
           (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           (__int64)a4);
}

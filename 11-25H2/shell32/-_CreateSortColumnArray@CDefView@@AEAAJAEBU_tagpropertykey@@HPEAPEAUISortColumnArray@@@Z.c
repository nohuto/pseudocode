/*
 * XREFs of ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1802F4578
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802F38DC (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802F4AF8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802F5AC0 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802F8DA8 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::_CreateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        struct ISortColumnArray **a4)
{
  unsigned int v9; // [rsp+20h] [rbp-A8h]
  unsigned int v10[4]; // [rsp+30h] [rbp-98h] BYREF
  struct SORTCOLUMN v11; // [rsp+40h] [rbp-88h] BYREF

  v10[0] = 0;
  CDefView::_GetCurrentSortColumnArray(this, &v11, a3, v10);
  CDefView::_UpdateSortColumnArray(this, a2, a3, &v11, v9, v10);
  return CreateSortColumnArray(0LL, &v11, v10[0], &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a4);
}

/*
 * XREFs of ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x180566008
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1805662D0 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021F844 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18022F7D0 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180536A04 (SHIsButtonObscured.c)
 */

__int64 __fastcall CMenuToolbarBase::_HandleObscuredItem(CMenuToolbarBase *this, int a2)
{
  WPARAM v2; // rbx
  HWND v4; // rcx
  int v5; // eax
  const struct _GUID *v6; // r8
  HWND v7; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  v4 = (HWND)*((_QWORD *)this + 2);
  Rect = 0LL;
  GetClientRect(v4, &Rect);
  v5 = SendMessageW(*((HWND *)this + 2), 0x419u, v2, 0LL);
  if ( !(unsigned int)SHIsButtonObscured(*((HWND *)this + 2), &Rect, v5) )
    return 0LL;
  SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x4000000u;
  CMenuBand::_SubMenuOnSelect(*((CMenuBand **)this + 5), 1u);
  CMenuBand::_CancelMode(*((struct IUnknown ***)this + 5), 1u, v6);
  v7 = *(HWND *)(*((_QWORD *)this + 5) + 272LL);
  if ( v7 )
    v7 = (HWND)*((_QWORD *)v7 + 4);
  if ( !v7 )
    v7 = (HWND)*((_QWORD *)this + 2);
  PostMessageW(v7, g_nMBOpenChevronMenu, v2, 0LL);
  return 1LL;
}

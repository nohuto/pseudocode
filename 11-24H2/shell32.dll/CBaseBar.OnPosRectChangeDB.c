/*
 * XREFs of ?OnPosRectChangeDB@CBaseBar@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?OnPosRectChangeDB@CMenuDeskBar@@UEAAJPEAUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::OnPosRectChangeDB(CBaseBar *this, struct tagRECT *a2)
{
  bool v2; // zf

  *((_DWORD *)this + 25) = a2->right - a2->left;
  v2 = *((_DWORD *)this + 23) == 0;
  *((_DWORD *)this + 26) = a2->bottom - a2->top;
  if ( v2 )
  {
    *((_DWORD *)this + 23) = 1;
    PostMessageW(*((HWND *)this + 4), 0x400u, 0LL, 0LL);
  }
  return 0LL;
}

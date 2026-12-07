/*
 * XREFs of ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CDefView::_UnCheckMenuItems(CDefView *this, HMENU a2)
{
  UINT v3; // ebx
  UINT v4; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset_0(&mii, 0, sizeof(mii));
  v4 = 0;
  mii.cbSize = 80;
  mii.fMask = 1;
  while ( GetMenuItemInfoW(a2, v4, 1024, &mii) )
  {
    if ( (mii.fState & 8) != 0 )
    {
      mii.fState &= ~8u;
      SetMenuItemInfoW(a2, v3, 1024, &mii);
    }
    v4 = ++v3;
  }
}

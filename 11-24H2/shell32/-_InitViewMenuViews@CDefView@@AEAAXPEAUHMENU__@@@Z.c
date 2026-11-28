/*
 * XREFs of ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F267C
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F2280 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x180217D48 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CDefView::_InitViewMenuViews(CDefView *this, HMENU a2)
{
  bool v3; // zf
  HMENU v5; // rcx
  UINT v6; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-228h] BYREF

  v3 = (*((_DWORD *)this + 222) & 0x20000000) == 0;
  v5 = a2;
  if ( v3 )
  {
    v6 = 28754;
  }
  else
  {
    DeleteMenu(a2, 0x7071u, 0);
    v6 = 28788;
    v5 = a2;
  }
  DeleteMenu(v5, v6, 0);
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x2000000) != 0 )
  {
    LoadStringW(g_hinst, 0x8002u, Buffer, 260);
    memset_0(&mii, 0, sizeof(mii));
    mii.fType = 0;
    mii.dwTypeData = Buffer;
    mii.cbSize = 80;
    mii.fMask = 16;
    SetMenuItemInfoW(a2, 0x704Cu, 0, &mii);
  }
  CDefView::_CheckCurrentViewMenuItem(this, a2);
}

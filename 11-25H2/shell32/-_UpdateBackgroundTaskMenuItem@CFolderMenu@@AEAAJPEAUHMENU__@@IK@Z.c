/*
 * XREFs of ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1804558C8
 * Callers:
 *     ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z @ 0x180453EE0 (-OnTaskComplete@CFolderMenu@@UEAAJIK@Z.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1804558C8 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019763C (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1804558C8 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 */

__int64 __fastcall CFolderMenu::_UpdateBackgroundTaskMenuItem(CFolderMenu *this, HMENU a2, UINT a3, unsigned int a4)
{
  int MenuItemCount; // r14d
  unsigned int Error; // edi
  signed int i; // ebx
  UINT v11; // r8d
  BOOL v12; // r14d
  HMENU v13; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-99h] BYREF
  MENUITEMINFOW v16; // [rsp+70h] [rbp-49h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  if ( MenuItemCount >= 0 )
    Error = -2147467259;
  else
    Error = ResultFromKnownLastError();
  for ( i = 0; i < MenuItemCount; ++i )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, i, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        v16.cbSize = 80;
        memset_0(&v16.fMask, 0, 0x4CuLL);
        v16.fMask = 1;
        v11 = (a4 & 3) != 0 ? v16.fState : 0;
        v16.fState = v11;
        v12 = (a4 & 3) == 0;
        if ( (a4 & 4) != 0 )
        {
          v13 = (HMENU)*((_QWORD *)this + 11);
          v16.fState = a4 & 8 | v11;
          SHEnableMenuCheckMarkOrBmp(v13);
          v12 = 1;
        }
        if ( (a4 & 2) != 0 )
          DeleteMenu(*((HMENU *)this + 11), a3, 0);
        if ( v12 )
          SetMenuItemInfoW(a2, i, 1, &v16);
        return Error;
      }
      if ( mii.hSubMenu )
      {
        Error = CFolderMenu::_UpdateBackgroundTaskMenuItem(this, mii.hSubMenu, a3, a4);
        if ( !Error )
          return Error;
      }
    }
  }
  return Error;
}

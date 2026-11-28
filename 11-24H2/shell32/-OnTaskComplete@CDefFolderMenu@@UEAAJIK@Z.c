/*
 * XREFs of ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x18026EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019DEEC (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z @ 0x180271BEC (-_KillTimerAndSetCursor@CDefFolderMenu@@CAX_KPEBG@Z.c)
 */

__int64 __fastcall CDefFolderMenu::OnTaskComplete(CDefFolderMenu *this, UINT a2, char a3)
{
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( !IsMenu(*((HMENU *)this + 153)) )
    return 0LL;
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 1;
  mii.fState = (a3 & 3) != 0 ? 3 : 0;
  if ( (a3 & 4) != 0 )
  {
    mii.fState = a3 & 8 | ((a3 & 3) != 0 ? 3 : 0);
    SHEnableMenuCheckMarkOrBmp(*((HMENU *)this + 153));
LABEL_5:
    SetMenuItemInfoW(*((HMENU *)this + 153), a2, 0, &mii);
    goto LABEL_6;
  }
  if ( (a3 & 3) == 0 )
    goto LABEL_5;
LABEL_6:
  if ( (a3 & 2) != 0 )
    DeleteMenu(*((HMENU *)this + 153), a2, 0);
  if ( (*((_DWORD *)this + 309))-- == 1 )
    CDefFolderMenu::_KillTimerAndSetCursor(*((_QWORD *)this + 155), (LPCWSTR)0x7F00);
  return 0LL;
}

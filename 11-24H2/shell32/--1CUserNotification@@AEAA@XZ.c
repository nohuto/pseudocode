/*
 * XREFs of ??1CUserNotification@@AEAA@XZ @ 0x1803FC6B4
 * Callers:
 *     ?Release@CUserNotification@@UEAAKXZ @ 0x1803FC7A0 (-Release@CUserNotification@@UEAAKXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x1803FCC18 (-_RemoveNotifyIcon@CUserNotification@@AEAAXXZ.c)
 */

void __fastcall CUserNotification::~CUserNotification(CUserNotification *this)
{
  HICON v2; // rcx

  *(_QWORD *)this = &CUserNotification::`vftable'{for `IUserNotification'};
  *((_QWORD *)this + 1) = &CUserNotification::`vftable'{for `IUserNotification2'};
  if ( *((_QWORD *)this + 3) )
  {
    CUserNotification::_RemoveNotifyIcon(this);
    DestroyWindow(*((HWND *)this + 3));
  }
  Str_SetPtrW((LPWSTR *)this + 14, 0LL);
  Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  Str_SetPtrW((LPWSTR *)this + 13, 0LL);
  v2 = (HICON)*((_QWORD *)this + 4);
  if ( v2 )
    DestroyIcon(v2);
}

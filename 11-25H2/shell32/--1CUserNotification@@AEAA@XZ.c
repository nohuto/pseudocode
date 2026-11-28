/*
 * XREFs of ??1CUserNotification@@AEAA@XZ @ 0x180404AD4
 * Callers:
 *     ?Release@CUserNotification@@UEAAKXZ @ 0x180404BC0 (-Release@CUserNotification@@UEAAKXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x180405038 (-_RemoveNotifyIcon@CUserNotification@@AEAAXXZ.c)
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

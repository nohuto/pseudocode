/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x1803FC800
 * Callers:
 *     ?SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z @ 0x1803FC860 (-SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1803FCD50 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 */

__int64 __fastcall CUserNotification::SetBalloonInfo(
        LPWSTR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  Str_SetPtrW(this + 12, a2);
  Str_SetPtrW(this + 13, a3);
  *((_DWORD *)this + 22) = a4;
  CUserNotification::_SyncInfo((CUserNotification *)this);
  return 0LL;
}

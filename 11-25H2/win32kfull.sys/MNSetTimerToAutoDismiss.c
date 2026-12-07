/*
 * XREFs of ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNMouseMove
 * Callees:
 *     InternalSetTimer
 */

void __fastcall MNSetTimerToAutoDismiss(struct tagMENUSTATE *a1, struct tagWND *a2)
{
  int v2; // eax
  __int64 UserSessionState; // rax

  v2 = *((_DWORD *)a1 + 2);
  if ( (v2 & 0x800) != 0 && (v2 & 0x1000) == 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    if ( InternalSetTimer((__int64)a2, 65529LL, 16 * *(_DWORD *)(UserSessionState + 53544), 0LL, 0, 16) )
    {
      *((_DWORD *)a1 + 2) |= 0x1000u;
    }
  }
}

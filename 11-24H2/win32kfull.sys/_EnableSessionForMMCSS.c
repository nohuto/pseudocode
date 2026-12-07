/*
 * XREFs of _EnableSessionForMMCSS
 * Callers:
 *     EditionEnableSessionForMMCSS
 * Callees:
 *     WakeRIT
 */

__int64 __fastcall EnableSessionForMMCSS(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax

  if ( (_DWORD)a1 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(a1) + 21056), 0x1000u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(a1) + 21056), 0xFFFFEFFF);
  }
  WakeRIT(4LL);
  UserSessionState = W32GetUserSessionState(v1);
  KeSetEvent(*(PRKEVENT *)(UserSessionState + 50704), 1, 0);
  return 1LL;
}

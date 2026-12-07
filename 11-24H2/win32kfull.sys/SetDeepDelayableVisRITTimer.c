/*
 * XREFs of SetDeepDelayableVisRITTimer
 * Callers:
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     InternalSetTimer
 */

__int64 __fastcall SetDeepDelayableVisRITTimer(__int64 a1, unsigned int a2)
{
  __int64 UserSessionState; // rax
  unsigned int v5; // r8d

  UserSessionState = W32GetUserSessionState(a1);
  v5 = 864000000;
  if ( (*(_DWORD *)(UserSessionState + 50216) & 1) == 0 )
  {
    v5 = a2;
  }
  return InternalSetTimer(
           0LL,
           a1,
           v5,
           (__int64)zzzAnimateCursor,
           (*(_DWORD *)(UserSessionState + 50216) & 1) != 0 ? 0x36EE80 : 0,
           20);
}

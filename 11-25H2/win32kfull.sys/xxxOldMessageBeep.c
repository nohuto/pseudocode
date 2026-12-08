/*
 * XREFs of xxxOldMessageBeep
 * Callers:
 *     xxxMessageBeep
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     xxxSoundSentry
 */

__int64 __fastcall xxxOldMessageBeep(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54352) & 0x80000) != 0 )
  {
    UserSessionSwitchLeaveCrit();
    v4 = xxxUserBeep(440LL, 125LL, 1);
    EnterCrit(1LL, 0LL);
    return v4;
  }
  else
  {
    xxxSoundSentry(v3, v2);
    return 1LL;
  }
}

/*
 * XREFs of xxxOldMessageBeep
 * Callers:
 *     xxxMessageBeep
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     xxxSoundSentry
 */

__int64 __fastcall xxxOldMessageBeep(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  if ( (*(_DWORD *)(W32GetUserSessionState(a1) + 54352) & 0x80000) != 0 )
  {
    UserSessionSwitchLeaveCrit();
    v2 = xxxUserBeep(440LL, 125, 1);
    EnterCrit(1LL, 0LL);
    return v2;
  }
  else
  {
    xxxSoundSentry(v1);
    return 1LL;
  }
}

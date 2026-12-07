/*
 * XREFs of xxxMessageBeep
 * Callers:
 *     EditionMessageBeep
 *     NtUserMessageBeep
 *     xxxFlashEnabledPopup
 *     xxxMNChar
 *     xxxMNKeyFilter
 *     xxxRealDefWindowProc
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxOldMessageBeep
 *     xxxSoundSentry
 */

__int64 __fastcall xxxMessageBeep(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi
  __int64 UserSessionState; // rax

  v2 = a1;
  v4 = 4;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(a1, a2) + 134, 0, 0) & 4) != 0 )
  {
    xxxOldMessageBeep(v3);
  }
  else
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v3) + 54352) & 0x80000) != 0 )
    {
      v6 = v2 & 0xF0;
      switch ( v6 )
      {
        case 16:
          v4 = 1;
          break;
        case 32:
          v4 = 2;
          break;
        case 48:
          v4 = 3;
          break;
        default:
          if ( v6 != 64 )
          {
            v4 = 0;
          }
          break;
      }
      UserSessionState = W32GetUserSessionState(v5);
      CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 58032), v4);
    }
    xxxSoundSentry(v5);
  }
  return 1LL;
}

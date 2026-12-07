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

__int64 __fastcall xxxMessageBeep(char a1)
{
  struct tagTHREADINFO *v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 UserSessionState; // rax

  v2 = PtiCurrent();
  v4 = 4;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 4) != 0 )
  {
    xxxOldMessageBeep(v3, (__int64)v2);
  }
  else
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v3, v2) + 54352) & 0x80000) != 0 )
    {
      v7 = a1 & 0xF0;
      switch ( v7 )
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
          if ( v7 != 64 )
          {
            v4 = 0;
          }
          break;
      }
      UserSessionState = W32GetUserSessionState(v6, v5);
      CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 58032), v4);
    }
    xxxSoundSentry(v6, v5);
  }
  return 1LL;
}

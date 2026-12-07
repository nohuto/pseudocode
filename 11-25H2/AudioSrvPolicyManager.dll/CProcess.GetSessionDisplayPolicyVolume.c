/*
 * XREFs of ?GetSessionDisplayPolicyVolume@CProcess@@UEAAMXZ
 * Callers:
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 * Callees:
 *     ?TsSessionIdGetAppsBlockedTillConsoleUnlocked@@YA?AW4AppTypesBlockedTillConsoleUnlocked@@K@Z
 */

float __fastcall CProcess::GetSessionDisplayPolicyVolume(CProcess *this)
{
  int AppsBlockedTillConsoleUnlocked; // eax

  AppsBlockedTillConsoleUnlocked = TsSessionIdGetAppsBlockedTillConsoleUnlocked(*((unsigned int *)this + 41));
  if ( !AppsBlockedTillConsoleUnlocked )
  {
    return FLOAT_1_0;
  }
  if ( *((_DWORD *)this + 116) )
  {
    if ( (AppsBlockedTillConsoleUnlocked & 1) == 0 )
    {
      return FLOAT_1_0;
    }
  }
  else if ( (AppsBlockedTillConsoleUnlocked & 2) == 0 )
  {
    return FLOAT_1_0;
  }
  return 0.0;
}

/*
 * XREFs of ?GetSessionDisplayPolicyVolume@CProcess@@UEAAMXZ
 * Callers:
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 * Callees:
 *     ?TsSessionIdGetAppsBlockedTillConsoleUnlocked@@YA?AW4AppTypesBlockedTillConsoleUnlocked@@K@Z
 */

float __fastcall CProcess::GetSessionDisplayPolicyVolume(CProcess *this)
{
  float v2; // xmm6_4
  int AppsBlockedTillConsoleUnlocked; // eax

  v2 = FLOAT_1_0;
  AppsBlockedTillConsoleUnlocked = TsSessionIdGetAppsBlockedTillConsoleUnlocked(*((_DWORD *)this + 41));
  if ( AppsBlockedTillConsoleUnlocked )
  {
    if ( *((_DWORD *)this + 106) )
    {
      if ( (AppsBlockedTillConsoleUnlocked & 1) == 0 )
      {
        return v2;
      }
    }
    else if ( (AppsBlockedTillConsoleUnlocked & 2) == 0 )
    {
      return v2;
    }
    return 0.0;
  }
  return v2;
}

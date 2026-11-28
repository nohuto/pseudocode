/*
 * XREFs of SHIsTimewarpEnabledForPath @ 0x180548E88
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A6660 (-GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     IsFixedDrive @ 0x180246F4C (IsFixedDrive.c)
 */

__int64 __fastcall SHIsTimewarpEnabledForPath(const WCHAR *a1, BOOL *a2)
{
  BOOL v4; // ebx
  int v5; // eax
  __int64 result; // rax

  *a2 = 0;
  v4 = 1;
  if ( PathIsNetworkPathW(a1) )
  {
    v5 = SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableRemotePage");
    v4 = v5 != 1;
    if ( v5 == 1 )
      goto LABEL_9;
  }
  else if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableLocalPage") == 1
         || !(unsigned int)IsFixedDrive(a1) )
  {
    v4 = 0;
    goto LABEL_9;
  }
  if ( (unsigned int)SHGetRestriction(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       L"NoPreviousVersionsPage") == 1 )
    v4 = 0;
LABEL_9:
  result = 0LL;
  *a2 = v4;
  return result;
}

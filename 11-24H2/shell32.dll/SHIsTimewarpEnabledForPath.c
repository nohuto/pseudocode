/*
 * XREFs of SHIsTimewarpEnabledForPath
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     IsFixedDrive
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
    v5 = SHGetRestriction(
           (__int64)L"Software\\Policies\\Microsoft\\PreviousVersions",
           0LL,
           (__int64)L"DisableRemotePage");
    v4 = v5 != 1;
    if ( v5 == 1 )
    {
      goto LABEL_9;
    }
  }
  else if ( (unsigned int)SHGetRestriction(
                            (__int64)L"Software\\Policies\\Microsoft\\PreviousVersions",
                            0LL,
                            (__int64)L"DisableLocalPage") == 1
         || !(unsigned int)IsFixedDrive(a1) )
  {
    v4 = 0;
    goto LABEL_9;
  }
  if ( (unsigned int)SHGetRestriction(
                       (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       (__int64)L"NoPreviousVersionsPage") == 1 )
  {
    v4 = 0;
  }
LABEL_9:
  result = 0LL;
  *a2 = v4;
  return result;
}

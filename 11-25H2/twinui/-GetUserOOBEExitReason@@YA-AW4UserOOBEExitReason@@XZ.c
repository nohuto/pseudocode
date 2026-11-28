/*
 * XREFs of ?GetUserOOBEExitReason@@YA?AW4UserOOBEExitReason@@XZ @ 0x18039AC48
 * Callers:
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18039CBA0 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB468 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 GetUserOOBEExitReason()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         (const WCHAR *)L"ExitReason",
         &v2) >= 0 )
  {
    if ( v2 )
      return v2 == 1;
    else
      return 2;
  }
  return v0;
}

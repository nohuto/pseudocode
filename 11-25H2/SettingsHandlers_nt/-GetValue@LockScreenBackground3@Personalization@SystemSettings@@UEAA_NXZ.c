/*
 * XREFs of ?GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ @ 0x180194B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801953C8 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenBackground3::GetValue(
        SystemSettings::Personalization::LockScreenBackground3 *this)
{
  char v1; // bl
  unsigned int v2; // r9d
  int v4; // [rsp+48h] [rbp+10h] BYREF
  HKEY v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v1 = 1;
  if ( OpenSystemDataRegistryPathForCurrentUser((const unsigned __int16 *)this, &v5) >= 0 )
  {
    v4 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(v5, (const WCHAR *)L"LockScreen", (const WCHAR *)L"BackgroundImage2", v2, &v4) >= 0 )
      return v4 != 0;
  }
  return v1;
}

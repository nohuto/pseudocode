/*
 * XREFs of ?GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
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
  if ( (int)OpenSystemDataRegistryPathForCurrentUser((const unsigned __int16 *)this, &v5) >= 0 )
  {
    v4 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(v5, L"LockScreen", L"BackgroundImage2", v2, &v4) >= 0 )
    {
      return v4 != 0;
    }
  }
  return v1;
}

/*
 * XREFs of ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::GetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this)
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
    if ( (int)SHRegGetBOOLWithREGSAM(v5, L"LockScreen", L"HideLogonBackgroundImage", v2, &v4) >= 0 )
    {
      return v4 == 0;
    }
  }
  return v1;
}

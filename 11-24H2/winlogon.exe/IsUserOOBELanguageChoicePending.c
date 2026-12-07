/*
 * XREFs of ?IsUserOOBELanguageChoicePending@@YA_NXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall IsUserOOBELanguageChoicePending(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v4; // bl
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v6 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
    L"LanguageChoicePending",
    a4,
    &v6);
  if ( IsUserOOBE() )
  {
    return v6 != 0;
  }
  return v4;
}

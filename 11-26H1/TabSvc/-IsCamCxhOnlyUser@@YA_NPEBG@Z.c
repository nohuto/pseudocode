/*
 * XREFs of ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x1800205A8
 * Callers:
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x18000F800 (-IsWizardOnlyAccount@@YA_NPEBG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18000FE00 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall IsCamCxhOnlyUser(const WCHAR *a1)
{
  char v1; // bl
  LSTATUS v3; // eax
  __int64 v4; // r9
  bool v5; // sf
  int v7; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0;
  if ( a1 )
  {
    hKey = 0LL;
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
           0,
           0x20019u,
           &hKey);
    v5 = v3 < 0;
    if ( v3 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      SHRegGetBOOLWithREGSAM(hKey, a1, (const WCHAR *)L"CxhOnlyUse", v4, &v7);
      RegCloseKey(hKey);
      if ( v7 )
        return 1;
    }
  }
  return v1;
}

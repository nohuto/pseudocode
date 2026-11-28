/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x1801506E4
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180150570 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x180323D1C (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18045EF44 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180585680 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18058C8E8 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x1803248D0 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  unsigned int v0; // ebx
  __int16 SystemPreferredLocale; // ax
  int v2; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows Search",
           L"SystemIndexNormalization",
           0x18u,
           0LL,
           &pvData,
           &pcbData) )
    {
      pvData = 1;
      SystemPreferredLocale = GetSystemPreferredLocale();
      while ( v0 < 0x44 )
      {
        if ( SystemPreferredLocale == g_rgLanguageDiacriticSensitive[v0] )
        {
          v2 = pvData | 2;
          pvData |= 2u;
          goto LABEL_10;
        }
        ++v0;
      }
    }
    v2 = pvData;
LABEL_10:
    g_dwNormalization = v2;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}

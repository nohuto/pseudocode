/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x18028F93C
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18028CBE8 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180290C20 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x18028FA1C (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  unsigned int v0; // ebx
  __int16 SystemPreferredLocale; // ax
  int v2; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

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

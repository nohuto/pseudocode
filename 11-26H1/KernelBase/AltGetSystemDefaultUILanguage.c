/*
 * XREFs of AltGetSystemDefaultUILanguage @ 0x180140400
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180026DD0 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x1800BCB10 (GetThreadUILanguage.c)
 *     GetUserDefaultUILanguage @ 0x1800BCE00 (GetUserDefaultUILanguage.c)
 * Callees:
 *     <none>
 */

__int64 AltGetSystemDefaultUILanguage()
{
  __int64 result; // rax

  result = gSystemInstallLang;
  if ( !gSystemInstallLang )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&gSystemInstallLang, 0LL) )
    {
      gSystemInstallLang = 0;
      return 1033LL;
    }
    else
    {
      return gSystemInstallLang;
    }
  }
  return result;
}

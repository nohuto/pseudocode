/*
 * XREFs of GetUserDefaultLCID @ 0x18008B320
 * Callers:
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x18008B310 (GetUserDefaultLangID.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  LCID *v2; // rax
  LCID result; // eax
  LCID *v4; // rax

  v2 = (LCID *)GetCurrentNlsCache(v1, v0)[2];
  if ( v2 )
  {
    result = *v2;
    if ( result == 4096 )
      return 3072;
  }
  else
  {
    v4 = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      v4 = (LCID *)gpSysLocHashN;
    }
    return *v4;
  }
  return result;
}

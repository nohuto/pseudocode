/*
 * XREFs of GetUserDefaultLCID @ 0x18003D810
 * Callers:
 *     GetGeoInfoW @ 0x18005D690 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x180090250 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x18010D0C0 (GetUserDefaultLangID.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180056430 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  LCID *v0; // rax
  LCID result; // eax
  LCID *v2; // rax

  v0 = *(LCID **)(GetCurrentNlsCache() + 16);
  if ( v0 )
  {
    result = *v0;
    if ( result == 4096 )
      return 3072;
  }
  else
  {
    v2 = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v2 = (LCID *)gpSysLocHashN;
    }
    return *v2;
  }
  return result;
}

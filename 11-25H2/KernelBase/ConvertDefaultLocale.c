/*
 * XREFs of ConvertDefaultLocale @ 0x180101EC0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  LCID *v1; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = Locale;
  v1 = NlsValidateLocale(&v3, 0);
  if ( v1 )
    return *v1;
  else
    return v3;
}

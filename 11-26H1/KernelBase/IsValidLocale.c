/*
 * XREFs of IsValidLocale @ 0x1800F73F0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = Locale;
  if ( (dwFlags & 0xFFFFFFFC) == 0 && ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0 )
  {
    if ( (Locale & 0xFFF00000) != 0
      || !((unsigned __int16)Locale >> 10) && (Locale & 0x3FF) != 0x7F
      || (Locale & 0xFFFFF3FF) == 0 && Locale != 3072
      || !NlsValidateLocale(&v3, 0LL) )
    {
      return 0;
    }
  }
  else
  {
    if ( dwFlags != 57 )
      return 0;
    if ( Locale != 1025 )
      return Locale == 1037;
  }
  return 1;
}

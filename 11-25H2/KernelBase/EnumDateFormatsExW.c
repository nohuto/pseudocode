/*
 * XREFs of EnumDateFormatsExW @ 0x180053D70
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x1800551F0 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  int v3; // edi
  unsigned int v5; // eax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v3 = (int)lpDateFmtEnumProcEx;
  v5 = (unsigned int)NlsValidateLocale(&v7, 0);
  return Internal_EnumDateFormats(v3, v5, dwFlags, 1, 1, 0, 0LL);
}

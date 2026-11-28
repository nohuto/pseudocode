/*
 * XREFs of EnumCalendarInfoExW @ 0x18013D680
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoExW(
        CALINFO_ENUMPROCEXW lpCalInfoEnumProcEx,
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0LL);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(PVOID))lpCalInfoEnumProcEx,
           v7,
           Calendar,
           CalType,
           1,
           1,
           0,
           0LL);
}

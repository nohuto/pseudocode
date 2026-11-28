/*
 * XREFs of GetNamedLocaleHashNode @ 0x180013790
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C660 (MakeLocHashNodeFromSystemLocale.c)
 *     GetUserOverrideString @ 0x18003CD20 (GetUserOverrideString.c)
 *     GetStringTypeExW @ 0x18003DD60 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400E0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     GetDurationFormatEx @ 0x180053DD0 (GetDurationFormatEx.c)
 *     EnumCalendarInfoExEx @ 0x180053E80 (EnumCalendarInfoExEx.c)
 *     GetEraNameCountedString @ 0x180054E40 (GetEraNameCountedString.c)
 *     EnumDateFormatsExEx @ 0x180055190 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x1800553B0 (EnumTimeFormatsEx.c)
 *     GetDateFormatEx @ 0x18005CB60 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCB0 (GetTimeFormatEx.c)
 *     GetCalendarInfoEx @ 0x18005DFB0 (GetCalendarInfoEx.c)
 *     GetLocaleInfoEx @ 0x18005F200 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     Internal_EnumSystemLocales @ 0x180090250 (Internal_EnumSystemLocales.c)
 *     GetConstructedLanguageName @ 0x180091204 (GetConstructedLanguageName.c)
 *     MakeSortHashNode @ 0x180096C30 (MakeSortHashNode.c)
 *     LCIDToLocaleName @ 0x1800A1880 (LCIDToLocaleName.c)
 *     GetCurrencyFormatEx @ 0x1800C3360 (GetCurrencyFormatEx.c)
 *     GetNumberFormatEx @ 0x1800C40F0 (GetNumberFormatEx.c)
 *     IsValidLocaleName @ 0x1800C5820 (IsValidLocaleName.c)
 *     LocaleNameToLCID @ 0x1800C9070 (LocaleNameToLCID.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7EFC (MakeConstructedLocaleFromHashNode.c)
 *     GetNLSVersionEx @ 0x1800F9930 (GetNLSVersionEx.c)
 *     NlsClearUserOverrides @ 0x1801148CC (NlsClearUserOverrides.c)
 *     NlsSetUserLocale @ 0x1801242AC (NlsSetUserLocale.c)
 *     FindCurrencyLocaleHashNode @ 0x180136E3C (FindCurrencyLocaleHashNode.c)
 *     IsValidNLSVersion @ 0x180137E00 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180090B70 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(const WCHAR *a1, __int16 a2)
{
  __int64 NamedLocaleHashNode; // rdi

  if ( a1 )
  {
    if ( !*a1 )
      return gpInvLocHashN;
    NamedLocaleHashNode = FindNamedLocaleHashNode(a1);
  }
  else
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode(a1);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(a1, 0);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}

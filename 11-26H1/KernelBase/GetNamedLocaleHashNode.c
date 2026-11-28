/*
 * XREFs of GetNamedLocaleHashNode @ 0x180022EA0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     EnumTimeFormatsEx @ 0x180080FD0 (EnumTimeFormatsEx.c)
 *     GetEraNameCountedString @ 0x180081160 (GetEraNameCountedString.c)
 *     EnumDateFormatsExEx @ 0x180081290 (EnumDateFormatsExEx.c)
 *     EnumCalendarInfoExEx @ 0x180081E00 (EnumCalendarInfoExEx.c)
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180082F50 (GetTimeFormatEx.c)
 *     GetCalendarInfoEx @ 0x1800840D0 (GetCalendarInfoEx.c)
 *     GetLocaleInfoEx @ 0x180085390 (GetLocaleInfoEx.c)
 *     GetConstructedLanguageName @ 0x18008973C (GetConstructedLanguageName.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 *     MakeSortHashNode @ 0x18008FEC0 (MakeSortHashNode.c)
 *     LCIDToLocaleName @ 0x180095370 (LCIDToLocaleName.c)
 *     GetCurrencyFormatEx @ 0x1800C4EA0 (GetCurrencyFormatEx.c)
 *     GetNumberFormatEx @ 0x1800C5C20 (GetNumberFormatEx.c)
 *     IsValidLocaleName @ 0x1800C7220 (IsValidLocaleName.c)
 *     LocaleNameToLCID @ 0x1800CAE40 (LocaleNameToLCID.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 *     GetNLSVersionEx @ 0x1800FCC40 (GetNLSVersionEx.c)
 *     GetDurationFormatEx @ 0x180111140 (GetDurationFormatEx.c)
 *     NlsSetUserLocale @ 0x180128870 (NlsSetUserLocale.c)
 *     FindCurrencyLocaleHashNode @ 0x1801402C4 (FindCurrencyLocaleHashNode.c)
 *     IsValidNLSVersion @ 0x180141160 (IsValidNLSVersion.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(_WORD *a1, __int64 a2)
{
  __int16 v2; // si
  __int64 NamedLocaleHashNode; // rdi

  v2 = a2;
  if ( a1 )
  {
    if ( !*a1 )
      return gpInvLocHashN;
    NamedLocaleHashNode = ((__int64 (*)(void))FindNamedLocaleHashNode)();
  }
  else
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL, a2) + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !v2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode(a1);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(a1, 0LL);
    if ( !v2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}

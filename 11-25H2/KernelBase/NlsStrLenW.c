/*
 * XREFs of NlsStrLenW @ 0x18005DEE0
 * Callers:
 *     NlsEnumUnicodeToAnsi @ 0x1800566F8 (NlsEnumUnicodeToAnsi.c)
 *     SetUserGeoNameAndIdHelper @ 0x180056A60 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     GetUserDefaultGeoName @ 0x180057600 (GetUserDefaultGeoName.c)
 *     GetDateFormatEx @ 0x18005CB60 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCB0 (GetTimeFormatEx.c)
 *     GetGeoInfoW @ 0x18005D690 (GetGeoInfoW.c)
 *     GetSystemDefaultLocaleName @ 0x18005DA80 (GetSystemDefaultLocaleName.c)
 *     GetGeoInfoWorker @ 0x18005DB40 (GetGeoInfoWorker.c)
 *     GetCalendarInfoWorker @ 0x18005E040 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800C3940 (DoFormatCurrency.c)
 *     GetNumberString @ 0x1800C49D0 (GetNumberString.c)
 *     GetTimeFormatW @ 0x1800ED680 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800EE2C0 (GetDateFormatW.c)
 *     FoldStringW @ 0x1800F53B0 (FoldStringW.c)
 *     SetCalendarInfoW @ 0x180133CB0 (SetCalendarInfoW.c)
 *     SetUserInfoWord @ 0x18013403C (SetUserInfoWord.c)
 *     MinSortFindString @ 0x180137F30 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x180138060 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1; ++a1 )
  {
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
  }
  return (unsigned int)(a1 - i);
}

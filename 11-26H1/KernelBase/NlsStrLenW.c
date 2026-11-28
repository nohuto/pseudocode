/*
 * XREFs of NlsStrLenW @ 0x180083FE0
 * Callers:
 *     NlsEnumUnicodeToAnsi @ 0x180080AB8 (NlsEnumUnicodeToAnsi.c)
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180082F50 (GetTimeFormatEx.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     GetSystemDefaultLocaleName @ 0x180083BA0 (GetSystemDefaultLocaleName.c)
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     SetUserGeoNameAndIdHelper @ 0x18008E948 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     GetUserDefaultGeoName @ 0x18008F440 (GetUserDefaultGeoName.c)
 *     DoFormatCurrency @ 0x1800C5484 (DoFormatCurrency.c)
 *     GetNumberString @ 0x1800C6B90 (GetNumberString.c)
 *     GetTimeFormatW @ 0x1800EF570 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800F03A0 (GetDateFormatW.c)
 *     FoldStringW @ 0x1800F6CA0 (FoldStringW.c)
 *     SetCalendarInfoW @ 0x1801269E0 (SetCalendarInfoW.c)
 *     SetUserInfoWord @ 0x18013D52C (SetUserInfoWord.c)
 *     MinSortFindString @ 0x180141280 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1801413B0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *v1; // rdx
  _WORD *v2; // rax
  bool v3; // zf

  v1 = a1;
  v2 = a1;
  if ( *a1 )
  {
    do
    {
      if ( !*++a1 )
        break;
      a1 = v2 + 2;
      if ( !v2[2] )
        break;
      a1 = v2 + 3;
      if ( !v2[3] )
        break;
      a1 = v2 + 4;
      if ( !v2[4] )
        break;
      a1 = v2 + 5;
      if ( !v2[5] )
        break;
      a1 = v2 + 6;
      if ( !v2[6] )
        break;
      a1 = v2 + 7;
      if ( !v2[7] )
        break;
      a1 = v2 + 8;
      if ( !v2[8] )
        break;
      a1 = v2 + 9;
      if ( !v2[9] )
        break;
      a1 = v2 + 10;
      if ( !v2[10] )
        break;
      a1 = v2 + 11;
      if ( !v2[11] )
        break;
      a1 = v2 + 12;
      if ( !v2[12] )
        break;
      a1 = v2 + 13;
      if ( !v2[13] )
        break;
      a1 = v2 + 14;
      if ( !v2[14] )
        break;
      a1 = v2 + 15;
      if ( !v2[15] )
        break;
      v3 = v2[16] == 0;
      a1 = v2 + 16;
      v2 += 16;
    }
    while ( !v3 );
  }
  return (unsigned int)(a1 - v1);
}

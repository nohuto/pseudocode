/*
 * XREFs of ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800D64D8
 * Callers:
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1800CE214 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800CE308 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800D4FF8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801E2EA4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030C480 (-_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18037F36C (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18038188C (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x180381CA0 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetNLSGrouping@@YAIXZ @ 0x1800D65C4 (-GetNLSGrouping@@YAIXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char *__fastcall AddCommas64(__int64 a1, char *a2, unsigned int a3)
{
  __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-59h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-19h] BYREF

  *(_QWORD *)&Format.NumDigits = 0LL;
  *(&Format.Grouping + 1) = 0;
  *(_QWORD *)&Format.NegativeOrder = 0LL;
  cchNumber = a3;
  Format.Grouping = GetNLSGrouping();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  StringCchPrintfW(Value, 40LL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, (LPWSTR)a2, cchNumber) )
    StringCchCopyW(a2, cchNumber, (char *)Value);
  return a2;
}

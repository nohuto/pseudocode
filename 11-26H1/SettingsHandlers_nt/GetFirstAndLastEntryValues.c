/*
 * XREFs of GetFirstAndLastEntryValues @ 0x180239E58
 * Callers:
 *     GetDstDataForYear @ 0x180239D4C (GetDstDataForYear.c)
 * Callees:
 *     GetDWordRegValue @ 0x180237D00 (GetDWordRegValue.c)
 */

__int64 __fastcall GetFirstAndLastEntryValues(HKEY a1, _WORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  *(_DWORD *)v8 = 0;
  v6 = -2147220989;
  if ( GetDWordRegValue(a1, (const WCHAR *)L"FirstEntry", (BYTE *)&v9)
    && GetDWordRegValue(a1, (const WCHAR *)L"LastEntry", v8) )
  {
    v6 = 0;
    *a2 = v9;
    *a3 = *(_WORD *)v8;
  }
  return v6;
}

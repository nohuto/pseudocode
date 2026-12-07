/*
 * XREFs of GetFirstAndLastEntryValues
 * Callers:
 *     GetDstDataForYear
 * Callees:
 *     GetDWordRegValue
 */

__int64 __fastcall GetFirstAndLastEntryValues(HKEY a1, _WORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  *(_DWORD *)v8 = 0;
  v6 = -2147220989;
  if ( GetDWordRegValue(a1, L"FirstEntry", (BYTE *)&v9) && GetDWordRegValue(a1, L"LastEntry", v8) )
  {
    v6 = 0;
    *a2 = v9;
    *a3 = *(_WORD *)v8;
  }
  return v6;
}

/*
 * XREFs of GetReadingLayoutFromStringMatch @ 0x18013CE54
 * Callers:
 *     DeriveReadingLayout @ 0x1800EA6B4 (DeriveReadingLayout.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x18008E590 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall GetReadingLayoutFromStringMatch(unsigned __int16 *a1, __int64 a2, int a3)
{
  int v4; // edi
  int v6; // ebx
  __int64 v7; // r14
  int v8; // eax
  int v9; // ecx

  v4 = a3 - 1;
  v6 = 0;
  while ( v6 <= v4 )
  {
    v7 = (v4 + v6) / 2;
    v8 = NlsCompareLocaleNames(a1, *(unsigned __int16 **)(a2 + 16 * v7), 4, 1);
    if ( !v8 )
      return *(unsigned __int16 *)(a2 + 16 * v7 + 8);
    if ( v8 >= 0 )
      v6 = v7 + 1;
    v9 = v7 - 1;
    if ( v8 >= 0 )
      v9 = v4;
    v4 = v9;
  }
  return 0LL;
}

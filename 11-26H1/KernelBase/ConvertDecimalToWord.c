/*
 * XREFs of ConvertDecimalToWord @ 0x180125998
 * Callers:
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertDecimalToWord(__int64 a1, int a2, unsigned __int16 *a3)
{
  int v3; // r9d
  unsigned __int16 i; // r10
  unsigned __int16 v6; // dx

  v3 = 0;
  *a3 = 0;
  for ( i = 0; (unsigned int)*(unsigned __int16 *)(a1 + 2LL * v3) - 48 <= 9; i = v6 )
  {
    v6 = 10 * i + *(_WORD *)(a1 + 2LL * v3) - 48;
    *a3 = v6;
    if ( v6 < i )
      break;
    if ( ++v3 >= a2 )
      return 1LL;
  }
  return 0LL;
}

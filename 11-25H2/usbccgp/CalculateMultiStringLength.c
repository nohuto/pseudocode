/*
 * XREFs of CalculateMultiStringLength @ 0x140013AE4
 * Callers:
 *     AppendPdoIdsReverse @ 0x14001280C (AppendPdoIdsReverse.c)
 *     AppendPdoIds @ 0x140022A7C (AppendPdoIds.c)
 * Callees:
 *     WStrLen @ 0x14000B3C8 (WStrLen.c)
 */

__int64 __fastcall CalculateMultiStringLength(_WORD *a1)
{
  _WORD *v1; // r8
  unsigned int v2; // r9d
  __int64 v3; // rax
  int v4; // r9d
  __int64 v5; // r8
  __int16 v6; // r10

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    do
    {
      v3 = (unsigned int)WStrLen(v1) + 1;
      v2 = v3 + v4;
      v1 = (_WORD *)(v5 + 2 * v3);
    }
    while ( *v1 != v6 );
  }
  return v2;
}

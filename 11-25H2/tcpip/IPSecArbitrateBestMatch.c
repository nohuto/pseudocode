/*
 * XREFs of IPSecArbitrateBestMatch @ 0x140277840
 * Callers:
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x140276FE4 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140277E08 (IPSecSATrafficLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x140277E98 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x140277FE8 (IPSecSALarvalLookupComparisonCallbackV6.c)
 * Callees:
 *     IPSecScoreMatch @ 0x14027792C (IPSecScoreMatch.c)
 */

_DWORD *__fastcall IPSecArbitrateBestMatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5,
        unsigned int *a6)
{
  int v6; // ebx
  int v7; // ebp
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned int v13; // ecx
  _DWORD *result; // rax

  v6 = 0;
  v7 = *(_DWORD *)(a1 + 188);
  v11 = *a5;
  if ( (v7 & 0x10) != 0 )
  {
    v12 = (v11 - 64) & -(__int64)(v11 != 0);
  }
  else
  {
    v12 = 0LL;
    if ( v11 )
    {
      v12 = v11 - 40;
      if ( (v7 & 4) == 0 )
        v12 = v11 - 16;
    }
  }
  v13 = IPSecScoreMatch(a1, a2, v12);
  if ( !v11 )
  {
LABEL_8:
    *a5 = a3;
    *a6 = v13;
    goto LABEL_9;
  }
  if ( (v7 & 8) == 0 || !v12 )
  {
    if ( v13 <= *a6 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( v13 >= *a6 && *(_QWORD *)(a2 + 944) > *(_QWORD *)(v12 + 944) )
  {
    *a5 = a3;
    *a6 = v13;
  }
LABEL_9:
  if ( (*(_DWORD *)(a1 + 188) & 8) == 0 )
    LOBYTE(v6) = v13 == 5;
  result = a4;
  *a4 = v6;
  return result;
}

/*
 * XREFs of IppFillHopLimitCmsg @ 0x14011C4B0
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x14007E5C4 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillHopLimitCmsg(int a1, unsigned __int8 a2, __int64 *a3, int *a4)
{
  int v4; // r11d
  __int64 v5; // r10

  v4 = *a4;
  v5 = *a3;
  if ( (unsigned int)*a4 < 0x18 )
    return 3221225507LL;
  *(_DWORD *)(v5 + 8) = a1;
  *(_QWORD *)v5 = 20LL;
  *(_DWORD *)(v5 + 12) = a1 != 0 ? 21 : 4;
  *(_DWORD *)(v5 + 16) = a2;
  *a3 += 24LL;
  *a4 = v4 - 24;
  return 0LL;
}

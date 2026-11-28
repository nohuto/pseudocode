/*
 * XREFs of RTL_DTZItoDTZI @ 0x1800DF740
 * Callers:
 *     EnumDynamicTimeZoneInformation @ 0x1800DF390 (EnumDynamicTimeZoneInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RTL_DTZItoDTZI(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int16 v4; // ax
  __int64 v5; // rcx
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)a1;
  v3 = 2LL;
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(a1 + 168);
  *(_WORD *)(a2 + 68) = *(_WORD *)(a1 + 68);
  *(_WORD *)(a2 + 70) = *(_WORD *)(a1 + 70);
  *(_WORD *)(a2 + 72) = *(_WORD *)(a1 + 82);
  *(_WORD *)(a2 + 74) = *(_WORD *)(a1 + 72);
  *(_WORD *)(a2 + 76) = *(_WORD *)(a1 + 74);
  *(_WORD *)(a2 + 78) = *(_WORD *)(a1 + 76);
  *(_WORD *)(a2 + 80) = *(_WORD *)(a1 + 78);
  *(_WORD *)(a2 + 82) = *(_WORD *)(a1 + 80);
  *(_WORD *)(a2 + 152) = *(_WORD *)(a1 + 152);
  *(_WORD *)(a2 + 154) = *(_WORD *)(a1 + 154);
  *(_WORD *)(a2 + 156) = *(_WORD *)(a1 + 166);
  *(_WORD *)(a2 + 158) = *(_WORD *)(a1 + 156);
  *(_WORD *)(a2 + 160) = *(_WORD *)(a1 + 158);
  *(_WORD *)(a2 + 162) = *(_WORD *)(a1 + 160);
  *(_WORD *)(a2 + 164) = *(_WORD *)(a1 + 162);
  v4 = *(_WORD *)(a1 + 164);
  v5 = a2 + 172;
  *(_WORD *)(a2 + 166) = v4;
  v6 = (__int128 *)(a1 + 172);
  do
  {
    v5 += 128LL;
    v7 = *v6;
    v6 += 8;
    *(_OWORD *)(v5 - 128) = v7;
    *(_OWORD *)(v5 - 112) = *(v6 - 7);
    *(_OWORD *)(v5 - 96) = *(v6 - 6);
    *(_OWORD *)(v5 - 80) = *(v6 - 5);
    *(_OWORD *)(v5 - 64) = *(v6 - 4);
    *(_OWORD *)(v5 - 48) = *(v6 - 3);
    *(_OWORD *)(v5 - 32) = *(v6 - 2);
    *(_OWORD *)(v5 - 16) = *(v6 - 1);
    --v3;
  }
  while ( v3 );
  result = *(unsigned __int8 *)(a1 + 428);
  *(_BYTE *)(a2 + 428) = result;
  return result;
}

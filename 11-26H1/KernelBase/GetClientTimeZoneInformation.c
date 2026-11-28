/*
 * XREFs of GetClientTimeZoneInformation @ 0x1800E27B4
 * Callers:
 *     GetTimeZoneInformation @ 0x1800E25D0 (GetTimeZoneInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetClientTimeZoneInformation(_OWORD *a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  __int64 v3; // rax

  while ( 1 )
  {
    v1 = *(_DWORD *)(BaseStaticServerData + 2512);
    v2 = *(_DWORD *)(BaseStaticServerData + 2504);
    v3 = BaseStaticServerData;
    *a1 = *(_OWORD *)(BaseStaticServerData + 2060);
    a1[1] = *(_OWORD *)(v3 + 2076);
    a1[2] = *(_OWORD *)(v3 + 2092);
    a1[3] = *(_OWORD *)(v3 + 2108);
    a1[4] = *(_OWORD *)(v3 + 2124);
    a1[5] = *(_OWORD *)(v3 + 2140);
    a1[6] = *(_OWORD *)(v3 + 2156);
    a1[7] = *(_OWORD *)(v3 + 2172);
    a1[8] = *(_OWORD *)(v3 + 2188);
    a1[9] = *(_OWORD *)(v3 + 2204);
    *(_OWORD *)((char *)a1 + 156) = *(_OWORD *)(v3 + 2216);
    if ( *(_DWORD *)(v3 + 2512) == v1 && v1 >= 0 )
      break;
    _mm_pause();
  }
  return v2;
}

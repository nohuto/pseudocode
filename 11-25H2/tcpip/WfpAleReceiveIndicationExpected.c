/*
 * XREFs of WfpAleReceiveIndicationExpected @ 0x14011F0E8
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleGetEpochContext @ 0x14011E644 (WfpAleGetEpochContext.c)
 */

bool __fastcall WfpAleReceiveIndicationExpected(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int16 v3; // di
  int v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0;
  if ( (_DWORD)a2 != 6 )
    goto LABEL_2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      WfpAleGetEpochContext(a1, a2, &v6);
      v2 = v6;
      goto LABEL_5;
    }
LABEL_2:
    if ( *(_BYTE *)(a1 + 618) )
      return 1;
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      v2 = a1 + 360;
    else
      v2 = (a1 + 360) & -(__int64)((*(_DWORD *)(a1 + 48) & 0x1000) != 0);
LABEL_5:
    if ( v2 )
    {
      v3 = *(_WORD *)(v2 + 56);
      if ( ((v3 - 44) & 0xFFF9) == 0 )
      {
        KfdGetLayerCacheEpoch(v3, &v5);
        if ( !(unsigned int)KfdIsLayerEmpty(v3) )
          return v5 != *(_DWORD *)(v2 + 48);
        return 0;
      }
    }
    return 1;
  }
  return 0;
}

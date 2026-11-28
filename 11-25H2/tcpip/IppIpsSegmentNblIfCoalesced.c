/*
 * XREFs of IppIpsSegmentNblIfCoalesced @ 0x1400C2CAC
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1400C2A54 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     IppSegmentRscForwardNbl @ 0x1400C40D4 (IppSegmentRscForwardNbl.c)
 *     IppSegmentUroForwardNbl @ 0x14017FC8C (IppSegmentUroForwardNbl.c)
 */

char __fastcall IppIpsSegmentNblIfCoalesced(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  unsigned __int8 *v6; // rbp
  __int64 v8; // rax
  int v10; // edx
  __int64 v11; // rax
  int v12; // ecx

  v4 = *a1;
  v6 = *(unsigned __int8 **)(a2 + 48);
  if ( *(_DWORD *)(*a1 + 320) )
  {
    v8 = IppSegmentRscForwardNbl(*a1, a2, *(unsigned int *)(a3 + 92));
    if ( !v8 )
    {
LABEL_3:
      *a4 = 938;
      return 0;
    }
    if ( v8 == v4 )
    {
      v10 = *(_DWORD *)(v4 + 160) ^ (*(_DWORD *)(v4 + 160) ^ (*(_DWORD *)(v4 + 160) + (*v6 << 20))) & 0x3FF00000;
      *(_DWORD *)(v4 + 160) = v10;
      if ( (v10 & 0x3FF00000u) > 0x8000000 )
      {
        *a4 = 942;
        return 0;
      }
    }
    *a1 = v8;
  }
  else if ( *(_DWORD *)(v4 + 280) )
  {
    if ( *(_DWORD *)(a3 + 92) < (unsigned int)*(unsigned __int16 *)(v4 + 282) )
    {
      *a4 = 997;
      return 0;
    }
    v11 = IppSegmentUroForwardNbl(*a1);
    if ( !v11 )
      goto LABEL_3;
    if ( v11 == v4 )
    {
      v12 = *(_DWORD *)(v4 + 320) ^ (*(_DWORD *)(v4 + 320) ^ (*(_DWORD *)(v4 + 320) + (*v6 << 20))) & 0x3FF00000;
      *(_DWORD *)(v4 + 320) = v12;
      if ( (v12 & 0x3FF00000u) > 0x8000000 )
      {
        *a4 = 943;
        return 0;
      }
    }
    *a1 = v11;
  }
  return 1;
}

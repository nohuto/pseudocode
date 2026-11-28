/*
 * XREFs of AlepSetAcceptRedirectLayerMetadata @ 0x1401609A4
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400E82AC (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 */

signed __int64 __fastcall AlepSetAcceptRedirectLayerMetadata(__int64 a1, __int64 a2)
{
  int v4; // ecx
  signed __int64 result; // rax

  *(_DWORD *)a2 |= 0x20u;
  v4 = *(_DWORD *)a2 | 0x10;
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)a2 = v4;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  *(_DWORD *)a2 = v4 | 0x8000;
  result = WfpAleQueryOrInsertEndpointHandle(a1);
  *(_QWORD *)(a2 + 112) = result;
  if ( *(_QWORD *)(a1 + 544) )
  {
    *(_DWORD *)a2 |= 0x4000000u;
    result = WfpAleQueryOrInsertEndpointHandle(*(_QWORD *)(a1 + 544));
    *(_QWORD *)(a2 + 192) = result;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}

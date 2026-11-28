/*
 * XREFs of AlepSetConnectRedirectLayerMetadata @ 0x140118570
 * Callers:
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 */

signed __int64 __fastcall AlepSetConnectRedirectLayerMetadata(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  int v6; // ecx
  signed __int64 result; // rax
  unsigned int v10; // ecx
  int v11; // edx

  *(_DWORD *)a4 |= 0x20u;
  v6 = *(_DWORD *)a4 | 0x10;
  *(_QWORD *)(a4 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)a4 = v6;
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *(_DWORD *)(a4 + 4) |= 0x80000u;
  *(_DWORD *)a4 = v6 | 0x8000;
  result = WfpAleQueryOrInsertEndpointHandle(a1);
  *(_QWORD *)(a4 + 112) = result;
  if ( *(_QWORD *)(a1 + 544) )
  {
    *(_DWORD *)a4 |= 0x4000000u;
    result = WfpAleQueryOrInsertEndpointHandle(*(_QWORD *)(a1 + 544));
    *(_QWORD *)(a4 + 192) = result;
  }
  if ( a3 )
  {
    if ( (v10 = *((unsigned __int8 *)a3 + 4), (unsigned __int8)v10 <= 0x12u) && (v11 = 418049, _bittest(&v11, v10))
      || (unsigned __int8)(v10 + 0x80) <= 1u )
    {
      *(_DWORD *)a4 |= 0x8000000u;
      result = *a3;
      *(_DWORD *)(a4 + 200) = result;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a4 + 504) = result;
    }
  }
  if ( a2 )
  {
    *(_DWORD *)a4 |= 0x40000000u;
    *(_QWORD *)(a4 + 216) = a2;
  }
  else if ( *(_QWORD *)(a1 + 448) )
  {
    *(_DWORD *)a4 |= 0x40000000u;
    result = *(_QWORD *)(a1 + 448);
    *(_QWORD *)(a4 + 216) = result;
  }
  *(_QWORD *)(a4 + 560) = a1;
  return result;
}

/*
 * XREFs of IppCleanupPathForReuse @ 0x1400E040C
 * Callers:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IpNlpLeavePath @ 0x1400E0360 (IpNlpLeavePath.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 */

void __fastcall IppCleanupPathForReuse(__int64 a1)
{
  _DWORD *v1; // rax
  volatile signed __int64 *v3; // rcx
  void *v4; // rcx
  unsigned int v5; // ecx

  v1 = *(_DWORD **)(a1 + 184);
  if ( v1 )
  {
    v5 = *(_DWORD *)(a1 + 120);
    if ( v5 )
    {
      if ( !*(_BYTE *)(a1 + 96) && !v1[33] && v5 > v1[34] )
        --v1[37];
      --*(_DWORD *)(*(_QWORD *)(a1 + 184) + 140LL);
    }
    IppDereferenceRoute(*(volatile signed __int64 **)(a1 + 184));
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  v3 = *(volatile signed __int64 **)(a1 + 192);
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v3);
    }
    else if ( *(_DWORD *)v3 == 1701736521 )
    {
      IppDereferenceNeighbor(v3);
    }
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    IppDereferenceLocalAddress(*(_QWORD *)a1);
  v4 = *(void **)(a1 + 200);
  if ( v4 )
    ExFreePoolWithTag(v4, 0x676E7049u);
}

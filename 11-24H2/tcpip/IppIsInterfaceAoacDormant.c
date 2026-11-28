/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x140112BEC
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2)
{
  char v3; // al
  char v4; // r8

  v3 = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  v4 = 0;
  if ( v3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 396) & 4) != 0;
  return v4;
}

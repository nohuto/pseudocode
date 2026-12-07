/*
 * XREFs of IppIsInterfaceAoacDormant
 * Callers:
 *     IppHandleAddressLifetimeTimeout
 *     IppResolveNeighbor
 *     IppRouteTimeout
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1)
{
  char v2; // al
  char v3; // r8

  v2 = NetioNcmFastCheckIsAoAcCapable();
  v3 = 0;
  if ( v2 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x1000) != 0 )
  {
    return (*(_BYTE *)(a1 + 396) & 4) != 0;
  }
  return v3;
}

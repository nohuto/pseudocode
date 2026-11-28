/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x140061590
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x14001A8EC (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciGetDmaProperties @ 0x14007D27C (PciGetDmaProperties.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, _DWORD *a2)
{
  __int64 v4; // rcx
  char v5; // si
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( _bittest64((const signed __int64 *)(*a1 + 1688), 0x28u) )
    *a2 = 1;
  v4 = *a1;
  v10 = 0;
  v5 = *(_BYTE *)(v4 + 1700) & 1;
  if ( (int)PciGetDmaProperties(v4, &v10) >= 0 )
    *(_DWORD *)(*a1 + 1700) = v10;
  if ( v5 )
    *(_DWORD *)(*a1 + 1700) |= 1u;
  if ( (*(_DWORD *)(*a1 + 1700) & 1) != 0 )
    *a2 |= 8u;
  v6 = *a1;
  v9 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v6, &v9) >= 0 && v9 )
    *a2 |= 2u;
  v7 = *(_QWORD *)(*a1 + 1712);
  if ( (v7 & 0x20000000000000LL) != 0 )
  {
    *a2 |= 4u;
  }
  else if ( (v7 & 0x1000000000000000LL) != 0 )
  {
    *a2 |= 0x10u;
  }
  return 0LL;
}

/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDmaProperties
 *     PciWalkDevicePathCheckBusMasterEnabled
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  char v6; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( _bittest64((const signed __int64 *)(*a1 + 1688), 0x28u) )
  {
    *a2 = 1;
  }
  v5 = *a1;
  v11 = 0;
  v6 = *(_BYTE *)(v5 + 1700) & 1;
  if ( (int)PciGetDmaProperties(v5, &v11, a3) >= 0 )
  {
    *(_DWORD *)(*a1 + 1700) = v11;
  }
  if ( v6 )
  {
    *(_DWORD *)(*a1 + 1700) |= 1u;
  }
  if ( (*(_DWORD *)(*a1 + 1700) & 1) != 0 )
  {
    *a2 |= 8u;
  }
  v7 = *a1;
  v10 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v7, &v10) >= 0 && v10 )
  {
    *a2 |= 2u;
  }
  v8 = *(_QWORD *)(*a1 + 1712);
  if ( (v8 & 0x20000000000000LL) != 0 )
  {
    *a2 |= 4u;
  }
  else if ( (v8 & 0x1000000000000000LL) != 0 )
  {
    *a2 |= 0x10u;
  }
  return 0LL;
}

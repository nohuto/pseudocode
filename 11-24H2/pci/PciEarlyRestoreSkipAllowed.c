/*
 * XREFs of PciEarlyRestoreSkipAllowed @ 0x1400194CC
 * Callers:
 *     PciEarlyRestoreResourcesInternal @ 0x140023DD4 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciFindDeviceByLocation @ 0x140019638 (PciFindDeviceByLocation.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x140021284 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciIsSameResource @ 0x1400262AC (PciIsSameResource.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memset @ 0x140034840 (memset.c)
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1)
{
  PVOID *v2; // rsi
  char v3; // di
  __int64 DeviceByLocation; // rax
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned __int8 v9[16]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v10[272]; // [rsp+40h] [rbp-128h] BYREF

  *(_QWORD *)v9 = 0LL;
  memset(v10, 0, 0x104uLL);
  v2 = (PVOID *)PciEarlyRestoreList;
  v3 = 1;
  while ( v2 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v2[3]) != 0 )
    {
      DeviceByLocation = PciFindDeviceByLocation(
                           (unsigned __int16)(*((_DWORD *)v2 + 4) >> 8),
                           (unsigned __int8)*((_DWORD *)v2 + 4),
                           *((_DWORD *)v2 + 5) & 0x1F,
                           (unsigned __int8)*((_DWORD *)v2 + 5) >> 5,
                           1);
      v5 = DeviceByLocation;
      if ( DeviceByLocation )
      {
        if ( a1 == 4 && *(_DWORD *)(DeviceByLocation + 1368) != 1 )
        {
          *(_DWORD *)(DeviceByLocation + 1696) |= 1u;
          return 0;
        }
        v6 = *(unsigned __int8 *)(DeviceByLocation + 55);
        if ( (_BYTE)v6 )
        {
          PciReadDeviceConfig(v5, v9, v6, 8u);
          if ( (v9[4] & 3) != 0 )
          {
            *(_DWORD *)(v5 + 1696) |= 2u;
            return 0;
          }
        }
        if ( !(unsigned __int8)PciCheckDevicePathBusMasterEnabled(v5) )
        {
          *(_DWORD *)(v5 + 1696) |= 4u;
          return 0;
        }
        if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v5 + 1720) + 8LL))(v5, v10) )
        {
          LOBYTE(v7) = *(_BYTE *)(v5 + 52);
          if ( !(unsigned __int8)PciIsSameResource(v7, v10, v5 + 240) )
          {
            *(_DWORD *)(v5 + 1696) |= 8u;
            return 0;
          }
        }
      }
    }
    v2 = (PVOID *)*v2;
  }
  return v3;
}

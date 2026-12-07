/*
 * XREFs of PciEarlyRestoreSkipAllowed
 * Callers:
 *     PciEarlyRestoreResourcesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     PciCheckDevicePathBusMasterEnabled
 *     PciFindDeviceByLocation
 *     PciIsSameResource
 *     PciReadDeviceConfig
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1)
{
  PVOID *v2; // rsi
  char v3; // di
  __int64 DeviceByLocation; // rax
  __int64 v5; // rbx
  unsigned int v6; // eax
  unsigned __int8 v8[16]; // [rsp+30h] [rbp-138h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v9[13]; // [rsp+40h] [rbp-128h] BYREF

  *(_QWORD *)v8 = 0LL;
  memset(v9, 0, sizeof(v9));
  v2 = (PVOID *)PciEarlyRestoreList;
  v3 = 1;
  while ( v2 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v2[3]) != 0 )
    {
      DeviceByLocation = PciFindDeviceByLocation(
                           *((_DWORD *)v2 + 4) >> 8,
                           *((_DWORD *)v2 + 4),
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
          PciReadDeviceConfig(v5, v8, v6, 8u);
          if ( (v8[4] & 3) != 0 )
          {
            *(_DWORD *)(v5 + 1696) |= 2u;
            return 0;
          }
        }
        if ( !PciCheckDevicePathBusMasterEnabled(v5) )
        {
          *(_DWORD *)(v5 + 1696) |= 4u;
          return 0;
        }
        if ( !(*(unsigned int (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(v5 + 1720) + 8LL))(
                v5,
                v9)
          && !PciIsSameResource(*(_BYTE *)(v5 + 52), v9, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v5 + 240)) )
        {
          *(_DWORD *)(v5 + 1696) |= 8u;
          return 0;
        }
      }
    }
    v2 = (PVOID *)*v2;
  }
  return v3;
}

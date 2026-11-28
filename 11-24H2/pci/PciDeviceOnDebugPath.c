/*
 * XREFs of PciDeviceOnDebugPath @ 0x1400737D8
 * Callers:
 *     PciProcessInitialConfig @ 0x14007226C (PciProcessInitialConfig.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciGetSavedSlotInformation @ 0x140072BF4 (PciGetSavedSlotInformation.c)
 */

char __fastcall PciDeviceOnDebugPath(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  _DWORD *v6; // rdx
  int v7; // r8d
  char *j; // rdx
  char *i; // rdx
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  _BYTE v15[288]; // [rsp+30h] [rbp-138h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( PciDebugPortsCount )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u )
    {
      for ( i = (char *)PciDebugPorts; i < (char *)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount; i += 12 )
      {
        if ( (*(_BYTE *)(a1 + 1688) & 2) != 0 )
        {
          v10 = *((_DWORD *)i + 1);
          if ( ((*(_DWORD *)(a1 + 32) ^ v10) & 0xFFFF00) == 0 )
          {
            v11 = (unsigned __int8)v10;
            v12 = *(unsigned __int8 *)(a2 + 22);
            if ( v11 >= v12 )
            {
              v13 = *(unsigned __int8 *)(a2 + 23);
              if ( v11 <= v13 && (_BYTE)v12 && (_BYTE)v13 )
                return 1;
            }
          }
        }
      }
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 144);
      v6 = *(_DWORD **)(v5 + 144);
      if ( !v6 )
      {
        v7 = *(_DWORD *)(v5 + 292);
LABEL_9:
        for ( j = (char *)PciDebugPorts; j < (char *)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount; j += 12 )
        {
          if ( *((_DWORD *)j + 1) == v7 && *((_DWORD *)j + 2) == *(_DWORD *)(a1 + 36) )
            return 1;
        }
        return 0;
      }
      if ( (int)PciGetSavedSlotInformation(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], (__int64)L"BiosConfig", v4, v15) >= 0
        && v15[22]
        && v15[23] )
      {
        v7 = v15[22] | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL) >> 8) << 8);
        goto LABEL_9;
      }
    }
  }
  return 0;
}

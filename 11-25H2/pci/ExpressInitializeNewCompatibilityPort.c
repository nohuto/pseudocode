/*
 * XREFs of ExpressInitializeNewCompatibilityPort @ 0x140083D24
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressDestroyCompatibilityPort @ 0x14002A310 (ExpressDestroyCompatibilityPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14005BFC8 (ExpressCompatibilitySaveExtendedCapabilities.c)
 */

__int64 __fastcall ExpressInitializeNewCompatibilityPort(__int64 a1, _RTL_BITMAP *a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdi
  unsigned int v7; // r8d
  int v8; // eax
  char v9; // cl
  int v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  unsigned __int16 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  Pool2 = ExAllocatePool2(64LL, 152LL, 1114202960LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = a1;
    v7 = *(unsigned __int8 *)(a1 + 64) + 2;
    *(_QWORD *)(a1 + 208) = Pool2;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, v7, 2u);
    if ( (v13 & 0xF) != 0 )
    {
      *(_DWORD *)v5 = (v13 >> 4) & 0xF;
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 16), *(unsigned __int8 *)(a1 + 64) + 8, 2u);
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 20), *(unsigned __int8 *)(a1 + 64) + 4, 4u);
      v8 = *(_DWORD *)(v5 + 36);
      v9 = v8 ^ (*(_DWORD *)(v5 + 20) >> 15);
      *(_BYTE *)(v5 + 24) = 0;
      v10 = v8 ^ v9 & 1;
      v11 = *(_DWORD *)v5;
      *(_DWORD *)(v5 + 36) = v10;
      if ( v11 <= 7 )
      {
        v12 = 163;
        if ( _bittest(&v12, v11) )
        {
          *(_BYTE *)(v5 + 24) = 1;
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 28), *(unsigned __int8 *)(a1 + 64) + 12, 4u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 32), *(unsigned __int8 *)(a1 + 64) + 16, 2u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 34), *(unsigned __int8 *)(a1 + 64) + 18, 2u);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 1688LL) & 0x10000) != 0 )
        ExpressCompatibilitySaveExtendedCapabilities(v5, a2);
      return 0LL;
    }
    else
    {
      ExpressDestroyCompatibilityPort((_QWORD *)v5);
      return 3221225628LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1768) |= 0x10u;
    return 3221225626LL;
  }
}

/*
 * XREFs of ExpressProcessNewPort
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     ExpressAddIntegratedPortToRootComplex
 *     ExpressDestroyPort
 *     ExpressDetermineAcsSupport
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressProcessPortRegisters
 *     ExpressUpdatePortLineage
 *     ExpressValidateFabricTopology
 *     PciIsDeviceFeatureEnabled
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1, __int64 a2, RTL_BITMAP *a3)
{
  char *Pool2; // rax
  int *v7; // rdi
  unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // dx
  int updated; // esi
  _KEVENT *v12; // rbx
  int v13; // r10d
  char v14; // al
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r11d

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA10uLL, 'BicP');
  v7 = (int *)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  v9 = (unsigned __int16 *)(Pool2 + 40);
  *(_QWORD *)(a1 + 216) = Pool2;
  PciReadDeviceConfig(
    *((_QWORD *)Pool2 + 1),
    (unsigned __int8 *)Pool2 + 40,
    *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 64LL) + 2,
    2u);
  v10 = *v9;
  if ( (*v9 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1768) |= 1u;
    updated = -1073741668;
LABEL_5:
    v12 = *(_KEVENT **)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v12[7], Executive, 0, 0, 0LL);
    ExpressDestroyPort(v7);
    KeSetEvent(v12 + 7, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( _bittest64((const signed __int64 *)(*((_QWORD *)v7 + 1) + 1712LL), 0x27u) )
  {
    v10 = v10 & 0xFFF0 | 2;
    *v9 = v10;
  }
  *v7 = (v10 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology((__int64)v7);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1712) & 0x20000) == 0 || v13 != 4 && v13 != 9 && v13 != 10) )
  {
    *(_DWORD *)(a1 + 1768) |= 2u;
    goto LABEL_5;
  }
  updated = ExpressUpdatePortLineage((__int64)v7);
  if ( updated < 0 )
  {
    goto LABEL_5;
  }
  updated = ExpressProcessPortRegisters((__int64)v7);
  if ( updated < 0 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a1 + 1688) & 0x10000) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities((__int64)v7, a3);
    if ( updated < 0 )
    {
      *(_DWORD *)(*((_QWORD *)v7 + 1) + 1768LL) |= 4u;
      goto LABEL_5;
    }
  }
  if ( *v7 == 9 || *v7 == 10 )
  {
    ExpressAddIntegratedPortToRootComplex(*((_QWORD *)v7 + 2), (__int64)v7);
  }
  if ( a2 )
  {
    *(_OWORD *)(v7 + 105) = *(_OWORD *)(a2 + 712);
    *(_QWORD *)(v7 + 109) = *(_QWORD *)(a2 + 728);
  }
  v14 = *(_BYTE *)(a1 + 52);
  if ( !v14 )
  {
    v15 = *v7;
    if ( *v7 != 9 && (unsigned int)*v7 >= 2 )
    {
      return 0LL;
    }
    goto LABEL_32;
  }
  if ( v14 == 1 )
  {
    v15 = *v7;
    if ( *v7 == 4 )
    {
      goto LABEL_33;
    }
    if ( v15 == 5 )
    {
LABEL_35:
      if ( KeGetCurrentPrcb()->CpuVendor == 2 && !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) && !*(_BYTE *)(a1 + 52) )
      {
        *(_BYTE *)(a1 + 2168) = 1;
      }
      v16 = ExpressDetermineAcsSupport((__int64)v7);
      v17 = *(_QWORD *)(a1 + 144);
      v18 = v16;
      *(_DWORD *)(a1 + 2172) = v16;
      if ( *(_QWORD *)(v17 + 144)
        && (*v7 != 6
         || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 104) + 104LL) + 144LL)
         || *(_DWORD *)(*((_QWORD *)v7 + 4) + 116LL) != 2
         || v16 != 3) )
      {
        if ( *(_DWORD *)(*((_QWORD *)v7 + 4) + 116LL) < v16 )
        {
          v18 = *(_DWORD *)(*((_QWORD *)v7 + 4) + 116LL);
        }
        *(_DWORD *)(a1 + 2172) = v18;
      }
      return 0LL;
    }
    if ( v15 == 6 )
    {
LABEL_32:
      if ( v15 == 4 )
      {
LABEL_33:
        if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2 )
        {
          *(_BYTE *)(a1 + 2168) = 1;
        }
        goto LABEL_35;
      }
      goto LABEL_35;
    }
  }
  return 0LL;
}

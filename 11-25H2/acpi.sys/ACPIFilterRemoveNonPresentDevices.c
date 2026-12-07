/*
 * XREFs of ACPIFilterRemoveNonPresentDevices
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIFilterIrpQueryDeviceRelations
 * Callees:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPICleanupRemovedExtension
 *     ACPIExtListEnumNext
 *     ACPIExtListStartEnum
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInitStopDevice
 *     ACPIThermalReleaseCoolingInterfaces
 *     EnableDisableRegions
 *     IsPciBus
 */

void __fastcall ACPIFilterRemoveNonPresentDevices(__int64 a1, _DWORD *a2)
{
  char *i; // rax
  __int64 v4; // rbx
  bool v5; // dl
  __int64 j; // r8
  __int64 v7; // rdi
  char v8; // si
  int v9; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-30h]
  KIRQL NewIrql[16]; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+54h] [rbp-Ch]

  v15 = 0;
  v10[1] = 0LL;
  v10[0] = a1 + 800;
  v13 = 816LL;
  SpinLock = &AcpiDeviceTreeLock;
  v14 = 1;
  *(_OWORD *)NewIrql = 0LL;
  for ( i = ACPIExtListStartEnum((__int64)v10); ; i = ACPIExtListEnumNext((__int64)v10) )
  {
    v4 = (__int64)i;
    if ( *(_QWORD *)&NewIrql[8] + v13 == v10[0] )
    {
      break;
    }
    if ( v14 == 1 )
    {
      ACPIInitReferenceDeviceExtension(*(__int64 *)&NewIrql[8]);
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
    }
    v5 = 0;
    if ( *(_QWORD *)(v4 + 944) )
    {
      v5 = *(_DWORD *)(v4 + 368) == 4;
    }
    if ( (*(_BYTE *)(v4 + 8) & 0x60) == 0x40 )
    {
      for ( j = 0LL; (unsigned int)j < *a2; j = (unsigned int)(j + 1) )
      {
        if ( *(_QWORD *)(v4 + 784) == *(_QWORD *)&a2[2 * j + 2] )
        {
          goto LABEL_8;
        }
      }
      v7 = *(_QWORD *)(v4 + 1120) & 0x8000LL;
      v8 = (*(_QWORD *)(v4 + 1120) & 0x8000) != 0;
      if ( IsPciBus(*(_QWORD *)(v4 + 768)) || v7 )
      {
        EnableDisableRegions(*(__int64 **)(v4 + 760), 0, v8);
      }
      v9 = *(_DWORD *)(v4 + 1120);
      *(_DWORD *)(v4 + 368) = 5;
      if ( (*(_QWORD *)&v9 & 0x800000LL) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 8), 0xFFFFFFFFFFFFF7FFuLL);
      }
      else
      {
        _InterlockedOr64((volatile signed __int64 *)(v4 + 8), 0x800uLL);
      }
      ACPIInitStopDevice(v4, 1);
      ACPIThermalReleaseCoolingInterfaces(v4);
      ACPIBuildSurpriseRemovedExtension((_QWORD *)v4);
    }
    else
    {
LABEL_8:
      if ( v5 )
      {
        ACPICleanupRemovedExtension((_QWORD *)v4);
      }
    }
  }
  if ( v14 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
  }
}

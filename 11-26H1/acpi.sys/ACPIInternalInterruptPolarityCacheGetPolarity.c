/*
 * XREFs of ACPIInternalInterruptPolarityCacheGetPolarity
 * Callers:
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangeIsa
 *     PnpiCmResourceToBiosExtendedIrq
 * Callees:
 *     ACPIInternalFindDeviceExtensionNoLock
 *     WPP_RECORDER_SF_Dqqss
 */

char __fastcall ACPIInternalInterruptPolarityCacheGetPolarity(__int64 a1, int a2, _DWORD *a3)
{
  KIRQL v7; // bp
  _QWORD *DeviceExtensionNoLock; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // di
  __int64 *i; // rcx
  __int64 v13; // rax
  const char *v14; // rdx
  const char *v15; // rcx
  int v16; // eax
  int v17; // [rsp+20h] [rbp-58h]

  if ( !gAcpiHonorBiosPolarities )
  {
    return 0;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  DeviceExtensionNoLock = (_QWORD *)ACPIInternalFindDeviceExtensionNoLock(a1, RootDeviceExtension);
  v11 = 0;
  while ( DeviceExtensionNoLock )
  {
    for ( i = (__int64 *)DeviceExtensionNoLock[89]; i != DeviceExtensionNoLock + 89; i = (__int64 *)*i )
    {
      if ( a2 == *((_DWORD *)i + 4) )
      {
        v16 = *((_DWORD *)i + 5);
        if ( v16 != -1 )
        {
          *a3 = v16;
          v11 = 1;
        }
        goto LABEL_19;
      }
    }
    v13 = DeviceExtensionNoLock[1];
    if ( (v13 & 0x20) != 0 )
    {
      v14 = byte_140073290;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v15 = (const char *)DeviceExtensionNoLock[76];
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v14 = (const char *)DeviceExtensionNoLock[77];
        }
      }
      else
      {
        v15 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqqss(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v14,
          v9,
          v10,
          v17,
          a2,
          (char)DeviceExtensionNoLock,
          (char)DeviceExtensionNoLock,
          v15,
          v14);
      }
    }
    DeviceExtensionNoLock = (_QWORD *)DeviceExtensionNoLock[99];
  }
LABEL_19:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  return v11;
}

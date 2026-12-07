/*
 * XREFs of ACPIDispatchIrpDepPdoQueryID
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiArblibFreeArbiterInstance
 *     AcpiArblibInitializeArbiter
 *     ACPIBuildFlushQueue
 *     ACPIBuildProcessDelayedDependencyExternalTrigger
 *     ACPIDevicePowerFlushQueue
 *     AcpiEvaluateBiosMethodsOnPciRootBus
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 */

__int64 __fastcall ACPIDispatchIrpDepPdoQueryID(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rdi
  KIRQL v5; // bl
  KIRQL v6; // r15
  __int64 v7; // rcx
  _UNKNOWN **v8; // rax
  _UNKNOWN **v9; // rax
  __int64 i; // rbx
  int v11; // ebp
  _BYTE **v12; // rdi
  unsigned int j; // esi
  const char *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  ACPIBuildProcessDelayedDependencyExternalTrigger((PVOID)DeviceExtension);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  ACPIBuildFlushQueue(DeviceExtension, 1);
  ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
  {
    if ( AMLIIsNamedChildPresent(*(__int64 **)(DeviceExtension + 760), 1397900127) )
    {
      *(_BYTE *)(DeviceExtension + 184) = 1;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        v11 = AcpiArblibInitializeArbiter(
                DeviceExtension,
                AcpiArbiterResourceTypes[i],
                (wchar_t **)(DeviceExtension + 192 + 8 * i));
        if ( v11 < 0 )
        {
          if ( (_DWORD)i )
          {
            v12 = (_BYTE **)(DeviceExtension + 8 * i + 192);
            do
            {
              AcpiArblibFreeArbiterInstance(*--v12);
              LODWORD(i) = i - 1;
            }
            while ( (_DWORD)i );
          }
          KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
          return (unsigned int)v11;
        }
      }
    }
    else
    {
      *(_BYTE *)(DeviceExtension + 184) = 0;
    }
  }
  v7 = *(_QWORD *)(DeviceExtension + 8);
  v8 = &AcpiBusFilterIrpDispatch;
  if ( (v7 & 0x40) == 0 )
  {
    v8 = &AcpiPdoIrpDispatch;
  }
  *(_QWORD *)(DeviceExtension + 24) = v8;
  if ( (v7 & 0x1000000000LL) != 0 )
  {
    v9 = &AcpiProcessorIrpDispatch;
  }
  else if ( (v7 & 0x8000000) != 0 )
  {
    v9 = &AcpiThermalZoneIrpDispatch;
  }
  else
  {
    if ( !_bittest64((const signed __int64 *)(DeviceExtension + 1120), 0x28u) )
    {
      if ( (v7 & 0x200000000000LL) != 0 && *(_QWORD *)(DeviceExtension + 608) )
      {
        for ( j = 0; ; ++j )
        {
          v15 = (&AcpiInternalDeviceTable)[2 * j];
          if ( !v15 )
          {
            break;
          }
          if ( strstr(*(const char **)(DeviceExtension + 608), v15) )
          {
            v9 = (_UNKNOWN **)*(&off_140074DF8 + 2 * j);
            goto LABEL_27;
          }
        }
      }
      goto LABEL_28;
    }
    v9 = &AcpiPepIrpDispatch;
  }
LABEL_27:
  *(_QWORD *)(DeviceExtension + 24) = v9;
LABEL_28:
  if ( (*(_QWORD *)(DeviceExtension + 8) & 0x8000000040000LL) == 0x8000000040000LL )
  {
    FixedButtonDeviceObject = a1;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  AcpiEvaluateBiosMethodsOnPciRootBus(DeviceExtension, v16, v17);
  return (*(__int64 (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(*(_QWORD *)(DeviceExtension + 24) + 24LL) + 152LL))(
           a1,
           a2);
}

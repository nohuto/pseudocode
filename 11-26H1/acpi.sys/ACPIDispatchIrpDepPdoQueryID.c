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
 *     AcpiEvaluateBiosMethodsOnCxlBus
 *     AcpiEvaluateBiosMethodsOnPciRootBus
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 */

__int64 __fastcall ACPIDispatchIrpDepPdoQueryID(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rdi
  KIRQL v5; // bl
  KIRQL v6; // r14
  __int64 v7; // rcx
  _UNKNOWN **v8; // rax
  _UNKNOWN **v9; // rax
  __int64 v10; // rbx
  int v11; // esi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  ACPIBuildProcessDelayedDependencyExternalTrigger(DeviceExtension);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  ACPIBuildFlushQueue(DeviceExtension, 1);
  ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( !_bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
  {
LABEL_4:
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
    else if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x28u) )
    {
      v9 = &AcpiPepIrpDispatch;
    }
    else
    {
      if ( (v7 & 0x200000000000LL) == 0 )
      {
        goto LABEL_27;
      }
      if ( !*(_QWORD *)(DeviceExtension + 608) )
      {
        goto LABEL_27;
      }
      v13 = 0;
      if ( !AcpiInternalDeviceTable )
      {
        goto LABEL_27;
      }
      while ( !strstr(*(const char **)(DeviceExtension + 608), (&AcpiInternalDeviceTable)[2 * v13]) )
      {
        if ( !(&AcpiInternalDeviceTable)[2 * ++v13] )
        {
          goto LABEL_27;
        }
      }
      v9 = (_UNKNOWN **)*(&off_140089368 + 2 * v13);
    }
    *(_QWORD *)(DeviceExtension + 24) = v9;
LABEL_27:
    if ( (*(_QWORD *)(DeviceExtension + 8) & 0x8000000040000LL) == 0x8000000040000LL )
    {
      FixedButtonDeviceObject = a1;
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
    if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x35u) )
    {
      AcpiEvaluateBiosMethodsOnCxlBus(DeviceExtension, v14, v15);
    }
    else
    {
      AcpiEvaluateBiosMethodsOnPciRootBus(DeviceExtension, v14, v15);
    }
    return (*(__int64 (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(*(_QWORD *)(DeviceExtension + 24) + 24LL) + 152LL))(
             a1,
             a2);
  }
  if ( !AMLIIsNamedChildPresent(*(__int64 **)(DeviceExtension + 760), 1397900127) )
  {
    *(_BYTE *)(DeviceExtension + 184) = 0;
    goto LABEL_4;
  }
  *(_BYTE *)(DeviceExtension + 184) = 1;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = AcpiArblibInitializeArbiter(
            DeviceExtension,
            AcpiArbiterResourceTypes[v10],
            (wchar_t **)(DeviceExtension + 192 + 8 * v10));
    if ( v11 < 0 )
    {
      break;
    }
    v10 = (unsigned int)(v10 + 1);
    if ( (unsigned int)v10 >= 3 )
    {
      goto LABEL_4;
    }
  }
  while ( (_DWORD)v10 )
  {
    LODWORD(v10) = v10 - 1;
    AcpiArblibFreeArbiterInstance(*(_BYTE **)(DeviceExtension + 8LL * (unsigned int)v10 + 192));
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  return (unsigned int)v11;
}

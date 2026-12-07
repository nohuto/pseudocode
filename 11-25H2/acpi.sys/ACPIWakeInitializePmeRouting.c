/*
 * XREFs of ACPIWakeInitializePmeRouting
 * Callers:
 *     PcisuppAcquirePciInterfaces
 * Callees:
 *     ACPIInternalSendSynchronousIrp
 *     memset
 */

__int64 __fastcall ACPIWakeInitializePmeRouting(_DEVICE_OBJECT *a1)
{
  PVOID Pool2; // rbx
  int v4; // edi
  KIRQL v5; // si
  _QWORD v6[10]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v7; // [rsp+88h] [rbp+10h] BYREF

  memset(v6, 0, 0x48uLL);
  if ( PciPmeInterface )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'ApcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v6[4] = 0LL;
  v6[1] = &GUID_PCI_PME_INTERFACE;
  LOWORD(v6[0]) = 2075;
  LODWORD(v6[2]) = 65600;
  v6[3] = Pool2;
  v4 = ACPIInternalSendSynchronousIrp(a1, (__int64)v6, &v7);
  if ( v4 >= 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    if ( PciPmeInterfaceInstantiated )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      PciPmeInterfaceInstantiated = 1;
      PciPmeInterface = Pool2;
    }
    KeReleaseSpinLock(&AcpiPowerLock, v5);
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v4;
}

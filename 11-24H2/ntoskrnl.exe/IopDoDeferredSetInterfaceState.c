/*
 * XREFs of IopDoDeferredSetInterfaceState
 * Callers:
 *     IoReportDetectedDevice
 *     PipProcessStartPhase2
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopProcessSetInterfaceState
 *     KeLeaveCriticalRegion
 *     PpMarkDeviceStackExtensionFlag
 */

__int64 __fastcall IopDoDeferredSetInterfaceState(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING **v3; // rdi
  UNICODE_STRING *v4; // rbx
  UNICODE_STRING *v5; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  PpMarkDeviceStackExtensionFlag(*(_QWORD *)(a1 + 32), 16, 0);
  v3 = (UNICODE_STRING **)(a1 + 608);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (UNICODE_STRING *)v3 )
    {
      break;
    }
    if ( (UNICODE_STRING **)v4->Buffer != v3
      || (v5 = *(UNICODE_STRING **)&v4->Length, *(UNICODE_STRING **)(*(_QWORD *)&v4->Length + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5->Buffer = (wchar_t *)v3;
    IopProcessSetInterfaceState(v4 + 1, 1u, 0);
    ExFreePoolWithTag(v4[1].Buffer, 0);
    ExFreePoolWithTag(v4, 0);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  return 0LL;
}

/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciD3ColdAuxPowerAndTimingDeviceInfoLink
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  size_t v5; // rdi
  unsigned int v7; // ebx

  v5 = a4;
  KeEnterCriticalRegion();
  v7 = 0;
  KeWaitForSingleObject((PVOID)(a1 + 1856), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a1 + 1904) )
  {
    if ( (unsigned __int16)v5 >= 0x38u )
    {
      PciD3ColdAuxPowerAndTimingDeviceInfoLink(a1);
      memset(a5, 0, v5);
      *a5 = 65592;
      *((_QWORD *)a5 + 1) = a1;
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 4),
        (__int64)PciD3ColdAuxPowerAndTimingInterface_Reference);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 6),
        (__int64)PciD3ColdAuxPowerAndTimingInterface_Dereference);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 8),
        (__int64)PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail);
      if ( (*(_DWORD *)(a1 + 36) & 0xE0) == 0 )
      {
        PciGetDriverProxyEndpoint(
          (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 10),
          (__int64)PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower);
        PciGetDriverProxyEndpoint(
          (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 12),
          (__int64)PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay);
      }
    }
    else
    {
      v7 = -1073741789;
    }
  }
  else
  {
    v7 = -1073741637;
  }
  KeSetEvent((PRKEVENT)(a1 + 1856), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}

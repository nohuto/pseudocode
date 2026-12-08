/*
 * XREFs of PciRcecProcessStartResources
 * Callers:
 *     PciRcec_Start
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 */

NTSTATUS __fastcall PciRcecProcessStartResources(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  bool v5; // zf
  KSPIN_LOCK *v6; // rbx
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  result = 0;
  v5 = (*(_BYTE *)(a1 + 88) & 0x10) == 0;
  *(&Parameters.Version + 1) = 0;
  if ( !v5 )
  {
    if ( a2 && a3 )
    {
      v6 = (KSPIN_LOCK *)(a1 + 2208);
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2208));
      memset(&Parameters, 0, sizeof(Parameters));
      Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(a1 + 48);
      Parameters.Version = 3;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(a1 + 2216);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Parameters.MessageBased.MessageServiceRoutine,
        (__int64)PciRcecMessageServiceRoutine);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
      Parameters.FullySpecified.ServiceContext = (PVOID)a1;
      Parameters.FullySpecified.SpinLock = v6;
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Parameters.MessageBased.FallBackServiceRoutine,
        (__int64)PciRcecInterruptRoutine);
      result = IoConnectInterruptEx(&Parameters);
      if ( result >= 0 )
      {
        *(_DWORD *)(a1 + 2224) = Parameters.Version;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x40uLL);
      }
    }
    else
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  return result;
}

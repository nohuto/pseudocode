/*
 * XREFs of ExpressRootPortConnectInterrupt
 * Callers:
 *     ExpressBridgeStart
 * Callees:
 *     ExpressBridgeConnectMessageInterrupt
 *     PciGetDriverProxyEndpoint
 */

NTSTATUS __fastcall ExpressRootPortConnectInterrupt(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbx
  NTSTATUS result; // eax
  KSERVICE_ROUTINE *v8; // [rsp+60h] [rbp+8h] BYREF
  KSERVICE_ROUTINE *v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  v3 = (KSPIN_LOCK *)(a1 + 2560);
  v8 = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2560));
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&v9,
    (__int64)ExpressRootPortInterruptRoutine);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&v8,
    (__int64)ExpressRootPortMessageRoutine);
  result = ExpressBridgeConnectMessageInterrupt(
             a1,
             a2,
             a3,
             v9,
             v8,
             v3,
             (PKINTERRUPT *)(a1 + 2552),
             (ULONG *)(a1 + 2500));
  if ( result >= 0 )
  {
    *(_BYTE *)(a1 + 2496) = 1;
  }
  return result;
}

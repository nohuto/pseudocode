/*
 * XREFs of PciDevicePresentInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciDevicePresentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int16 v9; // r10
  unsigned __int16 v10; // r9
  __int16 v11; // r8

  if ( a4 < 0x28u )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = 1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciDevicePresentInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24),
    (__int64)PciDevicePresentInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v7 + 32),
    (__int64)PciDevicePresentInterface_DevicePresent);
  if ( v10 < 0x30u )
  {
    v11 = v9;
  }
  else
  {
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 40),
      (__int64)PciDevicePresentInterface_DevicePresentEx);
  }
  *(_WORD *)v8 = v11;
  return 0LL;
}

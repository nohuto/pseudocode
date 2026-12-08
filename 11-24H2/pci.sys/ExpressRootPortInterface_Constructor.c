/*
 * XREFs of ExpressRootPortInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckDeviceOnRootPort
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall ExpressRootPortInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _DWORD *Pool2; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  result = ExpressCheckDeviceOnRootPort(a1);
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
    if ( Pool2 )
    {
      *Pool2 = 1131434565;
      v8 = *(_DWORD **)(*(_QWORD *)(a1 + 144) + 144LL);
      Pool2[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 104LL) + 292LL);
      Pool2[3] = v8[2];
      *((_QWORD *)Pool2 + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 136LL) + 32LL);
      *(_OWORD *)a5 = 0LL;
      *(_OWORD *)(a5 + 16) = 0LL;
      *(_OWORD *)(a5 + 32) = 0LL;
      *(_DWORD *)a5 = 65584;
      *(_QWORD *)(a5 + 8) = Pool2;
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
        (__int64)ExpressRootPortInterfaceReference);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v9 + 24),
        (__int64)ExpressRootPortInterfaceDereference);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v10 + 32),
        (__int64)ExpressRootPortReadConfigSpace);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v11 + 40),
        (__int64)ExpressRootPortWriteConfigSpace);
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

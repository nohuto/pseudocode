/*
 * XREFs of ExpressLinkQuiescentInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckDeviceOnRootPort
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall ExpressLinkQuiescentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // al
  __int64 result; // rax
  _QWORD *Pool2; // rax

  v5 = *(_BYTE *)(a1 + 45);
  if ( v5 )
  {
    if ( v5 != 3 || *(_BYTE *)(a1 + 46) )
    {
      return 3221225473LL;
    }
  }
  else if ( *(_BYTE *)(a1 + 46) != 1 )
  {
    return 3221225473LL;
  }
  result = ExpressCheckDeviceOnRootPort(a1);
  if ( (int)result >= 0 )
  {
    *(_OWORD *)a5 = 0LL;
    *(_OWORD *)(a5 + 16) = 0LL;
    *(_OWORD *)(a5 + 32) = 0LL;
    *(_DWORD *)a5 = 65584;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1937068364;
      Pool2[2] = a1;
      *(_QWORD *)(a5 + 8) = Pool2;
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
        (__int64)ExpressLinkQuiescentReference);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 24),
        (__int64)ExpressLinkQuiescentDereference);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 32),
        (__int64)ExpressPortEnterLinkQuiescentMode);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 40),
        (__int64)ExpressPortExitLinkQuiescentMode);
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

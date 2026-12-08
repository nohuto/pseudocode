/*
 * XREFs of PciDeviceConstructNpemInterface
 * Callers:
 *     PciBridgeQueryNpemControlInterface
 *     PciNpemControlInterface_Constructor
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciDeviceConstructNpemInterface(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _WORD *a4,
        _QWORD *a5)
{
  size_t v5; // rdi
  unsigned __int64 *v6; // rax
  __int64 v7; // rdx
  __int16 v10; // cx
  __int64 v11; // rdx
  int v12; // ecx

  v5 = a2;
  v6 = (unsigned __int64 *)(a1 + 208);
  v7 = *(_QWORD *)(a1 + 216);
  if ( v7 )
  {
    v10 = *(_WORD *)(v7 + 332);
  }
  else
  {
    if ( !*v6 )
    {
      return 3221225659LL;
    }
    v10 = *(_WORD *)(*v6 + 84);
  }
  if ( !v10 )
  {
    return 3221225659LL;
  }
  v11 = v7 ? v7 + 352 : (*v6 + 104) & ((unsigned __int128)-(__int128)*v6 >> 64);
  if ( !v11 )
  {
    return 3221225659LL;
  }
  v12 = *(_DWORD *)(v11 + 8);
  *a5 = v11;
  if ( (v12 & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)v5 < 0x38 )
  {
    return 3221225507LL;
  }
  memset(a4, 0, v5);
  *a4 = v5;
  a4[1] = a3;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a4 + 8),
    (__int64)PciNpemControlInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a4 + 12),
    (__int64)PciNpemControlInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a4 + 16),
    (__int64)PciNpemControlInterface_SetNpemSupportState);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a4 + 20),
    (__int64)PciNpemControlInterface_QueryStandardCapabilities);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a4 + 24),
    (__int64)PciNpemControlInterface_SetStandardControl);
  if ( a3 >= 2u )
  {
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a4 + 1,
      (__int64)PciNpemControlInterface_QueryNpemControl);
  }
  return 0LL;
}

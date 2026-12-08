/*
 * XREFs of PciSdevIdentifierInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciSdevIdentifierInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax

  if ( a4 < 0x28u )
  {
    return 3221225485LL;
  }
  if ( !_bittest64((const signed __int64 *)(a1 + 1688), 0x26u) )
  {
    return 3221225659LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)a5 = 40;
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24), v7);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 32),
    (__int64)PciSdevIdentifierInterface_GetIdentifier);
  return 0LL;
}

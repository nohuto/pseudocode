/*
 * XREFs of PciAtsInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 *     PciReadDeviceConfig
 */

__int64 __fastcall PciAtsInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _OWORD *a5)
{
  __int64 v5; // rax
  _OWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r10
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  if ( a3 > 1u || a4 < 0x30u )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 216);
  if ( !v5 || !*(_WORD *)(v5 + 274) )
  {
    return 3221225659LL;
  }
  v6 = a5;
  *a5 = 0LL;
  v6[1] = 0LL;
  v6[2] = 0LL;
  *(_WORD *)v6 = 48;
  *((_QWORD *)v6 + 1) = a1;
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 1), (__int64)PciInterface_Noop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)((char *)v6 + 24), v7);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 2),
    (__int64)PciAtsInterface_SetAts);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL),
    (unsigned __int8 *)&v10,
    *(unsigned __int16 *)(*(_QWORD *)(v8 + 216) + 274LL) + 4,
    2u);
  *((_BYTE *)v6 + 40) = v10 & 0x1F;
  return 0LL;
}

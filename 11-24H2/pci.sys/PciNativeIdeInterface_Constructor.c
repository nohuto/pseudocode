/*
 * XREFs of PciNativeIdeInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciNativeIdeInterface_Constructor(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a4 < 0x28u )
  {
    return 3221225473LL;
  }
  if ( a1[45] != 1 || a1[46] != 1 || (a1[47] & 0xA) != 0xA )
  {
    return 3221225488LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)a5 = 65576;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciNativeIdeInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24),
    (__int64)PciNativeIdeInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v7 + 32),
    (__int64)PciNativeIdeInterface_InterruptControl);
  return 0LL;
}

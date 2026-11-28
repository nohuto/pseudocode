/*
 * XREFs of PciBridgeQueryFpgaControlInterface @ 0x14005F1A0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     memset @ 0x140034840 (memset.c)
 */

__int64 __fastcall PciBridgeQueryFpgaControlInterface(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  if ( a2 < 0x40u )
    return 3221225507LL;
  memset(a3, 0, a2);
  *(_DWORD *)a3 = 65600;
  a3[1] = a1;
  PciGetDriverProxyEndpoint(a3 + 2, (__int64)PciFpgaControlInterface_Reference);
  PciGetDriverProxyEndpoint(a3 + 3, (__int64)PciFpgaControlInterface_Dereference);
  PciGetDriverProxyEndpoint(a3 + 4, (__int64)PciFpgaControlInterface_BusScan);
  PciGetDriverProxyEndpoint(a3 + 5, (__int64)PciFpgaControlInterface_ControlLink);
  PciGetDriverProxyEndpoint(a3 + 6, (__int64)PciFpgaControlInterface_ControlConfigSpace);
  PciGetDriverProxyEndpoint(a3 + 7, (__int64)PciFpgaControlInterface_ControlErrorReporting);
  return 0LL;
}

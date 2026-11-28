/*
 * XREFs of PciBusInterface_Constructor @ 0x140083BB0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 */

__int64 __fastcall PciBusInterface_Constructor(__int64 a1, _DWORD *a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8

  if ( a4 < 0x40u )
    return 3221225473LL;
  *(_DWORD *)a5 = 65600;
  *(_QWORD *)(a5 + 8) = a1;
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 32);
  PciGetDriverProxyEndpoint((_QWORD *)(a5 + 16), (__int64)PciBusInterface_Reference);
  PciGetDriverProxyEndpoint((_QWORD *)(v6 + 24), (__int64)PciVirtualization_Dereference);
  PciGetDriverProxyEndpoint((_QWORD *)(v7 + 32), (__int64)PciBusInterface_TranslateBusAddress);
  PciGetDriverProxyEndpoint((_QWORD *)(v8 + 40), (__int64)PciBusInterface_GetDmaAdapter);
  PciGetDriverProxyEndpoint((_QWORD *)(v9 + 56), (__int64)PciBusInterface_GetBusData);
  PciGetDriverProxyEndpoint((_QWORD *)(v10 + 48), (__int64)PciBusInterface_SetBusData);
  return 0LL;
}

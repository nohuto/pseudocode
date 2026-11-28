/*
 * XREFs of PciLegacyDeviceInterface_Constructor @ 0x140062CB0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 */

__int64 __fastcall PciLegacyDeviceInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a4 < 0x28u )
    return 3221225473LL;
  *(_DWORD *)a5 = 40;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyEndpoint((_QWORD *)(a5 + 16), (__int64)PciLegacyDeviceInterface_Reference);
  PciGetDriverProxyEndpoint((_QWORD *)(v6 + 24), (__int64)PciLegacyDeviceInterface_Dereference);
  PciGetDriverProxyEndpoint((_QWORD *)(v7 + 32), (__int64)PciLegacyDeviceInterface_GetLegacyDevice);
  return 0LL;
}

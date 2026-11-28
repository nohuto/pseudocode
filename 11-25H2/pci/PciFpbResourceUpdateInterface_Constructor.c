/*
 * XREFs of PciFpbResourceUpdateInterface_Constructor @ 0x14005EE80
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciFpbResourceUpdateInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  int v5; // eax

  v5 = *(_DWORD *)(a1 + 1216);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    return 3221225659LL;
  if ( a4 < 0x28u )
    return 3221225507LL;
  memset(a5, 0, a4);
  *a5 = 40;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 2, (__int64)PciFpbResourceUpdateInterface_Reference);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 3, (__int64)PciFpbResourceUpdateInterface_Dereference);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 4, (__int64)PciFpbResourceUpdateInterface_GetUpdatedBusResource);
  return 0LL;
}

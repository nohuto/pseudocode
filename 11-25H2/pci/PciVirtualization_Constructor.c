/*
 * XREFs of PciVirtualization_Constructor @ 0x140066810
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciVirtualization_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _DWORD *a5)
{
  __int64 v7; // rax

  if ( a4 < 0x50u )
    return 3221225473LL;
  v7 = *(_QWORD *)(a1 + 216);
  if ( !v7 || !*(_WORD *)(v7 + 400) )
    return 3221225485LL;
  if ( *(int *)(a1 + 2172) < 2 && (PciSystemWideHackFlags & 0x2000000) == 0 )
    return 3221225659LL;
  memset(a5, 0, 0x50uLL);
  *a5 = 65616;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 2, (__int64)PciBusInterface_Reference);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 3, (__int64)PciVirtualization_Dereference);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 5, (__int64)PciVirtualization_GetFunctionData);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 4, (__int64)PciVirtualization_SetFunctionData);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 6, (__int64)PciVirtualization_GetLocation);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 7, (__int64)PciVirtualization_GetResources);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 8, (__int64)PciVirtualization_EnableVirtualization);
  PciGetDriverProxyEndpoint((_QWORD *)a5 + 9, (__int64)PciVirtualization_GetVirtualFunctionProbedBars);
  return 0LL;
}

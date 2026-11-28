/*
 * XREFs of USBPORTSVC_GetMiniportRegistryKeyValue @ 0x180032F60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x180033620 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORTSVC_GetMiniportRegistryKeyValue(__int64 a1, char a2, int a3, int a4, void *a5, int a6)
{
  ULONG_PTR v6; // rbx
  int v10; // r8d

  v6 = a1 - 7168;
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  LOBYTE(v10) = a2;
  return (unsigned int)USBPORT_GetCachedRegistryKeyValueForPdo(
                         *(_QWORD *)(v6 + 16),
                         *(_QWORD *)(v6 + 1024),
                         v10,
                         a3,
                         a4,
                         a5,
                         a6) != 0
       ? 8
       : 0;
}

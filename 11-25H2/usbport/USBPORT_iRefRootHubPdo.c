/*
 * XREFs of USBPORT_iRefRootHubPdo @ 0x18001DD58
 * Callers:
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_SetRootHubPdo @ 0x18003AEFC (USBPORT_SetRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_iRefRootHubPdo(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  int *v5; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v4 = *(_QWORD **)(v2 + 1040);
  if ( v4 )
  {
    v5 = (int *)v4[8];
    USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F445052u);
    if ( (unsigned int)v3 <= 0x13 )
      ++v5[v3 + 289];
    ObfReferenceObject(v4);
  }
  return v4;
}

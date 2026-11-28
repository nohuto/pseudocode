/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Open @ 0x18003977C
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 */

__int64 __fastcall USBPORT_Ev_Rh_IntrEp_Open(__int64 a1, _DWORD *a2)
{
  ULONG_PTR v2; // rbx
  int v5; // esi
  KIRQL v6; // r14
  int *RootHubPdoExt; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v5 = -1073741810;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1056));
  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x50456368u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  if ( RootHubPdoExt )
  {
    a2[126] = 0;
    v5 = USBPORT_ReferenceEndpoint(a1, a2, (_QWORD *)RootHubPdoExt + 129, (__int64)RootHubPdoExt, 1919504453);
    if ( v5 >= 0 )
      a2[126] = 2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1056), v6);
  return (unsigned int)v5;
}

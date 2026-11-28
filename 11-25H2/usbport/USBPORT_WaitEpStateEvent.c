/*
 * XREFs of USBPORT_WaitEpStateEvent @ 0x18000CD40
 * Callers:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00 (USBPORT_SetGlobalEndpointStateAndWait.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

int __fastcall USBPORT_WaitEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v5; // rax

  LODWORD(v5) = USBPORT_AssertSig(a2);
  if ( a3 == 2 )
  {
    v5 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return v5;
    v5 = 128LL;
  }
  if ( a2 + v5 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    LODWORD(v5) = KeWaitForSingleObject((PVOID)(a2 + v5), Executive, 0, 0, 0LL);
  }
  return v5;
}

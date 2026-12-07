/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete
 * Callers:
 *     RawSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     RawDereferenceEndpoint
 */

void __fastcall RawSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  RawDereferenceEndpoint(*((_QWORD *)P + 1));
  ExFreePoolWithTag(P, 'WEaR');
}

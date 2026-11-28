/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete @ 0x14008AC30
 * Callers:
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x140064F68 (RawDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall RawSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  RawDereferenceEndpoint(*((volatile signed __int32 **)P + 1));
  ExFreePoolWithTag(P, 0x57456152u);
}

/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete @ 0x14008AFF0
 * Callers:
 *     RawSetSockOptEndpoint @ 0x14008B030 (RawSetSockOptEndpoint.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x140064FA8 (RawDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall RawSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  RawDereferenceEndpoint(*((volatile signed __int32 **)P + 1));
  ExFreePoolWithTag(P, 0x57456152u);
}

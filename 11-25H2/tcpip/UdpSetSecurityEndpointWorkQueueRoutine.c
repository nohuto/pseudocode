/*
 * XREFs of UdpSetSecurityEndpointWorkQueueRoutine @ 0x140158040
 * Callers:
 *     UdpSetSecurityEndpoint @ 0x140157F60 (UdpSetSecurityEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall UdpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdi
  char *v3; // rbx
  PVOID v4; // rcx
  __int64 v5; // rbp

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (char *)v2[1];
    KeWaitForSingleObject(v3 + 328, Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *((_QWORD *)v3 + 8);
    *((_QWORD *)v3 + 8) = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 328), 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    UdpDereferenceEndpoint((__int64)v2[1]);
    ExFreePoolWithTag(v2, 0x57456455u);
  }
  while ( P );
}

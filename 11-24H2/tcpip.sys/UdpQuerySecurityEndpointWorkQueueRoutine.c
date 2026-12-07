/*
 * XREFs of UdpQuerySecurityEndpointWorkQueueRoutine
 * Callers:
 *     UdpQuerySecurityEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     UdpDereferenceEndpoint
 */

void __fastcall UdpQuerySecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rcx

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = (__int64)v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 328), Executive, 0, 0, 0LL);
    v5 = *(_QWORD *)(v4 + 64);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 64);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 328), 0, 1, 0);
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    UdpDereferenceEndpoint(v4);
    ExFreePoolWithTag(v3, 'WEdU');
  }
  while ( P );
}

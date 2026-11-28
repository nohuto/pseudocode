/*
 * XREFs of TcpQuerySecurityEndpointWorkQueueRoutine @ 0x14008B700
 * Callers:
 *     TcpQuerySecurityEndpoint @ 0x14008B600 (TcpQuerySecurityEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpQuerySecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rsi

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = (__int64)v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 256), Executive, 0, 0, 0LL);
    v5 = *(_QWORD *)(v4 + 56);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 56);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 256), 0, 1, 0);
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    v6 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v6 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v6, v4);
    if ( !v6 )
      TcpCleanupEndpoint(v4);
    ExFreePoolWithTag(v3, 0x57456354u);
  }
  while ( P );
}

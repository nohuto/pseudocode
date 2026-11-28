/*
 * XREFs of TcpSetSecurityEndpointWorkQueueRoutine @ 0x140152800
 * Callers:
 *     TcpSetSecurityEndpoint @ 0x1401353B4 (TcpSetSecurityEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  struct _KSEMAPHORE *v3; // rbx
  PVOID v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rbx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (struct _KSEMAPHORE *)v2[1];
    KeWaitForSingleObject(&v3[8], Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *(_QWORD *)&v3[1].Limit;
    *(_QWORD *)&v3[1].Limit = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore(v3 + 8, 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    v6 = (__int64)v2[1];
    v7 = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8));
    if ( v7 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v7, v6);
    if ( !v7 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v6 + 144);
      }
      else
      {
        *(_QWORD *)(v6 + 144) = 0LL;
        TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v6 + 144));
      }
    }
    ExFreePoolWithTag(v2, 0x57456354u);
  }
  while ( P );
}

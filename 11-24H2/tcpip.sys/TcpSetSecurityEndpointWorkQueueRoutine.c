/*
 * XREFs of TcpSetSecurityEndpointWorkQueueRoutine
 * Callers:
 *     TcpSetSecurityEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     RhAppendHistory
 *     TcpCleanupEndpointWorkQueueRoutine
 */

void __fastcall TcpSetSecurityEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (char *)v2[1];
    KeWaitForSingleObject(v3 + 256, Executive, 0, 0, 0LL);
    v4 = (__int64)v2[4];
    v5 = *((_QWORD *)v3 + 7);
    *((_QWORD *)v3 + 7) = v4;
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
    }
    KeReleaseSemaphore((PRKSEMAPHORE)v3 + 8, 0, 1, 0);
    if ( v5 )
    {
      ObDereferenceSecurityDescriptor(v5, 1LL);
    }
    ((void (__fastcall *)(PVOID, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    v6 = (__int64)v2[1];
    v7 = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8));
    if ( v7 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v7, v6);
    }
    if ( !v7 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, v6 + 144);
      }
      else
      {
        *(_QWORD *)(v6 + 144) = 0LL;
        TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v6 + 144), v8);
      }
    }
    ExFreePoolWithTag(v2, 'WEcT');
  }
  while ( P );
}

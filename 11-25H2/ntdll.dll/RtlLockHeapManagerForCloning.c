/*
 * XREFs of RtlLockHeapManagerForCloning
 * Callers:
 *     RtlCloneUserProcess
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlpCSparseBitmapLock
 *     RtlpFlsClonePrepare
 *     RtlpGetNextProcessHeapDescriptor
 *     RtlpGetPreviousProcessHeapDescriptor
 *     RtlpHpUnlockHeapManagerForClone
 *     RtlpLockHeapForClone
 *     RtlpReleaseHeapListLock
 *     RtlpUnlockHeapForClone
 */

__int64 RtlLockHeapManagerForCloning()
{
  __int64 **v0; // rcx
  __int64 *NextProcessHeapDescriptor; // rax
  __int64 *v2; // rbx
  int v3; // edi
  __int64 *PreviousProcessHeapDescriptor; // rax
  __int64 *v5; // rbx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  RtlEnterCriticalSection(&RtlpProcessHeapsLock);
  RtlpCSparseBitmapLock((_RTL_SRWLOCK *)&unk_1801D3960, 1, (__int64)v7);
  RtlpFlsClonePrepare(&RtlpHpEnvFlsContext);
  v0 = 0LL;
  do
  {
    NextProcessHeapDescriptor = RtlpGetNextProcessHeapDescriptor(v0);
    v2 = NextProcessHeapDescriptor;
    if ( !NextProcessHeapDescriptor )
    {
      return 0;
    }
    v3 = RtlpLockHeapForClone(NextProcessHeapDescriptor[2]);
    v0 = (__int64 **)v2;
  }
  while ( v3 >= 0 );
  while ( 1 )
  {
    PreviousProcessHeapDescriptor = RtlpGetPreviousProcessHeapDescriptor((__int64)v0);
    v5 = PreviousProcessHeapDescriptor;
    if ( !PreviousProcessHeapDescriptor )
    {
      break;
    }
    RtlpUnlockHeapForClone(PreviousProcessHeapDescriptor[2], 0);
    v0 = (__int64 **)v5;
  }
  RtlpHpUnlockHeapManagerForClone(0);
  RtlpReleaseHeapListLock(0);
  return (unsigned int)v3;
}

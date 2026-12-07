/*
 * XREFs of RssWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter
 *     RssUpdateAdapter
 *     RssUpdateAllAdaptersUnderLock
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  KIRQL v3; // bl
  char v4; // cl
  KIRQL v5; // al
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&unk_14022DD90 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      v4 = byte_14022DDA0;
      if ( (byte_14022DDA0 & 2) != 0 )
      {
        RssUpdateAllAdaptersUnderLock();
        v4 = byte_14022DDA0;
      }
      byte_14022DDA0 = v4 & 0xFC;
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      KeReleaseSpinLock(&RssAdapterListLock, v3);
    }
    else
    {
      v5 = KeAcquireSpinLockRaiseToDpc(v2 - 9);
      v6 = *((_DWORD *)v2 + 10);
      *((_DWORD *)v2 + 10) = v6 & 0xFFFFFFF6;
      KeReleaseSpinLock(v2 - 9, v5);
      if ( (v6 & 8) != 0 )
      {
        RssUpdateAdapter((__int64)(v2 - 11), (__int64)&unk_14022DDA1);
      }
      RssDereferenceAdapter((__int64)(v2 - 11), v7, v8, v9);
    }
  }
  while ( a1 );
}

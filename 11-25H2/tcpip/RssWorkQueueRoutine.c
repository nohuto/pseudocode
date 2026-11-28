/*
 * XREFs of RssWorkQueueRoutine @ 0x140286700
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter @ 0x140126E08 (RssDereferenceAdapter.c)
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 *     RssUpdateAllAdaptersUnderLock @ 0x140285F84 (RssUpdateAllAdaptersUnderLock.c)
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  KIRQL v3; // bl
  char v4; // cl
  KIRQL v5; // al
  int v6; // ebx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&unk_14022D998 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      v4 = byte_14022DCC0;
      if ( (byte_14022DCC0 & 2) != 0 )
      {
        RssUpdateAllAdaptersUnderLock();
        v4 = byte_14022DCC0;
      }
      byte_14022DCC0 = v4 & 0xFC;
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
        RssUpdateAdapter((__int64)(v2 - 11), (__int64)&unk_14022DCC1);
      RssDereferenceAdapter(v2 - 11);
    }
  }
  while ( a1 );
}

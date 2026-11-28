/*
 * XREFs of RssRemoveAdapter @ 0x14028566C
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssCleanupStaticAdapter @ 0x14028528C (RssCleanupStaticAdapter.c)
 */

void __fastcall RssRemoveAdapter(_QWORD *a1)
{
  KIRQL v2; // di
  __int64 v3; // rdx
  _QWORD *v4; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
  RssCleanupStaticAdapter((__int64)a1, 0);
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
  v3 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (_QWORD *)a1[1], (_QWORD *)*v4 != a1) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseSpinLock(&RssAdapterListLock, v2);
}

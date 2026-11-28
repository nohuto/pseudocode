/*
 * XREFs of RssDeleteBinding @ 0x14025E3F8
 * Callers:
 *     RssControlDetachAddressFamily @ 0x14025E240 (RssControlDetachAddressFamily.c)
 *     RssControlDeleteInterface @ 0x140261E00 (RssControlDeleteInterface.c)
 * Callees:
 *     RssLockBindingList @ 0x140113160 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140116D70 (RssUnlockBindingList.c)
 *     RssLockBindingPortList @ 0x1401246F4 (RssLockBindingPortList.c)
 *     RssDereferenceBinding @ 0x140124EF0 (RssDereferenceBinding.c)
 *     RssUnlockBindingPortList @ 0x140126074 (RssUnlockBindingPortList.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1402609B8 (RssQueueBindingWorkItemUnderLock.c)
 */

void __fastcall RssDeleteBinding(_QWORD *P)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbp
  _QWORD *v4; // rdi

  RssLockBindingPortList((__int64)P);
  v2 = *((unsigned int *)P + 12);
  v3 = (_QWORD *)P[7];
  *((_DWORD *)P + 12) = 0;
  P[7] = 0LL;
  RssUnlockBindingPortList((__int64)P);
  RssLockBindingList();
  if ( (_DWORD)v2 )
  {
    v4 = v3 + 1;
    do
    {
      RssRemoveAdapterFromBindingAndDereference(*v4, P);
      v4 += 2;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(v3, 0x42737352u);
  *((_DWORD *)P + 32) = P[16] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock(P);
  RssUnlockBindingList();
  RssDereferenceBinding(P);
}

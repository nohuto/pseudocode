/*
 * XREFs of RssDeleteBinding
 * Callers:
 *     RssControlDeleteInterface
 *     RssControlDetachAddressFamily
 * Callees:
 *     RssDereferenceBinding
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssQueueBindingWorkItemUnderLock
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
 */

void __fastcall RssDeleteBinding(_QWORD *P)
{
  __int64 v2; // rsi
  __int64 *v3; // rbp
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rdi

  RssLockBindingPortList((__int64)P);
  v2 = *((unsigned int *)P + 12);
  v3 = (__int64 *)P[7];
  *((_DWORD *)P + 12) = 0;
  P[7] = 0LL;
  RssUnlockBindingPortList((__int64)P);
  RssLockBindingList();
  if ( (_DWORD)v2 )
  {
    v6 = v3 + 1;
    do
    {
      RssRemoveAdapterFromBindingAndDereference(*v6, (__int64)P, v4, v5);
      v6 += 2;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(v3, 'BssR');
  *((_DWORD *)P + 32) = P[16] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock((__int64)P);
  RssUnlockBindingList();
  RssDereferenceBinding(P);
}

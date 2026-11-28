/*
 * XREFs of RssCheckAllBindings @ 0x14025E09C
 * Callers:
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 * Callees:
 *     RssLockBindingList @ 0x140113160 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140116D70 (RssUnlockBindingList.c)
 *     RssLockBindingPortList @ 0x1401246F4 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x140126074 (RssUnlockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x14025E10C (RssCheckBindingUnderLock.c)
 */

LONG RssCheckAllBindings()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  RssLockBindingList();
  v0 = (PVOID *)RssBindingList;
  while ( v0 != &RssBindingList )
  {
    v1 = (__int64)v0;
    v0 = (PVOID *)*v0;
    RssLockBindingPortList(v1);
    if ( (*(_DWORD *)(v1 + 128) & 0x80u) == 0 )
      RssCheckBindingUnderLock(v1);
    RssUnlockBindingPortList(v1);
  }
  return RssUnlockBindingList();
}

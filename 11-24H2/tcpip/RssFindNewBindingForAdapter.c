/*
 * XREFs of RssFindNewBindingForAdapter @ 0x1402850DC
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssLockBindingPortList @ 0x1401246F4 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x140126074 (RssUnlockBindingPortList.c)
 */

void __fastcall RssFindNewBindingForAdapter(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  PVOID *v6; // r14
  __int64 v7; // rbx
  unsigned int i; // ecx
  __int64 v9; // r15
  KIRQL v10; // al

  v2 = (KSPIN_LOCK *)(a1 + 16);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( *(_QWORD *)(a1 + 80) == a2 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    KeReleaseSpinLock(v2, v5);
    v6 = (PVOID *)RssBindingList;
    while ( !*(_QWORD *)(a1 + 80) && v6 != &RssBindingList )
    {
      v7 = (__int64)v6;
      v6 = (PVOID *)*v6;
      RssLockBindingPortList(v7);
      for ( i = 0; i < *(_DWORD *)(v7 + 48); ++i )
      {
        v9 = 2LL * i;
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 16LL * i + 8) == a1 )
        {
          v10 = KeAcquireSpinLockRaiseToDpc(v2);
          if ( !*(_QWORD *)(a1 + 80) )
          {
            *(_QWORD *)(a1 + 80) = v7;
            *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8 * v9);
          }
          KeReleaseSpinLock(v2, v10);
          break;
        }
      }
      RssUnlockBindingPortList(v7);
    }
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
  }
}

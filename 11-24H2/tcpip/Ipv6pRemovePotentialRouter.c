/*
 * XREFs of Ipv6pRemovePotentialRouter @ 0x140196148
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x140195100 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009CC94 (Ipv6pResetAutoConfiguredSettings.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall Ipv6pRemovePotentialRouter(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  int v5; // esi
  char v6; // di
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_QWORD *)(a1 + 456);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  v6 = 0;
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  v7 = (_QWORD *)*v2;
  if ( (_QWORD *)*v2 != v2 )
  {
    do
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
      if ( !a2 || *(_QWORD *)((char *)v8 + 38) == a2[1] && *(_QWORD *)((char *)v8 + 30) == *a2 )
      {
        if ( (_QWORD *)v7[1] != v8 || (v9 = (_QWORD *)v8[1], (_QWORD *)*v9 != v8) )
          __fastfail(3u);
        *v9 = v7;
        v7[1] = v9;
        if ( v6 || *((_BYTE *)v8 + 28) )
          v6 = 1;
        ExFreePoolWithTag(v8, 0);
        v5 = 0;
      }
    }
    while ( v7 != v2 );
    if ( v5 >= 0 && v6 )
    {
      Ipv6pResetAutoConfiguredSettings(a1, 8u);
      IppStartRouterDiscovery(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}

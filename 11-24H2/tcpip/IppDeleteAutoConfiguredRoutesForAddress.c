/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x140096318
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1400957AC (IppUpdateUnicastRouteUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x140096BC4 (IppUpdateOnLinkRouteForAddress.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r14
  int v3; // r15d
  __int64 v6; // rdi
  __int64 v7; // rbp
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 Pool2; // r11
  __int64 *v12; // r10
  __int64 v13; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 24);
  v6 = *v2;
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 256), &LockHandle);
    v8 = 0;
    if ( *(int *)(v6 + 264) >= 0 )
    {
      v9 = (_DWORD *)(v6 + 320);
      do
      {
        while ( *v9 )
          ;
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *(_DWORD *)(v6 + 264) );
    }
  }
  IppUpdateUnicastRouteUnderLock(
    3,
    v2,
    0LL,
    **(_QWORD **)(a1 + 16),
    8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
    0LL,
    0,
    0,
    0LL,
    0LL,
    a1);
  if ( v3 == 1 )
  {
    IppUpdateOnLinkRouteForAddress(v7, a1, 3LL);
    Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = IppPersistentRoutesWorker;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 24;
      *(_DWORD *)(Pool2 + 32) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v12 = a1;
      NetioInsertWorkQueue(v2 + 31, v13);
    }
    else if ( byte_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

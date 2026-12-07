/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress
 * Callers:
 *     IppDadComplete
 *     IppFindOrCreateLocalAddress
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppGetHostRouteRW
 *     IppUpdateOnLinkRouteForAddress
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppUpdateUnicastRouteUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r14
  int v3; // r15d
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // edx
  _DWORD *v9; // rcx
  __m128i si128; // xmm0
  int updated; // eax
  int v12; // edi
  __int64 v13; // r8
  _QWORD *Pool2; // r11
  __int64 *v15; // r10
  __int64 v16; // r11
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  __m128i v19; // [rsp+78h] [rbp-40h] BYREF
  __m128i v20; // [rsp+88h] [rbp-30h]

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
        {
          ;
        }
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *(_DWORD *)(v6 + 264) );
    }
  }
  if ( v3 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v12 = IppUpdateOnLinkRouteForAddress(v7, a1, 6), v12 >= 0) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v20 = si128;
    v20.m128i_i32[0] = 2;
    v19 = si128;
    IppGetHostRouteRW(a1, (__int64)&v19);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                (_DWORD)v2,
                0,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
                0LL,
                0,
                0,
                (__int64)&v19,
                0LL,
                a1);
    v12 = updated;
    if ( v3 == 1 )
    {
      if ( updated < 0 )
      {
        IppUpdateOnLinkRouteForAddress(v7, a1, 3);
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
        if ( Pool2 )
        {
          Pool2[1] = IppPersistentRoutesWorker;
          Pool2[2] = Pool2 + 3;
          *((_DWORD *)Pool2 + 8) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
          *v15 = a1;
          NetioInsertWorkQueue((__int64)(v2 + 31), v16);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"persistent route add workitem (IPNG)");
        }
      }
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return (unsigned int)v12;
}

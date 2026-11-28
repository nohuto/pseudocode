/*
 * XREFs of IpFlcUpdateInterface @ 0x14009C3F0
 * Callers:
 *     <none>
 * Callees:
 *     IppScheduleWolWorkItem @ 0x14003C3E8 (IppScheduleWolWorkItem.c)
 *     IppQueryInterfaceProperty @ 0x140068670 (IppQueryInterfaceProperty.c)
 *     IppUpdateOffloadCapabilities @ 0x14009C63C (IppUpdateOffloadCapabilities.c)
 *     IppSetOffloadChange @ 0x14009C984 (IppSetOffloadChange.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x140103BF4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppRandomizeIdentifier @ 0x140120370 (IppRandomizeIdentifier.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x140195708 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  char v21; // al
  char v22; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v26[13]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+138h] [rbp+30h]
  int v28; // [rsp+140h] [rbp+38h]

  v3 = *(_QWORD *)a1;
  v4 = (*(_BYTE *)(a1 + 8) & 2) == 0;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  v24 = 0LL;
  v5 = a1;
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 120) + 56LL);
  if ( !v4 )
  {
    RtlAcquireWriteLock(v3 + 376, &LockHandle.LockQueue.Lock);
    *(_QWORD *)(v3 + 520) = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 64LL);
    if ( *(_BYTE *)(v6 + 19760) )
      IppRandomizeIdentifier(v3);
    IppRegenerateLinkLayerSuffixAddresses(v3);
    if ( (int *)v6 != &Ipv4Global && (*(_BYTE *)(v3 + 392) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v3, 7LL);
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    a1 = v5;
  }
  if ( (*(_BYTE *)(v5 + 8) & 4) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 16) + 80LL;
    v8 = *(_OWORD *)(v7 + 16);
    v26[0] = *(_OWORD *)v7;
    v9 = *(_OWORD *)(v7 + 32);
    v26[1] = v8;
    v10 = *(_OWORD *)(v7 + 48);
    v26[2] = v9;
    v11 = *(_OWORD *)(v7 + 64);
    v26[3] = v10;
    v12 = *(_OWORD *)(v7 + 80);
    v26[4] = v11;
    v13 = *(_OWORD *)(v7 + 96);
    v26[5] = v12;
    v26[6] = v13;
    v14 = *(_OWORD *)(v7 + 112);
    v7 += 128LL;
    v4 = *(_BYTE *)(v6 + 19714) == 0;
    v26[7] = v14;
    v15 = *(_QWORD *)(v7 + 80);
    v16 = *(_OWORD *)(v7 + 16);
    v26[8] = *(_OWORD *)v7;
    v17 = *(_OWORD *)(v7 + 32);
    v26[9] = v16;
    v18 = *(_OWORD *)(v7 + 48);
    v26[10] = v17;
    v19 = *(_OWORD *)(v7 + 64);
    v26[11] = v18;
    v26[12] = v19;
    v27 = v15;
    v28 = *(_DWORD *)(v7 + 88);
    if ( v4 )
    {
      if ( (*(_BYTE *)(v3 + 394) & 0x10) != 0 )
      {
        LOBYTE(a3) = 1;
        IppUpdateOffloadCapabilities(v3, v26, a3);
      }
      else
      {
        IppNotifyInterfaceChange(v3, 0, 0, 0, 12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        while ( *(_DWORD *)(v3 + 384) )
          ;
        v21 = *(_BYTE *)(v3 + 394);
        if ( (v21 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        }
        else
        {
          *(_BYTE *)(v3 + 394) = v21 | 0x20;
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
          IppSetOffloadChange(v3);
        }
      }
    }
  }
  if ( (*(_BYTE *)(v5 + 8) & 8) != 0 )
  {
    RtlAcquireWriteLock(v3 + 376, &LockHandle.LockQueue.Lock);
    v22 = *(_BYTE *)(v3 + 412);
    if ( (v22 & 4) != 0 )
    {
      *(_BYTE *)(v3 + 412) = v22 & 0xFB;
      IppScheduleWolWorkItem(v3, 0LL, 1);
      *(_BYTE *)(v3 + 412) |= 4u;
      IppScheduleWolWorkItem(v3, 0LL, 1);
    }
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  }
  if ( (*(_BYTE *)(v5 + 8) & 0x10) != 0 )
  {
    v25 = 0LL;
    LODWORD(LockHandle.LockQueue.Next) = 8;
    if ( (int)IppQueryInterfaceProperty(v3, 0, 22, 0, (int *)&v25, (int *)&LockHandle) >= 0 )
    {
      RtlAcquireWriteLock(v3 + 376, &LockHandle.LockQueue.Lock);
      *(_BYTE *)(v3 + 397) = *(_BYTE *)(v3 + 397) & 0xDF | (32 * (BYTE4(v25) & 1));
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    }
  }
  return 0LL;
}

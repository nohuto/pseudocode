/*
 * XREFs of IpFlcUpdateInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppNotifyInterfaceChange
 *     IppQueryInterfaceProperty
 *     IppRandomizeIdentifier
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppScheduleWolWorkItem
 *     IppSetOffloadChange
 *     IppUpdateOffloadCapabilities
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  int v19; // eax
  char v20; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v24[13]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+138h] [rbp+30h]
  int v26; // [rsp+140h] [rbp+38h]

  v1 = *(_QWORD *)a1;
  v2 = (*(_BYTE *)(a1 + 8) & 2) == 0;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  v22 = 0LL;
  v3 = a1;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  if ( !v2 )
  {
    RtlAcquireWriteLock(v1 + 376, (_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
    *(_QWORD *)(v1 + 520) = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
    if ( *(_BYTE *)(v4 + 19760) )
    {
      IppRandomizeIdentifier(v1);
    }
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v4 != &Ipv4Global && (*(_BYTE *)(v1 + 392) & 2) != 0 )
    {
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)v1, 7);
    }
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    a1 = v3;
  }
  if ( (*(_BYTE *)(v3 + 8) & 4) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16) + 80LL;
    v6 = *(_OWORD *)(v5 + 16);
    v24[0] = *(_OWORD *)v5;
    v7 = *(_OWORD *)(v5 + 32);
    v24[1] = v6;
    v8 = *(_OWORD *)(v5 + 48);
    v24[2] = v7;
    v9 = *(_OWORD *)(v5 + 64);
    v24[3] = v8;
    v10 = *(_OWORD *)(v5 + 80);
    v24[4] = v9;
    v11 = *(_OWORD *)(v5 + 96);
    v24[5] = v10;
    v24[6] = v11;
    v12 = *(_OWORD *)(v5 + 112);
    v5 += 128LL;
    v2 = *(_BYTE *)(v4 + 19714) == 0;
    v24[7] = v12;
    v13 = *(_QWORD *)(v5 + 80);
    v14 = *(_OWORD *)(v5 + 16);
    v24[8] = *(_OWORD *)v5;
    v15 = *(_OWORD *)(v5 + 32);
    v24[9] = v14;
    v16 = *(_OWORD *)(v5 + 48);
    v24[10] = v15;
    v17 = *(_OWORD *)(v5 + 64);
    v24[11] = v16;
    v24[12] = v17;
    v25 = v13;
    v26 = *(_DWORD *)(v5 + 88);
    if ( v2 )
    {
      if ( (*(_BYTE *)(v1 + 394) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, (__int64)v24, 1);
      }
      else
      {
        IppNotifyInterfaceChange(v1, 0, 0, 0LL, 0xCu);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        while ( *(_DWORD *)(v1 + 384) )
        {
          ;
        }
        v19 = *(unsigned __int8 *)(v1 + 394);
        if ( (v19 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        }
        else
        {
          *(_BYTE *)(v1 + 394) = v19 | 0x20;
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
          IppSetOffloadChange(v1);
        }
      }
    }
  }
  if ( (*(_BYTE *)(v3 + 8) & 8) != 0 )
  {
    RtlAcquireWriteLock(v1 + 376, (_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
    v20 = *(_BYTE *)(v1 + 412);
    if ( (v20 & 4) != 0 )
    {
      *(_BYTE *)(v1 + 412) = v20 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL, 1);
      *(_BYTE *)(v1 + 412) |= 4u;
      IppScheduleWolWorkItem(v1, 0LL, 1);
    }
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  }
  if ( (*(_BYTE *)(v3 + 8) & 0x10) != 0 )
  {
    v23 = 0LL;
    LODWORD(LockHandle.LockQueue.Next) = 8;
    if ( (int)IppQueryInterfaceProperty(v1, 0, 22, 0, (int *)&v23, (int *)&LockHandle) >= 0 )
    {
      RtlAcquireWriteLock(v1 + 376, (_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
      *(_BYTE *)(v1 + 397) = *(_BYTE *)(v1 + 397) & 0xDF | (32 * (BYTE4(v23) & 1));
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    }
  }
  return 0LL;
}

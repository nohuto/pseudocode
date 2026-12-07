/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     MiLogBadMapper
 *     MiLogPeriodicTelemetryForSlabAllocator
 *     MiLogSlabEntryAllocateFailure
 *     TlgAggregateAbsorbEvent
 * Callees:
 *     CompareEventEntry
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  int v9; // r14d
  char v10; // si
  volatile signed __int64 *v11; // rdi
  __int128 *v12; // rbp
  __int64 v13; // rdi
  int v14; // ecx
  int v15; // eax
  unsigned __int8 v16; // r8
  __int64 v17; // rbx
  signed __int64 v18; // r9
  __int64 v19; // rax
  int v20; // r11d
  volatile signed __int64 *v21; // rdx
  LONG *v23; // rcx
  __int64 *v24; // rsi
  unsigned int v25; // eax
  unsigned int v26; // eax
  signed __int64 v27; // rax
  volatile signed __int64 v28; // rtt
  __int64 v29; // [rsp+40h] [rbp-58h]
  KIRQL OldIrql; // [rsp+48h] [rbp-50h]
  __int64 v31; // [rsp+A0h] [rbp+8h] BYREF
  __int128 *v32; // [rsp+A8h] [rbp+10h]
  __int64 v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v32 = a2;
  v5 = *(_QWORD *)(a1 + 48);
  v7 = a5;
  v31 = 0LL;
  v29 = v5;
  v8 = 0;
  v9 = ComputeEventEntryHash(a5, a3, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql < 2u )
  {
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
    {
      v24 = KeAbPreAcquire(v5 + 272, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 272), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v5 + 272), 0, v24, v5 + 272);
      }
      if ( v24 )
      {
        *((_BYTE *)v24 + 10) = 1;
      }
      v10 = 0;
      goto LABEL_5;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v10 = 1;
LABEL_5:
  v11 = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
  v12 = v32;
  while ( 1 )
  {
    if ( !*v11 )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v8 = -1073741789;
        goto LABEL_17;
      }
      if ( !v31 )
      {
        v25 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), v12, a3, v33, v7, v9, &v31);
        v8 = v25;
        if ( !v31 )
        {
          if ( v25 == -1073741801 )
          {
            ++*(_DWORD *)(v5 + 320);
          }
          else
          {
            ++*(_DWORD *)(v5 + 324);
          }
          goto LABEL_17;
        }
      }
      if ( !_InterlockedCompareExchange64(v11, v31, 0LL) )
      {
        v31 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v26 = *(_DWORD *)(v5 + 256);
        if ( *(_DWORD *)(v5 + 304) < v26 )
        {
          *(_DWORD *)(v5 + 304) = v26;
        }
        goto LABEL_17;
      }
    }
    v13 = *v11;
    v14 = *(_DWORD *)(v13 + 40);
    v15 = v9 == v14 ? CompareEventEntry(a3, v33, v13) : v9 - v14;
    if ( !v15 )
    {
      break;
    }
    v11 = (volatile signed __int64 *)((((__int64)v15 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v13 + 32);
  }
  if ( v13 )
  {
    v16 = 2;
    if ( v7 < 0xFFFFFFFE && v7 != 0 )
    {
      v17 = v33;
      do
      {
        v18 = **(_QWORD **)(v17 + 16LL * v16);
        v19 = *(_QWORD *)(v13 + 16);
        v20 = *(unsigned __int8 *)(v19 + 16LL * v16 + 13);
        v21 = *(volatile signed __int64 **)(v19 + 16LL * v16);
        if ( v20 == 113 )
        {
          _InterlockedAdd64(v21, v18);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v19 + 16LL * v16 + 13) - 114 < 2 )
        {
          do
          {
            v27 = *v21;
            if ( v20 == 114 )
            {
              if ( v18 >= v27 )
              {
                break;
              }
            }
            else if ( v18 <= v27 )
            {
              break;
            }
            v28 = *v21;
          }
          while ( v28 != _InterlockedCompareExchange64(v21, v18, v27) );
        }
        ++v16;
      }
      while ( v16 < v7 + 2 );
      v5 = v29;
    }
  }
LABEL_17:
  if ( v10 )
  {
    v23 = (LONG *)(v5 + 280);
    if ( OldIrql < 2u )
    {
      ExReleaseSpinLockShared(v23, OldIrql);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v23);
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 272), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v5 + 272);
    }
    KeAbPostRelease(v5 + 272);
  }
  if ( v31 )
  {
    DestroyEventEntry(v31);
  }
  return v8;
}

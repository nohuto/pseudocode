/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
 *     EtwTraceEnumDisplayMonitors
 *     EtwTraceEnumDisplaySettings
 * Callees:
 *     CompareEventEntry
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v7; // rdi
  unsigned int v8; // r15d
  int v9; // r14d
  volatile signed __int64 *i; // rsi
  __int64 v11; // rsi
  int v12; // ecx
  int v13; // eax
  unsigned __int8 v14; // r8
  signed __int64 v15; // r9
  __int64 v16; // rax
  int v17; // r11d
  volatile signed __int64 *v18; // rdx
  signed __int64 v19; // rax
  unsigned int v21; // eax
  unsigned int v22; // eax
  KIRQL v23; // al
  KIRQL CurrentIrql; // al
  volatile signed __int64 v25; // rtt
  LONG *v26; // rcx
  KIRQL OldIrql; // [rsp+40h] [rbp-58h]
  signed __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h]
  char v30; // [rsp+A0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v28 = 0LL;
  v29 = v5;
  v8 = 0;
  v9 = ComputeEventEntryHash(a5, a3, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_42;
  }
  if ( KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v23 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v23, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_42:
    v30 = 1;
    goto LABEL_4;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  v30 = 0;
LABEL_4:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v13 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v11 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v8 = -1073741789;
        goto LABEL_17;
      }
      if ( !v7 )
      {
        v22 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, a3, a4, a5, v9, &v28);
        v7 = v28;
        v8 = v22;
        if ( !v28 )
        {
          if ( v22 == -1073741801 )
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
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v28 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v21 = *(_DWORD *)(v5 + 256);
        v7 = v28;
        if ( *(_DWORD *)(v5 + 304) < v21 )
        {
          *(_DWORD *)(v5 + 304) = v21;
        }
        goto LABEL_17;
      }
      v7 = v28;
    }
    v11 = *i;
    v12 = *(_DWORD *)(v11 + 40);
    v13 = v9 == v12 ? CompareEventEntry(a3, a4, v11) : v9 - v12;
    if ( !v13 )
    {
      break;
    }
  }
  if ( v11 )
  {
    v14 = 2;
    if ( a5 )
    {
      do
      {
        v15 = **(_QWORD **)(a4 + 16LL * v14);
        v16 = *(_QWORD *)(v11 + 16);
        v17 = *(unsigned __int8 *)(v16 + 16LL * v14 + 13);
        v18 = *(volatile signed __int64 **)(v16 + 16LL * v14);
        if ( v17 == 113 )
        {
          _InterlockedAdd64(v18, v15);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v16 + 16LL * v14 + 13) - 114 <= 1 )
        {
          do
          {
            v19 = *v18;
            if ( v17 == 114 )
            {
              if ( v15 >= v19 )
              {
                break;
              }
            }
            else if ( v15 <= v19 )
            {
              break;
            }
            v25 = *v18;
          }
          while ( v25 != _InterlockedCompareExchange64(v18, v15, v19) );
        }
        ++v14;
      }
      while ( v14 < (unsigned int)a5 + 2 );
      v7 = v28;
      v5 = v29;
    }
  }
LABEL_17:
  if ( v30 )
  {
    v26 = (LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v26);
    }
    else
    {
      ExReleaseSpinLockShared(v26, OldIrql);
    }
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  }
  if ( v7 )
  {
    DestroyEventEntry(v7);
  }
  return v8;
}

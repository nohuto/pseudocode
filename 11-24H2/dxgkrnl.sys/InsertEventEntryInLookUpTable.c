/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
 * Callees:
 *     CompareEventEntry
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 *     RunningHash
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        KIRQL OldIrql)
{
  __int64 v5; // rbx
  char v6; // r13
  signed __int64 v7; // rdi
  unsigned __int64 v8; // r11
  unsigned int v9; // r10d
  int v11; // eax
  unsigned int v12; // r12d
  unsigned __int8 v13; // cl
  __int64 v14; // r11
  __int64 v15; // rsi
  __int64 v16; // r11
  int v17; // r14d
  __int64 v18; // rbp
  KIRQL v19; // al
  KIRQL CurrentIrql; // al
  volatile signed __int64 *v21; // rsi
  __int64 v22; // rbp
  unsigned int NewEventEntry; // eax
  __int64 v24; // rsi
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // esi
  unsigned int v28; // eax
  unsigned __int8 v29; // r8
  signed __int64 v30; // r9
  __int64 v31; // rax
  int v32; // r11d
  volatile signed __int64 *v33; // rdx
  signed __int64 v34; // rax
  volatile signed __int64 v35; // rtt
  LONG *v36; // rcx
  __int64 v38[11]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp+8h] BYREF
  __int128 *v40; // [rsp+A8h] [rbp+10h]
  unsigned int v41; // [rsp+B0h] [rbp+18h]
  __int64 v42; // [rsp+B8h] [rbp+20h]

  v42 = a4;
  v40 = a2;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v7 = 0LL;
  v38[0] = 0LL;
  v41 = 0;
  v8 = 0LL;
  v9 = 0;
  do
  {
    v11 = *(unsigned __int8 *)(a4 + v8++ + 16);
    v9 = (1025 * (v9 + v11)) ^ ((1025 * (v9 + v11)) >> 6);
  }
  while ( v8 < 8 );
  v12 = OldIrql;
  v39 = v9;
  v13 = OldIrql + 2;
  if ( (unsigned __int8)(OldIrql + 2) < a3 )
  {
    v14 = a4 + 16LL * v13;
    v15 = (unsigned __int8)(a3 - v13);
    do
    {
      RunningHash(&v39, *(_QWORD *)v14, *(unsigned int *)(v14 + 8));
      v14 = v16 + 16;
      --v15;
    }
    while ( v15 );
    v9 = v39;
  }
  v17 = 32769 * ((9 * v9) ^ ((9 * v9) >> 11));
  v18 = ((unsigned __int8)(9 * v9) ^ (unsigned __int8)((9 * v9) >> 11)) & 0x1F;
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_16;
  }
  if ( KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v19 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v19, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_16:
    v6 = 1;
    goto LABEL_17;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
LABEL_17:
  v21 = (volatile signed __int64 *)(v5 + 8 * v18);
  v22 = v42;
  while ( 1 )
  {
    if ( !*v21 )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v27 = -1073741789;
        goto LABEL_51;
      }
      if ( !v7 )
      {
        NewEventEntry = CreateNewEventEntry(*(_BYTE *)(v5 + 373), v40, a3, v22, v12, v17, v38);
        v7 = v38[0];
        v41 = NewEventEntry;
        if ( !v38[0] )
        {
          v27 = NewEventEntry;
          if ( NewEventEntry == -1073741801 )
          {
            ++*(_DWORD *)(v5 + 320);
          }
          else
          {
            ++*(_DWORD *)(v5 + 324);
          }
          goto LABEL_51;
        }
      }
      if ( !_InterlockedCompareExchange64(v21, v7, 0LL) )
      {
        v38[0] = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v28 = *(_DWORD *)(v5 + 256);
        v7 = v38[0];
        v27 = v41;
        if ( *(_DWORD *)(v5 + 304) < v28 )
        {
          *(_DWORD *)(v5 + 304) = v28;
        }
        goto LABEL_51;
      }
      v7 = v38[0];
    }
    v24 = *v21;
    v25 = *(_DWORD *)(v24 + 40);
    v26 = v17 == v25 ? CompareEventEntry(a3, v22, v24) : v17 - v25;
    if ( !v26 )
    {
      break;
    }
    v21 = (volatile signed __int64 *)((((__int64)v26 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v24 + 32);
  }
  if ( v24 )
  {
    v29 = 2;
    if ( v12 < 0xFFFFFFFE && v12 != 0 )
    {
      do
      {
        v30 = **(_QWORD **)(v22 + 16LL * v29);
        v31 = *(_QWORD *)(v24 + 16);
        v32 = *(unsigned __int8 *)(v31 + 16LL * v29 + 13);
        v33 = *(volatile signed __int64 **)(v31 + 16LL * v29);
        if ( v32 == 113 )
        {
          _InterlockedAdd64(v33, v30);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v31 + 16LL * v29 + 13) - 114 <= 1 )
        {
          do
          {
            v34 = *v33;
            if ( v32 == 114 )
            {
              if ( v30 >= v34 )
              {
                break;
              }
            }
            else if ( v30 <= v34 )
            {
              break;
            }
            v35 = *v33;
          }
          while ( v35 != _InterlockedCompareExchange64(v33, v30, v34) );
        }
        ++v29;
      }
      while ( v29 < v12 + 2 );
      v7 = v38[0];
    }
  }
  v27 = v41;
LABEL_51:
  if ( v6 )
  {
    v36 = (LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v36);
    }
    else
    {
      ExReleaseSpinLockShared(v36, OldIrql);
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
  return v27;
}

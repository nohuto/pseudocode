/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x14003252C
 * Callers:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 * Callees:
 *     ComputeEventEntryHash @ 0x140032898 (ComputeEventEntryHash.c)
 *     CompareEventEntry @ 0x140032930 (CompareEventEntry.c)
 *     CreateNewEventEntry @ 0x1400329BC (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x14003CE30 (EnableFlushTimer.c)
 *     DestroyEventEntry @ 0x140043514 (DestroyEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v7; // rdi
  unsigned int v8; // r15d
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  volatile signed __int64 *i; // rsi
  volatile signed __int64 v13; // rsi
  int v14; // eax
  signed __int64 v15; // r9
  __int64 v16; // rax
  int v17; // r11d
  volatile signed __int64 *v18; // rdx
  unsigned int NewEventEntry; // eax
  unsigned int v21; // eax
  KIRQL v22; // al
  KIRQL CurrentIrql; // al
  volatile LONG *v24; // rcx
  signed __int64 v25; // rax
  volatile signed __int64 v26; // rtt
  KIRQL OldIrql; // [rsp+40h] [rbp-58h]
  signed __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h]
  char v30; // [rsp+A0h] [rbp+8h]
  int v31; // [rsp+A8h] [rbp+10h]

  v31 = a2;
  v5 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  LOBYTE(a2) = a3;
  v28 = 0LL;
  LOBYTE(a1) = a5;
  v29 = v5;
  v8 = 0;
  v9 = ComputeEventEntryHash(a1, a2, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_34;
  }
  if ( (unsigned int)KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v22 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v22, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_34:
    v30 = 1;
    goto LABEL_4;
  }
  ExAcquirePushLockSharedEx(v5 + 272, 0LL);
  v30 = 0;
LABEL_4:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v14 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v13 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v8 = -1073741789;
        goto LABEL_15;
      }
      if ( !v7 )
      {
        LOBYTE(v10) = *(_BYTE *)(v5 + 373);
        LOBYTE(v11) = a3;
        NewEventEntry = CreateNewEventEntry(v10, v31, v11, a4, a5, v9, (__int64)&v28);
        v7 = v28;
        v8 = NewEventEntry;
        if ( !v28 )
        {
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_15;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v28 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v21 = *(_DWORD *)(v5 + 256);
        v7 = v28;
        if ( *(_DWORD *)(v5 + 304) < v21 )
          *(_DWORD *)(v5 + 304) = v21;
        goto LABEL_15;
      }
      v7 = v28;
    }
    v13 = *i;
    v10 = *(unsigned int *)(v13 + 40);
    if ( v9 == (_DWORD)v10 )
    {
      LOBYTE(v10) = a3;
      v14 = CompareEventEntry(v10, a4, v13);
    }
    else
    {
      v14 = v9 - v10;
    }
    if ( !v14 )
      break;
  }
  if ( v13 )
  {
    LOBYTE(v11) = 2;
    if ( a5 )
    {
      do
      {
        v15 = **(_QWORD **)(a4 + 16LL * (unsigned __int8)v11);
        v16 = *(_QWORD *)(v13 + 16);
        v17 = *(unsigned __int8 *)(v16 + 16LL * (unsigned __int8)v11 + 13);
        v18 = *(volatile signed __int64 **)(v16 + 16LL * (unsigned __int8)v11);
        if ( v17 == 113 )
        {
          _InterlockedAdd64(v18, v15);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v16 + 16LL * (unsigned __int8)v11 + 13) - 114 <= 1 )
        {
          do
          {
            v25 = *v18;
            if ( v17 == 114 )
            {
              if ( v15 >= v25 )
                break;
            }
            else if ( v15 <= v25 )
            {
              break;
            }
            v26 = *v18;
          }
          while ( v26 != _InterlockedCompareExchange64(v18, v15, v25) );
        }
        LOBYTE(v11) = v11 + 1;
      }
      while ( (unsigned __int8)v11 < (unsigned int)a5 + 2 );
      v7 = v28;
      v5 = v29;
    }
  }
LABEL_15:
  if ( v30 )
  {
    v24 = (volatile LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v24);
    else
      ExReleaseSpinLockShared(v24, OldIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL, v11);
  }
  if ( v7 )
    DestroyEventEntry(v7);
  return v8;
}

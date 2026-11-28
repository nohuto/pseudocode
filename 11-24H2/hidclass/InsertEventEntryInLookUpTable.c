/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x18001C770
 * Callers:
 *     TlgAggregateAbsorbEvent @ 0x18001C684 (TlgAggregateAbsorbEvent.c)
 * Callees:
 *     CompareEventEntry @ 0x18001CADC (CompareEventEntry.c)
 *     ComputeEventEntryHash @ 0x18001CB68 (ComputeEventEntryHash.c)
 *     CreateNewEventEntry @ 0x18001D084 (CreateNewEventEntry.c)
 *     DestroyEventEntry @ 0x180027CF4 (DestroyEventEntry.c)
 *     EnableFlushTimer @ 0x180027D1C (EnableFlushTimer.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v6; // rbx
  signed __int64 v7; // rdi
  unsigned int v8; // r12d
  int v9; // r14d
  KIRQL v10; // al
  __int64 v11; // rcx
  __int64 v12; // r8
  KIRQL CurrentIrql; // al
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  volatile signed __int64 v16; // rsi
  int v17; // eax
  unsigned int v18; // eax
  signed __int64 v19; // r9
  __int64 v20; // rax
  int v21; // r11d
  volatile signed __int64 *v22; // rdx
  signed __int64 v23; // rax
  volatile signed __int64 v24; // rtt
  volatile LONG *v25; // rcx
  KIRQL OldIrql; // [rsp+40h] [rbp-58h]
  signed __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h]
  char v30; // [rsp+A0h] [rbp+8h]
  int v31; // [rsp+A8h] [rbp+10h]

  v31 = a2;
  v6 = qword_180031118;
  v7 = 0LL;
  LOBYTE(a2) = a3;
  v28 = 0LL;
  LOBYTE(a1) = a5;
  v29 = qword_180031118;
  v8 = 0;
  v9 = ComputeEventEntryHash(a1, a2, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v6 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v6 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v6 + 280));
    goto LABEL_10;
  }
  if ( (unsigned int)KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v6 + 373) )
    {
      v10 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v6 + 280, v10, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v6 + 280));
LABEL_10:
    v30 = 1;
    goto LABEL_11;
  }
  ExAcquirePushLockSharedEx(v6 + 272, 0LL);
  v30 = 0;
LABEL_11:
  for ( i = (volatile signed __int64 *)(v6 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v17 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v16 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v6 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v6 + 316);
        v8 = -1073741789;
        goto LABEL_44;
      }
      if ( !v7 )
      {
        LOBYTE(v11) = *(_BYTE *)(v6 + 373);
        LOBYTE(v12) = a3;
        NewEventEntry = CreateNewEventEntry(v11, v31, v12, a4, a5, v9, (__int64)&v28);
        v7 = v28;
        v8 = NewEventEntry;
        if ( !v28 )
        {
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v6 + 320);
          else
            ++*(_DWORD *)(v6 + 324);
          goto LABEL_44;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v28 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v6 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v6 + 360), *(unsigned int *)(v6 + 368));
        v18 = *(_DWORD *)(v6 + 256);
        v7 = v28;
        if ( *(_DWORD *)(v6 + 304) < v18 )
          *(_DWORD *)(v6 + 304) = v18;
        goto LABEL_44;
      }
      v7 = v28;
    }
    v16 = *i;
    v11 = *(unsigned int *)(v16 + 40);
    if ( v9 == (_DWORD)v11 )
    {
      LOBYTE(v11) = a3;
      v17 = CompareEventEntry(v11, a4, v16);
    }
    else
    {
      v17 = v9 - v11;
    }
    if ( !v17 )
      break;
  }
  if ( v16 )
  {
    LOBYTE(v12) = 2;
    if ( a5 )
    {
      do
      {
        v19 = **(_QWORD **)(a4 + 16LL * (unsigned __int8)v12);
        v20 = *(_QWORD *)(v16 + 16);
        v21 = *(unsigned __int8 *)(v20 + 16LL * (unsigned __int8)v12 + 13);
        v22 = *(volatile signed __int64 **)(v20 + 16LL * (unsigned __int8)v12);
        if ( v21 == 113 )
        {
          _InterlockedAdd64(v22, v19);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v20 + 16LL * (unsigned __int8)v12 + 13) - 114 <= 1 )
        {
          do
          {
            v23 = *v22;
            if ( v21 == 114 )
            {
              if ( v19 >= v23 )
                break;
            }
            else if ( v19 <= v23 )
            {
              break;
            }
            v24 = *v22;
          }
          while ( v24 != _InterlockedCompareExchange64(v22, v19, v23) );
        }
        LOBYTE(v12) = v12 + 1;
      }
      while ( (unsigned __int8)v12 < (unsigned int)a5 + 2 );
      v7 = v28;
      v6 = v29;
    }
  }
LABEL_44:
  if ( v30 )
  {
    v25 = (volatile LONG *)(v6 + 280);
    if ( OldIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v25);
    else
      ExReleaseSpinLockShared(v25, OldIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v6 + 272, 0LL, v12);
  }
  if ( v7 )
    DestroyEventEntry(v7);
  return v8;
}

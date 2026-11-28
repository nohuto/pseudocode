/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x18011BF84
 * Callers:
 *     _tlgWriteAgg @ 0x18011BE10 (_tlgWriteAgg.c)
 * Callees:
 *     ComputeEventEntryHash @ 0x18011C1E8 (ComputeEventEntryHash.c)
 *     CreateNewEventEntry @ 0x18011C280 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1801C2868 (EnableFlushTimer.c)
 *     CompareEventEntry @ 0x1802250A4 (CompareEventEntry.c)
 *     DestroyEventEntry @ 0x18022598C (DestroyEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  int v7; // r13d
  signed __int64 v8; // rdi
  unsigned int v9; // r14d
  int v10; // ebp
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r9d
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  unsigned int v16; // eax
  volatile signed __int64 v18; // rsi
  int v19; // eax
  unsigned __int8 v20; // dl
  unsigned int v21; // r10d
  __int64 v22; // rbx
  signed __int64 v23; // r9
  __int64 v24; // rax
  int v25; // r11d
  volatile signed __int64 *v26; // r8
  signed __int64 v27; // rax
  volatile signed __int64 v28; // rtt
  __int64 v29; // [rsp+30h] [rbp-38h]
  signed __int64 v30; // [rsp+70h] [rbp+8h] BYREF
  __int64 v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v5 = *(_QWORD *)(a1 + 48);
  LOBYTE(a1) = a5;
  v7 = a2;
  v8 = 0LL;
  v29 = v5;
  LOBYTE(a2) = a3;
  v30 = 0LL;
  v9 = 0;
  v10 = ComputeEventEntryHash(a1, a2, a4);
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v10 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v19 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v18 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 300);
        v9 = 234;
        goto LABEL_11;
      }
      if ( !v8 )
      {
        LOBYTE(v13) = a5;
        LOBYTE(v11) = a3;
        NewEventEntry = CreateNewEventEntry(v7, v11, v31, v13, v10, (__int64)&v30);
        v8 = v30;
        v9 = NewEventEntry;
        if ( !v30 )
        {
          if ( NewEventEntry == 8 )
            ++*(_DWORD *)(v5 + 304);
          else
            ++*(_DWORD *)(v5 + 308);
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v8, 0LL) )
      {
        v30 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 344), *(unsigned int *)(v5 + 352));
        v16 = *(_DWORD *)(v5 + 256);
        v8 = v30;
        if ( *(_DWORD *)(v5 + 288) < v16 )
          *(_DWORD *)(v5 + 288) = v16;
        goto LABEL_11;
      }
      v8 = v30;
    }
    v18 = *i;
    if ( v10 == *(_DWORD *)(v18 + 40) )
    {
      LOBYTE(v12) = a3;
      v19 = CompareEventEntry(v12, v31, v18);
    }
    else
    {
      v19 = v10 - *(_DWORD *)(v18 + 40);
    }
    if ( !v19 )
      break;
  }
  if ( v18 )
  {
    v20 = 2;
    v21 = a5 + 2;
    if ( v21 > 2 )
    {
      v22 = v31;
      do
      {
        v23 = **(_QWORD **)(v22 + 16LL * v20);
        v24 = *(_QWORD *)(v18 + 16);
        v25 = *(unsigned __int8 *)(v24 + 16LL * v20 + 13);
        v26 = *(volatile signed __int64 **)(v24 + 16LL * v20);
        if ( v25 == 113 )
        {
          _InterlockedAdd64(v26, v23);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v24 + 16LL * v20 + 13) - 114 <= 1 )
        {
          do
          {
            v27 = *v26;
            if ( v25 == 114 )
            {
              if ( v23 >= v27 )
                break;
            }
            else if ( v23 <= v27 )
            {
              break;
            }
            v28 = *v26;
          }
          while ( v28 != _InterlockedCompareExchange64(v26, v23, v27) );
        }
        ++v20;
      }
      while ( v20 < v21 );
      v8 = v30;
      v5 = v29;
    }
  }
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(v5 + 264));
  if ( v8 )
    DestroyEventEntry(v8);
  return v9;
}

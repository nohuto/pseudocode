/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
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
  char *v8; // rdi
  unsigned int v9; // r14d
  int v10; // ebp
  volatile signed __int64 *i; // rsi
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v15; // rsi
  int v16; // eax
  unsigned __int8 v17; // dl
  unsigned int v18; // r10d
  __int64 v19; // rbx
  signed __int64 v20; // r9
  __int64 v21; // rax
  int v22; // r11d
  volatile signed __int64 *v23; // r8
  signed __int64 v24; // rax
  volatile signed __int64 v25; // rtt
  __int64 v26; // [rsp+30h] [rbp-38h]
  char *v27; // [rsp+70h] [rbp+8h] BYREF
  __int64 v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v5 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v26 = v5;
  v27 = 0LL;
  v9 = 0;
  v10 = ComputeEventEntryHash(a5, a3, a4);
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v10 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v16 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v15 + 32) )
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
        v12 = CreateNewEventEntry(a2, a3, v28, a5, v10, &v27);
        v8 = v27;
        v9 = v12;
        if ( !v27 )
        {
          if ( v12 == 8 )
          {
            ++*(_DWORD *)(v5 + 304);
          }
          else
          {
            ++*(_DWORD *)(v5 + 308);
          }
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, (signed __int64)v8, 0LL) )
      {
        v27 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_TP_TIMER **)(v5 + 344), *(_DWORD *)(v5 + 352));
        }
        v13 = *(_DWORD *)(v5 + 256);
        v8 = v27;
        if ( *(_DWORD *)(v5 + 288) < v13 )
        {
          *(_DWORD *)(v5 + 288) = v13;
        }
        goto LABEL_11;
      }
      v8 = v27;
    }
    v15 = *i;
    v16 = v10 == *(_DWORD *)(v15 + 40) ? CompareEventEntry(a3, v28, v15) : v10 - *(_DWORD *)(v15 + 40);
    if ( !v16 )
    {
      break;
    }
  }
  if ( v15 )
  {
    v17 = 2;
    v18 = a5 + 2;
    if ( v18 > 2 )
    {
      v19 = v28;
      do
      {
        v20 = **(_QWORD **)(v19 + 16LL * v17);
        v21 = *(_QWORD *)(v15 + 16);
        v22 = *(unsigned __int8 *)(v21 + 16LL * v17 + 13);
        v23 = *(volatile signed __int64 **)(v21 + 16LL * v17);
        if ( v22 == 113 )
        {
          _InterlockedAdd64(v23, v20);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v21 + 16LL * v17 + 13) - 114 <= 1 )
        {
          do
          {
            v24 = *v23;
            if ( v22 == 114 )
            {
              if ( v20 >= v24 )
              {
                break;
              }
            }
            else if ( v20 <= v24 )
            {
              break;
            }
            v25 = *v23;
          }
          while ( v25 != _InterlockedCompareExchange64(v23, v20, v24) );
        }
        ++v17;
      }
      while ( v17 < v18 );
      v8 = v27;
      v5 = v26;
    }
  }
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(v5 + 264));
  if ( v8 )
  {
    DestroyEventEntry((__int64)v8);
  }
  return v9;
}

/*
 * XREFs of NtfsAdjustStorageReserveClusterCount
 * Callers:
 *     NtfsChangeStorageReserveId
 * Callees:
 *     memmove
 *     NtfsAddStructToRollbackList
 */

void __fastcall NtfsAdjustStorageReserveClusterCount(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  _WORD *v8; // rsi
  unsigned int v9; // eax
  PVOID PoolWithTag; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  _QWORD *v27; // r9
  _QWORD *v28; // r8
  signed __int64 v29; // rdx
  signed __int64 v30; // rax
  signed __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  signed __int64 v34; // rdx
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  signed __int64 v37; // rdx
  signed __int64 v38; // rax
  signed __int64 v39; // rax
  __int64 v40; // rtt
  __int64 v41; // rtt
  __int64 v42; // rtt
  __int64 v43; // rtt
  __int64 v44; // rtt
  __int64 v45; // rtt

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      v8 = NtfsAddStructToRollbackList(a1, 1864, a2, 1);
      if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
      {
        v9 = *(_DWORD *)(a2 + 10900);
        if ( v9 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 'rStN');
          *((_QWORD *)v8 + 5) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(a2 + 10904), *(unsigned int *)(a2 + 10900));
        }
        v11 = *(_DWORD *)(a2 + 10900);
        *((_DWORD *)v8 + 1) |= 1u;
        *((_DWORD *)v8 + 8) = v11;
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10688), 1u);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      *(_DWORD *)(a1 + 8) |= 1u;
      v12 = *(_QWORD *)(a2 + 8 * v4 + 10904);
      v13 = a4 + *(unsigned int *)(v12 + 8);
      v14 = v13;
      if ( v13 <= 0 )
      {
        v14 = 0LL;
      }
      if ( v14 >= 0xFFFFFFFFLL )
      {
        v15 = -1;
      }
      else
      {
        v15 = 0;
        if ( v13 > 0 )
        {
          v15 = a4 + *(_DWORD *)(v12 + 8);
        }
      }
      *(_DWORD *)(v12 + 8) = v15;
      v16 = *(_QWORD *)(a2 + 8 * v4 + 11160) + **(unsigned int **)(a2 + 8 * v4 + 11032);
      v17 = v16;
      if ( v16 <= 0 )
      {
        v17 = 0LL;
      }
      if ( v17 >= 0xFFFFFFFFLL )
      {
        v18 = 0xFFFFFFFFLL;
      }
      else
      {
        v18 = 0LL;
        if ( v16 > 0 )
        {
          v18 = *(_QWORD *)(a2 + 8 * v4 + 11160) + **(unsigned int **)(a2 + 8 * v4 + 11032);
        }
      }
      v19 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 10904) + 8LL) - v18;
      if ( v19 <= 0 )
      {
        v19 = 0LL;
      }
      v20 = v19 - *(_QWORD *)(a2 + 8 * v4 + 11288);
      if ( v19 != *(_QWORD *)(a2 + 8 * v4 + 11288) )
      {
        *(_QWORD *)(a2 + 8 * v4 + 11288) = v19;
        v21 = *(_QWORD *)(a2 + 11288);
        v22 = v21 + v20;
        v23 = v21 + v20;
        if ( v23 <= 0 )
        {
          v23 = 0LL;
        }
        if ( v23 >= 0xFFFFFFFFLL )
        {
          v24 = 0xFFFFFFFFLL;
        }
        else
        {
          v24 = 0LL;
          if ( v22 > 0 )
          {
            v24 = v22;
          }
        }
        *(_QWORD *)(a2 + 11288) = v24;
        v25 = v24 - v21;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v26 = v25 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v26;
        if ( v25 <= 0 )
        {
          if ( v26 < *(_QWORD *)(a2 + 8312) )
          {
            *(_QWORD *)(a2 + 8312) = v26;
          }
          v37 = *(_QWORD *)(a2 + 304) - (v26 >> 8) - *(_QWORD *)(a2 + 6368) - v26;
          if ( v37 <= 0 )
          {
            v37 = 0LL;
          }
          do
          {
            v38 = *(_QWORD *)(a2 + 8344);
            if ( v37 >= v38 )
            {
              break;
            }
            v43 = *(_QWORD *)(a2 + 8344);
          }
          while ( v43 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v37, v38) );
          do
          {
            v39 = *(_QWORD *)(a2 + 8352);
            v28 = (_QWORD *)(a2 + 6368);
            v27 = (_QWORD *)(a2 + 304);
            if ( v37 <= v39 )
            {
              break;
            }
            v40 = *(_QWORD *)(a2 + 8352);
          }
          while ( v40 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v37, v39) );
        }
        else
        {
          if ( v26 > *(_QWORD *)(a2 + 8320) )
          {
            *(_QWORD *)(a2 + 8320) = v26;
          }
          v27 = (_QWORD *)(a2 + 304);
          v28 = (_QWORD *)(a2 + 6368);
          v29 = *(_QWORD *)(a2 + 304) - (v26 >> 8) - *(_QWORD *)(a2 + 6368) - v26;
          if ( v29 <= 0 )
          {
            v29 = 0LL;
          }
          do
          {
            v30 = *(_QWORD *)(a2 + 8344);
            if ( v29 >= v30 )
            {
              break;
            }
            v41 = *(_QWORD *)(a2 + 8344);
          }
          while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v29, v30) );
          do
          {
            v31 = *(_QWORD *)(a2 + 8352);
            if ( v29 <= v31 )
            {
              break;
            }
            v42 = *(_QWORD *)(a2 + 8352);
          }
          while ( v42 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v29, v31) );
        }
        v32 = *(_QWORD *)(a2 + 328);
        v33 = v32;
        if ( v32 <= 0 )
        {
          v33 = 0LL;
        }
        if ( v33 >= 0xFFFFFFFFLL )
        {
          v32 = 0xFFFFFFFFLL;
        }
        else
        {
          v28 = (_QWORD *)(a2 + 6368);
          v27 = (_QWORD *)(a2 + 304);
          if ( v32 <= 0 )
          {
            v32 = 0LL;
          }
        }
        *(_QWORD *)(a2 + 328) = v32;
        if ( v32 > *(_QWORD *)(a2 + 8320) )
        {
          *(_QWORD *)(a2 + 8320) = v32;
        }
        if ( v32 < *(_QWORD *)(a2 + 8312) )
        {
          *(_QWORD *)(a2 + 8312) = v32;
        }
        v34 = *v27 - (v32 >> 8) - v32 - *v28;
        if ( v34 <= 0 )
        {
          v34 = 0LL;
        }
        do
        {
          v35 = *(_QWORD *)(a2 + 8344);
          if ( v34 >= v35 )
          {
            break;
          }
          v44 = *(_QWORD *)(a2 + 8344);
        }
        while ( v44 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v34, v35) );
        do
        {
          v36 = *(_QWORD *)(a2 + 8352);
          if ( v34 <= v36 )
          {
            break;
          }
          v45 = *(_QWORD *)(a2 + 8352);
        }
        while ( v45 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v34, v36) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
    }
  }
}

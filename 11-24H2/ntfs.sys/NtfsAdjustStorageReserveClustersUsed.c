/*
 * XREFs of NtfsAdjustStorageReserveClustersUsed
 * Callers:
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsChangeStorageReserveId
 *     NtfsProcessRollbackStruct
 * Callees:
 *     <none>
 */

void __fastcall NtfsAdjustStorageReserveClustersUsed(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  _QWORD *v19; // r10
  _QWORD *v20; // r9
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rax
  __int64 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int64 v27; // rdx
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  signed __int64 v30; // rcx
  signed __int64 v31; // rax
  signed __int64 v32; // rax
  __int64 v33; // rtt
  __int64 v34; // rtt
  __int64 v35; // rtt
  __int64 v36; // rtt
  __int64 v37; // rtt
  __int64 v38; // rtt

  if ( a3 )
  {
    v5 = a3;
    if ( a4 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10792), 1u);
      v7 = *(unsigned int **)(a2 + 8 * v5 + 11032);
      v8 = a4 + *(_QWORD *)(a2 + 8 * v5 + 11160);
      *(_QWORD *)(a2 + 8 * v5 + 11160) = v8;
      v10 = v8 + *v7;
      v9 = v10;
      if ( v10 <= 0 )
      {
        v10 = 0LL;
      }
      if ( v10 >= 0xFFFFFFFFLL )
      {
        v11 = 0xFFFFFFFFLL;
      }
      else
      {
        v11 = 0LL;
        if ( v9 > 0 )
        {
          v11 = v9;
        }
      }
      v12 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v5 + 10904) + 8LL) - v11;
      if ( v12 <= 0 )
      {
        v12 = 0LL;
      }
      v13 = v12 - *(_QWORD *)(a2 + 8 * v5 + 11288);
      if ( v12 != *(_QWORD *)(a2 + 8 * v5 + 11288) )
      {
        *(_QWORD *)(a2 + 8 * v5 + 11288) = v12;
        v14 = *(_QWORD *)(a2 + 11288);
        v15 = v14 + v13;
        if ( v14 + v13 <= 0 )
        {
          v15 = 0LL;
        }
        if ( v15 >= 0xFFFFFFFFLL )
        {
          v16 = 0xFFFFFFFFLL;
        }
        else
        {
          v16 = 0LL;
          if ( v14 + v13 > 0 )
          {
            v16 = v14 + v13;
          }
        }
        *(_QWORD *)(a2 + 11288) = v16;
        v17 = v16 - v14;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v18 = v17 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v18;
        if ( v17 <= 0 )
        {
          if ( v18 < *(_QWORD *)(a2 + 8312) )
          {
            *(_QWORD *)(a2 + 8312) = v18;
          }
          v30 = *(_QWORD *)(a2 + 304) - (v18 >> 8) - *(_QWORD *)(a2 + 6368) - v18;
          if ( v30 <= 0 )
          {
            v30 = 0LL;
          }
          do
          {
            v31 = *(_QWORD *)(a2 + 8344);
            if ( v30 >= v31 )
            {
              break;
            }
            v36 = *(_QWORD *)(a2 + 8344);
          }
          while ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v30, v31) );
          do
          {
            v32 = *(_QWORD *)(a2 + 8352);
            v24 = (__int64 *)(a2 + 8312);
            v20 = (_QWORD *)(a2 + 6368);
            v19 = (_QWORD *)(a2 + 304);
            if ( v30 <= v32 )
            {
              break;
            }
            v33 = *(_QWORD *)(a2 + 8352);
            v24 = (__int64 *)(a2 + 8312);
            v20 = (_QWORD *)(a2 + 6368);
            v19 = (_QWORD *)(a2 + 304);
          }
          while ( v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v30, v32) );
        }
        else
        {
          if ( v18 > *(_QWORD *)(a2 + 8320) )
          {
            *(_QWORD *)(a2 + 8320) = v18;
          }
          v19 = (_QWORD *)(a2 + 304);
          v20 = (_QWORD *)(a2 + 6368);
          v21 = *(_QWORD *)(a2 + 304) - (v18 >> 8) - *(_QWORD *)(a2 + 6368) - v18;
          if ( v21 <= 0 )
          {
            v21 = 0LL;
          }
          do
          {
            v22 = *(_QWORD *)(a2 + 8344);
            if ( v21 >= v22 )
            {
              break;
            }
            v34 = *(_QWORD *)(a2 + 8344);
          }
          while ( v34 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v21, v22) );
          do
          {
            v23 = *(_QWORD *)(a2 + 8352);
            if ( v21 <= v23 )
            {
              break;
            }
            v35 = *(_QWORD *)(a2 + 8352);
          }
          while ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v21, v23) );
          v24 = (__int64 *)(a2 + 8312);
        }
        v25 = *(_QWORD *)(a2 + 328);
        v26 = v25;
        if ( v25 <= 0 )
        {
          v26 = 0LL;
        }
        if ( v26 < 0xFFFFFFFFLL )
        {
          v24 = (__int64 *)(a2 + 8312);
          v20 = (_QWORD *)(a2 + 6368);
          if ( v25 <= 0 )
          {
            v25 = 0LL;
          }
          v19 = (_QWORD *)(a2 + 304);
        }
        else
        {
          v25 = 0xFFFFFFFFLL;
        }
        *(_QWORD *)(a2 + 328) = v25;
        if ( v25 > *(_QWORD *)(a2 + 8320) )
        {
          *(_QWORD *)(a2 + 8320) = v25;
        }
        if ( v25 < *v24 )
        {
          *v24 = v25;
        }
        v27 = *v19 - (v25 >> 8) - v25 - *v20;
        if ( v27 <= 0 )
        {
          v27 = 0LL;
        }
        do
        {
          v28 = *(_QWORD *)(a2 + 8344);
          if ( v27 >= v28 )
          {
            break;
          }
          v37 = *(_QWORD *)(a2 + 8344);
        }
        while ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v27, v28) );
        do
        {
          v29 = *(_QWORD *)(a2 + 8352);
          if ( v27 <= v29 )
          {
            break;
          }
          v38 = *(_QWORD *)(a2 + 8352);
        }
        while ( v38 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v27, v29) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
    }
  }
}

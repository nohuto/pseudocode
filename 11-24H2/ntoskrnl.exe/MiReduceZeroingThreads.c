/*
 * XREFs of MiReduceZeroingThreads
 * Callers:
 *     MiReassessZeroThreads
 *     MiScheduleZeroPageThreads
 * Callees:
 *     MiDecrementZeroEngineThread
 *     MiFindReductionContendingThread
 *     MiMoveZeroThreadsToOtherCores
 */

__int64 __fastcall MiReduceZeroingThreads(__int64 a1, int a2, _DWORD *a3)
{
  bool v3; // zf
  int v5; // r9d
  __int64 v6; // rbx
  __int64 v8; // rbp
  __int64 v9; // r10
  void **v10; // rax
  unsigned int v11; // r12d
  int v12; // esi
  unsigned int v13; // r14d
  __int64 v14; // r15
  _QWORD *ReductionContendingThread; // rdx
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  __int64 v18; // r8
  int v19; // r15d
  __int64 v20; // r14
  _DWORD *v21; // rcx
  __int64 v22; // rsi
  _DWORD *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // [rsp+60h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 12) == 0;
  v5 = *(_DWORD *)a1;
  v6 = a1;
  *a3 = *(_DWORD *)a1;
  if ( v3 )
  {
    ++*(_DWORD *)(a1 + 236);
    return 8LL;
  }
  v8 = *(_QWORD *)(a1 + 176);
  v9 = *(_QWORD *)(v8 + 48);
  v28 = v9;
  if ( *(_BYTE *)(a1 + 36) )
  {
    v10 = &qword_140E2DC58;
  }
  else
  {
    v10 = *(void ***)(384LL * *(unsigned int *)(v8 + 56) + qword_140E2DC78 + 376);
  }
  v11 = *((_DWORD *)v10 + 2);
  v12 = 0;
  if ( v5 )
  {
    v13 = 0;
    if ( v11 )
    {
      v14 = 0LL;
      do
      {
        if ( *(_DWORD *)(v14 + *(_QWORD *)(v6 + 136) + 32) && (unsigned int)MiMoveZeroThreadsToOtherCores(v6, v13) )
        {
          v12 = 1;
        }
        ++v13;
        v14 += 48LL;
      }
      while ( v13 < v11 );
      v9 = v28;
    }
  }
  if ( a2 )
  {
    return 8 - (unsigned int)(v12 != 0);
  }
  ReductionContendingThread = 0LL;
  if ( *(_DWORD *)(v6 + 12) <= *(_DWORD *)(v6 + 8) )
  {
    v16 = 0;
    v17 = (_DWORD *)(v8 + 148);
    v18 = 3LL;
    do
    {
      v16 += *v17;
      v17 += 76;
      --v18;
    }
    while ( v18 );
    if ( v16 <= 1 )
    {
      return 8LL;
    }
    v19 = *(_DWORD *)(v9 + 16980);
    v6 = 0LL;
    v20 = (v19 == 1) + 1LL;
    v21 = (_DWORD *)(304 * v20 + v8 + 148);
    v22 = 304 * v20 + v8 + 136;
    while ( 1 )
    {
      v23 = v21;
      if ( *v21 )
      {
        ReductionContendingThread = MiFindReductionContendingThread(v22, 1);
        if ( ReductionContendingThread )
        {
          v6 = v22;
          goto LABEL_37;
        }
        v24 = v22;
        if ( v6 )
        {
          v24 = v6;
        }
        v6 = v24;
      }
      if ( v20 == (v19 != 1) + 1LL )
      {
        break;
      }
      if ( v19 == 1 )
      {
        v25 = -304LL;
        v26 = -1LL;
      }
      else
      {
        v25 = 304LL;
        v26 = 1LL;
      }
      v22 += v25;
      v27 = 0x3FFFFFFFFFFFFFB4LL;
      if ( v19 != 1 )
      {
        v27 = 76LL;
      }
      v21 = &v23[v27];
      v20 += v26;
    }
    if ( !v6 )
    {
      v6 = v8 + 136;
    }
  }
LABEL_37:
  *a3 = *(_DWORD *)v6;
  if ( ReductionContendingThread )
  {
    ++dword_140EF51F0;
  }
  else
  {
    ReductionContendingThread = MiFindReductionContendingThread(v6, 1);
    if ( ReductionContendingThread )
    {
      ++dword_140EF51F4;
    }
    else
    {
      ReductionContendingThread = MiFindReductionContendingThread(v6, 0);
      if ( !ReductionContendingThread )
      {
        return 8LL;
      }
      ++dword_140EF51F8;
    }
  }
  MiDecrementZeroEngineThread((__int64)ReductionContendingThread);
  return 5LL;
}

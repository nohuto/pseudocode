/*
 * XREFs of RtlpHpLfhSubsegmentIncBlockCounts
 * Callers:
 *     RtlpHpLfhSubsegmentCommitBlock
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLfhSubsegmentIncBlockCounts(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        int a6,
        char *a7)
{
  int v7; // ebp
  char v11; // r12
  char v12; // cl
  __int64 v13; // r8
  __int64 v14; // r13
  signed __int16 *v15; // rbx
  unsigned int v16; // esi
  int v17; // edi
  signed __int16 v18; // ax
  signed __int16 v19; // tt
  signed __int64 v20; // rcx
  unsigned __int64 v22; // rbx
  int v23; // eax
  signed __int16 *v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+68h] [rbp+10h]

  v7 = a6;
  if ( a6 )
  {
    v11 = *a7;
  }
  else
  {
    v11 = -1;
  }
  v12 = *(_BYTE *)(a2 + 38);
  v13 = a3 >> 12 >> v12;
  v14 = 2 * v13;
  v15 = (signed __int16 *)(2 * v13 + a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
  _m_prefetchw(v15);
  v16 = -1;
  LODWORD(v25) = 0;
  v17 = 0;
  v24 = &v15[((a3 + a4 - 1) >> 12 >> v12) - (unsigned int)v13 + 1];
  if ( v15 >= v24 )
  {
    goto LABEL_11;
  }
  do
  {
    while ( 1 )
    {
      v18 = *v15;
      while ( v18 > 0 )
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange16(v15, v18 + 1, v18);
        if ( v19 == v18 )
        {
          goto LABEL_7;
        }
      }
      if ( v7 )
      {
        break;
      }
      v7 = 1;
      v11 = RtlpHpAcquireLockExclusive((int *)(a2 + 56), a1[65]);
    }
    if ( v18 )
    {
      ++v17;
      v25 = v14 >> 1;
      if ( v16 == -1 )
      {
        v16 = v14 >> 1;
      }
    }
    else
    {
      --v17;
    }
    *v15 = v18 + 1;
LABEL_7:
    ++v15;
    v14 += 2LL;
  }
  while ( v15 < v24 );
  if ( v17 )
  {
    v20 = (v17 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
    _InterlockedAdd64((volatile signed __int64 *)&a1[*((__int16 *)a1 + 33) + 24], v20);
    if ( v20 > 0 )
    {
      v22 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
      if ( !a1[v22 + 92] )
      {
        if ( BYTE1(**(_QWORD **)(*(_QWORD *)a1 + 56LL)) == 1 )
        {
          v23 = ExpHpGCScheduledNonPaged;
        }
        else
        {
          v23 = ExpHpGCScheduledPaged;
        }
        if ( !v23 )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
        }
        a1[v22 + 92] = 1;
      }
    }
  }
  if ( v16 == -1 )
  {
LABEL_11:
    if ( v7 )
    {
      RtlpHpReleaseLockExclusive(a2 + 56, a1[65], v11);
    }
  }
  else
  {
    *a5 = v25 - v16 + 1;
    *a7 = v11;
  }
  return v16;
}

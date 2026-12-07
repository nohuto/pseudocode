/*
 * XREFs of RtlpHpLfhSubsegmentCommitBlock
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegLfhVsCommit
 */

__int64 __fastcall RtlpHpLfhSubsegmentCommitBlock(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  char v5; // cl
  int v6; // r13d
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rdx
  signed __int16 *v11; // rbx
  signed __int16 *v12; // r12
  int v13; // edi
  char v14; // bp
  signed __int16 v15; // ax
  signed __int16 v16; // tt
  unsigned int v17; // r8d
  signed __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  int v20; // eax
  char v22; // cl
  int v23; // r15d
  __int64 (__fastcall *v24)(__int64 *, __int64, unsigned int, _DWORD *); // r10
  unsigned int v25; // r8d
  unsigned int v26; // r15d
  __int64 *v27; // rcx
  unsigned __int64 v28; // rbx
  int v29; // eax
  unsigned int v30; // edi
  unsigned __int64 v31; // rcx
  int v32; // [rsp+40h] [rbp-58h] BYREF
  int v33; // [rsp+44h] [rbp-54h] BYREF
  int v34; // [rsp+48h] [rbp-50h]
  __int64 v35; // [rsp+50h] [rbp-48h]
  char v36; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v37; // [rsp+B0h] [rbp+18h]
  unsigned int v38; // [rsp+B8h] [rbp+20h]

  v37 = a3;
  v33 = 0;
  v32 = 0;
  v36 = -1;
  v5 = *(_BYTE *)(a2 + 38);
  v6 = 0;
  v7 = a3 >> 12 >> v5;
  v8 = *(unsigned __int8 *)(a2 + 24);
  v34 = (unsigned __int16)qword_140E28488 ^ *(unsigned __int16 *)(a2 + 40) ^ (unsigned __int16)(a2 >> 12);
  v9 = 2 * v7;
  v10 = ((a3 - 1 + v34) >> 12 >> v5) - (unsigned int)v7 + 1;
  v11 = (signed __int16 *)(2 * v7 + a2 + 8 * v8);
  _m_prefetchw(v11);
  v12 = &v11[v10];
  LODWORD(v35) = 0;
  v13 = 0;
  v38 = -1;
  if ( v11 >= v12 )
  {
    return 0LL;
  }
  v14 = -1;
  do
  {
    while ( 1 )
    {
      v15 = *v11;
      while ( v15 > 0 )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange16(v11, v15 + 1, v15);
        if ( v16 == v15 )
        {
          v17 = v38;
          goto LABEL_7;
        }
      }
      if ( v6 )
      {
        break;
      }
      v6 = 1;
      v14 = RtlpHpAcquireLockExclusive((int *)(a2 + 56), *(unsigned __int8 *)(a1 + 65));
    }
    v17 = v38;
    if ( v15 )
    {
      ++v13;
      v35 = v9 >> 1;
      if ( v38 == -1 )
      {
        v17 = v9 >> 1;
      }
      v38 = v17;
    }
    else
    {
      --v13;
    }
    *v11 = v15 + 1;
LABEL_7:
    ++v11;
    v9 += 2LL;
  }
  while ( v11 < v12 );
  if ( v13 )
  {
    v18 = (v13 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v18);
    if ( v18 > 0 )
    {
      v19 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
      if ( !*(_BYTE *)(v19 + a1 + 92) )
      {
        if ( BYTE1(**(_QWORD **)(*(_QWORD *)a1 + 56LL)) == 1 )
        {
          v20 = ExpHpGCScheduledNonPaged;
        }
        else
        {
          v20 = ExpHpGCScheduledPaged;
        }
        if ( !v20 )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
          v17 = v38;
        }
        *(_BYTE *)(v19 + a1 + 92) = 1;
      }
    }
  }
  if ( v17 == -1 )
  {
    if ( v6 )
    {
      RtlpHpReleaseLockExclusive(a2 + 56, *(unsigned __int8 *)(a1 + 65), v14);
    }
    return 0LL;
  }
  v22 = *(_BYTE *)(a2 + 38);
  v23 = v35 - v17 + 1;
  v24 = (__int64 (__fastcall *)(__int64 *, __int64, unsigned int, _DWORD *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24));
  v25 = v17 << 12 << v22;
  v33 = v23;
  v26 = v23 << 12 << v22;
  v27 = *(__int64 **)a1;
  v28 = a2 + v25;
  v38 = v25;
  v36 = v14;
  if ( v24 == RtlpHpSegLfhVsCommit )
  {
    v29 = RtlpHpSegLfhVsCommit(v27, v28, v26, &v32);
  }
  else
  {
    v29 = guard_dispatch_icall_no_overrides((__int64)v27, v28, v26, &v32);
  }
  v30 = v29;
  if ( v29 >= 0 )
  {
    RtlpHpLfhSubsegmentIncBlockCounts((unsigned __int8 *)a1, a2, v38, v26, &v33, 1, &v36);
    v31 = v28 + v26;
    if ( (RtlpHpLfhPerfFlags & 2) != 0 && v28 < v31 )
    {
      do
      {
        v28 += 4096LL;
      }
      while ( v28 < v31 );
    }
    return 0LL;
  }
  RtlpHpLfhSubsegmentDecBlockCounts((__int64 *)a1, a2, v37, v34);
  RtlpHpReleaseLockExclusive(a2 + 56, *(unsigned __int8 *)(a1 + 65), v14);
  return v30;
}

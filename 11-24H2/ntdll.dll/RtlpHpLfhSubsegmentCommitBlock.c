/*
 * XREFs of RtlpHpLfhSubsegmentCommitBlock
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpSetInformationVirtualMemory
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpTlLogGCScheduled
 *     RtlReleaseSRWLockExclusive
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhSubsegmentCommitBlock(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  char v3; // cl
  int v5; // r15d
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdx
  signed __int16 *v10; // rbx
  signed __int16 *v11; // r13
  int v12; // edi
  signed __int16 v13; // ax
  signed __int16 v14; // tt
  int v15; // r8d
  signed __int64 v16; // rcx
  unsigned __int64 v18; // rbx
  char v19; // cl
  __int64 v20; // r11
  __int64 v21; // r15
  __int64 (__fastcall *v22)(__int64, __int64, unsigned int, int *); // r10
  unsigned __int64 v23; // rbx
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  char v27; // cl
  unsigned __int64 v28; // r10
  __int64 v29; // r10
  __int64 v30; // r8
  char v31; // cl
  unsigned __int64 v32; // r8
  int v33; // edi
  char v34; // cl
  __int64 v35; // rdx
  __int64 v36; // r10
  __int64 v37; // r8
  signed __int16 *v38; // r9
  signed __int16 *v39; // r11
  int v40; // r14d
  int v41; // r8d
  signed __int16 v42; // dx
  bool v43; // zf
  signed __int16 v44; // ax
  signed __int64 v45; // rcx
  unsigned __int64 v46; // rdi
  char v47; // al
  unsigned __int64 v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // [rsp+30h] [rbp-58h] BYREF
  int v58; // [rsp+34h] [rbp-54h]
  __int64 v59; // [rsp+38h] [rbp-50h]
  _QWORD v60[9]; // [rsp+40h] [rbp-48h] BYREF
  int v62; // [rsp+98h] [rbp+10h]
  unsigned int v63; // [rsp+98h] [rbp+10h]
  int v65; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_BYTE *)(a2 + 38);
  v65 = 0;
  v5 = 0;
  v6 = a3 >> 12 >> v3;
  v7 = *(unsigned __int8 *)(a2 + 24);
  v58 = (unsigned __int16)qword_1801D2F48 ^ *(unsigned __int16 *)(a2 + 40) ^ (unsigned __int16)(a2 >> 12);
  v8 = 2 * v6;
  v9 = ((a3 + v58 - 1) >> 12 >> v3) - (unsigned int)v6 + 1;
  v10 = (signed __int16 *)(2 * v6 + a2 + 8 * v7);
  _m_prefetchw(v10);
  v11 = &v10[v9];
  LODWORD(v59) = 0;
  v12 = 0;
  v62 = -1;
  if ( v10 >= v11 )
  {
    return 0LL;
  }
  do
  {
    while ( 1 )
    {
      v13 = *v10;
      while ( v13 > 0 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange16(v10, v13 + 1, v13);
        if ( v14 == v13 )
        {
          v15 = v62;
          goto LABEL_6;
        }
      }
      if ( v5 )
      {
        break;
      }
      v5 = 1;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
    }
    v15 = v62;
    if ( v13 )
    {
      ++v12;
      v59 = v8 >> 1;
      if ( v62 == -1 )
      {
        v15 = v8 >> 1;
      }
      v62 = v15;
    }
    else
    {
      --v12;
    }
    *v10 = v13 + 1;
LABEL_6:
    ++v10;
    v8 += 2LL;
  }
  while ( v10 < v11 );
  if ( v12 )
  {
    v16 = (v12 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v16);
    if ( v16 > 0 )
    {
      v18 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
      if ( !*(_BYTE *)(v18 + a1 + 92) )
      {
        if ( !(_DWORD)qword_1801D3300
          && Timer
          && !byte_1801D7928
          && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 8) != 0 )
          {
            RtlpHpTlLogGCScheduled(v50, v49, v51, v52);
          }
          v15 = v62;
        }
        *(_BYTE *)(v18 + a1 + 92) = 1;
      }
    }
  }
  if ( v15 == -1 )
  {
    if ( v5 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
    }
    return 0LL;
  }
  v19 = *(_BYTE *)(a2 + 38);
  v20 = *(_QWORD *)a1;
  v21 = (unsigned int)(((_DWORD)v59 - v15 + 1) << 12 << v19);
  v22 = (__int64 (__fastcall *)(__int64, __int64, unsigned int, int *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24));
  v63 = v15 << 12 << v19;
  v23 = a2 + v63;
  if ( v22 == RtlpHpSegLfhVsCommit )
  {
    v24 = *(_QWORD *)v20;
    v25 = *(_QWORD *)v20;
    v57 = 0;
    v26 = v23 & v25;
    if ( v20 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v26 + 16) ^ v26
      || (v27 = *(_BYTE *)(v20 + 8),
          v28 = v26 + 32LL * ((unsigned int)(v23 - v26) >> v27),
          v29 = -32LL * *(unsigned __int8 *)(v28 + 26) + v28,
          v30 = (__int64)(v29 - v26) >> 5 << v27,
          v31 = *(_BYTE *)(v29 + 24),
          v32 = v26 + v30,
          (v31 & 3) != 3)
      || v32 != v23 && (v31 & 0xCu) < 8 )
    {
      v29 = 0LL;
    }
    v33 = RtlpHpSegPageRangeCommit(
            v20,
            v29,
            ((unsigned int)v23
           - (((unsigned int)v29 & (unsigned int)v24)
            + (unsigned int)((v29 - (v29 & v24)) >> 5 << *(_BYTE *)(v20 + 8)))) >> 12,
            (unsigned int)v21 >> 12,
            0,
            &v57);
    if ( v33 >= 0 )
    {
      v65 = v57 << 12;
    }
  }
  else
  {
    v33 = v22(v20, v23, v21, &v65);
  }
  if ( v33 >= 0 )
  {
    v34 = *(_BYTE *)(a2 + 38);
    v35 = v63 >> 12 >> v34;
    v36 = 2 * v35;
    v37 = (((unsigned int)v21 + v63 - 1) >> 12 >> v34) - (unsigned int)v35 + 1;
    v38 = (signed __int16 *)(2 * v35 + a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
    _m_prefetchw(v38);
    v39 = &v38[v37];
    v40 = -1;
    v41 = 0;
    if ( v38 >= v39 )
    {
      goto LABEL_41;
    }
    do
    {
      v42 = *v38;
      while ( v42 > 0 )
      {
        v44 = _InterlockedCompareExchange16(v38, v42 + 1, v42);
        v43 = v42 == v44;
        v42 = v44;
        if ( v43 )
        {
          goto LABEL_37;
        }
      }
      if ( v42 )
      {
        ++v41;
        if ( v40 == -1 )
        {
          v40 = v36 >> 1;
        }
      }
      else
      {
        --v41;
      }
      *v38 = v42 + 1;
LABEL_37:
      ++v38;
      v36 += 2LL;
    }
    while ( v38 < v39 );
    if ( v41 )
    {
      v45 = (v41 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v45);
      if ( v45 > 0 )
      {
        v48 = a1 + ((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6);
        if ( !*(_BYTE *)(v48 + 92) )
        {
          if ( !(_DWORD)qword_1801D3300 )
          {
            if ( Timer )
            {
              if ( !byte_1801D7928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                if ( (RtlpHpHeapFeatures & 8) != 0 )
                {
                  RtlpHpTlLogGCScheduled(v54, v53, v55, v56);
                }
              }
            }
          }
          *(_BYTE *)(v48 + 92) = 1;
        }
      }
    }
    if ( v40 == -1 )
    {
LABEL_41:
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
    }
    v46 = v21 + v23;
    v47 = 3;
    if ( !v65 )
    {
      v47 = 2;
    }
    if ( (RtlpHpLfhPerfFlags & 2) != 0 )
    {
      if ( (v47 & 1) != 0 )
      {
        v60[1] = (unsigned int)v21;
        v60[0] = a2 + v63;
        NpSetInformationVirtualMemory(-1LL, 0LL, 1LL, (__int64)v60);
      }
      for ( ; v23 < v46; v23 += 4096LL )
      {
        ;
      }
    }
    return 0LL;
  }
  RtlpHpLfhSubsegmentDecBlockCounts(a1, a2, a3, v58);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
  return (unsigned int)v33;
}

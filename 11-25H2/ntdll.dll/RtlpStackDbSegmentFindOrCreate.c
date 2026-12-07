/*
 * XREFs of RtlpStackDbSegmentFindOrCreate
 * Callers:
 *     RtlpStackDbEntryCreate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpStackDbRefCountIncrement
 *     RtlpStackDbSegmentComparitor
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpStackDbSegmentFindOrCreate(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r10
  unsigned __int8 *v4; // r8
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rbp
  int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rdi
  _QWORD *v22; // r15
  __int64 v23; // rax
  _QWORD *v24; // rbp
  unsigned int v25; // ebx
  __int64 v26; // r14
  __int64 v27; // rdx
  __int64 v28; // r13
  BOOL v29; // eax
  __int64 v30; // r12
  void (__fastcall *v31)(__int64, __int64); // r13
  __int64 v32; // rbx
  char *v33; // r8
  char v34; // cl
  unsigned __int64 v35; // rcx
  unsigned int v36; // edx
  unsigned int v37; // edi
  __int64 v38; // r10
  __int64 v39; // r14
  _QWORD *v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned int v43; // edi
  int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v48; // [rsp+60h] [rbp+8h]
  __int64 v49; // [rsp+60h] [rbp+8h]
  __int64 v50; // [rsp+60h] [rbp+8h]
  __int64 v51; // [rsp+60h] [rbp+8h]
  __int64 v52; // [rsp+68h] [rbp+10h]

  v2 = *a2;
  v4 = (unsigned __int8 *)*((_QWORD *)a2 + 1);
  v6 = 314159LL;
  v7 = 8 * v2;
  if ( (unsigned __int64)(8 * v2) >= 8 )
  {
    v7 -= 8LL * (unsigned int)v2;
    do
    {
      v8 = v4[6] + 37 * (v4[5] + 37 * (v4[4] + 37 * (v4[3] + 37 * (v4[2] + 37 * (v4[1] + 37 * (*v4 + 37 * v6))))));
      v9 = v4[7];
      v4 += 8;
      v6 = v9 + 37 * v8;
      --v2;
    }
    while ( v2 );
  }
  v10 = v7 - 1;
  if ( !v10 )
  {
    goto LABEL_17;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_16:
    v6 = *v4++ + 37 * v6;
LABEL_17:
    v6 = *v4 + 37 * v6;
    goto LABEL_18;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_15:
    v6 = *v4++ + 37 * v6;
    goto LABEL_16;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_14:
    v6 = *v4++ + 37 * v6;
    goto LABEL_15;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_13:
    v6 = *v4++ + 37 * v6;
    goto LABEL_14;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
LABEL_12:
    v6 = *v4++ + 37 * v6;
    goto LABEL_13;
  }
  if ( v15 == 1 )
  {
    v6 = *v4++ + 37 * v6;
    goto LABEL_12;
  }
LABEL_18:
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 40));
  v16 = 0LL;
  v17 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v18 = v6 & v17;
LABEL_19:
  if ( v16 )
  {
    goto LABEL_22;
  }
  v19 = *(_DWORD *)(a1 + 4) >> 5;
  if ( v19 )
  {
    v48 = v6 & v17;
    v16 = *(_QWORD *)(a1 + 8)
        + 8LL
        * ((37
          * (BYTE6(v48)
           + 37
           * (BYTE5(v48)
            + 37
            * (BYTE4(v48)
             + 37 * (BYTE3(v48) + 37 * (BYTE2(v48) + 37 * (BYTE1(v48) + 37 * ((unsigned __int8)v18 + 11623883)))))))
          + HIBYTE(v48)) & (unsigned int)(v19 - 1));
LABEL_22:
    while ( 1 )
    {
      v16 = *(_QWORD *)v16;
      if ( (v16 & 1) != 0 )
      {
        break;
      }
      if ( v18 == (v17 & *(_QWORD *)(v16 + 8)) )
      {
        if ( !v16 )
        {
          break;
        }
        if ( RtlpStackDbSegmentComparitor(v16, a2) )
        {
          v21 = v16 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int32 *)(v16 + 16), v20) != 0);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 40));
          return v21;
        }
        goto LABEL_19;
      }
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 40));
  v22 = (_QWORD *)(a1 + 64);
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 48))(8 * *a2 + 24, *(_QWORD *)(a1 + 64));
  v24 = (_QWORD *)v23;
  if ( !v23 )
  {
    return 0LL;
  }
  *(_OWORD *)v23 = 0LL;
  *(_QWORD *)(v23 + 16) = 0LL;
  *(_DWORD *)(v23 + 16) = 1;
  *(_BYTE *)(v23 + 19) = *(_BYTE *)a2;
  *(_QWORD *)(v23 + 8) = v6;
  memmove((void *)(v23 + 24), *((const void **)a2 + 1), 8LL * *a2);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
  v25 = *(_DWORD *)(a1 + 4);
  v26 = 0LL;
  v52 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v27 = v52;
  v28 = v6 & v52;
LABEL_30:
  if ( v26 )
  {
    goto LABEL_33;
  }
  if ( v25 >> 5 )
  {
    v27 = v52;
    v49 = v6 & v52;
    v26 = *(_QWORD *)(a1 + 8)
        + 8LL
        * ((37
          * (BYTE6(v49)
           + 37
           * (BYTE5(v49)
            + 37
            * (BYTE4(v49)
             + 37 * (BYTE3(v49) + 37 * (BYTE2(v49) + 37 * (BYTE1(v49) + 37 * ((unsigned __int8)v28 + 11623883)))))))
          + HIBYTE(v49)) & ((v25 >> 5) - 1));
LABEL_33:
    while ( 1 )
    {
      v26 = *(_QWORD *)v26;
      if ( (v26 & 1) != 0 )
      {
        break;
      }
      if ( v28 == (v27 & *(_QWORD *)(v26 + 8)) )
      {
        if ( !v26 )
        {
          break;
        }
        v29 = RtlpStackDbSegmentComparitor(v26, a2);
        v27 = v52;
        if ( v29 )
        {
          v21 = v26 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int32 *)(v26 + 16), v52) != 0);
          goto LABEL_60;
        }
        goto LABEL_30;
      }
    }
  }
  v30 = *v22;
  v31 = *(void (__fastcall **)(__int64, __int64))(a1 + 56);
  v32 = 2 * (v25 >> 5);
  if ( *(_DWORD *)a1 < (unsigned int)v32 )
  {
    goto LABEL_59;
  }
  if ( (unsigned int)v32 < 4 )
  {
    v32 = 4LL;
  }
  v33 = (char *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 48))(8LL * (unsigned int)v32, *v22);
  if ( v33 )
  {
    if ( (((_DWORD)v32 - 1) & (unsigned int)v32) != 0 )
    {
      v34 = -1;
      do
      {
        ++v34;
        LODWORD(v32) = (unsigned int)v32 >> 1;
      }
      while ( (_DWORD)v32 );
      v32 = (unsigned int)(1 << v34);
    }
    if ( (unsigned int)v32 > 0x4000000 )
    {
      v32 = 0x4000000LL;
    }
    v35 = (unsigned int)v32;
    if ( v33 > &v33[8 * v32] )
    {
      v35 = 0LL;
    }
    if ( v35 )
    {
      memset64(v33, a1 | 1, v35);
    }
    v36 = *(_DWORD *)(a1 + 4);
    v37 = 0;
    v38 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
    if ( (v36 & 0xFFFFFFE0) != 0 )
    {
      do
      {
        v39 = *(_QWORD *)(a1 + 8);
        while ( 1 )
        {
          v40 = *(_QWORD **)(v39 + 8LL * v37);
          if ( ((unsigned __int8)v40 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v39 + 8LL * v37) = *v40;
          v50 = v38 & v40[1];
          v41 = (37
               * (BYTE6(v50)
                + 37
                * (BYTE5(v50)
                 + 37
                 * (BYTE4(v50)
                  + 37 * (BYTE3(v50) + 37 * (BYTE2(v50) + 37 * (BYTE1(v50) + 37 * ((unsigned __int8)v50 + 11623883)))))))
               + HIBYTE(v50)) & (unsigned int)(v32 - 1);
          *v40 = *(_QWORD *)&v33[8 * v41];
          *(_QWORD *)&v33[8 * v41] = v40;
        }
        v36 = *(_DWORD *)(a1 + 4);
        ++v37;
      }
      while ( v37 < v36 >> 5 );
    }
    v42 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v33;
    *(_DWORD *)(a1 + 4) = (32 * v32) | v36 & 0x1F;
    if ( v42 )
    {
      v31(v42, v30);
    }
    goto LABEL_59;
  }
  if ( *(_DWORD *)(a1 + 4) >= 0x20u )
  {
LABEL_59:
    v43 = *(_DWORD *)(a1 + 4);
    v51 = v24[1] & (-1LL << (v43 & 0x1F));
    v44 = (v43 >> 5) - 1;
    v21 = (__int64)v24;
    v45 = *(_QWORD *)(a1 + 8);
    v46 = (37
         * (BYTE6(v51)
          + 37
          * (BYTE5(v51)
           + 37
           * (BYTE4(v51)
            + 37 * (BYTE3(v51) + 37 * (BYTE2(v51) + 37 * (BYTE1(v51) + 37 * ((unsigned __int8)v51 + 11623883)))))))
         + HIBYTE(v51)) & (unsigned int)v44;
    *v24 = *(_QWORD *)(v45 + 8 * v46);
    *(_QWORD *)(v45 + 8 * v46) = v24;
    v24 = 0LL;
    ++*(_DWORD *)a1;
    goto LABEL_60;
  }
  v21 = 0LL;
LABEL_60:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
  if ( v24 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 56))(v24, *v22);
  }
  return v21;
}

/*
 * XREFs of RtlStackDbStackAdd
 * Callers:
 *     RtlpHpStackTraceAddStack
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpStackDbEntryCleanup
 *     RtlpStackDbEntryCreate
 *     RtlpStackDbEntryIsEqual
 *     RtlpStackDbRefCountIncrement
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlStackDbStackAdd(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  unsigned __int8 *v4; // r9
  __int64 v6; // r10
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // r13
  __int64 v19; // r14
  int v20; // r8d
  unsigned int v21; // esi
  __int64 v22; // r14
  __int64 v23; // rdx
  __int64 v24; // r13
  int IsEqual; // eax
  __int64 v26; // r13
  __int64 v27; // r14
  __int64 v28; // rsi
  char *v29; // r8
  char v30; // cl
  unsigned __int64 v31; // rcx
  unsigned int v32; // edx
  unsigned int v33; // edi
  __int64 v34; // r10
  __int64 v35; // r13
  _QWORD *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // edi
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v43; // [rsp+20h] [rbp-20h]
  _QWORD v44[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v45; // [rsp+80h] [rbp+40h]
  __int64 v46; // [rsp+80h] [rbp+40h]
  __int64 v47; // [rsp+80h] [rbp+40h]
  __int64 v48; // [rsp+80h] [rbp+40h]
  __int64 v49; // [rsp+98h] [rbp+58h]
  __int64 v50; // [rsp+98h] [rbp+58h]

  v3 = 0LL;
  v4 = a2;
  HIDWORD(v44[0]) = 0;
  if ( !a1 || !a3 || !a2 )
  {
    return v3;
  }
  v6 = a3;
  v7 = 314159LL;
  LODWORD(v44[0]) = a3;
  v44[1] = a2;
  v8 = 8LL * a3;
  if ( v8 >= 8 )
  {
    v8 -= 8LL * (unsigned int)v6;
    do
    {
      v9 = v4[6] + 37 * (v4[5] + 37 * (v4[4] + 37 * (v4[3] + 37 * (v4[2] + 37 * (v4[1] + 37 * (*v4 + 37 * v7))))));
      v10 = v4[7];
      v4 += 8;
      v7 = v10 + 37 * v9;
      --v6;
    }
    while ( v6 );
  }
  v11 = v8 - 1;
  if ( !v11 )
  {
    goto LABEL_20;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_19:
    v7 = *v4++ + 37 * v7;
LABEL_20:
    v7 = *v4 + 37 * v7;
    goto LABEL_21;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_18:
    v7 = *v4++ + 37 * v7;
    goto LABEL_19;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_17:
    v7 = *v4++ + 37 * v7;
    goto LABEL_18;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
LABEL_16:
    v7 = *v4++ + 37 * v7;
    goto LABEL_17;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
LABEL_15:
    v7 = *v4++ + 37 * v7;
    goto LABEL_16;
  }
  if ( v16 == 1 )
  {
    v7 = *v4++ + 37 * v7;
    goto LABEL_15;
  }
LABEL_21:
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 32));
  v17 = 0LL;
  v18 = -1LL << (*(_BYTE *)(a1 + 20) & 0x1F);
  v19 = v7 & v18;
LABEL_22:
  if ( v17 )
  {
    goto LABEL_25;
  }
  v20 = *(_DWORD *)(a1 + 20) >> 5;
  if ( v20 )
  {
    v45 = v7 & v18;
    v17 = *(_QWORD *)(a1 + 24)
        + 8LL
        * ((37
          * (BYTE6(v45)
           + 37
           * (BYTE5(v45)
            + 37
            * (BYTE4(v45)
             + 37 * (BYTE3(v45) + 37 * (BYTE2(v45) + 37 * (BYTE1(v45) + 37 * ((unsigned __int8)v19 + 11623883)))))))
          + HIBYTE(v45)) & (unsigned int)(v20 - 1));
LABEL_25:
    while ( 1 )
    {
      v17 = *(_QWORD *)v17;
      if ( (v17 & 1) != 0 )
      {
        break;
      }
      if ( v19 == (v18 & *(_QWORD *)(v17 + 8)) )
      {
        if ( !v17 )
        {
          break;
        }
        if ( (unsigned int)RtlpStackDbEntryIsEqual(v17, (__int64)v44) )
        {
          v3 = v17 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int32 *)(v17 + 16)) != 0);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 32));
          return v3;
        }
        goto LABEL_22;
      }
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 32));
  v43 = (_QWORD *)RtlpStackDbEntryCreate(a1, (__int64)v44, v7);
  if ( v43 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
    v21 = *(_DWORD *)(a1 + 20);
    v22 = 0LL;
    v49 = -1LL << (*(_BYTE *)(a1 + 20) & 0x1F);
    v23 = v49;
    v24 = v7 & v49;
LABEL_32:
    if ( v22 )
    {
      goto LABEL_35;
    }
    if ( v21 >> 5 )
    {
      v23 = v49;
      v46 = v7 & v49;
      v22 = *(_QWORD *)(a1 + 24)
          + 8LL
          * ((37
            * (BYTE6(v46)
             + 37
             * (BYTE5(v46)
              + 37
              * (BYTE4(v46)
               + 37 * (BYTE3(v46) + 37 * (BYTE2(v46) + 37 * (BYTE1(v46) + 37 * ((unsigned __int8)v24 + 11623883)))))))
            + HIBYTE(v46)) & ((v21 >> 5) - 1));
LABEL_35:
      while ( 1 )
      {
        v22 = *(_QWORD *)v22;
        if ( (v22 & 1) != 0 )
        {
          break;
        }
        if ( v24 == (v23 & *(_QWORD *)(v22 + 8)) )
        {
          if ( !v22 )
          {
            break;
          }
          IsEqual = RtlpStackDbEntryIsEqual(v22, (__int64)v44);
          v23 = v49;
          if ( IsEqual )
          {
            v3 = v22 & -(__int64)((unsigned int)RtlpStackDbRefCountIncrement((volatile signed __int32 *)(v22 + 16)) != 0);
            goto LABEL_66;
          }
          goto LABEL_32;
        }
      }
    }
    v26 = *(_QWORD *)(a1 + 64);
    v27 = a1 + 16;
    v28 = 2 * (v21 >> 5);
    v50 = v26;
    v44[0] = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(a1 + 16) >= (unsigned int)v28 )
    {
      if ( (unsigned int)v28 < 4 )
      {
        v28 = 4LL;
      }
      v29 = (char *)(*(__int64 (__fastcall **)(__int64, __int64))(a1 + 48))(8LL * (unsigned int)v28, v26);
      if ( v29 )
      {
        if ( (((_DWORD)v28 - 1) & (unsigned int)v28) != 0 )
        {
          v30 = -1;
          do
          {
            ++v30;
            LODWORD(v28) = (unsigned int)v28 >> 1;
          }
          while ( (_DWORD)v28 );
          v28 = (unsigned int)(1 << v30);
        }
        if ( (unsigned int)v28 > 0x4000000 )
        {
          v28 = 0x4000000LL;
        }
        v31 = (unsigned int)v28;
        if ( v29 > &v29[8 * v28] )
        {
          v31 = 0LL;
        }
        if ( v31 )
        {
          memset64(v29, v27 | 1, v31);
        }
        v32 = *(_DWORD *)(a1 + 20);
        v33 = 0;
        v34 = -1LL << (*(_BYTE *)(a1 + 20) & 0x1F);
        if ( (v32 & 0xFFFFFFE0) != 0 )
        {
          do
          {
            v35 = *(_QWORD *)(a1 + 24);
            while ( 1 )
            {
              v36 = *(_QWORD **)(v35 + 8LL * v33);
              if ( ((unsigned __int8)v36 & 1) != 0 )
              {
                break;
              }
              *(_QWORD *)(v35 + 8LL * v33) = *v36;
              v47 = v34 & v36[1];
              v37 = (37
                   * (BYTE6(v47)
                    + 37
                    * (BYTE5(v47)
                     + 37
                     * (BYTE4(v47)
                      + 37
                      * (BYTE3(v47) + 37 * (BYTE2(v47) + 37 * (BYTE1(v47) + 37 * ((unsigned __int8)v47 + 11623883)))))))
                   + HIBYTE(v47)) & (unsigned int)(v28 - 1);
              *v36 = *(_QWORD *)&v29[8 * v37];
              *(_QWORD *)&v29[8 * v37] = v36;
            }
            v32 = *(_DWORD *)(a1 + 20);
            ++v33;
          }
          while ( v33 < v32 >> 5 );
          v26 = v50;
        }
        v38 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 24) = v29;
        *(_DWORD *)(a1 + 20) = v32 & 0x1F | (32 * v28);
        if ( v38 )
        {
          ((void (__fastcall *)(__int64, __int64))v44[0])(v38, v26);
        }
        v27 = a1 + 16;
      }
      else if ( *(_DWORD *)(a1 + 20) < 0x20u )
      {
LABEL_66:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
        RtlpStackDbEntryCleanup(a1, (__int64)v43);
        return v3;
      }
    }
    v3 = (__int64)v43;
    v39 = *(_DWORD *)(v27 + 4);
    v48 = v43[1] & (-1LL << (v39 & 0x1F));
    v40 = *(_QWORD *)(v27 + 8);
    v41 = (37
         * (BYTE6(v48)
          + 37
          * (BYTE5(v48)
           + 37
           * (BYTE4(v48)
            + 37 * (BYTE3(v48) + 37 * (BYTE2(v48) + 37 * (BYTE1(v48) + 37 * ((unsigned __int8)v48 + 11623883)))))))
         + HIBYTE(v48)) & ((v39 >> 5) - 1);
    *v43 = *(_QWORD *)(v40 + 8 * v41);
    *(_QWORD *)(v40 + 8 * v41) = v43;
    ++*(_DWORD *)v27;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
  }
  return v3;
}

/*
 * XREFs of RtlpHpLfhOwnerGetSubsegment
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpSegLfhVsDecommit
 *     RtlpHpTlLogGCScheduled
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpSetTimerEx
 */

unsigned __int64 __fastcall RtlpHpLfhOwnerGetSubsegment(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  _QWORD *v4; // rcx
  _QWORD *v5; // r10
  _QWORD *v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int16 v8; // r8
  int v9; // r11d
  int v10; // r9d
  unsigned __int32 v11; // eax
  char v12; // cl
  int v13; // r15d
  unsigned __int16 v14; // r8
  unsigned int v15; // r12d
  int v16; // r9d
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  unsigned int v20; // r13d
  unsigned __int64 v21; // rbx
  int v22; // edx
  __int64 v23; // rax
  char v24; // cl
  __int64 v25; // r8
  __int64 v26; // r10
  char *v27; // r9
  __int64 v28; // r15
  int v29; // edx
  char *v30; // rcx
  signed __int16 v31; // ax
  __int64 v32; // kr00_8
  signed __int64 v33; // rcx
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rbx
  int v41; // edi
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // r8
  __int64 v44; // rcx
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rdx
  unsigned __int64 *v48; // rcx
  unsigned __int64 v50; // rbx
  _RTL_SRWLOCK *v51; // rcx
  unsigned int v52; // r12d
  _QWORD *v53; // rax
  unsigned __int64 *v54; // rax
  _QWORD *v55; // rax
  _QWORD *v56; // rax
  char v57; // cl
  __int64 (__fastcall *v58)(__int64, __int64, unsigned int); // rax
  unsigned int v59; // edi
  unsigned int v60; // ebx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  int v72; // [rsp+30h] [rbp-39h]
  _QWORD *v73; // [rsp+38h] [rbp-31h] BYREF
  _QWORD *v74; // [rsp+40h] [rbp-29h]
  __int64 v75; // [rsp+48h] [rbp-21h]
  unsigned int v76; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v77; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 *v78; // [rsp+60h] [rbp-9h]
  int v79; // [rsp+68h] [rbp-1h]
  unsigned int v80; // [rsp+6Ch] [rbp+3h]
  unsigned __int64 v81; // [rsp+70h] [rbp+7h]
  unsigned __int64 v82; // [rsp+78h] [rbp+Fh]
  __int64 v83; // [rsp+80h] [rbp+17h]
  char v85; // [rsp+E0h] [rbp+77h]
  __int64 v86; // [rsp+E8h] [rbp+7Fh]
  unsigned __int16 v87; // [rsp+E8h] [rbp+7Fh]

  v2 = a2;
  v78 = (unsigned __int64 *)&v77;
  v4 = *(_QWORD **)(a2 + 24);
  v5 = (_QWORD *)(a2 + 24);
  v77 = &v77;
  v6 = &v73;
  v74 = &v73;
  while ( 2 )
  {
    v73 = v6;
    while ( 1 )
    {
      if ( v4 == v5 )
      {
        if ( v6 != &v73 )
        {
          v7 = (unsigned __int64)v6;
          RtlpHpLfhSubsegmentDelayFreeProcess(a1, (unsigned __int64)v6, 1);
LABEL_45:
          v6 = v73;
          goto LABEL_46;
        }
        v7 = 0LL;
        goto LABEL_46;
      }
      v7 = (unsigned __int64)v4;
      v4 = (_QWORD *)*v4;
      v8 = *(_WORD *)(v7 + 18);
      v9 = *(unsigned __int16 *)(v7 + 32);
      v10 = v9 + v8;
      if ( v10 )
      {
        break;
      }
      if ( v4[1] != v7 )
      {
        goto LABEL_72;
      }
      v53 = *(_QWORD **)(v7 + 8);
      if ( *v53 != v7 )
      {
        goto LABEL_72;
      }
      *v53 = v4;
      v4[1] = v53;
      v54 = v78;
      if ( (_QWORD **)*v78 != &v77 )
      {
        goto LABEL_72;
      }
      *(_QWORD *)(v7 + 8) = v78;
      *(_QWORD *)v7 = &v77;
      *v54 = v7;
      v6 = v73;
      v78 = (unsigned __int64 *)v7;
    }
    if ( v10 == *(unsigned __int16 *)(v7 + 34) )
    {
      if ( v4[1] != v7
        || (v55 = *(_QWORD **)(v7 + 8), *v55 != v7)
        || (*v55 = v4, v4[1] = v55, v56 = v73, (_QWORD **)v73[1] != &v73) )
      {
LABEL_72:
        __fastfail(3u);
      }
      *(_QWORD *)v7 = v73;
      *(_QWORD *)(v7 + 8) = &v73;
      v6 = (_QWORD *)v7;
      v56[1] = v7;
      continue;
    }
    break;
  }
  if ( v8 && v8 >= (unsigned __int16)v9 )
  {
    v11 = _InterlockedExchange((volatile __int32 *)(v7 + 16), 0);
    v12 = *(_BYTE *)(v7 + 51) & 1;
    v13 = *(unsigned __int16 *)(v7 + 34);
    v86 = v11;
    v14 = v11;
    v15 = HIWORD(v11);
    v81 = v7 >> 12;
    v16 = (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)(v7 + 40) ^ (v7 >> 12));
    v17 = HIWORD(v11) + *(unsigned __int16 *)(v7 + 32);
    v18 = v7
        + ((unsigned __int64)((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v7 + 40) ^ (unsigned int)(v7 >> 12)) >> 16);
    v75 = v86;
    v85 = v12;
    v80 = v15;
    v79 = v16;
    v83 = v18;
    if ( v13 != v17 )
    {
      if ( *(_BYTE *)(v7 + 39) == 1 && !v12 && v15 > (unsigned int)*(unsigned __int8 *)(v7 + 24) - 8 )
      {
        RtlpHpLfhSubsegmentDelayFreeListBatch((_QWORD *)a1, v7, v14, v18, v16);
        goto LABEL_44;
      }
LABEL_10:
      if ( !(_WORD)v86 )
      {
        goto LABEL_44;
      }
      v19 = v75;
LABEL_12:
      v20 = v19 - 1;
      v21 = v18 + v16 * v20;
      v22 = *(_QWORD *)(a1 + 80);
      v23 = HIDWORD(*(_QWORD *)(a1 + 80));
      v82 = v21;
      v87 = *(_WORD *)v21;
      if ( *(_DWORD *)(v21 + 8) != ((unsigned int)v21 ^ (unsigned int)v23 ^ __ROL4__(
                                                                              *(_DWORD *)v21 ^ v22,
                                                                              *(_WORD *)v21)) )
      {
        RtlpLogHeapFailure(23, a1, v21, v7, v20, 0LL);
        NT_ASSERT("0");
      }
      if ( v85 )
      {
        goto LABEL_39;
      }
      if ( *(_BYTE *)(v7 + 39) <= 1u )
      {
        goto LABEL_39;
      }
      v24 = *(_BYTE *)(v7 + 38);
      v25 = (unsigned int)(v21 - v7) >> 12 >> v24;
      v26 = 2 * v25;
      v27 = (char *)(2 * v25 + v7 + 8LL * *(unsigned __int8 *)(v7 + 24));
      _m_prefetchw(v27);
      LODWORD(v28) = -1;
      v29 = 0;
      v30 = &v27[2
               * ((((_DWORD)v21
                  - (_DWORD)v7
                  + ((unsigned __int16)qword_1801D2F48 ^ (unsigned __int16)v81 ^ (unsigned int)*(unsigned __int16 *)(v7 + 40))
                  - 1) >> 12 >> v24)
                - (unsigned int)v25)
               + 2];
      if ( v27 >= v30 )
      {
        goto LABEL_39;
      }
      do
      {
        v31 = _InterlockedDecrement16((volatile signed __int16 *)v27);
        if ( v31 )
        {
          if ( v31 == -1 )
          {
            --v29;
          }
        }
        else
        {
          ++v29;
          if ( (_DWORD)v28 == -1 )
          {
            v28 = v26 >> 1;
          }
        }
        v27 += 2;
        v26 += 2LL;
      }
      while ( v27 < v30 );
      if ( v29 )
      {
        v32 = v29 << 12 << *(_BYTE *)(v7 + 38);
        v33 = ((WORD2(v32) & 0xFFF) + (int)v32) >> 12;
        _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v33);
        if ( v33 > 0 )
        {
          v50 = (unsigned __int64)*(unsigned __int16 *)(v7 + 44) << 6;
          if ( !*(_BYTE *)(v50 + a1 + 92) )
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
                    RtlpHpTlLogGCScheduled(v69, v68, v70, v71);
                  }
                }
              }
            }
            *(_BYTE *)(v50 + a1 + 92) = 1;
          }
        }
      }
      if ( (_DWORD)v28 == -1 )
      {
        goto LABEL_39;
      }
      v34 = 0;
      v76 = 0;
      v72 = 0;
      if ( (int)v28 < 0 )
      {
        LODWORD(v75) = 1;
        LODWORD(v28) = 1;
      }
      else
      {
        v35 = *(_QWORD *)a1;
        LODWORD(v75) = 0;
        if ( (*(_BYTE *)(v35 + 13) & 8) == 0 )
        {
          v36 = *(__int16 *)(v35 + 22);
          v37 = *(_QWORD *)(v36 + v35 + 16) + *(_QWORD *)(v36 + v35 + 24);
          v38 = *(_QWORD *)(v36 + v35 + 8);
          v39 = v38 >> *(_BYTE *)(v35 + 11);
          if ( v39 <= 8 )
          {
            v39 = 8LL;
          }
          v40 = v38 >> *(_BYTE *)(v35 + 12);
          if ( v40 <= 8 )
          {
            v40 = 8LL;
          }
          if ( v37 <= v39 )
          {
            goto LABEL_39;
          }
          if ( Timer && !byte_1801D7928 )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
            {
              TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
              if ( (RtlpHpHeapFeatures & 8) != 0 )
              {
                RtlpHpTlLogGCScheduled(v64, v63, v65, v66);
              }
            }
            if ( v37 <= v40 )
            {
              goto LABEL_39;
            }
          }
          v34 = 0;
        }
      }
      if ( (unsigned int)v28 >= *(unsigned __int8 *)(v7 + 39) )
      {
        goto LABEL_39;
      }
      v41 = v75;
      while ( 1 )
      {
        LODWORD(v28) = RtlpHpLfhSubsegmentFindEmptyUnits(v7, (unsigned int)v28, &v76);
        if ( (_DWORD)v28 == -1 )
        {
LABEL_38:
          if ( !v34 )
          {
            goto LABEL_39;
          }
LABEL_54:
          v51 = (_RTL_SRWLOCK *)(v7 + 56);
          if ( v34 == 2 )
          {
            RtlReleaseSRWLockExclusive(v51);
          }
          else
          {
            RtlReleaseSRWLockShared(v51);
          }
LABEL_39:
          v42 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v20 & 0x1F);
          v43 = v7 + 8 * ((unsigned __int64)v20 >> 5);
          if ( v85 )
          {
            v67 = *(_QWORD *)(v43 + 64);
            v44 = (unsigned int)v67;
            *(_QWORD *)(v43 + 64) = v42 & v67;
          }
          else
          {
            _m_prefetchw((const void *)(v43 + 64));
            v44 = (unsigned int)_InterlockedAnd64((volatile signed __int64 *)(v43 + 64), v42);
          }
          if ( (~v42 & v44) == 0 )
          {
            RtlpLogHeapFailure(17, *(_QWORD *)a1, v82, v7, v20, 0LL);
            NT_ASSERT("0");
          }
          v19 = v87;
          v18 = v83;
          v16 = v79;
          if ( !v87 )
          {
            LOWORD(v15) = v80;
            v2 = a2;
            goto LABEL_44;
          }
          goto LABEL_12;
        }
        v52 = v76;
        if ( v76 < 2 )
        {
          break;
        }
        if ( v34 )
        {
          v57 = *(_BYTE *)(v7 + 38);
          v58 = (__int64 (__fastcall *)(__int64, __int64, unsigned int))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32));
          v59 = (_DWORD)v28 << 12 << v57;
          v60 = v76 << 12 << v57;
          v61 = *(_QWORD *)a1;
          v62 = v7 + v59;
          if ( v58 == RtlpHpSegLfhVsDecommit )
          {
            RtlpHpSegLfhVsDecommit(v61, v62, v60);
          }
          else
          {
            v58(v61, v62, v60);
          }
          RtlpHpLfhSubsegmentDecBlockCounts(a1, v7, v59, v60);
          v34 = v72;
          if ( !(_DWORD)v75 )
          {
            goto LABEL_54;
          }
          v41 = v75;
LABEL_83:
          LODWORD(v28) = v52 + v28;
          goto LABEL_64;
        }
        v34 = 2;
        v72 = 2;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v7 + 56));
LABEL_64:
        if ( (unsigned int)v28 >= *(unsigned __int8 *)(v7 + 39) )
        {
          goto LABEL_38;
        }
      }
      if ( !v41 )
      {
        goto LABEL_38;
      }
      goto LABEL_83;
    }
    if ( *(_BYTE *)(v7 + 39) != 1 )
    {
      goto LABEL_10;
    }
    memset_thunk_772440563353939046((void *)(v7 + 64), 0, 8LL * ((unsigned int)(v13 + 31) >> 5));
    *(_QWORD *)(v7 + 8LL * (((unsigned int)(v13 + 31) >> 5) - 1) + 64) = (unsigned int)~(0xFFFFFFFFuLL >> (-(char)v13 & 0x1F));
    *(_BYTE *)(v7 + 36) = 0;
LABEL_44:
    *(_WORD *)(v7 + 32) += v15;
    goto LABEL_45;
  }
LABEL_46:
  if ( v6 != &v73 )
  {
    v45 = *(_QWORD **)(v2 + 32);
    *v45 = v6;
    v46 = v74;
    *(_QWORD *)(v2 + 32) = v74;
    *v46 = v2 + 24;
    v73[1] = v45;
  }
  if ( v77 != &v77 )
  {
    v47 = *(_QWORD **)(v2 + 32);
    *v47 = v77;
    v48 = v78;
    *(_QWORD *)(v2 + 32) = v78;
    *v48 = v2 + 24;
    v77[1] = v47;
  }
  return v7;
}

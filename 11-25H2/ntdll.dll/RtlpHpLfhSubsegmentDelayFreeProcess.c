/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeProcess
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpSegLfhVsDecommit
 *     RtlpHpTlLogGCScheduled
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhSubsegmentDelayFreeProcess(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 result; // rax
  _WORD *v6; // rbp
  unsigned __int32 v7; // eax
  char v8; // bl
  unsigned __int16 v9; // r8
  unsigned int v10; // r12d
  unsigned __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  int v14; // r15d
  unsigned __int16 v15; // bp
  unsigned int v16; // r12d
  unsigned __int64 v17; // r13
  char v18; // cl
  __int64 v19; // r8
  __int64 v20; // r10
  char *v21; // r9
  __int64 v22; // rbp
  int v23; // edx
  char *v24; // rcx
  signed __int16 v25; // ax
  __int64 v26; // kr00_8
  signed __int64 v27; // rcx
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rbx
  int v35; // r11d
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rbx
  _RTL_SRWLOCK *v39; // rcx
  unsigned int v40; // r15d
  char v41; // cl
  __int64 (__fastcall *v42)(__int64, __int64, unsigned int); // rax
  unsigned int v43; // edi
  unsigned int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // [rsp+30h] [rbp-68h]
  int v57; // [rsp+38h] [rbp-60h]
  unsigned int v58; // [rsp+40h] [rbp-58h] BYREF
  int v59; // [rsp+44h] [rbp-54h]
  unsigned int v60; // [rsp+48h] [rbp-50h]
  unsigned __int64 v61; // [rsp+50h] [rbp-48h]
  __int64 v62; // [rsp+58h] [rbp-40h]
  char v63; // [rsp+A8h] [rbp+10h]
  __int64 v64; // [rsp+B8h] [rbp+20h]
  unsigned __int16 v65; // [rsp+B8h] [rbp+20h]

  result = *(unsigned __int16 *)(a2 + 18);
  if ( (_WORD)result )
  {
    v6 = (_WORD *)(a2 + 32);
    if ( a3 || (unsigned __int16)result >= *v6 )
    {
      v7 = _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
      v8 = *(_BYTE *)(a2 + 51) & 1;
      v64 = v7;
      v9 = v7;
      v10 = HIWORD(v7);
      v61 = a2 >> 12;
      v11 = *(_DWORD *)(a2 + 40) ^ (unsigned int)qword_1801D2F48 ^ (unsigned int)(a2 >> 12);
      v12 = (unsigned __int16)(*(_WORD *)(a2 + 40) ^ qword_1801D2F48 ^ (a2 >> 12));
      result = HIWORD(v7) + (unsigned int)(unsigned __int16)*v6;
      v13 = a2 + (v11 >> 16);
      v14 = *(unsigned __int16 *)(a2 + 34);
      v63 = v8;
      v60 = v10;
      v59 = v12;
      v62 = v13;
      if ( v14 == (_DWORD)result )
      {
        if ( *(_BYTE *)(a2 + 39) == 1 )
        {
          memset_thunk_772440563353939046((void *)(a2 + 64), 0, 8LL * ((unsigned int)(v14 + 31) >> 5));
          result = ((unsigned int)(v14 + 31) >> 5) - 1;
          *(_QWORD *)(a2 + 8 * result + 64) = (unsigned int)~(0xFFFFFFFFuLL >> (-(char)v14 & 0x1F));
          *(_BYTE *)(a2 + 36) = 0;
LABEL_43:
          *v6 += v10;
          return result;
        }
      }
      else if ( *(_BYTE *)(a2 + 39) == 1 && !v8 )
      {
        result = (unsigned int)*(unsigned __int8 *)(a2 + 24) - 8;
        if ( v10 > (unsigned int)result )
        {
          result = RtlpHpLfhSubsegmentDelayFreeListBatch((_QWORD *)a1, a2, v9, v13, v12);
LABEL_42:
          v6 = (_WORD *)(a2 + 32);
          goto LABEL_43;
        }
      }
      if ( !(_WORD)v64 )
      {
        goto LABEL_42;
      }
      v15 = v64;
LABEL_8:
      v16 = v15 - 1;
      v17 = v13 + v12 * v16;
      v15 = *(_WORD *)v17;
      v65 = *(_WORD *)v17;
      if ( *(_DWORD *)(v17 + 8) != ((unsigned int)v17 ^ HIDWORD(*(_QWORD *)(a1 + 80)) ^ __ROL4__(
                                                                                          *(_DWORD *)v17 ^ *(_QWORD *)(a1 + 80),
                                                                                          *(_WORD *)v17)) )
      {
        RtlpLogHeapFailure(23, a1, v17, a2, v16, 0LL);
        NT_ASSERT("0");
      }
      if ( v8 || *(_BYTE *)(a2 + 39) <= 1u )
      {
        goto LABEL_37;
      }
      v18 = *(_BYTE *)(a2 + 38);
      v19 = (unsigned int)(v17 - a2) >> 12 >> v18;
      v20 = 2 * v19;
      v21 = (char *)(2 * v19 + a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
      _m_prefetchw(v21);
      LODWORD(v22) = -1;
      v23 = 0;
      v24 = &v21[2
               * ((((_DWORD)v17
                  - (_DWORD)a2
                  + ((unsigned __int16)v61 ^ *(unsigned __int16 *)(a2 + 40) ^ (unsigned int)(unsigned __int16)qword_1801D2F48)
                  - 1) >> 12 >> v18)
                - (unsigned int)v19)
               + 2];
      if ( v21 >= v24 )
      {
        goto LABEL_36;
      }
      do
      {
        v25 = _InterlockedDecrement16((volatile signed __int16 *)v21);
        if ( v25 )
        {
          if ( v25 == -1 )
          {
            --v23;
          }
        }
        else
        {
          ++v23;
          if ( (_DWORD)v22 == -1 )
          {
            v22 = v20 >> 1;
          }
        }
        v21 += 2;
        v20 += 2LL;
      }
      while ( v21 < v24 );
      if ( v23 )
      {
        v26 = v23 << 12 << *(_BYTE *)(a2 + 38);
        v27 = ((WORD2(v26) & 0xFFF) + (int)v26) >> 12;
        _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v27);
        if ( v27 > 0 )
        {
          v38 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
          if ( !*(_BYTE *)(v38 + a1 + 92) )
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
                    RtlpHpTlLogGCScheduled(v53, v52, v54, v55);
                  }
                }
              }
            }
            *(_BYTE *)(v38 + a1 + 92) = 1;
          }
          v8 = v63;
        }
      }
      if ( (_DWORD)v22 == -1 )
      {
        goto LABEL_36;
      }
      v28 = 0;
      v58 = 0;
      v56 = 0;
      if ( (int)v22 < 0 )
      {
        v57 = 1;
        LODWORD(v22) = 1;
      }
      else
      {
        v29 = *(_QWORD *)a1;
        v57 = 0;
        if ( (*(_BYTE *)(*(_QWORD *)a1 + 13LL) & 8) == 0 )
        {
          v30 = *(__int16 *)(v29 + 22);
          v31 = *(_QWORD *)(v30 + v29 + 16) + *(_QWORD *)(v30 + v29 + 24);
          v32 = *(_QWORD *)(v30 + v29 + 8);
          v33 = v32 >> *(_BYTE *)(v29 + 11);
          if ( v33 <= 8 )
          {
            v33 = 8LL;
          }
          v34 = v32 >> *(_BYTE *)(v29 + 12);
          if ( v34 <= 8 )
          {
            v34 = 8LL;
          }
          if ( v31 <= v33 )
          {
            goto LABEL_35;
          }
          if ( !Timer || byte_1801D7928 )
          {
            v28 = 0;
          }
          else
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
            {
              TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
              if ( (RtlpHpHeapFeatures & 8) != 0 )
              {
                RtlpHpTlLogGCScheduled(v48, v47, v49, v50);
              }
            }
            if ( v31 <= v34 )
            {
              goto LABEL_35;
            }
            v28 = 0;
          }
        }
      }
      if ( (unsigned int)v22 >= *(unsigned __int8 *)(a2 + 39) )
      {
        goto LABEL_35;
      }
      while ( 1 )
      {
        LODWORD(v22) = RtlpHpLfhSubsegmentFindEmptyUnits(a2, (unsigned int)v22, &v58);
        if ( (_DWORD)v22 == -1 )
        {
LABEL_34:
          if ( !v28 )
          {
            goto LABEL_35;
          }
LABEL_47:
          v39 = (_RTL_SRWLOCK *)(a2 + 56);
          if ( v28 == 2 )
          {
            RtlReleaseSRWLockExclusive(v39);
          }
          else
          {
            RtlReleaseSRWLockShared(v39);
          }
LABEL_35:
          v8 = v63;
LABEL_36:
          v15 = v65;
LABEL_37:
          v36 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v16 & 0x1F);
          v37 = a2 + 8 * ((unsigned __int64)v16 >> 5);
          if ( v8 )
          {
            v51 = *(_QWORD *)(v37 + 64);
            *(_QWORD *)(v37 + 64) = v36 & v51;
            result = (unsigned int)v51;
          }
          else
          {
            _m_prefetchw((const void *)(v37 + 64));
            result = (unsigned int)_InterlockedAnd64((volatile signed __int64 *)(v37 + 64), v36);
          }
          if ( (result & ~v36) == 0 )
          {
            RtlpLogHeapFailure(17, *(_QWORD *)a1, v17, a2, v16, 0LL);
            NT_ASSERT("0");
          }
          v13 = v62;
          v12 = v59;
          if ( !v15 )
          {
            LOWORD(v10) = v60;
            goto LABEL_42;
          }
          goto LABEL_8;
        }
        v40 = v58;
        if ( v58 < 2 )
        {
          break;
        }
        if ( v28 )
        {
          v41 = *(_BYTE *)(a2 + 38);
          v42 = (__int64 (__fastcall *)(__int64, __int64, unsigned int))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32));
          v43 = (_DWORD)v22 << 12 << v41;
          v44 = v58 << 12 << v41;
          v45 = *(_QWORD *)a1;
          v46 = a2 + v43;
          if ( v42 == RtlpHpSegLfhVsDecommit )
          {
            RtlpHpSegLfhVsDecommit(v45, v46, v44);
          }
          else
          {
            v42(v45, v46, v44);
          }
          RtlpHpLfhSubsegmentDecBlockCounts(a1, a2, v43, v44);
          v28 = v56;
          if ( !v57 )
          {
            goto LABEL_47;
          }
LABEL_66:
          LODWORD(v22) = v40 + v22;
          goto LABEL_55;
        }
        v28 = 2;
        v56 = 2;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
LABEL_55:
        if ( (unsigned int)v22 >= *(unsigned __int8 *)(a2 + 39) )
        {
          goto LABEL_34;
        }
      }
      if ( !v35 )
      {
        goto LABEL_34;
      }
      goto LABEL_66;
    }
  }
  return result;
}

/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callers:
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLfhBlockBitmapInitialize
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpLfhSubsegmentSetWitheldBlocks
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 *     RtlpHpSegLfhVsDecommit
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpLfhSubsegmentDelayFreeListProcess(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  char v4; // r14
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r12
  _BYTE *v7; // r13
  unsigned int v8; // eax
  int v10; // ecx
  int v11; // r10d
  __int64 v12; // r9
  unsigned int v13; // ebp
  __int64 result; // rax
  bool v15; // zf
  unsigned __int16 v16; // bp
  int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rax
  unsigned __int64 v20; // rsi
  char v21; // cl
  __int64 v22; // r8
  __int64 v23; // r10
  char *v24; // r9
  __int64 v25; // r12
  int v26; // edx
  char *v27; // rcx
  signed __int16 v28; // ax
  __int64 v29; // r9
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  int v33; // esi
  char v34; // bp
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // r15
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r14
  bool v41; // cc
  int v42; // r14d
  unsigned int v43; // r13d
  char v44; // cl
  unsigned int v45; // r15d
  unsigned int v46; // r14d
  __int64 *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v52; // [rsp+34h] [rbp-74h]
  int v53; // [rsp+38h] [rbp-70h]
  unsigned __int64 v54; // [rsp+40h] [rbp-68h]
  unsigned __int8 *v55; // [rsp+48h] [rbp-60h]
  __int64 v56; // [rsp+50h] [rbp-58h]
  unsigned __int64 v57; // [rsp+58h] [rbp-50h]
  unsigned __int64 v58; // [rsp+60h] [rbp-48h]
  char v59; // [rsp+B8h] [rbp+10h]
  unsigned __int16 v60; // [rsp+C0h] [rbp+18h]
  int v61; // [rsp+C8h] [rbp+20h]

  v4 = *(_BYTE *)(a2 + 51) & 1;
  v5 = a2 >> 12;
  v6 = a3 >> 16;
  v7 = (_BYTE *)(a2 + 39);
  v8 = *(_DWORD *)(a2 + 40) ^ qword_140E28488 ^ (a2 >> 12);
  v10 = *(unsigned __int16 *)(a2 + 34);
  v11 = (unsigned __int16)v8;
  v12 = a2 + ((unsigned __int64)v8 >> 16);
  v13 = v8;
  result = WORD1(a3) + (unsigned int)*(unsigned __int16 *)(a2 + 32);
  v59 = v4;
  v57 = a2 >> 12;
  v53 = v11;
  v56 = v12;
  v58 = a3 >> 16;
  v55 = (unsigned __int8 *)(a2 + 39);
  if ( v10 == (_DWORD)result )
  {
    if ( *v7 == 1 )
    {
      result = RtlpHpLfhBlockBitmapInitialize((void *)(a2 + 64), v10 + (unsigned int)*(unsigned __int8 *)(a2 + 37));
      v15 = *(_BYTE *)(a2 + 37) == 0;
      *(_BYTE *)(a2 + 36) = 0;
      if ( !v15 )
      {
        result = RtlpHpLfhSubsegmentSetWitheldBlocks(
                   a2 + 64,
                   v49,
                   a1 + ((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6),
                   v13,
                   HIBYTE(*(unsigned __int16 *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38));
      }
      goto LABEL_20;
    }
  }
  else
  {
    v15 = *v7 == 1;
    v55 = (unsigned __int8 *)(a2 + 39);
    if ( v15 && !v4 )
    {
      result = (unsigned int)*(unsigned __int8 *)(a2 + 24) - 8;
      if ( WORD1(a3) > (unsigned int)result )
      {
        result = RtlpHpLfhSubsegmentDelayFreeListBatch((_QWORD *)a1, a2, a3, v12, v11);
        goto LABEL_20;
      }
    }
  }
  v16 = a3;
  if ( (_WORD)a3 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(a1 + 80);
      v18 = v16 - 1;
      v19 = HIDWORD(*(_QWORD *)(a1 + 80));
      v52 = v18;
      v20 = v12 + v11 * v18;
      v54 = v20;
      v16 = *(_WORD *)v20;
      v60 = *(_WORD *)v20;
      if ( *(_DWORD *)(v20 + 8) != ((unsigned int)v20 ^ (unsigned int)v19 ^ __ROL4__(
                                                                              *(_DWORD *)v20 ^ v17,
                                                                              *(_WORD *)v20)) )
      {
        RtlpLogHeapFailure(23, a1, v20, a2, v18, 0LL);
        NT_ASSERT("0");
      }
      if ( v4 )
      {
        goto LABEL_15;
      }
      if ( *v7 <= 1u )
      {
        goto LABEL_15;
      }
      v21 = *(_BYTE *)(a2 + 38);
      v22 = (unsigned int)(v20 - a2) >> 12 >> v21;
      v23 = 2 * v22;
      v24 = (char *)(2 * v22 + a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
      _m_prefetchw(v24);
      LODWORD(v25) = -1;
      v26 = 0;
      v27 = &v24[2
               * ((((_DWORD)v20
                  - (_DWORD)a2
                  + ((unsigned __int16)v5 ^ *(unsigned __int16 *)(a2 + 40) ^ (unsigned int)(unsigned __int16)qword_140E28488)
                  - 1) >> 12 >> v21)
                - (unsigned int)v22)
               + 2];
      if ( v24 >= v27 )
      {
        goto LABEL_15;
      }
      do
      {
        v28 = _InterlockedDecrement16((volatile signed __int16 *)v24);
        if ( v28 )
        {
          if ( v28 == -1 )
          {
            --v26;
          }
        }
        else
        {
          ++v26;
          if ( (_DWORD)v25 == -1 )
          {
            v25 = v23 >> 1;
          }
        }
        v24 += 2;
        v23 += 2LL;
      }
      while ( v24 < v27 );
      if ( v26 )
      {
        RtlpHpLfhContextUpdateFreeCommitCount((__int64 *)a1, a2, (v26 << 12 << *(_BYTE *)(a2 + 38)) / 4096);
      }
      if ( (_DWORD)v25 == -1 )
      {
        goto LABEL_15;
      }
      v33 = 0;
      v51 = 0;
      v34 = -1;
      if ( (int)v25 < 0 )
      {
        v61 = 1;
        LODWORD(v25) = 1;
      }
      else
      {
        v35 = *(_QWORD *)a1;
        v61 = 0;
        if ( (*(_BYTE *)(*(_QWORD *)a1 + 13LL) & 8) == 0 )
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
            goto LABEL_41;
          }
          if ( (int)RtlpHpEnvCompactionSchedule(*(_QWORD *)(v35 + 56)) < 0 )
          {
            v4 = v59;
          }
          else
          {
            v41 = v37 <= v40;
            v4 = v59;
            if ( v41 )
            {
              goto LABEL_42;
            }
          }
        }
      }
      if ( (unsigned int)v25 < (unsigned __int8)*v7 )
      {
        break;
      }
LABEL_42:
      v20 = v54;
      v16 = v60;
LABEL_15:
      v29 = v52;
      v30 = __ROL8__(-2LL, v52 & 0x3F);
      v31 = a2 + 8 * ((unsigned __int64)v52 >> 6);
      if ( v4 )
      {
        v50 = *(_QWORD *)(v31 + 64);
        result = v50 & v30;
        *(_QWORD *)(v31 + 64) = v50 & v30;
        v32 = v50 & ~v30;
      }
      else
      {
        _m_prefetchw((const void *)(v31 + 64));
        result = _InterlockedAnd64((volatile signed __int64 *)(v31 + 64), v30);
        v32 = result & ~v30;
      }
      if ( !v32 )
      {
        RtlpLogHeapFailure(17, *(_QWORD *)a1, v20, a2, v29, 0LL);
        NT_ASSERT("0");
      }
      v12 = v56;
      v11 = v53;
      LOWORD(v5) = v57;
      if ( !v16 )
      {
        LOWORD(v6) = v58;
        goto LABEL_20;
      }
    }
    v42 = v61;
    while ( 1 )
    {
      LODWORD(v25) = RtlpHpLfhSubsegmentFindEmptyUnits(a2, (unsigned int)v25, &v51);
      if ( (_DWORD)v25 == -1 )
      {
LABEL_39:
        if ( !v33 )
        {
          goto LABEL_41;
        }
LABEL_40:
        RtlpHpReleaseLockExclusive(a2 + 56, *(unsigned __int8 *)(a1 + 65), v34);
LABEL_41:
        v4 = v59;
        goto LABEL_42;
      }
      v43 = v51;
      if ( v51 < 2 )
      {
        break;
      }
      if ( v33 )
      {
        v44 = *(_BYTE *)(a2 + 38);
        v45 = (_DWORD)v25 << 12 << v44;
        v46 = v51 << 12 << v44;
        v47 = *(__int64 **)a1;
        v48 = a2 + v45;
        if ( (__int64 (__fastcall *)(__int64 *, __int64, unsigned int))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)) == RtlpHpSegLfhVsDecommit )
        {
          RtlpHpSegLfhVsDecommit(v47, v48, v46);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)v47, v48, v46);
        }
        RtlpHpLfhSubsegmentDecBlockCounts((__int64 *)a1, a2, v45, v46);
        if ( !v61 )
        {
          v7 = v55;
          goto LABEL_40;
        }
        v42 = v61;
LABEL_49:
        LODWORD(v25) = v43 + v25;
        goto LABEL_38;
      }
      v33 = 2;
      v34 = RtlpHpAcquireLockExclusive((int *)(a2 + 56), *(unsigned __int8 *)(a1 + 65));
LABEL_38:
      v7 = v55;
      if ( (unsigned int)v25 >= *v55 )
      {
        goto LABEL_39;
      }
    }
    if ( !v42 )
    {
      v7 = v55;
      goto LABEL_39;
    }
    goto LABEL_49;
  }
LABEL_20:
  *(_WORD *)(a2 + 32) += v6;
  return result;
}

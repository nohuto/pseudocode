/*
 * XREFs of RtlpHpVsChunkFree
 * Callers:
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeInternal
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpTlLogGCScheduled
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpVsChunkFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v7; // rsi
  __int64 v8; // r10
  _RTL_RB_TREE *v9; // r9
  unsigned int v11; // r14d
  unsigned int v12; // r8d
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // r11
  unsigned int v16; // edx
  __int64 v17; // r8
  unsigned int v18; // eax
  int v19; // ecx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r15
  __int64 v22; // r12
  __int64 v23; // r11
  unsigned int v24; // edx
  __int64 v25; // r9
  unsigned int v26; // eax
  int v27; // ecx
  unsigned int v28; // r10d
  char v29; // r11
  unsigned int v30; // r8d
  unsigned int v31; // r9d
  unsigned int v32; // edx
  unsigned int v33; // r9d
  unsigned __int64 v34; // r15
  _RTL_RB_TREE *v35; // r14
  __int64 v36; // r9
  unsigned __int64 v37; // r10
  unsigned int v38; // r8d
  unsigned int v39; // r9d
  __int16 v40; // r10
  unsigned int v41; // eax
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // r8d
  unsigned int v45; // eax
  _RTL_BALANCED_NODE *Min; // rax
  __int64 Root; // r11
  unsigned __int64 v48; // rdx
  int v49; // r9d
  BOOLEAN v50; // al
  unsigned __int64 v51; // rax
  unsigned __int64 v53; // rdx
  unsigned int v54; // eax
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned __int64 *v64; // r8
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // r12
  __int64 v67; // r15
  __int64 v68; // r11
  unsigned int v69; // edx
  __int64 v70; // r9
  unsigned int v71; // eax
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  unsigned int v76; // [rsp+30h] [rbp-48h]
  unsigned __int64 v77; // [rsp+38h] [rbp-40h]
  unsigned int v78; // [rsp+80h] [rbp+8h]
  unsigned int v80; // [rsp+90h] [rbp+18h]
  unsigned __int64 v81; // [rsp+90h] [rbp+18h]
  unsigned __int64 v82; // [rsp+98h] [rbp+20h]

  v78 = 0;
  v7 = a3;
  v8 = a3 + 48;
  v9 = (_RTL_RB_TREE *)a2;
  while ( 1 )
  {
    v80 = ((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16;
    v11 = v80;
    v12 = (unsigned __int16)((a4 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a4) >> 32);
    *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals);
    if ( v12 )
    {
      v13 = a4 - 16LL * v12;
      v14 = v13 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v13;
      if ( (v14 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode(v9 + 1, (PRTL_BALANCED_NODE)(v13 + 8));
        v15 = *(__int16 *)(a1 + 6);
        v16 = (v13 - v7 + 4127) & 0xFFFFF000;
        v17 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v13 ^ *(_DWORD *)v13) >> 16));
        v18 = ((v13 + v17 - v7) & 0xFFFFF000) - v16;
        if ( v16 >= (((_DWORD)v13 + (_DWORD)v17 - (_DWORD)v7) & 0xFFFFF000) )
        {
          v18 = 0;
        }
        v19 = ((unsigned __int64)(v17 + 4095) >> 12)
            + (unsigned __int16)(RtlpHpHeapGlobals ^ v13 ^ *(_DWORD *)v13)
            - (v18 >> 12)
            - (((unsigned __int64)(v13 & 0xFFF) + v17 + 4095) >> 12);
        if ( (_WORD)v15 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v15 + a1 + 32), v19);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v19;
        }
        v9 = (_RTL_RB_TREE *)a2;
        v8 = v7 + 48;
        a4 = v13;
        v11 = WORD1(v14) + v80;
      }
    }
    v20 = *(unsigned __int16 *)(v7 + 32);
    v21 = a4 + 16LL * v11;
    if ( v21 < v8 + 16 * v20 )
    {
      v22 = v21 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v21;
      if ( (v22 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode(v9 + 1, (PRTL_BALANCED_NODE)(v21 + 8));
        v23 = *(__int16 *)(a1 + 6);
        v24 = (v21 - v7 + 4127) & 0xFFFFF000;
        v25 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v21 ^ *(_DWORD *)v21) >> 16));
        v26 = ((v21 + v25 - v7) & 0xFFFFF000) - v24;
        if ( v24 >= (((_DWORD)v21 + (_DWORD)v25 - (_DWORD)v7) & 0xFFFFF000) )
        {
          v26 = 0;
        }
        v27 = ((unsigned __int64)(v25 + 4095) >> 12)
            + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_WORD *)v21 ^ v21)
            - (v26 >> 12)
            - (((v21 & 0xFFF) + v25 + 4095) >> 12);
        if ( (_WORD)v23 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v23 + a1 + 32), v27);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v27;
        }
        v20 = *(unsigned __int16 *)(v7 + 32);
        v8 = v7 + 48;
        v11 += WORD1(v22);
      }
    }
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    {
      v66 = a4 + 16LL * v11;
      if ( v66 < v8 + 16 * (unsigned __int64)(unsigned __int16)v20 )
      {
        v67 = v66 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v66;
        if ( (v67 & 0xFF000000000000LL) == 0 )
        {
          RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(v66 + 8));
          v68 = *(__int16 *)(a1 + 6);
          v69 = (v66 - v7 + 4127) & 0xFFFFF000;
          v70 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v66 ^ *(_DWORD *)v66) >> 16));
          v71 = ((v66 + v70 - v7) & 0xFFFFF000) - v69;
          if ( v69 >= (((_DWORD)v66 + (_DWORD)v70 - (_DWORD)v7) & 0xFFFFF000) )
          {
            v71 = 0;
          }
          v20 = (unsigned int)((unsigned __int64)(v70 + 4095) >> 12)
              + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_WORD *)v66 ^ v66)
              - (v71 >> 12)
              - (unsigned int)(((v66 & 0xFFF) + v70 + 4095) >> 12);
          if ( (_WORD)v68 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v68 + a1 + 32), (int)v20);
          }
          else
          {
            *(_QWORD *)(a1 + 88) += (int)v20;
          }
          v11 += WORD1(v67);
        }
      }
    }
    if ( v80 != v11 )
    {
      v20 = v7 + 48;
      v53 = a4 + 16LL * v11;
      *(_WORD *)(a4 + 2) = WORD1(RtlpHpHeapGlobals) ^ v11 ^ WORD1(a4);
      if ( v53 < v7 + 48 + 16 * (unsigned __int64)*(unsigned __int16 *)(v7 + 32) )
      {
        LODWORD(v81) = 0;
        HIDWORD(v81) = (unsigned __int16)v11;
        v20 = HIDWORD(v81);
        LOWORD(v20) = WORD2(v53) ^ WORD2(RtlpHpHeapGlobals) ^ v11;
        *(_WORD *)(v53 + 4) = v20;
      }
    }
    if ( v11 == *(unsigned __int16 *)(v7 + 32) )
    {
      v62 = *(_QWORD *)v7 ^ v7;
      v63 = *(_QWORD *)(v7 + 8) ^ v7;
      v64 = (unsigned __int64 *)(v62 + 8);
      if ( (*(_QWORD *)(v62 + 8) ^ v62) != v7 || (*(_QWORD *)v63 ^ v63) != v7 )
      {
        __fastfail(3u);
      }
      v65 = v63 ^ v62;
      *(_QWORD *)v63 = v65;
      *v64 = v65;
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (int)-(__int64)__popcnt(*(_QWORD *)(v7 + 16)));
      return v7;
    }
    if ( v11 <= v78 )
    {
      goto LABEL_22;
    }
    v28 = a4 - v7;
    v29 = a4;
    v30 = (a4 + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2)) - v7) & 0xFFFFF000;
    v31 = (a4 - v7 + 4127) & 0xFFFFF000;
    if ( v31 >= v30 )
    {
      goto LABEL_22;
    }
    v32 = v30 - v31;
    v33 = v31 >> 12;
    v20 = (unsigned __int8)v33;
    v34 = *(_QWORD *)(v7 + 16) & (-1LL << v33) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                          - (unsigned __int8)((unsigned __int64)(v30 - 1) >> 12)));
    if ( v32 < 0x1000 || !v34 )
    {
      goto LABEL_22;
    }
    v54 = __popcnt(v34);
    v76 = v54;
    if ( (a5 & 1) == 0 )
    {
      break;
    }
LABEL_63:
    *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
    *(_DWORD *)(a4 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v29 ^ (v28 >> 12)) | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a6 + 8));
      *(_QWORD *)(a6 + 8) = 0LL;
    }
    RtlpHpVsSubsegmentCommitPages(a1, (_RTL_SRWLOCK *)v7, v34, v76, 0);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      *(_QWORD *)(a6 + 8) = a2 + 8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 8));
    }
    *(_DWORD *)(a4 + 8) &= ~0x200u;
    v8 = v7 + 48;
    v9 = (_RTL_RB_TREE *)a2;
    v78 = v11;
  }
  if ( *(__int16 *)(v7 + 36) < 0 )
  {
    goto LABEL_22;
  }
  if ( *(_WORD *)(a1 + 6) )
  {
    v55 = *(_QWORD *)(a1 + 8) ^ a1;
    if ( (*(_BYTE *)(v55 + 0xD) & 8) != 0 )
    {
      v61 = 1;
    }
    else
    {
      v56 = *(__int16 *)((*(_QWORD *)(a1 + 8) ^ a1) + 0x16);
      v57 = *(_QWORD *)(v56 + v55 + 16) + *(_QWORD *)(v56 + v55 + 24);
      v58 = *(_QWORD *)(v56 + v55 + 8);
      v59 = *(_QWORD *)(v56 + (*(_QWORD *)(a1 + 8) ^ a1) + 8) >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xB);
      if ( v59 <= 8 )
      {
        v59 = 8LL;
      }
      v60 = v58 >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xC);
      if ( v60 <= 8 )
      {
        v60 = 8LL;
      }
      v20 = v57 + v76;
      v82 = v60;
      v77 = v20;
      if ( v20 <= v59 )
      {
        goto LABEL_61;
      }
      v20 = (unsigned __int64)Timer;
      if ( !Timer || byte_1801D7928 )
      {
        v61 = 1;
      }
      else
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 8) != 0 )
          {
            RtlpHpTlLogGCScheduled(v20, v73, v74, v75);
          }
          v60 = v82;
          v29 = a4;
          v28 = a4 - v7;
        }
        v61 = 1;
        if ( v77 <= v60 )
        {
LABEL_61:
          v61 = 0;
        }
      }
    }
    if ( !v61 )
    {
      goto LABEL_22;
    }
    goto LABEL_63;
  }
  v20 = *(_QWORD *)(a1 + 80) >> 7;
  if ( v20 <= 8 )
  {
    v20 = 8LL;
  }
  if ( *(_QWORD *)(a1 + 88) + (unsigned __int64)v54 > v20 )
  {
    goto LABEL_63;
  }
LABEL_22:
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((a4 + 32) & 0xFFF) != 0 )
  {
    v72 = RtlpHpVsChunkAlignSplit(v20, v7, a4);
    v35 = (_RTL_RB_TREE *)a2;
    if ( v72 )
    {
      RtlpHpVsFreeChunkInsert(a1, (_RTL_RB_TREE *)a2, v7, v72);
    }
  }
  else
  {
    v35 = (_RTL_RB_TREE *)a2;
  }
  v36 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2));
  v37 = v36 + (a4 & 0xFFF) + 4095;
  v38 = (a4 - v7 + 4127) & 0xFFFFF000;
  v39 = (a4 + v36 - v7) & 0xFFFFF000;
  v40 = (v37 >> 12)
      - (((unsigned __int64)(16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2))) + 4095) >> 12);
  if ( v38 >= v39 )
  {
    v41 = 0;
    v42 = 0LL;
  }
  else
  {
    v41 = v39 - v38;
    v42 = *(_QWORD *)(v7 + 16) & (-1LL << (v38 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                  - (unsigned __int8)((unsigned __int64)(v39 - 1) >> 12)));
  }
  v43 = *(__int16 *)(a1 + 6);
  v44 = __popcnt(v42);
  v45 = v41 >> 12;
  if ( (_WORD)v43 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v43 + a1 + 32), v44);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v44;
  }
  *(_WORD *)a4 = RtlpHpHeapGlobals ^ a4 ^ (v40 + v45 - v44);
  Min = v35[1].Min;
  if ( ((unsigned __int8)Min & 1) == 0 )
  {
    Root = (__int64)v35[1].Root;
    goto LABEL_30;
  }
  v48 = (unsigned __int64)v35[1].Root;
  if ( v48 )
  {
    Root = v48 ^ (unsigned __int64)&v35[1];
LABEL_30:
    v48 = Root;
    v49 = (unsigned __int8)Min & 1;
    v50 = 0;
    if ( !Root )
    {
      goto LABEL_40;
    }
    while ( 1 )
    {
      if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4 ^ (unsigned int)a4) >= ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v48 - 8) ^ ((_DWORD)v48 - 8)) )
      {
        v51 = *(_QWORD *)(v48 + 8);
        if ( v49 )
        {
          if ( !v51 )
          {
LABEL_39:
            v50 = 1;
            goto LABEL_40;
          }
          v51 ^= v48;
        }
        if ( !v51 )
        {
          goto LABEL_39;
        }
      }
      else
      {
        v51 = *(_QWORD *)v48;
        if ( v49 )
        {
          if ( !v51 )
          {
            break;
          }
          v51 ^= v48;
        }
        if ( !v51 )
        {
          break;
        }
      }
      v48 = v51;
    }
  }
  v50 = 0;
LABEL_40:
  RtlRbInsertNodeEx(v35 + 1, (PRTL_BALANCED_NODE)v48, v50, (PRTL_BALANCED_NODE)(a4 + 8));
  return 0LL;
}

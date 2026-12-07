/*
 * XREFs of RtlpHpVsChunkFree
 * Callers:
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsCommitLimitCheck
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpVsChunkFree(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  unsigned __int64 v8; // r9
  _RTL_RB_TREE *v10; // r10
  unsigned int v11; // r8d
  unsigned int v12; // r12d
  unsigned int v13; // esi
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // r11
  unsigned int v17; // ecx
  __int64 v18; // r9
  unsigned int v19; // edx
  int v20; // ecx
  unsigned __int16 v21; // cx
  unsigned __int64 v22; // rdi
  __int64 v23; // r14
  __int64 v24; // r11
  unsigned int v25; // edx
  __int64 v26; // r8
  unsigned int v27; // eax
  int v28; // ecx
  unsigned __int64 v29; // r14
  __int64 v30; // rdi
  __int64 v31; // r11
  unsigned int v32; // edx
  __int64 v33; // r8
  unsigned int v34; // eax
  int v35; // ecx
  unsigned __int64 v36; // r9
  __int64 v37; // r8
  unsigned __int64 v38; // r11
  unsigned int v39; // r10d
  unsigned int v40; // r8d
  __int16 v41; // r11
  unsigned int v42; // edx
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  int v45; // ecx
  unsigned int v46; // edx
  _RTL_RB_TREE *v47; // rsi
  __int64 v48; // rax
  __int64 v49; // r11
  __int64 v50; // rdx
  int v51; // r8d
  BOOLEAN v52; // al
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  unsigned int v55; // r9d
  __int16 v56; // r11
  unsigned int v57; // r10d
  unsigned int v58; // edx
  unsigned __int64 v59; // rax
  int v60; // ecx
  __int64 v61; // rax
  unsigned int v62; // edx
  _RTL_BALANCED_NODE *Min; // rax
  __int64 Root; // r10
  unsigned __int64 v65; // rdx
  int v66; // r9d
  BOOLEAN v67; // al
  unsigned __int64 v68; // rax
  unsigned int v70; // r9d
  unsigned int v71; // r8d
  unsigned int v72; // edx
  __int64 v73; // r9
  unsigned __int64 v74; // rdi
  unsigned int v75; // r12d
  unsigned __int64 v76; // rdx
  __int64 v77; // rcx
  unsigned int v78; // edx
  unsigned __int64 v79; // r8
  unsigned int v80; // [rsp+70h] [rbp+8h]

  v80 = 0;
  v8 = a3 + 48;
  v10 = (_RTL_RB_TREE *)a2;
  while ( 1 )
  {
    v11 = (unsigned __int16)((a4 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a4) >> 32);
    v12 = ((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16;
    *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals);
    v13 = v12;
    if ( v11 )
    {
      v14 = a4 - 16LL * v11;
      v15 = v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14;
      if ( (v15 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode(v10 + 1, (PRTL_BALANCED_NODE)(v14 + 8));
        v16 = *(__int16 *)(a1 + 6);
        v17 = (v14 - a3 + 4127) & 0xFFFFF000;
        v19 = ((v14 + 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v14 ^ *(_DWORD *)v14) >> 16)) - a3) & 0xFFFFF000)
            - v17;
        if ( v17 >= (((_DWORD)v14
                    + 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v14 ^ *(_DWORD *)v14) >> 16))
                    - (_DWORD)a3) & 0xFFFFF000) )
        {
          v19 = 0;
        }
        v18 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v14 ^ *(_DWORD *)v14) >> 16));
        v20 = ((unsigned __int64)(v18 + 4095) >> 12)
            + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_DWORD *)v14 ^ v14)
            - (v19 >> 12)
            - (((unsigned __int64)(v14 & 0xFFF) + v18 + 4095) >> 12);
        if ( (_WORD)v16 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v16 + a1 + 32), v20);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v20;
        }
        v10 = (_RTL_RB_TREE *)a2;
        v8 = a3 + 48;
        a4 = v14;
        v13 = WORD1(v15) + v12;
      }
    }
    v21 = *(_WORD *)(a3 + 32);
    v22 = a4 + 16LL * v13;
    if ( v22 < v8 + 16LL * v21 )
    {
      v23 = v22 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v22;
      if ( (v23 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode(v10 + 1, (PRTL_BALANCED_NODE)(v22 + 8));
        v24 = *(__int16 *)(a1 + 6);
        v25 = (v22 - a3 + 4127) & 0xFFFFF000;
        v26 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v22 ^ *(_DWORD *)v22) >> 16));
        v27 = ((v22 + v26 - a3) & 0xFFFFF000) - v25;
        if ( v25 >= (((_DWORD)v22 + (_DWORD)v26 - (_DWORD)a3) & 0xFFFFF000) )
        {
          v27 = 0;
        }
        v28 = ((unsigned __int64)(v26 + 4095) >> 12)
            + (unsigned __int16)(v22 ^ RtlpHpHeapGlobals ^ *(_DWORD *)v22)
            - (v27 >> 12)
            - (((v22 & 0xFFF) + v26 + 4095) >> 12);
        if ( (_WORD)v24 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v24 + a1 + 32), v28);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v28;
        }
        v21 = *(_WORD *)(a3 + 32);
        v8 = a3 + 48;
        v13 += WORD1(v23);
      }
    }
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    {
      v29 = a4 + 16LL * v13;
      if ( v29 < v8 + 16LL * v21 )
      {
        v30 = v29 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v29;
        if ( (v30 & 0xFF000000000000LL) == 0 )
        {
          RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(v29 + 8));
          v31 = *(__int16 *)(a1 + 6);
          v32 = (v29 - a3 + 4127) & 0xFFFFF000;
          v33 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v29 ^ *(_DWORD *)v29) >> 16));
          v34 = ((v29 + v33 - a3) & 0xFFFFF000) - v32;
          if ( v32 >= (((_DWORD)v29 + (_DWORD)v33 - (_DWORD)a3) & 0xFFFFF000) )
          {
            v34 = 0;
          }
          v35 = ((unsigned __int64)(v33 + 4095) >> 12)
              + (unsigned __int16)(v29 ^ RtlpHpHeapGlobals ^ *(_DWORD *)v29)
              - (v34 >> 12)
              - (((v29 & 0xFFF) + v33 + 4095) >> 12);
          if ( (_WORD)v31 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v31 + a1 + 32), v35);
          }
          else
          {
            *(_QWORD *)(a1 + 88) += v35;
          }
          v13 += WORD1(v30);
        }
      }
    }
    if ( v12 != v13 )
    {
      v76 = a4 + 16LL * v13;
      *(_WORD *)(a4 + 2) = WORD1(RtlpHpHeapGlobals) ^ v13 ^ WORD1(a4);
      if ( v76 < a3 + 48 + 16LL * *(unsigned __int16 *)(a3 + 32) )
      {
        *(_WORD *)(v76 + 4) = WORD2(v76) ^ WORD2(RtlpHpHeapGlobals) ^ v13;
      }
    }
    if ( v13 == *(unsigned __int16 *)(a3 + 32) )
    {
      RtlpHpVsSubsegmentCleanup(a1, a3);
      return a3;
    }
    if ( v13 <= v80 )
    {
      break;
    }
    v70 = (a4 - a3 + 4127) & 0xFFFFF000;
    v71 = (a4 + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2)) - a3) & 0xFFFFF000;
    if ( v70 >= v71 )
    {
      break;
    }
    v72 = v71 - v70;
    v73 = v70 >> 12;
    v74 = *(_QWORD *)(a3 + 16) & (-1LL << v73) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                          - (unsigned __int8)((unsigned __int64)(v71 - 1) >> 12)));
    if ( v72 < 0x1000 )
    {
      break;
    }
    if ( !v74 )
    {
      break;
    }
    v75 = __popcnt(v74);
    if ( (a5 & 1) == 0 && !(unsigned int)RtlpHpVsCommitLimitCheck(a1, a3, v75, v73) )
    {
      break;
    }
    *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
    *(_DWORD *)(a4 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ a4 ^ ((unsigned int)(a4 - a3) >> 12)) | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a6);
    }
    RtlpHpVsSubsegmentCommitPages(a1, a3, v74, v75, 0);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive((int *)(a2 + 8), *(unsigned __int8 *)(a1 + 3), a6);
    }
    *(_DWORD *)(a4 + 8) &= ~0x200u;
    v8 = a3 + 48;
    v10 = (_RTL_RB_TREE *)a2;
    v80 = v13;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) == 0 || ((a4 + 32) & 0xFFF) == 0 )
  {
    goto LABEL_44;
  }
  if ( ((a4 + 4111) & 0xFFFFFFFFFFFFF000uLL) - a4 < 16
                                                  * (unsigned __int64)(WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2)) )
  {
    v36 = ((a4 + 4111) & 0xFFFFFFFFFFFFF000uLL) - 32;
    v77 = (__int64)(v36 - a4) >> 4;
    v78 = (WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2)) - v77;
    *(_WORD *)(a4 + 2) = v77 ^ WORD1(RtlpHpHeapGlobals) ^ WORD1(a4);
    *(_OWORD *)v36 = 0LL;
    *(_OWORD *)(v36 + 16) = 0LL;
    *(_WORD *)(v36 + 2) = v78;
    *(_WORD *)(v36 + 4) = v77;
    *(_QWORD *)v36 ^= RtlpHpHeapGlobals ^ v36;
    v79 = v36 + 16LL * v78;
    if ( v79 < a3 + 16 * (*(unsigned __int16 *)(a3 + 32) + 3LL) )
    {
      *(_WORD *)(v79 + 4) = WORD2(RtlpHpHeapGlobals) ^ WORD2(v79) ^ v78;
    }
  }
  else
  {
    v36 = 0LL;
  }
  if ( v36 )
  {
    v37 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v36) ^ *(unsigned __int16 *)(v36 + 2));
    v38 = v37 + (v36 & 0xFFF) + 4095;
    v39 = (v36 - a3 + 4127) & 0xFFFFF000;
    v40 = (v36 + v37 - a3) & 0xFFFFF000;
    v41 = (v38 >> 12)
        - (((unsigned __int64)(16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v36) ^ *(unsigned __int16 *)(v36 + 2))) + 4095) >> 12);
    if ( v39 < v40 )
    {
      v42 = v40 - v39;
      v43 = *(_QWORD *)(a3 + 16) & (-1LL << (v39 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                    - (unsigned __int8)((unsigned __int64)(v40 - 1) >> 12)));
    }
    else
    {
      v42 = 0;
      v43 = 0LL;
    }
    v44 = *(__int16 *)(a1 + 6);
    v45 = __popcnt(v43);
    v46 = v42 >> 12;
    if ( (_WORD)v44 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v44 + a1 + 32), v45);
    }
    else
    {
      *(_QWORD *)(a1 + 88) += v45;
    }
    v47 = (_RTL_RB_TREE *)a2;
    *(_WORD *)v36 = RtlpHpHeapGlobals ^ v36 ^ (v41 + v46 - v45);
    v48 = *(_QWORD *)(a2 + 24);
    if ( (v48 & 1) == 0 )
    {
      v49 = *(_QWORD *)(a2 + 16);
      goto LABEL_38;
    }
    v50 = *(_QWORD *)(a2 + 16);
    if ( v50 )
    {
      v49 = v50 ^ (a2 + 16);
LABEL_38:
      v50 = v49;
      v51 = v48 & 1;
      v52 = 0;
      if ( !v49 )
      {
        goto LABEL_43;
      }
      while ( 1 )
      {
        if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v36 ^ (unsigned int)v36) < ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v50 - 8) ^ ((_DWORD)v50 - 8)) )
        {
          v53 = *(_QWORD *)v50;
          if ( v51 )
          {
            if ( !v53 )
            {
              break;
            }
            v53 ^= v50;
          }
          if ( !v53 )
          {
            break;
          }
        }
        else
        {
          v53 = *(_QWORD *)(v50 + 8);
          if ( v51 )
          {
            if ( !v53 )
            {
              goto LABEL_42;
            }
            v53 ^= v50;
          }
          if ( !v53 )
          {
LABEL_42:
            v52 = 1;
            goto LABEL_43;
          }
        }
        v50 = v53;
      }
    }
    v52 = 0;
LABEL_43:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)v50, v52, (PRTL_BALANCED_NODE)(v36 + 8));
  }
  else
  {
LABEL_44:
    v47 = (_RTL_RB_TREE *)a2;
  }
  v54 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)a4 ^ *(_DWORD *)a4) >> 16));
  v55 = (a4 + v54 - a3) & 0xFFFFF000;
  v56 = ((v54 + (unsigned __int64)(a4 & 0xFFF) + 4095) >> 12) - ((unsigned __int64)(v54 + 4095) >> 12);
  v57 = (a4 - a3 + 4127) & 0xFFFFF000;
  if ( v57 < v55 )
  {
    v58 = v55 - v57;
    v59 = *(_QWORD *)(a3 + 16) & (-1LL << (v57 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                  - (unsigned __int8)((unsigned __int64)(v55 - 1) >> 12)));
  }
  else
  {
    v58 = 0;
    v59 = 0LL;
  }
  v60 = __popcnt(v59);
  v61 = *(__int16 *)(a1 + 6);
  v62 = v58 >> 12;
  if ( (_WORD)v61 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v61 + a1 + 32), v60);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v60;
  }
  *(_WORD *)a4 = RtlpHpHeapGlobals ^ a4 ^ (v56 + v62 - v60);
  Min = v47[1].Min;
  if ( ((unsigned __int8)Min & 1) == 0 )
  {
    Root = (__int64)v47[1].Root;
    goto LABEL_51;
  }
  v65 = (unsigned __int64)v47[1].Root;
  if ( v65 )
  {
    Root = v65 ^ (unsigned __int64)&v47[1];
LABEL_51:
    v65 = Root;
    v66 = (unsigned __int8)Min & 1;
    v67 = 0;
    if ( !Root )
    {
      goto LABEL_56;
    }
    while ( 1 )
    {
      if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4 ^ (unsigned int)a4) < ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v65 - 8) ^ ((_DWORD)v65 - 8)) )
      {
        v68 = *(_QWORD *)v65;
        if ( v66 )
        {
          if ( !v68 )
          {
            break;
          }
          v68 ^= v65;
        }
        if ( !v68 )
        {
          break;
        }
      }
      else
      {
        v68 = *(_QWORD *)(v65 + 8);
        if ( v66 )
        {
          if ( !v68 )
          {
            goto LABEL_55;
          }
          v68 ^= v65;
        }
        if ( !v68 )
        {
LABEL_55:
          v67 = 1;
          goto LABEL_56;
        }
      }
      v65 = v68;
    }
  }
  v67 = 0;
LABEL_56:
  RtlRbInsertNodeEx(v47 + 1, (PRTL_BALANCED_NODE)v65, v67, (PRTL_BALANCED_NODE)(a4 + 8));
  return 0LL;
}

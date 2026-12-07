/*
 * XREFs of RtlpHpVsChunkSplit
 * Callers:
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsCommitLimitCheck
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsChunkSplit(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v7; // r12d
  int v8; // r12d
  int v11; // r15d
  unsigned int v12; // ebx
  __int64 v13; // r10
  unsigned int v14; // r11d
  __int64 v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // r12d
  unsigned int v21; // edx
  unsigned int v22; // r13d
  unsigned __int64 v23; // r12
  int v24; // edx
  int v25; // r10d
  int v26; // eax
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r9
  __int64 v29; // rdi
  __int64 v30; // r8
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r9
  unsigned int v33; // r12d
  unsigned int v34; // r8d
  __int64 v35; // r13
  __int64 v36; // r15
  __int64 v37; // rdi
  __int64 v38; // r9
  unsigned int v39; // r8d
  unsigned int v40; // edx
  int v41; // ecx
  __int64 v42; // rcx
  unsigned __int64 v43; // r15
  __int64 v44; // r13
  __int64 v45; // r11
  unsigned int v46; // edx
  __int64 v47; // r9
  unsigned int v48; // eax
  int v49; // ecx
  int v50; // r8d
  unsigned int v51; // r9d
  unsigned int v52; // r8d
  unsigned int v53; // edx
  unsigned int v54; // r9d
  unsigned __int64 v55; // r15
  _RTL_RB_TREE *v56; // r15
  __int64 v57; // r9
  unsigned __int64 v58; // r10
  unsigned int v59; // r8d
  unsigned int v60; // r9d
  __int16 v61; // r10
  unsigned __int64 v62; // rax
  int v63; // ecx
  __int64 v64; // rax
  unsigned int v65; // ebx
  unsigned __int64 Root; // rdx
  BOOLEAN v67; // al
  unsigned __int64 v68; // rax
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // r12
  unsigned int v74; // r9d
  __int64 v75; // r13
  __int64 v76; // r10
  __int64 (__fastcall *v77)(__int64, __int64, unsigned int, _DWORD *); // rax
  __int64 v78; // r11
  __int64 v79; // r8
  unsigned __int64 v80; // r8
  char v81; // cl
  unsigned __int64 v82; // rdx
  __int64 v83; // rdx
  char v84; // r9
  int v85; // eax
  char v86; // al
  __int64 v87; // rdx
  volatile signed __int64 *v88; // rcx
  void *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  char v91; // al
  unsigned __int64 v92; // rdx
  int v93; // eax
  unsigned __int64 v94; // rdx
  __int64 v95; // r15
  unsigned __int64 v96; // rax
  int v97; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v98; // [rsp+38h] [rbp-70h]
  PRTL_RB_TREE Tree; // [rsp+40h] [rbp-68h]
  unsigned __int64 v100; // [rsp+48h] [rbp-60h]
  __int64 v101; // [rsp+50h] [rbp-58h]
  PRTL_SRWLOCK SRWLock[2]; // [rsp+58h] [rbp-50h]
  __int64 v103; // [rsp+68h] [rbp-40h]
  unsigned __int64 v104; // [rsp+B0h] [rbp+8h]
  unsigned int j; // [rsp+B0h] [rbp+8h]
  int v106; // [rsp+B0h] [rbp+8h]
  unsigned int v108; // [rsp+C0h] [rbp+18h]
  unsigned int v109; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v110; // [rsp+C0h] [rbp+18h]
  unsigned int v111; // [rsp+D0h] [rbp+28h]
  unsigned int v112; // [rsp+D0h] [rbp+28h]

  v7 = WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2);
  v101 = a4;
  Tree = (PRTL_RB_TREE)(a2 + 16);
  v8 = WORD1(RtlpHpHeapGlobals) ^ v7;
  v11 = a4;
  RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(a4 + 8));
  v12 = 0;
  v13 = *(__int16 *)(a1 + 6);
  v14 = a4 - a3;
  v15 = 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)a4 ^ (unsigned int)a4) >> 16));
  v16 = (a4 - a3 + 4127) & 0xFFFFF000;
  v17 = ((a4 + v15 - a3) & 0xFFFFF000) - v16;
  if ( v16 >= (((_DWORD)a4 + (_DWORD)v15 - (_DWORD)a3) & 0xFFFFF000) )
  {
    v17 = 0;
  }
  v18 = ((unsigned __int64)(v15 + 4095) >> 12)
      + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_WORD *)a4 ^ a4)
      - (v17 >> 12)
      - ((v15 + (unsigned __int64)(v11 & 0xFFF) + 4095) >> 12);
  if ( (_WORD)v13 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v13 + a1 + 32), v18);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v18;
  }
  v19 = a5;
  v20 = v8 - a5;
  if ( v20 && (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    v92 = (((a4 + 16LL * a5 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 + 16LL * a5)) >> 4;
    v93 = 16 * v92;
    if ( (unsigned int)(16 * v92) >= 0x20 )
    {
      if ( (v93 & 0xFFFFFFC0) == 0 && v93 != 32 )
      {
        v19 = a5 + 1;
        --v20;
      }
    }
    else
    {
      v19 = v92 + a5;
      v20 -= v92;
    }
  }
  v21 = v20 + v19;
  v22 = 0;
  if ( 16 * v20 >= 0x20 )
  {
    v21 = v19;
    v22 = v20;
  }
  v108 = v21;
  LODWORD(v23) = v21;
  v24 = 16 * v21;
  *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
  v98 = v22;
  v25 = (unsigned __int8)(RtlpHpHeapGlobals ^ (v14 >> 12) ^ v11);
  v26 = v24 + 32;
  *(_DWORD *)(a4 + 8) = v25;
  if ( !v22 )
  {
    v26 = v24;
  }
  v111 = v23;
  v27 = (-1LL << (v14 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                         - (unsigned __int8)((unsigned __int64)(v26 + v14 - 1) >> 12)));
  v28 = (*(_QWORD *)(a3 + 16) ^ v27) & v27;
  v104 = v28;
  if ( !v28 )
  {
    goto LABEL_12;
  }
  *(_DWORD *)(a4 + 8) = v25 | 0x200;
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a6 + 8));
    v28 = v104;
    *(_QWORD *)(a6 + 8) = 0LL;
  }
  _BitScanForward64(&v71, v28);
  v100 = __popcnt(v28);
  v103 = 0LL;
  _BitScanReverse64(&v72, v28);
  v73 = a3 + (unsigned int)((_DWORD)v71 << 12);
  LODWORD(v72) = v72 - v71;
  *(_OWORD *)SRWLock = 0LL;
  v74 = ((_DWORD)v72 + 1) << 12;
  v112 = v74;
  v75 = ((1LL << ((unsigned __int8)v72 + 1)) - 1) << v71;
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    SRWLock[1] = (PRTL_SRWLOCK)(a3 + 24);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a3 + 24));
    v74 = v112;
  }
  v76 = *(_QWORD *)(a1 + 8) ^ a1;
  v77 = (__int64 (__fastcall *)(__int64, __int64, unsigned int, _DWORD *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32));
  if ( v77 != RtlpHpSegLfhVsCommit )
  {
    v85 = v77(*(_QWORD *)(a1 + 8) ^ a1, v73, v112, 0LL);
    goto LABEL_72;
  }
  v78 = *(_QWORD *)v76;
  v79 = *(_QWORD *)v76;
  v97 = 0;
  v80 = v73 & v79;
  if ( !(RtlpHpHeapGlobals ^ v76 ^ *(_QWORD *)(v80 + 16) ^ v80) )
  {
    v81 = *(_BYTE *)(v76 + 8);
    v82 = v80 + 32 * ((unsigned __int64)(unsigned int)(v73 - v80) >> v81);
    v83 = -32LL * *(unsigned __int8 *)(v82 + 26) + v82;
    v84 = *(_BYTE *)(v83 + 24);
    if ( (v84 & 3) == 3 && (v80 + ((__int64)(v83 - v80) >> 5 << v81) == v73 || (v84 & 0xCu) >= 8) )
    {
      v74 = v112;
      goto LABEL_71;
    }
    v74 = v112;
  }
  v83 = 0LL;
LABEL_71:
  v85 = RtlpHpSegPageRangeCommit(
          v76,
          v83,
          ((_DWORD)v73
         - ((unsigned int)v83 & (unsigned int)v78)
         - (unsigned int)((v83 - (v83 & v78)) >> 5 << *(_BYTE *)(v76 + 8))) >> 12,
          v74 >> 12,
          0,
          &v97);
LABEL_72:
  v106 = v85;
  if ( v85 >= 0 )
  {
    *(_QWORD *)(a3 + 16) |= v75;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (unsigned int)v100);
    v106 = 0;
  }
  v86 = *(_BYTE *)(a1 + 5);
  if ( (v86 & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(SRWLock[1]);
    v86 = *(_BYTE *)(a1 + 5);
  }
  LODWORD(v23) = v108;
  v87 = v98;
  v22 = v98;
  v111 = v108;
  if ( v106 < 0 )
  {
    v22 = v108 + v98;
    v111 = 0;
    LODWORD(v23) = 0;
  }
  if ( (v86 & 1) == 0 )
  {
    v88 = (volatile signed __int64 *)(a2 + 8);
    *(_QWORD *)(a6 + 8) = a2 + 8;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v87 = (__int64)SchedulerSharedDataSlot + 8 * i;
        if ( !*(_QWORD *)v87 )
        {
          if ( v87 )
          {
            *(_QWORD *)v87 = v88;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v88, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended(v88, v87);
    }
  }
  *(_DWORD *)(a4 + 8) &= ~0x200u;
LABEL_12:
  *(_WORD *)(a4 + 2) = WORD1(RtlpHpHeapGlobals) ^ v23 ^ HIWORD(v11);
  if ( !v22 )
  {
    return (unsigned int)v23;
  }
  v29 = 16LL * (unsigned int)v23 + a4;
  v30 = (unsigned int)v23;
  if ( !(_DWORD)v23 )
  {
    v23 = (v29 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v29) >> 32;
  }
  *(_QWORD *)v29 = v29 ^ RtlpHpHeapGlobals ^ ((v22 << 16) | (((unsigned __int16)v23 | 0x10000LL) << 32));
  *(_DWORD *)(v29 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v29 ^ ((unsigned int)(v29 - a3) >> 12));
  v31 = v101 + 16 * (v30 + v22);
  if ( v31 < a3 + 16 * (*(unsigned __int16 *)(a3 + 32) + 3LL) )
  {
    *(_WORD *)(v31 + 4) = WORD2(v31) ^ WORD2(RtlpHpHeapGlobals) ^ v22;
  }
  for ( j = 0; ; j = v33 )
  {
    v32 = a3 + 48;
    v33 = ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v29 ^ (unsigned int)v29) >> 16;
    v109 = v33;
    v34 = (unsigned __int16)((RtlpHpHeapGlobals ^ *(_QWORD *)v29 ^ (unsigned __int64)v29) >> 32);
    *(_BYTE *)(v29 + 6) = BYTE6(RtlpHpHeapGlobals) ^ BYTE6(v29);
    if ( v34 )
    {
      v35 = v29 - 16LL * v34;
      v36 = RtlpHpHeapGlobals ^ *(_QWORD *)v35 ^ v35;
      if ( (v36 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode(Tree, (PRTL_BALANCED_NODE)(v35 + 8));
        v37 = *(__int16 *)(a1 + 6);
        v39 = (v35 - a3 + 4127) & 0xFFFFF000;
        v40 = ((v35 + 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)v35 ^ (unsigned int)v35) >> 16)) - a3) & 0xFFFFF000)
            - v39;
        if ( v39 >= (((_DWORD)v35
                    + 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)v35 ^ (unsigned int)v35) >> 16))
                    - (_DWORD)a3) & 0xFFFFF000) )
        {
          v40 = 0;
        }
        v38 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v35 ^ *(_DWORD *)v35) >> 16));
        v41 = ((unsigned __int64)(v38 + 4095) >> 12)
            + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_DWORD *)v35 ^ v35)
            - (v40 >> 12)
            - (((unsigned __int64)(v35 & 0xFFF) + v38 + 4095) >> 12);
        if ( (_WORD)v37 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v37 + a1 + 32), v41);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v41;
        }
        v32 = a3 + 48;
        v33 += WORD1(v36);
        v29 = v35;
      }
    }
    v42 = *(unsigned __int16 *)(a3 + 32);
    v43 = v29 + 16LL * v33;
    if ( v43 < v32 + 16 * v42 )
    {
      v44 = RtlpHpHeapGlobals ^ *(_QWORD *)v43 ^ v43;
      if ( (v44 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode(Tree, (PRTL_BALANCED_NODE)(v43 + 8));
        v45 = *(__int16 *)(a1 + 6);
        v46 = (v43 - a3 + 4127) & 0xFFFFF000;
        v47 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v43 ^ *(_DWORD *)v43) >> 16));
        v48 = ((v43 + v47 - a3) & 0xFFFFF000) - v46;
        if ( v46 >= (((_DWORD)v43 + (_DWORD)v47 - (_DWORD)a3) & 0xFFFFF000) )
        {
          v48 = 0;
        }
        v49 = ((unsigned __int64)(v47 + 4095) >> 12)
            + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_WORD *)v43 ^ v43)
            - (v48 >> 12)
            - (((v43 & 0xFFF) + v47 + 4095) >> 12);
        if ( (_WORD)v45 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v45 + a1 + 32), v49);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v49;
        }
        v42 = *(unsigned __int16 *)(a3 + 32);
        v32 = a3 + 48;
        v33 += WORD1(v44);
      }
    }
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    {
      v94 = v29 + 16LL * v33;
      if ( v94 < v32 + 16LL * (unsigned __int16)v42 )
      {
        v95 = RtlpHpHeapGlobals ^ *(_QWORD *)v94 ^ v94;
        if ( (v95 & 0xFF000000000000LL) == 0 )
        {
          RtlpHpVsFreeChunkRemove(a1, (_RTL_RB_TREE *)a2, a3, v29 + 16LL * v33);
          v33 += WORD1(v95);
        }
      }
    }
    if ( v109 != v33 )
    {
      v42 = a3 + 48;
      v70 = v29 + 16LL * v33;
      *(_WORD *)(v29 + 2) = WORD1(RtlpHpHeapGlobals) ^ v33 ^ WORD1(v29);
      if ( v70 < a3 + 48 + 16LL * *(unsigned __int16 *)(a3 + 32) )
      {
        LODWORD(v110) = 0;
        HIDWORD(v110) = (unsigned __int16)v33;
        v42 = HIDWORD(v110);
        LOWORD(v42) = WORD2(RtlpHpHeapGlobals) ^ WORD2(v70) ^ v33;
        *(_WORD *)(v70 + 4) = v42;
      }
    }
    if ( v33 == *(unsigned __int16 *)(a3 + 32) )
    {
      RtlpHpVsSubsegmentCleanup(a1, a3);
      return v111;
    }
    if ( v33 <= j )
    {
      break;
    }
    v50 = *(unsigned __int16 *)(v29 + 2);
    v42 = (unsigned int)v29;
    v101 = (unsigned int)v29;
    v51 = (v29 - a3 + 4127) & 0xFFFFF000;
    v52 = (v29 + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v29) ^ v50) - a3) & 0xFFFFF000;
    if ( v51 >= v52 )
    {
      break;
    }
    v53 = v52 - v51;
    v54 = v51 >> 12;
    v42 = (unsigned __int8)v54;
    v55 = *(_QWORD *)(a3 + 16) & (-1LL << v54) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                          - (unsigned __int8)((unsigned __int64)(v52 - 1) >> 12)));
    if ( v53 < 0x1000 )
    {
      break;
    }
    if ( !v55 )
    {
      break;
    }
    v100 = __popcnt(v55);
    if ( !RtlpHpVsCommitLimitCheck(a1, a3, v100) )
    {
      break;
    }
    v91 = v101 ^ ((unsigned int)(v29 - a3) >> 12);
    *(_BYTE *)(v29 + 6) = BYTE6(RtlpHpHeapGlobals) ^ BYTE6(v29) ^ 1;
    *(_DWORD *)(v29 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v91) | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a6 + 8));
      *(_QWORD *)(a6 + 8) = 0LL;
    }
    RtlpHpVsSubsegmentCommitPages(a1, (_RTL_SRWLOCK *)a3, v55, v100, 0);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      *(_QWORD *)(a6 + 8) = a2 + 8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 8));
    }
    *(_DWORD *)(v29 + 8) &= ~0x200u;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v29 + 32) & 0xFFF) != 0 )
  {
    v96 = RtlpHpVsChunkAlignSplit(v42, a3, v29);
    v56 = (_RTL_RB_TREE *)a2;
    if ( v96 )
    {
      RtlpHpVsFreeChunkInsert(a1, (_RTL_RB_TREE *)a2, a3, v96);
    }
  }
  else
  {
    v56 = (_RTL_RB_TREE *)a2;
  }
  v57 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v29) ^ *(unsigned __int16 *)(v29 + 2));
  v58 = v57 + (v29 & 0xFFF) + 4095;
  v59 = (v29 - a3 + 4127) & 0xFFFFF000;
  v60 = (v29 + v57 - a3) & 0xFFFFF000;
  v61 = (v58 >> 12)
      - (((unsigned __int64)(16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v29) ^ *(unsigned __int16 *)(v29 + 2))) + 4095) >> 12);
  if ( v59 >= v60 )
  {
    v62 = 0LL;
  }
  else
  {
    v12 = v60 - v59;
    v62 = *(_QWORD *)(a3 + 16) & (-1LL << (v59 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                  - (unsigned __int8)((unsigned __int64)(v60 - 1) >> 12)));
  }
  v63 = __popcnt(v62);
  v64 = *(__int16 *)(a1 + 6);
  v65 = v12 >> 12;
  if ( (_WORD)v64 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v64 + a1 + 32), v63);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v63;
  }
  *(_WORD *)v29 = RtlpHpHeapGlobals ^ v29 ^ (v61 + v65 - v63);
  Root = (unsigned __int64)v56[1].Root;
  if ( ((__int64)v56[1].Min & 1) == 0 )
  {
LABEL_45:
    v67 = 0;
    if ( !Root )
    {
      goto LABEL_55;
    }
    while ( 1 )
    {
      if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v29 ^ (unsigned int)v29) >= ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(Root - 8) ^ ((_DWORD)Root - 8)) )
      {
        v68 = *(_QWORD *)(Root + 8);
        if ( ((__int64)v56[1].Min & 1) != 0 )
        {
          if ( !v68 )
          {
LABEL_54:
            v67 = 1;
            goto LABEL_55;
          }
          v68 ^= Root;
        }
        if ( !v68 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        v68 = *(_QWORD *)Root;
        if ( ((__int64)v56[1].Min & 1) != 0 )
        {
          if ( !v68 )
          {
            goto LABEL_100;
          }
          v68 ^= Root;
        }
        if ( !v68 )
        {
          goto LABEL_100;
        }
      }
      Root = v68;
    }
  }
  if ( Root )
  {
    Root ^= (unsigned __int64)&v56[1];
    goto LABEL_45;
  }
LABEL_100:
  v67 = 0;
LABEL_55:
  RtlRbInsertNodeEx(v56 + 1, (PRTL_BALANCED_NODE)Root, v67, (PRTL_BALANCED_NODE)(v29 + 8));
  return v111;
}

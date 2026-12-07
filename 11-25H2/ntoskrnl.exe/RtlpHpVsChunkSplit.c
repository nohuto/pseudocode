/*
 * XREFs of RtlpHpVsChunkSplit
 * Callers:
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegLfhVsCommit
 *     RtlpHpVsCommitLimitCheck
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall RtlpHpVsChunkSplit(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v7; // r15d
  int v10; // esi
  unsigned int v11; // ebx
  __int64 v12; // r10
  unsigned int v13; // r11d
  __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // r15d
  unsigned __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // r9d
  unsigned int v23; // r10d
  unsigned __int64 v24; // r12
  int v25; // eax
  unsigned __int64 v26; // r15
  unsigned int v27; // r8d
  unsigned __int64 v28; // r15
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r9
  unsigned int v33; // r8d
  unsigned int v34; // r12d
  unsigned int v35; // r15d
  unsigned __int64 v36; // r12
  __int64 v37; // rsi
  __int64 v38; // r11
  unsigned int v39; // edx
  __int64 v40; // r8
  unsigned int v41; // eax
  int v42; // ecx
  unsigned __int16 v43; // cx
  unsigned __int64 v44; // rsi
  __int64 v45; // r11
  unsigned int v46; // edx
  __int64 v47; // r8
  unsigned int v48; // eax
  int v49; // ecx
  unsigned __int64 v50; // rdx
  __int64 v51; // rsi
  unsigned int v52; // r8d
  __int64 v53; // rdx
  __int64 v54; // r9
  unsigned int v55; // eax
  int v56; // ecx
  unsigned __int64 v57; // r9
  __int64 v58; // r8
  unsigned __int64 v59; // r11
  unsigned int v60; // r10d
  unsigned int v61; // r8d
  __int16 v62; // r11
  unsigned int v63; // edx
  unsigned __int64 v64; // r8
  __int64 v65; // rax
  int v66; // ecx
  unsigned int v67; // edx
  _RTL_RB_TREE *v68; // r12
  __int64 v69; // rax
  __int64 v70; // r11
  __int64 v71; // rdx
  int v72; // r8d
  BOOLEAN v73; // al
  unsigned __int64 v74; // rax
  __int64 v75; // r8
  unsigned __int64 v76; // r10
  unsigned int v77; // r9d
  unsigned int v78; // r8d
  __int16 v79; // r10
  unsigned __int64 v80; // rax
  int v81; // ecx
  __int64 v82; // rax
  unsigned int v83; // ebx
  unsigned __int64 Root; // rdx
  BOOLEAN v85; // al
  unsigned __int64 v86; // rax
  unsigned int v87; // r9d
  unsigned int v88; // r8d
  unsigned int v89; // edx
  __int64 v90; // r9
  unsigned __int64 v91; // rsi
  unsigned __int64 v92; // rdx
  unsigned __int64 v93; // rdx
  __int64 v94; // r10
  unsigned __int64 v95; // rax
  __int64 v96; // r8
  __int64 v97; // r15
  __int64 *v98; // rcx
  int v99; // eax
  char *v100; // r12
  int v101; // r15d
  char v102; // r8
  __int64 v103; // rcx
  unsigned int v104; // edx
  unsigned __int64 v105; // r8
  unsigned int v106; // [rsp+34h] [rbp-64h]
  __int64 v107; // [rsp+38h] [rbp-60h]
  unsigned int v108; // [rsp+40h] [rbp-58h]
  __int128 v109; // [rsp+48h] [rbp-50h] BYREF
  __int64 v110; // [rsp+58h] [rbp-40h]
  int v111; // [rsp+A0h] [rbp+8h]
  unsigned int v112; // [rsp+A0h] [rbp+8h]
  __int64 v113; // [rsp+A0h] [rbp+8h]
  _DWORD *v114; // [rsp+A0h] [rbp+8h]
  char *v115; // [rsp+A0h] [rbp+8h]
  unsigned int v116; // [rsp+A0h] [rbp+8h]
  unsigned int v118; // [rsp+B0h] [rbp+18h]
  unsigned int i; // [rsp+B0h] [rbp+18h]
  unsigned int v120; // [rsp+B0h] [rbp+18h]
  unsigned int v121; // [rsp+C0h] [rbp+28h]
  unsigned int v122; // [rsp+C0h] [rbp+28h]

  v7 = WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2);
  v10 = a4;
  RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(a4 + 8));
  v11 = 0;
  v12 = *(__int16 *)(a1 + 6);
  v13 = a4 - a3;
  v14 = 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)a4 ^ (unsigned int)a4) >> 16));
  v15 = (a4 - a3 + 4127) & 0xFFFFF000;
  v16 = ((a4 + v14 - a3) & 0xFFFFF000) - v15;
  if ( v15 >= (((_DWORD)a4 + (_DWORD)v14 - (_DWORD)a3) & 0xFFFFF000) )
  {
    v16 = 0;
  }
  v17 = ((unsigned __int64)(v14 + 4095) >> 12)
      + (unsigned __int16)(RtlpHpHeapGlobals ^ *(_DWORD *)a4 ^ a4)
      - (v16 >> 12)
      - ((v14 + (unsigned __int64)(v10 & 0xFFF) + 4095) >> 12);
  if ( (_WORD)v12 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v12 + a1 + 32), v17);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v17;
  }
  v18 = a5;
  v19 = v7 - a5;
  if ( v19 && (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    v20 = (((a4 + 16LL * a5 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 + 16LL * a5)) >> 4;
    v21 = 16 * v20;
    if ( (unsigned int)(16 * v20) < 0x20 )
    {
      v18 = v20 + a5;
      v19 -= v20;
    }
    else if ( (v21 & 0xFFFFFFC0) == 0 && v21 != 32 )
    {
      v18 = a5 + 1;
      --v19;
    }
  }
  v22 = v19 + v18;
  v23 = 0;
  if ( 16 * v19 >= 0x20 )
  {
    v22 = v18;
    v23 = v19;
  }
  LODWORD(v24) = v22;
  v106 = v22;
  *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
  v118 = v23;
  v111 = (unsigned __int8)(RtlpHpHeapGlobals ^ (v13 >> 12) ^ v10);
  *(_DWORD *)(a4 + 8) = v111;
  v25 = 16 * v22 + 32;
  if ( !v23 )
  {
    v25 = 16 * v22;
  }
  v121 = v22;
  v26 = 0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)((unsigned __int64)(v25 + v13 - 1) >> 12));
  v27 = v23;
  v28 = (*(_QWORD *)(a3 + 16) ^ (-1LL << (v13 >> 12)) & v26) & (-1LL << (v13 >> 12)) & v26;
  if ( v28 )
  {
    *(_DWORD *)(a4 + 8) = v111 | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a6);
    }
    v115 = (char *)(a1 + 5);
    _BitScanForward64(&v93, v28);
    v108 = __popcnt(v28);
    v110 = 0LL;
    v94 = a3 + (unsigned int)((_DWORD)v93 << 12);
    _BitScanReverse64(&v95, v28);
    LODWORD(v95) = v95 - v93;
    v107 = v94;
    v109 = 0LL;
    v96 = (unsigned int)(((_DWORD)v95 + 1) << 12);
    v122 = ((_DWORD)v95 + 1) << 12;
    v97 = ((1LL << ((unsigned __int8)v95 + 1)) - 1) << v93;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive((int *)(a3 + 24), *(unsigned __int8 *)(a1 + 3), (__int64)&v109);
      v94 = v107;
      v96 = v122;
    }
    v98 = (__int64 *)(*(_QWORD *)(a1 + 8) ^ a1);
    if ( (__int64 (__fastcall *)(__int64 *, __int64, unsigned int, _DWORD *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)) == RtlpHpSegLfhVsCommit )
    {
      v99 = RtlpHpSegLfhVsCommit(v98, v94, v96, 0LL);
    }
    else
    {
      v99 = guard_dispatch_icall_no_overrides((__int64)v98, v94, v96, 0LL);
    }
    v100 = (char *)(a1 + 5);
    if ( v99 < 0 )
    {
      v101 = v99;
    }
    else
    {
      *(_QWORD *)(a3 + 16) |= v97;
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), v108);
      v101 = 0;
      v100 = (char *)(a1 + 5);
    }
    v102 = *v115;
    if ( (*v115 & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v109);
      v102 = *v100;
    }
    LODWORD(v24) = v106;
    v116 = v118;
    v121 = v106;
    if ( v101 < 0 )
    {
      v121 = 0;
      v116 = v106 + v118;
      LODWORD(v24) = 0;
    }
    if ( (v102 & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive((int *)(a2 + 8), *(unsigned __int8 *)(a1 + 3), a6);
    }
    *(_DWORD *)(a4 + 8) &= ~0x200u;
    v27 = v116;
  }
  *(_WORD *)(a4 + 2) = WORD1(RtlpHpHeapGlobals) ^ v24 ^ HIWORD(v10);
  if ( !v27 )
  {
    return (unsigned int)v24;
  }
  v30 = 16LL * (unsigned int)v24 + a4;
  if ( !(_DWORD)v24 )
  {
    v24 = (v30 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v30) >> 32;
  }
  *(_QWORD *)v30 = v30 ^ RtlpHpHeapGlobals ^ ((v27 << 16) | (((unsigned __int16)v24 | 0x10000LL) << 32));
  *(_DWORD *)(v30 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v30 ^ ((unsigned int)(v30 - a3) >> 12));
  v31 = v30 + 16LL * v27;
  if ( v31 < a3 + 16 * (*(unsigned __int16 *)(a3 + 32) + 3LL) )
  {
    *(_WORD *)(v31 + 4) = WORD2(v31) ^ WORD2(RtlpHpHeapGlobals) ^ v27;
  }
  for ( i = 0; ; i = v35 )
  {
    v32 = a3 + 48;
    v33 = (unsigned __int16)((RtlpHpHeapGlobals ^ *(_QWORD *)v30 ^ v30) >> 32);
    v34 = ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v30 ^ (unsigned int)v30) >> 16;
    v35 = v34;
    v112 = v34;
    *(_BYTE *)(v30 + 6) = BYTE6(RtlpHpHeapGlobals) ^ BYTE6(v30);
    if ( v33 )
    {
      v36 = v30 - 16LL * v33;
      v37 = RtlpHpHeapGlobals ^ *(_QWORD *)v36 ^ v36;
      if ( (v37 & 0xFF000000000000LL) != 0 )
      {
        v34 = v35;
      }
      else
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(v36 + 8));
        v38 = *(__int16 *)(a1 + 6);
        v39 = (v36 - a3 + 4127) & 0xFFFFF000;
        v40 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v36 ^ *(_DWORD *)v36) >> 16));
        v41 = ((v36 + v40 - a3) & 0xFFFFF000) - v39;
        if ( v39 >= (((_DWORD)v36 + (_DWORD)v40 - (_DWORD)a3) & 0xFFFFF000) )
        {
          v41 = 0;
        }
        v42 = ((unsigned __int64)(v40 + 4095) >> 12)
            + (unsigned __int16)(RtlpHpHeapGlobals ^ v36 ^ *(_DWORD *)v36)
            - (v41 >> 12)
            - (((v36 & 0xFFF) + v40 + 4095) >> 12);
        if ( (_WORD)v38 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v38 + a1 + 32), v42);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v42;
        }
        v32 = a3 + 48;
        v30 = v36;
        v35 += WORD1(v37);
        v34 = v112;
      }
    }
    v43 = *(_WORD *)(a3 + 32);
    v44 = v30 + 16LL * v35;
    if ( v44 < v32 + 16LL * v43 )
    {
      v113 = RtlpHpHeapGlobals ^ *(_QWORD *)v44 ^ v44;
      if ( (v113 & 0xFF000000000000LL) == 0 )
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(v44 + 8));
        v45 = *(__int16 *)(a1 + 6);
        v46 = (v44 - a3 + 4127) & 0xFFFFF000;
        v47 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v44 ^ *(_DWORD *)v44) >> 16));
        v48 = ((v44 + v47 - a3) & 0xFFFFF000) - v46;
        if ( v46 >= (((_DWORD)v44 + (_DWORD)v47 - (_DWORD)a3) & 0xFFFFF000) )
        {
          v48 = 0;
        }
        v49 = ((unsigned __int64)(v47 + 4095) >> 12)
            + (unsigned __int16)(*(_DWORD *)v44 ^ RtlpHpHeapGlobals ^ v44)
            - (v48 >> 12)
            - (((v44 & 0xFFF) + v47 + 4095) >> 12);
        if ( (_WORD)v45 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v45 + a1 + 32), v49);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v49;
        }
        v32 = a3 + 48;
        v43 = *(_WORD *)(a3 + 32);
        v35 += WORD1(v113);
      }
    }
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    {
      v50 = v30 + 16LL * v35;
      v114 = (_DWORD *)v50;
      if ( v50 < v32 + 16LL * v43 )
      {
        v51 = RtlpHpHeapGlobals ^ *(_QWORD *)v50 ^ v50;
        if ( (v51 & 0xFF000000000000LL) == 0 )
        {
          RtlRbRemoveNode((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)(v50 + 8));
          v52 = ((_DWORD)v114 - a3 + 4127) & 0xFFFFF000;
          v53 = *(__int16 *)(a1 + 6);
          v55 = (((_DWORD)v114 + 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v114 ^ *v114) >> 16)) - a3) & 0xFFFFF000)
              - v52;
          if ( v52 >= (((_DWORD)v114
                      + 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v114 ^ *v114) >> 16))
                      - (_DWORD)a3) & 0xFFFFF000) )
          {
            v55 = 0;
          }
          v54 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v114 ^ *v114) >> 16));
          v56 = ((unsigned __int64)(v54 + 4095) >> 12)
              + (unsigned __int16)(RtlpHpHeapGlobals ^ (unsigned __int16)v114 ^ *v114)
              - (v55 >> 12)
              - ((v54 + (unsigned __int64)((unsigned __int16)v114 & 0xFFF) + 4095) >> 12);
          if ( (_WORD)v53 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v53 + a1 + 32), v56);
          }
          else
          {
            *(_QWORD *)(a1 + 88) += v56;
          }
          v35 += WORD1(v51);
        }
      }
    }
    if ( v34 != v35 )
    {
      v92 = v30 + 16LL * v35;
      *(_WORD *)(v30 + 2) = WORD1(RtlpHpHeapGlobals) ^ v35 ^ WORD1(v30);
      if ( v92 < a3 + 48 + 16LL * *(unsigned __int16 *)(a3 + 32) )
      {
        *(_WORD *)(v92 + 4) = WORD2(RtlpHpHeapGlobals) ^ WORD2(v92) ^ v35;
      }
    }
    if ( v35 == *(unsigned __int16 *)(a3 + 32) )
    {
      RtlpHpVsSubsegmentCleanup(a1, a3);
      return v121;
    }
    if ( v35 <= i )
    {
      break;
    }
    v87 = (v30 - a3 + 4127) & 0xFFFFF000;
    v88 = (v30 + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v30) ^ *(unsigned __int16 *)(v30 + 2)) - a3) & 0xFFFFF000;
    if ( v87 >= v88 )
    {
      break;
    }
    v89 = v88 - v87;
    v90 = v87 >> 12;
    v91 = *(_QWORD *)(a3 + 16) & (-1LL << v90) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                          - (unsigned __int8)((unsigned __int64)(v88 - 1) >> 12)));
    if ( v89 < 0x1000 )
    {
      break;
    }
    if ( !v91 )
    {
      break;
    }
    v120 = __popcnt(v91);
    if ( !(unsigned int)RtlpHpVsCommitLimitCheck(a1, a3, v120, v90) )
    {
      break;
    }
    *(_BYTE *)(v30 + 6) = BYTE6(RtlpHpHeapGlobals) ^ BYTE6(v30) ^ 1;
    *(_DWORD *)(v30 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v30 ^ ((unsigned int)(v30 - a3) >> 12)) | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a6);
    }
    RtlpHpVsSubsegmentCommitPages(a1, a3, v91, v120, 0);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive((int *)(a2 + 8), *(unsigned __int8 *)(a1 + 3), a6);
    }
    *(_DWORD *)(v30 + 8) &= ~0x200u;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) == 0 || ((v30 + 32) & 0xFFF) == 0 )
  {
    goto LABEL_63;
  }
  if ( ((v30 + 4111) & 0xFFFFFFFFFFFFF000uLL) - v30 < 16
                                                    * (unsigned __int64)(WORD1(RtlpHpHeapGlobals) ^ WORD1(v30) ^ *(unsigned __int16 *)(v30 + 2)) )
  {
    v57 = ((v30 + 4111) & 0xFFFFFFFFFFFFF000uLL) - 32;
    v103 = (__int64)(v57 - v30) >> 4;
    v104 = (WORD1(RtlpHpHeapGlobals) ^ WORD1(v30) ^ *(unsigned __int16 *)(v30 + 2)) - v103;
    *(_WORD *)(v30 + 2) = WORD1(RtlpHpHeapGlobals) ^ v103 ^ WORD1(v30);
    *(_OWORD *)v57 = 0LL;
    *(_OWORD *)(v57 + 16) = 0LL;
    *(_WORD *)(v57 + 2) = v104;
    v105 = v57 + 16LL * v104;
    *(_WORD *)(v57 + 4) = v103;
    *(_QWORD *)v57 ^= RtlpHpHeapGlobals ^ v57;
    if ( v105 < a3 + 16 * (*(unsigned __int16 *)(a3 + 32) + 3LL) )
    {
      *(_WORD *)(v105 + 4) = WORD2(RtlpHpHeapGlobals) ^ WORD2(v105) ^ v104;
    }
  }
  else
  {
    v57 = 0LL;
  }
  if ( v57 )
  {
    v58 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v57) ^ *(unsigned __int16 *)(v57 + 2));
    v59 = v58 + (v57 & 0xFFF) + 4095;
    v60 = (v57 - a3 + 4127) & 0xFFFFF000;
    v61 = (v57 + v58 - a3) & 0xFFFFF000;
    v62 = (v59 >> 12)
        - (((unsigned __int64)(16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v57) ^ *(unsigned __int16 *)(v57 + 2))) + 4095) >> 12);
    if ( v60 < v61 )
    {
      v63 = v61 - v60;
      v64 = *(_QWORD *)(a3 + 16) & (-1LL << (v60 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                    - (unsigned __int8)((unsigned __int64)(v61 - 1) >> 12)));
    }
    else
    {
      v63 = 0;
      v64 = 0LL;
    }
    v65 = *(__int16 *)(a1 + 6);
    v66 = __popcnt(v64);
    v67 = v63 >> 12;
    if ( (_WORD)v65 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v65 + a1 + 32), v66);
    }
    else
    {
      *(_QWORD *)(a1 + 88) += v66;
    }
    v68 = (_RTL_RB_TREE *)a2;
    *(_WORD *)v57 = RtlpHpHeapGlobals ^ v57 ^ (v62 + v67 - v66);
    v69 = *(_QWORD *)(a2 + 24);
    if ( (v69 & 1) == 0 )
    {
      v70 = *(_QWORD *)(a2 + 16);
      goto LABEL_57;
    }
    v71 = *(_QWORD *)(a2 + 16);
    if ( v71 )
    {
      v70 = v71 ^ (a2 + 16);
LABEL_57:
      v71 = v70;
      v72 = v69 & 1;
      v73 = 0;
      if ( !v70 )
      {
        goto LABEL_62;
      }
      while ( 1 )
      {
        if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v57 ^ (unsigned int)v57) < ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v71 - 8) ^ ((_DWORD)v71 - 8)) )
        {
          v74 = *(_QWORD *)v71;
          if ( v72 )
          {
            if ( !v74 )
            {
              break;
            }
            v74 ^= v71;
          }
          if ( !v74 )
          {
            break;
          }
        }
        else
        {
          v74 = *(_QWORD *)(v71 + 8);
          if ( v72 )
          {
            if ( !v74 )
            {
              goto LABEL_61;
            }
            v74 ^= v71;
          }
          if ( !v74 )
          {
LABEL_61:
            v73 = 1;
            goto LABEL_62;
          }
        }
        v71 = v74;
      }
    }
    v73 = 0;
LABEL_62:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)v71, v73, (PRTL_BALANCED_NODE)(v57 + 8));
  }
  else
  {
LABEL_63:
    v68 = (_RTL_RB_TREE *)a2;
  }
  v75 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v30) ^ *(unsigned __int16 *)(v30 + 2));
  v76 = v75 + (v30 & 0xFFF) + 4095;
  v77 = (v30 - a3 + 4127) & 0xFFFFF000;
  v78 = (v30 + v75 - a3) & 0xFFFFF000;
  v79 = (v76 >> 12)
      - (((unsigned __int64)(16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v30) ^ *(unsigned __int16 *)(v30 + 2))) + 4095) >> 12);
  if ( v77 < v78 )
  {
    v11 = v78 - v77;
    v80 = *(_QWORD *)(a3 + 16) & (-1LL << (v77 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                  - (unsigned __int8)((unsigned __int64)(v78 - 1) >> 12)));
  }
  else
  {
    v80 = 0LL;
  }
  v81 = __popcnt(v80);
  v82 = *(__int16 *)(a1 + 6);
  v83 = v11 >> 12;
  if ( (_WORD)v82 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v82 + a1 + 32), v81);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v81;
  }
  *(_WORD *)v30 = RtlpHpHeapGlobals ^ v30 ^ (v79 + v83 - v81);
  Root = (unsigned __int64)v68[1].Root;
  if ( ((__int64)v68[1].Min & 1) == 0 )
  {
LABEL_69:
    v85 = 0;
    if ( !Root )
    {
      goto LABEL_74;
    }
    while ( 1 )
    {
      if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v30 ^ (unsigned int)v30) < ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(Root - 8) ^ ((_DWORD)Root - 8)) )
      {
        v86 = *(_QWORD *)Root;
        if ( ((__int64)v68[1].Min & 1) != 0 )
        {
          if ( !v86 )
          {
            goto LABEL_127;
          }
          v86 ^= Root;
        }
        if ( !v86 )
        {
          goto LABEL_127;
        }
      }
      else
      {
        v86 = *(_QWORD *)(Root + 8);
        if ( ((__int64)v68[1].Min & 1) != 0 )
        {
          if ( !v86 )
          {
            goto LABEL_73;
          }
          v86 ^= Root;
        }
        if ( !v86 )
        {
LABEL_73:
          v85 = 1;
          goto LABEL_74;
        }
      }
      Root = v86;
    }
  }
  if ( Root )
  {
    Root ^= (unsigned __int64)&v68[1];
    goto LABEL_69;
  }
LABEL_127:
  v85 = 0;
LABEL_74:
  RtlRbInsertNodeEx(v68 + 1, (PRTL_BALANCED_NODE)Root, v85, (PRTL_BALANCED_NODE)(v30 + 8));
  return v121;
}

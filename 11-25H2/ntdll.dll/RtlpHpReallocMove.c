/*
 * XREFs of RtlpHpReallocMove
 * Callers:
 *     RtlpHpLargeReAlloc
 *     RtlpHpSegReAlloc
 * Callees:
 *     memmove
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsChunkSetExtraPresent
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpReallocMove(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r13
  unsigned __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // edx
  __int64 v16; // r15
  __int64 v17; // r14
  signed __int64 i; // rbx
  signed __int64 v19; // rax
  struct _TEB *v20; // r9
  unsigned __int64 v21; // rdi
  __int64 v22; // rcx
  int v23; // r10d
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rdx
  volatile signed __int64 *v28; // rcx
  volatile signed __int64 *v29; // r8
  signed __int64 v30; // r9
  int v32; // r11d
  __int64 v35; // rdx
  signed __int64 v36; // rcx
  signed __int64 v37; // rax
  unsigned int v38; // r11d
  unsigned int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rdi
  unsigned __int64 Slow; // rdi
  __int16 v43; // cx
  __int64 v44; // r8
  __int64 v45; // r8
  __int64 v46; // rdx
  _OWORD *HeapBackend; // rax
  size_t v48; // r8
  __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // r9
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  char v56; // r11
  char v57; // dl
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rdx
  __int64 v60; // r15
  __int64 v61; // rax
  unsigned __int64 v62; // rdx
  __int64 v63; // rdx
  int v64; // ecx
  __int64 v65; // r9
  char v67; // cl
  unsigned __int64 v68; // r9
  unsigned __int64 v69; // r9
  char v70; // r12
  unsigned __int64 v71; // rbx
  __int64 v72; // r12
  unsigned __int64 v73; // r15
  unsigned int v74; // ecx
  unsigned __int64 v75; // rax
  __int64 v76; // r8
  __int64 v77; // rax
  signed __int64 v78; // rax
  __int64 v79; // r8
  unsigned __int64 v80; // rdx
  signed __int64 v81; // rtt
  __int64 v82; // r9
  signed __int64 v83; // rax
  __int64 v84; // r10
  signed __int64 v85; // rax
  signed __int64 v86; // rtt
  signed __int64 v87; // r8
  _WORD *v88; // rdx
  __int64 v89; // r13
  __int64 v90; // r12
  char v91; // r8
  __int64 v92; // rax
  unsigned __int64 v93; // r9
  signed __int64 v94; // rax
  char v95; // dl
  unsigned __int64 v96; // rdx
  signed __int64 v97; // rtt
  __int64 v98; // r10
  signed __int64 v99; // rax
  __int64 v100; // r11
  signed __int64 v101; // rax
  signed __int64 v102; // rtt
  signed __int64 v103; // r8
  unsigned __int64 v104; // rsi
  unsigned int v105; // ebx
  __int64 v106; // rdx
  __int64 v107; // r8
  signed __int64 v108; // rcx
  signed __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // r9
  unsigned int v114; // eax
  unsigned __int64 v115; // rax
  unsigned int v117; // eax
  void **TlsExpansionSlots; // rdx
  unsigned __int64 v120; // rcx
  void **v121; // rdx
  __int64 v122; // rax
  struct _TEB *v123; // r9
  int v124; // r10d
  int v125; // eax
  unsigned __int64 v126; // rcx
  unsigned __int64 v127; // rdx
  unsigned int v128; // edi
  bool v129; // cf
  __int64 v130; // rax
  unsigned __int64 v131; // r8
  unsigned __int64 v132; // rdx
  __int64 v133; // r10
  _DWORD *v134; // r8
  __int16 v138; // cx
  int v139; // ecx
  int v140; // ecx
  __int64 v141; // rdx
  int v142; // ecx
  __int128 *v143; // rcx
  __int64 v144; // rax
  unsigned int v145; // [rsp+30h] [rbp-A8h]
  int v146; // [rsp+38h] [rbp-A0h]
  signed __int64 v147; // [rsp+38h] [rbp-A0h]
  unsigned __int64 v148; // [rsp+38h] [rbp-A0h]
  unsigned __int8 v149; // [rsp+3Ch] [rbp-9Ch]
  int v150; // [rsp+3Ch] [rbp-9Ch]
  int v151; // [rsp+3Ch] [rbp-9Ch]
  unsigned __int64 v152; // [rsp+40h] [rbp-98h]
  signed __int64 v153; // [rsp+40h] [rbp-98h]
  unsigned __int8 v154; // [rsp+48h] [rbp-90h]
  int v155; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v156; // [rsp+4Ch] [rbp-8Ch]
  unsigned __int16 v157; // [rsp+4Eh] [rbp-8Ah]
  unsigned int v158; // [rsp+50h] [rbp-88h]
  int v159; // [rsp+50h] [rbp-88h]
  __int16 v160; // [rsp+50h] [rbp-88h]
  unsigned int v161; // [rsp+54h] [rbp-84h]
  unsigned int v162; // [rsp+54h] [rbp-84h]
  __int64 v163; // [rsp+60h] [rbp-78h]
  __int64 v164; // [rsp+60h] [rbp-78h]
  int v165; // [rsp+68h] [rbp-70h]
  signed __int64 v166; // [rsp+68h] [rbp-70h]
  __int64 v167; // [rsp+70h] [rbp-68h]
  unsigned __int64 v168; // [rsp+78h] [rbp-60h]
  __int64 v169; // [rsp+80h] [rbp-58h]
  __int64 v170; // [rsp+80h] [rbp-58h]

  v4 = *(_QWORD *)(a3 + 32);
  v7 = *(_QWORD *)(a3 + 24);
  v8 = a1;
  v145 = a4;
  v152 = v7;
  if ( v4 >= *(unsigned __int16 *)(a1 + 900) )
  {
    goto LABEL_91;
  }
  v9 = a1 + 832;
  v10 = v4 + 2;
  v167 = a1 + 832;
  if ( (_DWORD)v7 == (_DWORD)v4 )
  {
    v10 = *(_QWORD *)(a3 + 32);
  }
  v11 = *(unsigned __int16 *)(a1 + 908);
  v12 = RtlpLfhBucketIndexMap[(unsigned int)(v10 + 15) >> 4] - 1;
  v158 = v12;
  if ( v11 >= 0x40 )
  {
    TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
    if ( !TlsExpansionSlots )
    {
      goto LABEL_150;
    }
    v13 = (__int64)TlsExpansionSlots[v11 - 64];
  }
  else
  {
    v13 = __readgsqword(8 * v11 + 5248);
  }
  if ( !v13 )
  {
LABEL_150:
    v13 = RtlpHpLfhThreadDataInitializeSet(v9);
    v12 = v158;
  }
  v149 = BYTE4(v13);
  v14 = v9 + ((unsigned __int16)v13 << 6);
  v163 = 2LL * v12;
  v15 = *(unsigned __int16 *)(v163 + v14);
  if ( *(_WORD *)(v163 + v14) )
  {
    goto LABEL_8;
  }
  if ( RtlpHpLfhBucketCheckAndUpdate(v9, v12) )
  {
    v120 = v9 + ((unsigned __int64)v149 << 8) + 1472;
    v15 = *(unsigned __int16 *)(v163 + v120);
    if ( v14 != v120 )
    {
      *(_WORD *)(v163 + v14) = *(_WORD *)(v163 + v120);
    }
LABEL_8:
    v16 = v9 + (unsigned int)(v15 << 6);
    v17 = 0LL;
    if ( *(_WORD *)(v16 + 4) )
    {
      v122 = *(_QWORD *)(v16 + 56);
      if ( (v122 & 0xFFF) != 0 )
      {
        v148 = v122 & 0xFFFFFFFFFFFFF000uLL;
        *(_QWORD *)(v16 + 56) = v122 - 1;
        v123 = NtCurrentTeb();
        v124 = *(unsigned __int8 *)((v122 & 0xFFFFFFFFFFFFF000uLL) + 0x18);
        v7 = v152;
        v125 = qword_1801D2F48 ^ *(_DWORD *)((v122 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v122 & 0xFFFFFFFFFFFFF000uLL) >> 12);
        v126 = v123->RngState[0];
        v127 = v123->RngState[1];
        v128 = (unsigned __int16)v125;
        v157 = HIWORD(v125);
        v129 = (unsigned int)v152 < (unsigned __int16)v125;
        v130 = 0x100000001LL;
        v162 = v128;
        if ( !v129 )
        {
          v130 = 1LL;
        }
        v131 = v127 + v126;
        v132 = v126 ^ v127;
        v170 = v130;
        v160 = BYTE4(v131);
        v123->RngState[1] = __ROL8__(v132, 37);
        v123->RngState[0] = v132 ^ (v132 << 16) ^ __ROL8__(v126, 24);
        v133 = v148 + 64 + 8 * ((unsigned int)(v124 - 8) - 1LL);
        v134 = (_DWORD *)(v148 + 64 + 8LL * *(unsigned __int8 *)(v148 + 36));
        while ( *v134 == -1 )
        {
          if ( v134 == (_DWORD *)v133 )
          {
            v134 = (_DWORD *)(v148 + 64);
          }
          else
          {
            v134 += 2;
          }
        }
        _RAX = 1LL << ((unsigned __int16)(v160 * __popcnt((unsigned int)~*v134)) >> 8);
        __asm
        {
          pdep    rcx, rax, rcx
          tzcnt   rdx, rcx
        }
        *(_QWORD *)v134 |= v170 << _RDX;
        a4 = v145;
        LODWORD(_RCX) = _RDX + 4 * ((_DWORD)v134 - (v148 + 64));
        *(_BYTE *)(v148 + 36) = (unsigned int)_RCX >> 5;
        Slow = v148 + v157 + (unsigned int)_RCX * v128;
        if ( (v145 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)Slow, ((unsigned int)v152 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
          a4 = v145;
        }
        if ( (unsigned int)v152 < v162 )
        {
          v138 = v162 - v152;
          if ( v162 - (_DWORD)v152 == 1 )
          {
            v138 = 0x8000;
          }
          *(_WORD *)(v162 + Slow - 2) = v138;
        }
LABEL_37:
        v45 = (unsigned int)v4;
        v46 = (unsigned int)v7;
        if ( Slow != -1LL )
        {
          goto LABEL_42;
        }
        goto LABEL_38;
      }
      Slow = RtlpHpLfhSlotAllocateSlow(v8 + 832, v16, v152, v145);
LABEL_36:
      a4 = v145;
      v7 = v152;
      goto LABEL_37;
    }
    v159 = 0;
    _m_prefetchw((const void *)(v16 + 56));
    for ( i = *(_QWORD *)(v16 + 56); ; i = v19 )
    {
      if ( (i & 0xFFF) == 0 )
      {
        Slow = RtlpHpLfhSlotAllocateSlow(v167, v16, v152, v145);
        goto LABEL_35;
      }
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 56), i - 1, i);
      if ( i == v19 )
      {
        break;
      }
      v159 = 1;
    }
    v20 = NtCurrentTeb();
    v21 = i & 0xFFFFFFFFFFFFF000uLL;
    v168 = i & 0xFFFFFFFFFFFFF000uLL;
    v22 = 0x100000001LL;
    v23 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
    v165 = qword_1801D2F48 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
    if ( (unsigned int)v152 >= (unsigned __int16)v165 )
    {
      v22 = 1LL;
    }
    v24 = v20->RngState[1];
    v169 = v22;
    v25 = v20->RngState[0];
    v26 = v24 + v25;
    v27 = v25 ^ v24;
    v20->RngState[0] = v27 ^ (v27 << 16) ^ __ROL8__(v25, 24);
    v28 = (volatile signed __int64 *)(v21 + 64);
    v20->RngState[1] = __ROL8__(v27, 37);
    v161 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
    v154 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
    v155 = BYTE4(v26);
    v29 = (volatile signed __int64 *)(v21 + 64 + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
    v164 = v21 + 64 + 8 * ((unsigned int)(v23 - 8) - 1LL);
LABEL_15:
    while ( 1 )
    {
      v30 = *v29;
      _RDX = (unsigned int)~*(_DWORD *)v29;
      if ( *(_DWORD *)v29 != -1 )
      {
        break;
      }
      if ( v29 == (volatile signed __int64 *)v164 )
      {
        v29 = v28;
      }
      else
      {
        ++v29;
      }
    }
    v32 = v155;
    while ( 1 )
    {
      if ( (qword_1801D2F68 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v32 * __popcnt(_RDX)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rax, rdx
        }
        v35 = v169 << _RAX;
      }
      else
      {
        if ( v29 == (volatile signed __int64 *)v164 || v161 != 32 )
        {
          _BitScanReverse64(&v115, _RDX);
          __asm { tzcnt   rcx, rdx }
          v117 = v115 - _RCX + 1;
          if ( v161 < v117 )
          {
            v117 = v161;
          }
          v32 = _RCX + ((v117 * v32) >> 8);
          v155 = v32;
          _RDX = __ROR8__(_RDX, v32);
          __asm { tzcnt   rax, rdx }
          LODWORD(_RAX) = v32 + _RAX;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(_RDX, v32);
          __asm { tzcnt   rax, rax }
          LODWORD(_RAX) = ((_BYTE)v32 + (_BYTE)_RAX) & 0x1F;
        }
        v35 = v169 << _RAX;
      }
      v146 = _RAX;
      v36 = v30;
      v37 = _InterlockedCompareExchange64(v29, v30 | v35, v30);
      v30 = v37;
      if ( v37 == v36 )
      {
        break;
      }
      v114 = ~(_DWORD)v37;
      _RDX = v114;
      if ( !v114 )
      {
        v28 = (volatile signed __int64 *)(v21 + 64);
        if ( v29 == (volatile signed __int64 *)v164 )
        {
          v29 = (volatile signed __int64 *)(v21 + 64);
        }
        else
        {
          ++v29;
        }
        goto LABEL_15;
      }
    }
    v38 = v152;
    v39 = 4 * ((_DWORD)v29 - (v21 + 64)) + v146;
    v40 = (unsigned __int16)v165;
    v156 = v39;
    *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24) = v39 >> 5;
    v41 = HIWORD(v165) + v39 * (unsigned __int16)v165;
    if ( v154 > 1u )
    {
      if ( (int)RtlpHpLfhSubsegmentCommitBlock(v167, v168, v41) < 0 )
      {
        Slow = 0LL;
        if ( v156 != -1 )
        {
          v93 = i & 0xFFFFFFFFFFFFF000uLL;
          _InterlockedAnd64(
            (volatile signed __int64 *)(v168 + 8LL * (v156 >> 5) + 64),
            __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v156 & 0x1F));
          goto LABEL_111;
        }
LABEL_31:
        if ( Slow )
        {
          goto LABEL_32;
        }
        v93 = i & 0xFFFFFFFFFFFFF000uLL;
LABEL_111:
        v94 = *(_QWORD *)(v93 + 16);
        v44 = v167;
        do
        {
          v166 = v94;
          v95 = BYTE6(v94);
          v151 = HIDWORD(v94);
          if ( BYTE6(v94) == 1 )
          {
            v95 = 2;
          }
          WORD1(v166) = WORD1(v94) + 1;
          BYTE6(v166) = v95;
          v96 = (unsigned __int64)*(unsigned __int16 *)(v93 + 44) << 6;
          v97 = v94;
          v94 = _InterlockedCompareExchange64((volatile signed __int64 *)(v93 + 16), v166, v94);
        }
        while ( v97 != v94 );
        if ( !*(_BYTE *)(v96 + v167 + 92) )
        {
          *(_BYTE *)(v96 + v167 + 92) = 1;
          if ( !(_DWORD)qword_1801D3300 )
          {
            RtlpHpGCTimerSchedule();
            v44 = v167;
            v93 = i & 0xFFFFFFFFFFFFF000uLL;
          }
        }
        if ( BYTE2(v151) != 1
          || (v98 = v44 + ((unsigned __int16)v151 << 6),
              _m_prefetchw((const void *)(v98 + 8)),
              v99 = *(_QWORD *)(v98 + 8),
              v100 = *(_DWORD *)(v93 + 24) & 0xFFF,
              *(_QWORD *)(v93 + 24) = (v99 - (v99 & 0xFFF)) | v100,
              v102 = v99,
              v101 = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(v98 + 8),
                       v99 ^ (i ^ v99) & 0xFFFFFFFFFFFFF000uLL,
                       v99),
              v102 == v101) )
        {
LABEL_33:
          if ( v159 )
          {
            RtlpHpLfhBucketUpdateAffinityMapping(
              v44,
              (volatile signed __int8 *)(v44 + ((unsigned __int64)*(unsigned __int16 *)(v16 + 2) << 6)));
          }
LABEL_35:
          v8 = a1;
          goto LABEL_36;
        }
        do
        {
          v103 = v101;
          *(_QWORD *)(v93 + 24) = (v101 - (v101 & 0xFFF)) | v100;
          v101 = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(v98 + 8),
                   v101 ^ (i ^ v101) & 0xFFFFFFFFFFFFF000uLL,
                   v101);
        }
        while ( v101 != v103 );
LABEL_32:
        v44 = v167;
        goto LABEL_33;
      }
    }
    else
    {
      if ( v39 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
      {
LABEL_25:
        Slow = v168 + v41;
        if ( (v145 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)Slow, (v38 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL, v40, v30);
          v38 = v152;
          LODWORD(v40) = (unsigned __int16)v165;
        }
        if ( v38 < (unsigned int)v40 )
        {
          v43 = v40 - v38;
          if ( (_DWORD)v40 - v38 == 1 )
          {
            v43 = 0x8000;
          }
          *(_WORD *)((unsigned int)v40 + Slow - 2) = v43;
        }
        goto LABEL_31;
      }
      RtlpHpLfhSubsegmentPrefetch(v167, v168, v41, (unsigned __int16)v165);
    }
    v40 = (unsigned __int16)v165;
    v38 = v152;
    goto LABEL_25;
  }
  a4 = v145;
LABEL_91:
  v17 = 0LL;
  v46 = (unsigned int)v7;
  v45 = (unsigned int)v4;
LABEL_38:
  if ( v4 <= 0x20000 )
  {
    HeapBackend = (_OWORD *)RtlpHpVsContextAllocate(v8 + 704, v46, v45, a4);
  }
  else if ( v4 <= *(unsigned int *)(v8 + 528) )
  {
    HeapBackend = (_OWORD *)RtlpHpAllocateHeapBackend(v8, v7, v4, a4);
  }
  else
  {
    HeapBackend = RtlpHpLargeAlloc(v8, v7, v4, a4);
  }
  Slow = (unsigned __int64)HeapBackend;
LABEL_42:
  if ( !Slow )
  {
    return Slow;
  }
  v48 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 >= *(_QWORD *)(a3 + 24) )
  {
    v48 = *(_QWORD *)(a3 + 24);
  }
  memmove((void *)Slow, (const void *)a2, v48);
  if ( *(_DWORD *)(a3 + 16) )
  {
    v49 = *(_QWORD *)(a3 + 24);
    if ( (v145 & 0x2000) != 0 )
    {
      v50 = a2 + 31;
      v49 += 16LL;
    }
    else
    {
      v50 = a2 + 15;
    }
    memmove(
      (void *)((Slow + v49 + 15) & 0xFFFFFFFFFFFFFFF0uLL),
      (const void *)((*(_QWORD *)a3 + v50) & 0xFFFFFFFFFFFFFFF0uLL),
      16 * (*(unsigned __int8 *)(((*(_QWORD *)a3 + v50) & 0xFFFFFFFFFFFFFFF0uLL) + 3) + 1LL));
    if ( (_WORD)Slow )
    {
      v51 = 0;
    }
    else
    {
      v92 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((Slow - qword_1801D3958) >> 20));
      if ( !v92 || (v51 = v92 - 1, v51 == 2) )
      {
        RtlpHpLargeAllocSetExtraPresent((_RTL_SRWLOCK *)v8, Slow);
        goto LABEL_58;
      }
    }
    v52 = v8 + 192LL * v51 + 320;
    v53 = Slow & *(_QWORD *)v52;
    if ( RtlpHpHeapGlobals ^ v52 ^ *(_QWORD *)(v53 + 0x10) ^ v53
      || (v54 = v53 + 32 * ((unsigned __int64)(unsigned int)(Slow - v53) >> *(_BYTE *)(v52 + 8)),
          v55 = -32LL * *(unsigned __int8 *)(v54 + 26) + v54,
          v56 = *(_BYTE *)(v55 + 24),
          (v56 & 3) != 3)
      || v53 + ((__int64)(v55 - v53) >> 5 << *(_BYTE *)(v52 + 8)) != Slow && (v56 & 0xCu) < 8 )
    {
      v55 = 0LL;
    }
    v57 = *(_BYTE *)(v55 + 24);
    if ( (v57 & 0xCu) < 8 )
    {
      *(_WORD *)(v55 + 8) |= 1u;
    }
    else
    {
      v58 = (v55 & *(_QWORD *)v52) + ((__int64)(v55 - (v55 & *(_QWORD *)v52)) >> 5 << *(_BYTE *)(v52 + 8));
      if ( (v57 & 0xC) == 8 )
      {
        v59 = (unsigned __int16)qword_1801D2F48 ^ *(unsigned __int16 *)(v58 + 40) ^ (unsigned __int64)(unsigned __int16)(v58 >> 12);
        *(_WORD *)(v59 + Slow - 2) |= 0x4000u;
      }
      else
      {
        RtlpHpVsChunkSetExtraPresent(*(_QWORD *)(v52 + 32), Slow);
      }
    }
  }
LABEL_58:
  if ( (_WORD)a2 )
  {
    v60 = v8 + 320;
  }
  else
  {
    v61 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((a2 - qword_1801D3958) >> 20));
    if ( !v61 || (_DWORD)v61 == 3 )
    {
      RtlpHpLargeFree(v8, a2);
      return Slow;
    }
    v60 = v8 + 320;
    if ( (_DWORD)v61 == 2 )
    {
      v60 = v8 + 512;
    }
  }
  v62 = a2 & *(_QWORD *)v60;
  if ( RtlpHpHeapGlobals ^ v60 ^ *(_QWORD *)(v62 + 0x10) ^ v62 )
  {
    goto LABEL_65;
  }
  v67 = *(_BYTE *)(v60 + 8);
  v68 = v62 + 32 * ((unsigned __int64)(unsigned int)(a2 - v62) >> v67);
  v69 = -32LL * *(unsigned __int8 *)(v68 + 26) + v68;
  v70 = *(_BYTE *)(v69 + 24);
  v71 = v62 + ((__int64)(v69 - v62) >> 5 << v67);
  if ( v70 + (v71 == a2) != 11 )
  {
    v88 = (_WORD *)((*(_QWORD *)v60 & v69) + ((__int64)(v69 - (*(_QWORD *)v60 & v69)) >> 5 << v67));
    if ( (v70 & 3) == 3 )
    {
      if ( (_WORD *)a2 == v88 )
      {
        goto LABEL_133;
      }
      if ( v70 == 15 )
      {
        if ( a2 > (unsigned __int64)v88 )
        {
          v89 = *(_QWORD *)(v60 + 32);
          v90 = a2 - 16;
          v91 = *(_BYTE *)(v89 + 4);
          if ( (v91 & 1) != 0 && (a2 & 0xFFF) == 0 )
          {
            v90 = a2 - 32;
          }
          if ( v88 )
          {
LABEL_98:
            if ( (((unsigned __int16)(v88[16] ^ v88[18]) ^ 0x2BED) & 0x7FFF) != 0 )
            {
              RtlpLogHeapFailure(18, *(_QWORD *)(v89 + 8) ^ v89, (unsigned __int64)v88, 0LL, 0LL, 0LL);
              return Slow;
            }
            if ( ((HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(v90) ^ HIDWORD(*(_QWORD *)v90)) & 0xFF0000) == 0 )
            {
              v65 = v90;
              v63 = *(_QWORD *)(v89 + 8) ^ v89;
              v64 = 8;
              goto LABEL_66;
            }
            v104 = v89 + ((unsigned __int64)(unsigned __int16)v88[17] << 6);
            v105 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v90 ^ (unsigned int)*(_QWORD *)v90) >> 16)) - 16;
            if ( (v91 & 2) != 0 && v105 < 0x1000 )
            {
              v143 = (__int128 *)(v104 + 64);
              if ( *(_WORD *)(v104 + 64) < 0x20u )
              {
                RtlpInterlockedPushEntrySList(v143, (_QWORD *)(v90 + 16));
LABEL_124:
                v106 = *(_QWORD *)(v60 + 24);
                if ( v105 < *(unsigned __int16 *)(v106 + 68) )
                {
                  v107 = v106 + 8LL * ((unsigned int)RtlpLfhBucketIndexMap[(unsigned __int64)v105 >> 4] - 1);
                  do
                  {
                    v147 = *(_QWORD *)(v107 + 448);
                    v108 = v147;
                    v109 = v147;
                    if ( (v147 & 1) == 0 )
                    {
                      break;
                    }
                    if ( WORD1(v147) > 1u )
                    {
                      --WORD1(v147);
                      v109 = v147;
                    }
                  }
                  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v107 + 448), v109, v108) != v108 );
                }
                return Slow;
              }
              LOBYTE(v144) = RtlpInterlockedFlushSList(v143);
              v17 = v144;
            }
            *(_QWORD *)(v90 + 16) = v17;
            RtlpHpVsSlotFreeList(v89, (_RTL_SRWLOCK *)v104, (_QWORD *)(v90 + 16));
            goto LABEL_124;
          }
          v139 = HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(v90) ^ HIDWORD(*(_QWORD *)v90);
          if ( (v139 & 0xFF0000) != 0 )
          {
            v140 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v90 + 8) ^ v90);
          }
          else
          {
            if ( (_WORD)v139 )
            {
              v141 = v90 - 16LL * (unsigned __int16)(WORD2(RtlpHpHeapGlobals) ^ WORD2(v90) ^ HIDWORD(*(_QWORD *)v90));
              v142 = HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(v141) ^ HIDWORD(*(_QWORD *)v141);
              if ( (v142 & 0xFF0000) != 0 )
              {
                v140 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v141 + 8) ^ v141);
              }
              else if ( (_WORD)v142 )
              {
                v141 -= 16LL * (unsigned __int16)(WORD2(RtlpHpHeapGlobals) ^ WORD2(v141) ^ HIDWORD(*(_QWORD *)v141));
                v140 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v141 + 8) ^ v141);
              }
              else
              {
                v140 = 0;
              }
              goto LABEL_189;
            }
            v140 = 0;
          }
          v141 = v90;
LABEL_189:
          v88 = (_WORD *)((v141 - (unsigned int)(v140 << 12)) & 0xFFFFFFFFFFFFF000uLL);
          goto LABEL_98;
        }
LABEL_133:
        RtlpHpSegPageRangeShrink(v60, v69, 0LL);
        return Slow;
      }
    }
LABEL_65:
    v63 = *(_QWORD *)(v60 + 56);
    v64 = 9;
    v65 = 0LL;
LABEL_66:
    RtlpLogHeapFailure(v64, v63, a2, v65, 0LL, 0LL);
    return Slow;
  }
  v72 = *(_QWORD *)(v60 + 24);
  v73 = (((unsigned int)a2
        - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v71 + 40) ^ (unsigned int)(v71 >> 12)) >> 16)
        - (unsigned int)v71)
       * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v71 + 44) << 6) + v72 + 72)) >> 32;
  if ( (_DWORD)a2
     - (((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v71 + 40) ^ (unsigned int)(v71 >> 12)) >> 16)
     - (_DWORD)v71 != (_DWORD)v73 * (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)(v71 + 40) ^ (v71 >> 12)) )
  {
    return Slow;
  }
  v74 = *(unsigned __int16 *)(v72 + 76);
  if ( v74 < 0x40 )
  {
    v75 = __readgsqword(8 * v74 + 5248);
    goto LABEL_72;
  }
  v121 = NtCurrentTeb()->TlsExpansionSlots;
  if ( v121 )
  {
    v75 = (unsigned __int64)v121[v74 - 64];
LABEL_72:
    if ( v75 )
    {
      goto LABEL_73;
    }
  }
  LOWORD(v75) = RtlpHpLfhThreadDataInitializeSet(v72);
LABEL_73:
  if ( (_WORD)v75 == *(_WORD *)(v71 + 46) && *(_BYTE *)(v71 + 22) != 1 )
  {
    v110 = *(_QWORD *)(v71 + 8 * (v73 >> 5) + 64);
    v111 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v73 & 0x1F);
    v76 = v73;
    *(_QWORD *)(v71 + 8 * (v73 >> 5) + 64) = v111 & v110;
    if ( (~(_DWORD)v111 & (unsigned int)v110) != 0 )
    {
      ++*(_WORD *)(v71 + 32);
      return Slow;
    }
    goto LABEL_102;
  }
  v76 = v73;
  v77 = *(unsigned int *)(v71 + 8 * (v73 >> 5) + 64);
  if ( !_bittest64(&v77, v73 & 0x1F) )
  {
LABEL_102:
    RtlpLogHeapFailure(17, *(_QWORD *)v72, a2, v71, v76, 0LL);
    return Slow;
  }
  v78 = *(_QWORD *)(v71 + 16);
  do
  {
    v150 = HIDWORD(v78);
    v153 = v78;
    if ( BYTE6(v78) == 1 )
    {
      BYTE6(v153) = 2;
    }
    if ( a2 )
    {
      v79 = *(_QWORD *)(v72 + 80);
      *(_WORD *)a2 = v78;
      LOWORD(v153) = v73 + 1;
      *(_DWORD *)(a2 + 8) = a2 ^ HIDWORD(v79) ^ __ROL4__(*(_DWORD *)a2 ^ v79, v78);
    }
    WORD1(v153) = WORD1(v78) + 1;
    v80 = (unsigned __int64)*(unsigned __int16 *)(v71 + 44) << 6;
    v81 = v78;
    v78 = _InterlockedCompareExchange64((volatile signed __int64 *)(v71 + 16), v153, v78);
  }
  while ( v81 != v78 );
  if ( !*(_BYTE *)(v80 + v72 + 92) )
  {
    *(_BYTE *)(v80 + v72 + 92) = 1;
    if ( !(_DWORD)qword_1801D3300 )
    {
      RtlpHpGCTimerSchedule();
    }
  }
  if ( BYTE2(v150) == 1 )
  {
    v82 = v72 + ((unsigned __int16)v150 << 6);
    _m_prefetchw((const void *)(v82 + 8));
    v83 = *(_QWORD *)(v82 + 8);
    v84 = *(_QWORD *)(v71 + 24);
    *(_QWORD *)(v71 + 24) = v84 & 0xFFF | (v83 - (v83 & 0xFFF));
    v86 = v83;
    v85 = _InterlockedCompareExchange64((volatile signed __int64 *)(v82 + 8), v71 | v83 & 0xFFF, v83);
    if ( v86 != v85 )
    {
      do
      {
        v87 = v85;
        *(_QWORD *)(v71 + 24) = v84 ^ (v84 ^ v85) & 0xFFFFFFFFFFFFF000uLL;
        v85 = _InterlockedCompareExchange64((volatile signed __int64 *)(v82 + 8), v71 | v85 & 0xFFF, v85);
      }
      while ( v85 != v87 );
    }
  }
  return Slow;
}

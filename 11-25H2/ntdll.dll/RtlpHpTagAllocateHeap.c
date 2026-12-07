/*
 * XREFs of RtlpHpTagAllocateHeap
 * Callers:
 *     RtlAllocateHeap
 * Callees:
 *     __security_check_cookie
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAllocateHeapRaiseException
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpVsContextAllocate
 */

unsigned __int64 __fastcall RtlpHpTagAllocateHeap(unsigned __int16 *HeapHandle, unsigned __int64 a2, unsigned int a3)
{
  __int64 v4; // r15
  unsigned __int16 v7; // r14
  unsigned __int64 SubProcessTag; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned __int64 v13; // rcx
  int v14; // eax
  int v15; // r12d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  int v18; // eax
  char *v19; // r11
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  char *v23; // rdi
  int v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned __int64 NTHeapInternal; // rdi
  unsigned __int64 HeapSlow; // rax
  signed __int64 i; // rbx
  signed __int64 v30; // rax
  struct _TEB *v31; // r9
  unsigned __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  int v35; // r10d
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rdx
  volatile signed __int64 *v39; // rcx
  volatile signed __int64 *v40; // r8
  signed __int64 v41; // r9
  __int64 v45; // rdx
  signed __int64 v46; // rcx
  signed __int64 v47; // rax
  unsigned int v48; // edx
  __int64 v49; // r8
  unsigned int v50; // ecx
  __int16 v51; // cx
  char *v52; // r8
  unsigned int v54; // edx
  int v55; // r8d
  int v56; // ecx
  int v57; // esi
  int v58; // ebx
  int v59; // eax
  unsigned __int64 v60; // r11
  unsigned __int64 v61; // r8
  char v62; // cl
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rdx
  char v65; // r9
  unsigned __int64 v66; // r9
  signed __int64 v67; // rax
  char v68; // dl
  unsigned __int64 v69; // rdx
  signed __int64 v70; // rtt
  char *v71; // r10
  signed __int64 v72; // rax
  __int64 v73; // r11
  signed __int64 v74; // rax
  signed __int64 v75; // rtt
  signed __int64 v76; // rdx
  __int64 v79; // rax
  unsigned __int64 v80; // rax
  __int64 v81; // r8
  __int64 v82; // r8
  __int64 v83; // rcx
  __int64 v84; // r12
  __int64 v85; // r11
  __int64 v86; // rdx
  char v87; // cl
  unsigned __int64 v88; // r9
  __int64 v89; // r8
  int v90; // r11d
  unsigned __int64 v91; // r10
  __int64 v92; // rdx
  unsigned __int64 v93; // r8
  __int64 v94; // rcx
  unsigned int v95; // ebx
  int v96; // eax
  __int64 v97; // r15
  unsigned __int64 v98; // r9
  char v99; // r8
  __int64 v100; // rdx
  unsigned int v101; // ebx
  unsigned int v102; // ebx
  unsigned int v103; // eax
  unsigned __int64 v104; // rax
  unsigned int v106; // eax
  void **TlsExpansionSlots; // r8
  char *v110; // rcx
  __int64 v111; // r11
  unsigned __int64 v112; // rdi
  struct _TEB *v113; // r9
  int v114; // r10d
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // rdx
  unsigned __int64 v117; // r8
  unsigned __int64 v118; // rdx
  _DWORD *v119; // r8
  unsigned int v123; // ecx
  __int16 v124; // cx
  struct _TEB *v125; // rbx
  unsigned __int8 v126; // [rsp+20h] [rbp-D8h]
  unsigned __int8 v127; // [rsp+20h] [rbp-D8h]
  int v128; // [rsp+28h] [rbp-D0h]
  signed __int64 v129; // [rsp+28h] [rbp-D0h]
  __int16 v130; // [rsp+28h] [rbp-D0h]
  unsigned int v131; // [rsp+30h] [rbp-C8h]
  unsigned int v132; // [rsp+30h] [rbp-C8h]
  int v133; // [rsp+30h] [rbp-C8h]
  unsigned int v134; // [rsp+34h] [rbp-C4h]
  int v135; // [rsp+34h] [rbp-C4h]
  __int64 v136; // [rsp+38h] [rbp-C0h]
  unsigned __int8 v137; // [rsp+3Ch] [rbp-BCh]
  int v138; // [rsp+3Ch] [rbp-BCh]
  int v139; // [rsp+40h] [rbp-B8h]
  unsigned int v140; // [rsp+40h] [rbp-B8h]
  int v141; // [rsp+48h] [rbp-B0h] BYREF
  int v142; // [rsp+4Ch] [rbp-ACh]
  unsigned __int64 v143; // [rsp+50h] [rbp-A8h]
  int v144; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v145; // [rsp+60h] [rbp-98h]
  __int64 v146; // [rsp+68h] [rbp-90h]
  __int64 v147; // [rsp+70h] [rbp-88h]
  __int128 v148; // [rsp+88h] [rbp-70h]
  __int128 v149; // [rsp+98h] [rbp-60h] BYREF

  v4 = 0LL;
  v7 = 0;
  v148 = RtlpHpEnvHandle;
  if ( *((_DWORD *)HeapHandle + 4) != -571548178
    || HeapHandle == (unsigned __int16 *)qword_1801D71E8[2 * (unsigned int)dword_180184D08[BYTE1(RtlpHpEnvHandle)]] )
  {
    goto LABEL_13;
  }
  v149 = 0LL;
  SubProcessTag = (unsigned __int64)NtCurrentTeb()->SubProcessTag;
  *(_QWORD *)&v149 = SubProcessTag;
  v9 = 0LL;
  v10 = SubProcessTag >> 24;
  v11 = SubProcessTag - RtlpHpNullGUID;
  if ( SubProcessTag == RtlpHpNullGUID )
  {
    v11 = *((_QWORD *)&v149 + 1) - qword_1801D38B0;
  }
  if ( !v11 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v126 = SubProcessTag;
  if ( !word_1801D8C64 )
  {
    goto LABEL_109;
  }
  v126 = SubProcessTag;
  v12 = *(_QWORD *)(qword_1801D8C58 + 8LL * (unsigned __int16)word_1801D8C64 - 8);
  LOBYTE(v10) = BYTE3(SubProcessTag);
  v13 = *(_QWORD *)(v12 + 16) - SubProcessTag;
  if ( !v13 )
  {
    v13 = *(_QWORD *)(v12 + 24) - *((_QWORD *)&v149 + 1);
  }
  if ( v13 )
  {
    v9 = *((_QWORD *)&v149 + 1);
LABEL_109:
    v82 = HIBYTE(v149)
        + 0x288D4C21D6A4D26DLL * v126
        + 0x8B7970C2A4EFB2A9uLL * BYTE1(SubProcessTag)
        + 0x3433B6F080FF8F35LL * BYTE2(SubProcessTag)
        + 37
        * (BYTE14(v149)
         + 37
         * (BYTE13(v149)
          + 37
          * (BYTE12(v149)
           + 37
           * (BYTE11(v149)
            + 37
            * (BYTE10(v149)
             + 37
             * (BYTE9(v149)
              + 37
              * ((unsigned __int8)v9
               + 37
               * (HIBYTE(SubProcessTag)
                + 37
                * (BYTE6(SubProcessTag)
                 + 37 * (BYTE5(SubProcessTag) + 37 * (BYTE4(SubProcessTag) + 37LL * (unsigned __int8)v10)))))))))))
        + 0x201911C49281756FLL;
    v83 = dword_1801D8C4C & 0x1F;
    v84 = -1LL << v83;
    v85 = (-1LL << v83) & v82;
    v86 = 0LL;
LABEL_110:
    if ( v86 )
    {
      goto LABEL_113;
    }
    if ( (unsigned int)dword_1801D8C4C >> 5 )
    {
      v83 = qword_1801D8C50;
      v86 = qword_1801D8C50
          + 8LL
          * ((37
            * (BYTE6(v85)
             + 37
             * (BYTE5(v85)
              + 37
              * (BYTE4(v85)
               + 37 * (BYTE3(v85) + 37 * (BYTE2(v85) + 37 * (BYTE1(v85) + 37 * ((unsigned __int8)v85 + 11623883)))))))
            + HIBYTE(v85)) & (((unsigned int)dword_1801D8C4C >> 5) - 1));
LABEL_113:
      while ( 1 )
      {
        v86 = *(_QWORD *)v86;
        if ( (v86 & 1) != 0 )
        {
          break;
        }
        v83 = v84 & *(_QWORD *)(v86 + 8);
        if ( v85 == v83 )
        {
          v83 = SubProcessTag - *(_QWORD *)(v86 + 16);
          if ( SubProcessTag == *(_QWORD *)(v86 + 16) )
          {
            v83 = v9 - *(_QWORD *)(v86 + 24);
          }
          if ( v83 )
          {
            goto LABEL_110;
          }
          if ( v86 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v86 + 32), a2);
            v7 = *(_WORD *)(v86 + 40);
            if ( v7 )
            {
              goto LABEL_12;
            }
          }
          break;
        }
      }
    }
    v7 = RtlpHpTagContextAllocateTag(v83, &v149, v82, a2);
    goto LABEL_11;
  }
  _InterlockedAdd64((volatile signed __int64 *)(v12 + 32), a2);
  v7 = *(_WORD *)(v12 + 40);
LABEL_11:
  if ( v7 )
  {
LABEL_12:
    word_1801D8C64 = v7;
    a3 |= 0x100u;
  }
LABEL_13:
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    NTHeapInternal = RtlpAllocateNTHeapInternal((__int64)HeapHandle, a2, a3);
    goto LABEL_60;
  }
  v14 = 2;
  if ( a3 )
  {
    if ( a3 != 8 )
    {
      v54 = (a3 >> 2) & 2 | 0x80000000;
      if ( (a3 & 4) == 0 )
      {
        v54 = (a3 >> 2) & 2;
      }
      v55 = v54 | 0x100;
      if ( (a3 & 0x100) == 0 )
      {
        v55 = v54;
      }
      v56 = v55 | a3 & 0xE00;
      if ( (a3 & 0xE00) == 0 )
      {
        v56 = v55;
      }
      v14 = v56 | 0x10000000;
      if ( (a3 & 0x10) == 0 )
      {
        v14 = v56;
      }
    }
  }
  else
  {
    v14 = 0;
  }
  v142 = v14;
  __writegsqword(0x1858u, (unsigned __int64)(HeapHandle + 10));
  v15 = ((unsigned __int16)v14 | (unsigned __int16)*((_DWORD *)HeapHandle + 5)) & 0x2FFA;
  if ( (((unsigned __int16)v14 | (unsigned __int16)*((_DWORD *)HeapHandle + 5)) & 0x2FF8) == 0 )
  {
    v16 = HeapHandle[450];
    v17 = 1LL;
    if ( a2 > 1 )
    {
      v17 = a2;
    }
    v145 = v17;
    if ( v17 >= v16 )
    {
      goto LABEL_74;
    }
    v18 = v17 + 2;
    v19 = (char *)(HeapHandle + 416);
    v20 = HeapHandle[454];
    if ( (_DWORD)a2 == (_DWORD)v17 )
    {
      v18 = v17;
    }
    v21 = RtlpLfhBucketIndexMap[(unsigned int)(v18 + 15) >> 4] - 1;
    v134 = v21;
    if ( v20 >= 0x40 )
    {
      TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
      if ( !TlsExpansionSlots )
      {
        goto LABEL_154;
      }
      v22 = (unsigned __int64)TlsExpansionSlots[v20 - 64];
    }
    else
    {
      v22 = __readgsqword(8 * v20 + 5248);
    }
    if ( v22 )
    {
LABEL_25:
      v137 = BYTE4(v22);
      v23 = &v19[64 * (unsigned __int16)v22];
      v143 = 2LL * v21;
      v24 = *(unsigned __int16 *)&v23[v143];
      if ( *(_WORD *)&v23[v143] )
      {
        goto LABEL_26;
      }
      if ( RtlpHpLfhBucketCheckAndUpdate((__int64)v19, v21) )
      {
        v19 = (char *)(HeapHandle + 416);
        v110 = (char *)&HeapHandle[128 * (unsigned __int64)v137 + 1152];
        v24 = *(unsigned __int16 *)&v110[v143];
        if ( v23 != v110 )
        {
          *(_WORD *)&v23[v143] = *(_WORD *)&v110[v143];
        }
LABEL_26:
        v25 = (__int64)&v19[v24 << 6];
        v147 = v25;
        if ( *(_WORD *)(v25 + 4) )
        {
          v26 = *(_QWORD *)(v25 + 56);
          if ( (v26 & 0xFFF) != 0 )
          {
            v111 = 0x100000001LL;
            v112 = v26 & 0xFFFFFFFFFFFFF000uLL;
            v145 = v26 & 0xFFFFFFFFFFFFF000uLL;
            *(_QWORD *)(v25 + 56) = v26 - 1;
            v113 = NtCurrentTeb();
            v114 = *(unsigned __int8 *)((v26 & 0xFFFFFFFFFFFFF000uLL) + 0x18);
            v115 = v113->RngState[0];
            v116 = v113->RngState[1];
            v133 = qword_1801D2F48 ^ *(_DWORD *)((v26 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v26 & 0xFFFFFFFFFFFFF000uLL) >> 12);
            v117 = v116 + v115;
            if ( (unsigned int)a2 >= (unsigned __int16)v133 )
            {
              v111 = 1LL;
            }
            v118 = v115 ^ v116;
            v113->RngState[1] = __ROL8__(v118, 37);
            v113->RngState[0] = v118 ^ (v118 << 16) ^ __ROL8__(v115, 24);
            v130 = BYTE4(v117);
            v119 = (_DWORD *)((v26 & 0xFFFFFFFFFFFFF000uLL)
                            + 64
                            + 8LL * *(unsigned __int8 *)((v26 & 0xFFFFFFFFFFFFF000uLL) + 0x24));
            while ( *v119 == -1 )
            {
              if ( v119 == (_DWORD *)(v112 + 64 + 8 * ((unsigned int)(v114 - 8) - 1LL)) )
              {
                v119 = (_DWORD *)(v112 + 64);
              }
              else
              {
                v119 += 2;
              }
            }
            _RAX = 1LL << ((unsigned __int16)(v130 * __popcnt((unsigned int)~*v119)) >> 8);
            __asm
            {
              pdep    rcx, rax, rcx
              tzcnt   rdx, rcx
            }
            *(_QWORD *)v119 |= v111 << _RDX;
            v123 = _RDX + 4 * ((_DWORD)v119 - (v112 + 64));
            *(_BYTE *)(v112 + 36) = v123 >> 5;
            NTHeapInternal = v145 + HIWORD(v133) + v123 * (unsigned __int16)v133;
            if ( (v15 & 2) != 0 )
            {
              RtlHeapZero(
                (_OWORD *)(v145 + HIWORD(v133) + v123 * (unsigned __int16)v133),
                ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
            }
            if ( (unsigned int)a2 < (unsigned __int16)v133 )
            {
              v124 = v133 - a2;
              if ( (unsigned __int16)v133 - (_DWORD)a2 == 1 )
              {
                v124 = 0x8000;
              }
              *(_WORD *)((unsigned __int16)v133 + NTHeapInternal - 2) = v124;
            }
          }
          else
          {
            NTHeapInternal = RtlpHpLfhSlotAllocateSlow((__int64)v19, v25, a2, v15);
          }
          goto LABEL_58;
        }
        v135 = 0;
        _m_prefetchw((const void *)(v25 + 56));
        for ( i = *(_QWORD *)(v25 + 56); ; i = v30 )
        {
          if ( (i & 0xFFF) == 0 )
          {
            NTHeapInternal = RtlpHpLfhSlotAllocateSlow((__int64)v19, v25, a2, v15);
            goto LABEL_57;
          }
          v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 56), i - 1, i);
          if ( i == v30 )
          {
            break;
          }
          v135 = 1;
        }
        v31 = NtCurrentTeb();
        v32 = i & 0xFFFFFFFFFFFFF000uLL;
        v33 = 0x100000001LL;
        v143 = i & 0xFFFFFFFFFFFFF000uLL;
        v34 = v31->RngState[1];
        v35 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
        v128 = qword_1801D2F48 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
        if ( (unsigned int)a2 >= (unsigned __int16)v128 )
        {
          v33 = 1LL;
        }
        v146 = v33;
        v36 = v31->RngState[0];
        v37 = v34 + v36;
        v38 = v36 ^ v34;
        v139 = BYTE4(v37);
        v31->RngState[0] = v38 ^ (v38 << 16) ^ __ROL8__(v36, 24);
        v39 = (volatile signed __int64 *)(v32 + 64);
        v31->RngState[1] = __ROL8__(v38, 37);
        v131 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
        v127 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
        v40 = (volatile signed __int64 *)((i & 0xFFFFFFFFFFFFF000uLL)
                                        + 64
                                        + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
        v136 = v32 + 64 + 8 * ((unsigned int)(v35 - 8) - 1LL);
LABEL_38:
        while ( 1 )
        {
          v41 = *v40;
          _RDX = (unsigned int)~*(_DWORD *)v40;
          if ( *(_DWORD *)v40 != -1 )
          {
            break;
          }
          if ( v40 == (volatile signed __int64 *)v136 )
          {
            v40 = v39;
          }
          else
          {
            ++v40;
          }
        }
        while ( 1 )
        {
          if ( (qword_1801D2F68 & 4) != 0 )
          {
            _RCX = 1LL << ((unsigned __int16)(v139 * __popcnt(_RDX)) >> 8);
            __asm
            {
              pdep    rdx, rcx, rdx
              tzcnt   r11, rdx
            }
            v45 = v146 << _R11;
          }
          else
          {
            if ( v40 == (volatile signed __int64 *)v136 || v131 != 32 )
            {
              _BitScanReverse64(&v104, _RDX);
              __asm { tzcnt   rcx, rdx }
              v144 = v104;
              v106 = v104 - _RCX + 1;
              if ( v131 < v106 )
              {
                v106 = v131;
              }
              v139 = _RCX + ((v139 * v106) >> 8);
              _RDX = __ROR8__(_RDX, v139);
              __asm { tzcnt   rax, rdx }
              LODWORD(_R11) = _RAX + v139;
            }
            else
            {
              _RAX = (unsigned int)__ROR4__(_RDX, v139);
              __asm { tzcnt   r11, rax }
              LODWORD(_R11) = ((_BYTE)v139 + (_BYTE)_R11) & 0x1F;
            }
            v45 = v146 << _R11;
          }
          v46 = v41;
          v47 = _InterlockedCompareExchange64(v40, v41 | v45, v41);
          v41 = v47;
          if ( v47 == v46 )
          {
            break;
          }
          v103 = ~(_DWORD)v47;
          _RDX = v103;
          if ( !v103 )
          {
            v39 = (volatile signed __int64 *)(v32 + 64);
            if ( v40 == (volatile signed __int64 *)v136 )
            {
              v40 = (volatile signed __int64 *)(v32 + 64);
            }
            else
            {
              ++v40;
            }
            goto LABEL_38;
          }
        }
        v48 = (unsigned __int16)v128;
        v49 = (unsigned int)(_R11 + 4 * ((_DWORD)v40 - (v32 + 64)));
        *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24) = (unsigned int)v49 >> 5;
        v140 = v49;
        v50 = HIWORD(v128) + v49 * (unsigned __int16)v128;
        v132 = v50;
        if ( v127 > 1u )
        {
          if ( (int)RtlpHpLfhSubsegmentCommitBlock((__int64)(HeapHandle + 416), i & 0xFFFFFFFFFFFFF000uLL, v50) < 0 )
          {
            NTHeapInternal = 0LL;
            if ( v140 != -1 )
            {
              v66 = v143;
              _InterlockedAnd64(
                (volatile signed __int64 *)(v143 + 8LL * (v140 >> 5) + 64),
                __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v140 & 0x1F));
              goto LABEL_90;
            }
LABEL_53:
            if ( NTHeapInternal )
            {
              v52 = (char *)(HeapHandle + 416);
              goto LABEL_55;
            }
            v66 = v143;
LABEL_90:
            v67 = *(_QWORD *)(v66 + 16);
            v52 = (char *)(HeapHandle + 416);
            do
            {
              v129 = v67;
              v68 = BYTE6(v67);
              v138 = HIDWORD(v67);
              if ( BYTE6(v67) == 1 )
              {
                v68 = 2;
              }
              WORD1(v129) = WORD1(v67) + 1;
              BYTE6(v129) = v68;
              v69 = (unsigned __int64)*(unsigned __int16 *)(v66 + 44) << 6;
              v70 = v67;
              v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v66 + 16), v129, v67);
            }
            while ( v70 != v67 );
            if ( !v52[v69 + 92] )
            {
              v52[v69 + 92] = 1;
              if ( !(_DWORD)qword_1801D3300 )
              {
                RtlpHpGCTimerSchedule();
                v66 = v143;
                v52 = (char *)(HeapHandle + 416);
              }
            }
            if ( BYTE2(v138) == 1 )
            {
              v71 = &v52[64 * (unsigned __int16)v138];
              _m_prefetchw(v71 + 8);
              v72 = *((_QWORD *)v71 + 1);
              v73 = *(_QWORD *)(v66 + 24);
              *(_QWORD *)(v66 + 24) = v73 ^ (v72 ^ v73) & 0xFFFFFFFFFFFFF000uLL;
              v75 = v72;
              v74 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)v71 + 1,
                      v72 ^ (i ^ v72) & 0xFFFFFFFFFFFFF000uLL,
                      v72);
              if ( v75 != v74 )
              {
                do
                {
                  v76 = v74;
                  *(_QWORD *)(v66 + 24) = v73 ^ (v74 ^ v73) & 0xFFFFFFFFFFFFF000uLL;
                  v74 = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)v71 + 1,
                          v74 ^ (i ^ v74) & 0xFFFFFFFFFFFFF000uLL,
                          v74);
                }
                while ( v74 != v76 );
              }
            }
LABEL_55:
            if ( v135 )
            {
              RtlpHpLfhBucketUpdateAffinityMapping(
                (__int64)v52,
                &v52[64 * (unsigned __int64)*(unsigned __int16 *)(v147 + 2)]);
            }
LABEL_57:
            v17 = v145;
LABEL_58:
            if ( NTHeapInternal != -1LL )
            {
              goto LABEL_59;
            }
            goto LABEL_74;
          }
        }
        else
        {
          if ( (unsigned int)v49 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
          {
LABEL_47:
            NTHeapInternal = v143 + v50;
            if ( (v15 & 2) != 0 )
            {
              RtlHeapZero((_OWORD *)(v143 + v50), ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL, v49, v41);
              v48 = (unsigned __int16)v128;
            }
            if ( (unsigned int)a2 < v48 )
            {
              v51 = v48 - a2;
              if ( v48 - (_DWORD)a2 == 1 )
              {
                v51 = 0x8000;
              }
              *(_WORD *)(v48 + NTHeapInternal - 2) = v51;
            }
            goto LABEL_53;
          }
          RtlpHpLfhSubsegmentPrefetch(
            (__int64)(HeapHandle + 416),
            i & 0xFFFFFFFFFFFFF000uLL,
            v50,
            (unsigned __int16)v128);
        }
        v48 = (unsigned __int16)v128;
        v50 = v132;
        goto LABEL_47;
      }
LABEL_74:
      if ( v17 <= 0x20000 )
      {
        NTHeapInternal = (unsigned __int64)RtlpHpVsContextAllocate(HeapHandle + 352, a2, v17, v15);
        goto LABEL_59;
      }
      if ( v17 <= *((unsigned int *)HeapHandle + 132) )
      {
        NTHeapInternal = (unsigned __int64)RtlpHpAllocateHeapBackend((__int64)HeapHandle, a2, v17, v15);
        goto LABEL_59;
      }
      HeapSlow = (unsigned __int64)RtlpHpLargeAlloc((__int64)HeapHandle, a2, v17, v15);
      goto LABEL_31;
    }
LABEL_154:
    v22 = (unsigned __int64)RtlpHpLfhThreadDataInitializeSet((__int64)(HeapHandle + 416));
    v21 = v134;
    v19 = (char *)(HeapHandle + 416);
    goto LABEL_25;
  }
  if ( (((unsigned __int8)v14 | (unsigned __int8)*((_DWORD *)HeapHandle + 5)) & 0x10) != 0
    && *((_DWORD *)HeapHandle + 56) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)HeapHandle + 5, v15);
  }
  HeapSlow = RtlpHpAllocateHeapSlow((__int64)HeapHandle, a2, v15);
LABEL_31:
  NTHeapInternal = HeapSlow;
LABEL_59:
  __writegsqword(0x1858u, 0LL);
  if ( !NTHeapInternal )
  {
    v125 = NtCurrentTeb();
    v125->LastStatusValue = -1073741801;
    v125->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_NO_MEMORY);
    if ( (*((_DWORD *)HeapHandle + 5) | v142) < 0 )
    {
      RtlpAllocateHeapRaiseException(a2);
    }
  }
LABEL_60:
  if ( !v7 )
  {
    return NTHeapInternal;
  }
  if ( !NTHeapInternal )
  {
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(qword_1801D8C58 + 8LL * v7 - 8) + 32LL), -(__int64)a2);
    return NTHeapInternal;
  }
  v57 = *((_DWORD *)HeapHandle + 5);
  v58 = 0;
  v141 = 0;
  if ( (_WORD)NTHeapInternal )
  {
    v59 = 0;
  }
  else
  {
    v79 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((NTHeapInternal - qword_1801D3958) >> 20));
    if ( !v79 || (v59 = v79 - 1, v59 == 2) )
    {
      v80 = RtlpHpLargeAllocSize((_RTL_SRWLOCK *)HeapHandle, NTHeapInternal, &v141);
      v58 = v141;
      v81 = v80;
      goto LABEL_130;
    }
  }
  v60 = (unsigned __int64)&HeapHandle[96 * v59 + 160];
  v61 = NTHeapInternal & *(_QWORD *)v60;
  if ( RtlpHpHeapGlobals ^ v60 ^ *(_QWORD *)(v61 + 0x10) ^ v61 )
  {
    goto LABEL_84;
  }
  v62 = *(_BYTE *)(v60 + 8);
  v63 = v61 + 32 * ((unsigned __int64)(unsigned int)(NTHeapInternal - v61) >> v62);
  v64 = -32LL * *(unsigned __int8 *)(v63 + 26) + v63;
  v65 = *(_BYTE *)(v64 + 24);
  if ( (v65 & 3) != 3 || v61 + ((__int64)(v64 - v61) >> 5 << v62) != NTHeapInternal && (v65 & 0xCu) < 8 )
  {
    goto LABEL_84;
  }
  if ( !v64 )
  {
    goto LABEL_84;
  }
  v87 = *(_BYTE *)(v60 + 8);
  v88 = (v64 & *(_QWORD *)v60) + ((__int64)(v64 - (v64 & *(_QWORD *)v60)) >> 5 << v87);
  if ( NTHeapInternal <= v88 )
  {
    LOWORD(v102) = *(_WORD *)(v64 + 8);
    v81 = ((unsigned __int64)*(unsigned __int8 *)(v64 + 31) << v87) - *(unsigned int *)(v64 + 4);
LABEL_143:
    v58 = v102 & 1;
    goto LABEL_130;
  }
  if ( (*(_BYTE *)(v64 + 24) & 0xC) == 8 )
  {
    v89 = *(_QWORD *)(v60 + 24);
    v90 = *(_DWORD *)((v64 & *(_QWORD *)v60) + ((__int64)(v64 - (v64 & *(_QWORD *)v60)) >> 5 << v87) + 0x28);
    v91 = (((unsigned int)NTHeapInternal
          - (((unsigned int)qword_1801D2F48 ^ v90 ^ (unsigned int)(v88 >> 12)) >> 16)
          - (unsigned int)v88)
         * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v88 + 44) << 6) + v89 + 72)) >> 32;
    if ( (_DWORD)NTHeapInternal
       - (((unsigned int)qword_1801D2F48 ^ v90 ^ (unsigned int)(v88 >> 12)) >> 16)
       - (_DWORD)v88 == (_DWORD)v91 * (unsigned __int16)(qword_1801D2F48 ^ v90 ^ (v88 >> 12)) )
    {
      v92 = 1LL << (v91 & 0x1F);
      v93 = v88
          + 8
          * ((((unsigned int)NTHeapInternal
             - (((unsigned int)qword_1801D2F48 ^ v90 ^ (unsigned int)(v88 >> 12)) >> 16)
             - (unsigned int)v88)
            * (unsigned __int64)*(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(v88 + 44) << 6) + v89 + 72)) >> 37);
      if ( (*(_DWORD *)(v93 + 64) & (unsigned int)v92) != 0 )
      {
        v94 = (unsigned __int16)qword_1801D2F48 ^ (unsigned int)(unsigned __int16)((v88 >> 12) ^ v90);
        if ( (HIDWORD(*(_QWORD *)(v93 + 64)) & v92) != 0 )
        {
          v95 = *(unsigned __int16 *)(v94 + NTHeapInternal - 2);
          v96 = *(_WORD *)(v94 + NTHeapInternal - 2) & 0x3FF;
          if ( (v95 & 0x8000u) != 0 )
          {
            v96 = 1;
          }
          LODWORD(v94) = v94 - v96;
          v58 = (v95 >> 14) & 1;
        }
        v81 = (unsigned int)v94;
      }
      else
      {
        v81 = -1LL;
      }
      goto LABEL_130;
    }
LABEL_137:
    v81 = -1LL;
    goto LABEL_130;
  }
  v98 = NTHeapInternal - 16;
  v99 = *(_BYTE *)(*(_QWORD *)(v60 + 32) + 4LL) & 1;
  if ( v99 && (NTHeapInternal & 0xFFF) == 0 )
  {
    v98 = NTHeapInternal - 32;
  }
  if ( ((HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(*(_QWORD *)v98) ^ HIDWORD(v98)) & 0xFF0000) == 0 )
  {
    goto LABEL_137;
  }
  v100 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v98 ^ (unsigned int)*(_QWORD *)v98) >> 16)) - 16;
  if ( v99 && ((v98 + 32) & 0xFFF) == 0 )
  {
    v100 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v98 ^ (unsigned int)*(_QWORD *)v98) >> 16)) - 32;
  }
  v81 = (unsigned int)v100;
  if ( (*(_DWORD *)(v98 + 8) & 0x100) != 0 )
  {
    v101 = *(unsigned __int16 *)(v100 + NTHeapInternal - 2);
    if ( (v101 & 0x8000u) == 0 )
    {
      v81 = (unsigned int)v100 - (unsigned __int64)(v101 & 0x1FFF);
    }
    else
    {
      v81 = (unsigned int)v100 - 1LL;
    }
    v102 = v101 >> 14;
    goto LABEL_143;
  }
LABEL_130:
  if ( v81 == -1 )
  {
LABEL_84:
    v4 = -1LL;
LABEL_85:
    *(_WORD *)v4 = v7;
    return NTHeapInternal;
  }
  if ( !v58 )
  {
    goto LABEL_85;
  }
  v97 = v81 + NTHeapInternal + 16;
  if ( (v57 & 0x2000) == 0 )
  {
    v97 = v81 + NTHeapInternal;
  }
  *(_WORD *)((v97 + 15) & 0xFFFFFFFFFFFFFFF0uLL) = v7;
  return NTHeapInternal;
}

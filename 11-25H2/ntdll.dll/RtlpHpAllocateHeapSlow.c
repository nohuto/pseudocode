/*
 * XREFs of RtlpHpAllocateHeapSlow
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpCallInterceptRoutine
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegFreeInternal
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpVsChunkSetExtraPresent
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpAllocateHeapSlow(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // rax
  int v4; // r12d
  int v6; // edi
  unsigned __int64 v9; // rax
  int v10; // ebx
  unsigned __int64 v11; // rsi
  int v12; // r13d
  int v13; // edx
  int v14; // eax
  __int64 v15; // r13
  unsigned int v16; // ecx
  unsigned int v17; // edx
  void *v18; // rax
  __int64 v19; // r15
  int v20; // r8d
  __int64 v21; // r13
  signed __int64 i; // rbx
  signed __int64 v23; // rax
  struct _TEB *v24; // r9
  unsigned __int64 v25; // r15
  __int64 v26; // rcx
  int v27; // r10d
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  volatile signed __int64 *v32; // rcx
  __int64 v33; // r10
  volatile signed __int64 *v34; // r8
  signed __int64 v35; // r9
  __int64 v39; // r10
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  unsigned int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // r15
  unsigned __int64 Slow; // r15
  __int16 v46; // cx
  __int64 v47; // r8
  int v48; // r8d
  unsigned int v49; // eax
  _OWORD *HeapBackend; // rax
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rbx
  __int64 v53; // rbx
  char v54; // al
  int v55; // eax
  __int64 v56; // r10
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  char v60; // r9
  char v61; // r8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rdx
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  signed __int64 v66; // rax
  char v67; // dl
  unsigned __int64 v68; // rdx
  signed __int64 v69; // rtt
  __int64 v70; // r10
  signed __int64 v71; // rax
  __int64 v72; // r11
  signed __int64 v73; // rax
  signed __int64 v74; // rtt
  signed __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rdi
  int *v78; // rbx
  __int64 v79; // rbp
  __int64 v80; // rax
  unsigned __int64 v81; // r9
  char v82; // cl
  unsigned __int64 v83; // r8
  __int64 v84; // r8
  unsigned __int64 v85; // rdx
  int v88; // ebx
  int v89; // edx
  unsigned int v90; // eax
  unsigned __int64 v92; // rax
  unsigned int v93; // eax
  void **TlsExpansionSlots; // r8
  unsigned __int64 v96; // rcx
  __int64 v97; // rax
  unsigned __int64 v98; // r11
  struct _TEB *v99; // r9
  int v100; // r10d
  unsigned __int64 v101; // r15
  int v102; // eax
  unsigned __int64 v103; // rdx
  __int64 v104; // r13
  bool v105; // cf
  __int64 v106; // rax
  unsigned __int64 v107; // rcx
  unsigned __int64 v108; // r8
  unsigned __int64 v109; // rdx
  _DWORD *v110; // r8
  unsigned int v114; // ecx
  __int16 v115; // cx
  __int64 v116; // [rsp+20h] [rbp-98h]
  unsigned int v117; // [rsp+30h] [rbp-88h]
  int v118; // [rsp+30h] [rbp-88h]
  int v119; // [rsp+30h] [rbp-88h]
  __int16 v120; // [rsp+30h] [rbp-88h]
  int v121; // [rsp+34h] [rbp-84h]
  unsigned __int8 v122; // [rsp+38h] [rbp-80h]
  unsigned int v123; // [rsp+3Ch] [rbp-7Ch]
  unsigned int v124; // [rsp+3Ch] [rbp-7Ch]
  unsigned __int16 v125; // [rsp+3Eh] [rbp-7Ah]
  __int64 v126; // [rsp+40h] [rbp-78h]
  __int64 v127; // [rsp+40h] [rbp-78h]
  unsigned __int8 v128; // [rsp+44h] [rbp-74h]
  int v129; // [rsp+44h] [rbp-74h]
  int v130; // [rsp+48h] [rbp-70h]
  int v131; // [rsp+58h] [rbp-60h]
  signed __int64 v132; // [rsp+58h] [rbp-60h]
  unsigned __int64 v133; // [rsp+60h] [rbp-58h]
  __int64 v134; // [rsp+68h] [rbp-50h]
  volatile signed __int64 *v135; // [rsp+68h] [rbp-50h]
  unsigned __int64 v136; // [rsp+78h] [rbp-40h] BYREF

  v3 = 0LL;
  v4 = 0;
  v136 = 0LL;
  v6 = a3;
  if ( (a3 & 0x20) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 24);
    if ( v4 )
    {
      __writegsqword(0x1858u, 0LL);
      v6 = a3 | 8;
      v88 = RtlpCallInterceptRoutine(v4, (HANDLE)a1, 0LL, 1, (__int64)&v136);
      __writegsqword(0x1858u, a1 + 20);
      v89 = *(_DWORD *)(a1 + 20);
      if ( (v89 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
      {
        RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v89);
      }
      if ( v88 < 0 )
      {
        return 0LL;
      }
      v3 = v136;
    }
  }
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v9 = a2 + v3;
  v10 = v6 & 0x2000;
  v11 = v9 + 16;
  if ( (v6 & 0x2000) == 0 )
  {
    v11 = v9;
  }
  v12 = v6 & 0x20000F08;
  if ( (v6 & 0x20000F08) != 0 )
  {
    v11 = ((v11 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  }
  if ( !v11 )
  {
    v11 = 1LL;
  }
  v13 = v6 & 0x10002002;
  v121 = v6 & 0x10002002;
  if ( v11 >= *(unsigned __int16 *)(a1 + 900) )
  {
    v48 = v11;
    v49 = a2;
    goto LABEL_48;
  }
  v14 = v11 + 2;
  if ( (_DWORD)a2 == (_DWORD)v11 )
  {
    v14 = v11;
  }
  v15 = a1 + 832;
  v16 = *(unsigned __int16 *)(a1 + 908);
  v17 = RtlpLfhBucketIndexMap[(unsigned int)(v14 + 15) >> 4] - 1;
  v117 = v17;
  if ( v16 < 0x40 )
  {
    v18 = (void *)__readgsqword(8 * v16 + 5248);
    goto LABEL_16;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v18 = TlsExpansionSlots[v16 - 64];
LABEL_16:
    if ( v18 )
    {
      goto LABEL_17;
    }
  }
  v18 = RtlpHpLfhThreadDataInitializeSet(a1 + 832);
  v17 = v117;
LABEL_17:
  v128 = BYTE4(v18);
  v19 = v15 + ((unsigned __int16)v18 << 6);
  v134 = 2LL * v17;
  v20 = *(unsigned __int16 *)(v134 + v19);
  if ( *(_WORD *)(v134 + v19) )
  {
    goto LABEL_18;
  }
  if ( RtlpHpLfhBucketCheckAndUpdate(a1 + 832, v17) )
  {
    v96 = v15 + ((unsigned __int64)v128 << 8) + 1472;
    v20 = *(unsigned __int16 *)(v96 + v134);
    if ( v19 != v96 )
    {
      *(_WORD *)(v134 + v19) = *(_WORD *)(v96 + v134);
    }
LABEL_18:
    v21 = a1 + 832 + (unsigned int)(v20 << 6);
    if ( *(_WORD *)(v21 + 4) )
    {
      v97 = *(_QWORD *)(v21 + 56);
      if ( (v97 & 0xFFF) != 0 )
      {
        v98 = v97 & 0xFFFFFFFFFFFFF000uLL;
        *(_QWORD *)(v21 + 56) = v97 - 1;
        v99 = NtCurrentTeb();
        v100 = *(unsigned __int8 *)((v97 & 0xFFFFFFFFFFFFF000uLL) + 0x18);
        v101 = (v97 & 0xFFFFFFFFFFFFF000uLL) + 64;
        v102 = qword_1801D2F48 ^ *(_DWORD *)((v97 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v97 & 0xFFFFFFFFFFFFF000uLL) >> 12);
        v103 = v99->RngState[1];
        v104 = (unsigned __int16)v102;
        v125 = HIWORD(v102);
        v105 = (unsigned int)a2 < (unsigned __int16)v102;
        v106 = 0x100000001LL;
        if ( !v105 )
        {
          v106 = 1LL;
        }
        v107 = v99->RngState[0];
        v127 = v106;
        v108 = v103 + v107;
        v109 = v107 ^ v103;
        v99->RngState[1] = __ROL8__(v109, 37);
        v99->RngState[0] = v109 ^ (v109 << 16) ^ __ROL8__(v107, 24);
        v120 = BYTE4(v108);
        v110 = (_DWORD *)(v101 + 8LL * *(unsigned __int8 *)(v98 + 36));
        while ( *v110 == -1 )
        {
          if ( v110 == (_DWORD *)(v101 + 8 * ((unsigned int)(v100 - 8) - 1LL)) )
          {
            v110 = (_DWORD *)v101;
          }
          else
          {
            v110 += 2;
          }
        }
        _RAX = 1LL << ((unsigned __int16)(v120 * __popcnt((unsigned int)~*v110)) >> 8);
        __asm
        {
          pdep    rcx, rax, rcx
          tzcnt   rdx, rcx
        }
        *(_QWORD *)v110 |= v127 << _RDX;
        v114 = _RDX + 4 * ((_DWORD)v110 - v101);
        v13 = v6 & 0x10002002;
        *(_BYTE *)(v98 + 36) = v114 >> 5;
        Slow = v98 + v125 + v114 * (unsigned int)v104;
        if ( (v6 & 2) != 0 )
        {
          RtlHeapZero(
            (_OWORD *)(v98 + v125 + v114 * (unsigned int)v104),
            ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
          v13 = v6 & 0x10002002;
        }
        if ( (unsigned int)a2 < (unsigned int)v104 )
        {
          v115 = v104 - a2;
          if ( (_DWORD)v104 - (_DWORD)a2 == 1 )
          {
            v115 = 0x8000;
          }
          *(_WORD *)(v104 + Slow - 2) = v115;
        }
LABEL_46:
        v48 = v11;
        v49 = a2;
        if ( Slow != -1LL )
        {
          v12 = v6 & 0x20000F08;
          v119 = 2;
          goto LABEL_52;
        }
        goto LABEL_47;
      }
      Slow = RtlpHpLfhSlotAllocateSlow(a1 + 832, v21, a2, v121);
LABEL_45:
      v13 = v6 & 0x10002002;
      goto LABEL_46;
    }
    v118 = 0;
    _m_prefetchw((const void *)(v21 + 56));
    for ( i = *(_QWORD *)(v21 + 56); ; i = v23 )
    {
      if ( (i & 0xFFF) == 0 )
      {
        Slow = RtlpHpLfhSlotAllocateSlow(a1 + 832, v21, a2, v121);
        goto LABEL_44;
      }
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 56), i - 1, i);
      if ( i == v23 )
      {
        break;
      }
      v118 = 1;
    }
    v24 = NtCurrentTeb();
    v25 = i & 0xFFFFFFFFFFFFF000uLL;
    v26 = 0x100000001LL;
    v133 = i & 0xFFFFFFFFFFFFF000uLL;
    v27 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
    v131 = qword_1801D2F48 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
    if ( (unsigned int)a2 >= (unsigned __int16)v131 )
    {
      v26 = 1LL;
    }
    v28 = v24->RngState[1];
    v126 = v26;
    v29 = v24->RngState[0];
    v30 = v28 + v29;
    v31 = v29 ^ v28;
    v24->RngState[0] = v31 ^ (v31 << 16) ^ __ROL8__(v29, 24);
    v32 = (volatile signed __int64 *)(v25 + 64);
    v130 = BYTE4(v30);
    v24->RngState[1] = __ROL8__(v31, 37);
    v123 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
    v122 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
    v33 = v25 + 64 + 8 * ((unsigned int)(v27 - 8) - 1LL);
    v135 = (volatile signed __int64 *)v33;
    v34 = (volatile signed __int64 *)(v25 + 64 + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
LABEL_25:
    while ( 1 )
    {
      v35 = *v34;
      _RDX = (unsigned int)~*(_DWORD *)v34;
      if ( *(_DWORD *)v34 != -1 )
      {
        break;
      }
      if ( v34 == (volatile signed __int64 *)v33 )
      {
LABEL_121:
        v34 = v32;
      }
      else
      {
        ++v34;
      }
    }
    while ( 1 )
    {
      if ( (qword_1801D2F68 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v130 * __popcnt(_RDX)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rdx, rdx
        }
        v39 = v126 << _RDX;
      }
      else
      {
        if ( v34 == (volatile signed __int64 *)v33 || v123 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64(&v92, _RDX);
          v93 = v92 - _RCX + 1;
          if ( v123 < v93 )
          {
            v93 = v123;
          }
          v130 = _RCX + ((v130 * v93) >> 8);
          _RDX = __ROR8__(_RDX, v130);
          __asm { tzcnt   rdx, rdx }
          LODWORD(_RDX) = v130 + _RDX;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(_RDX, v130);
          __asm { tzcnt   rdx, rax }
          LODWORD(_RDX) = ((_BYTE)v130 + (_BYTE)_RDX) & 0x1F;
        }
        v39 = v126 << _RDX;
      }
      v40 = v35;
      v41 = _InterlockedCompareExchange64(v34, v35 | v39, v35);
      v35 = v41;
      if ( v41 == v40 )
      {
        break;
      }
      v33 = (__int64)v135;
      v90 = ~(_DWORD)v41;
      _RDX = v90;
      if ( !v90 )
      {
        v32 = (volatile signed __int64 *)(v25 + 64);
        if ( v34 == v135 )
        {
          goto LABEL_121;
        }
        ++v34;
        goto LABEL_25;
      }
    }
    v42 = _RDX + 4 * ((_DWORD)v34 - (v25 + 64));
    v43 = (unsigned __int16)v131;
    *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24) = v42 >> 5;
    v124 = v42;
    v44 = HIWORD(v131) + v42 * (unsigned __int16)v131;
    if ( v122 > 1u )
    {
      if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 832, v133, v44) < 0 )
      {
        Slow = 0LL;
        if ( v124 != -1 )
        {
          v65 = i & 0xFFFFFFFFFFFFF000uLL;
          _InterlockedAnd64(
            (volatile signed __int64 *)(v133 + 8LL * (v124 >> 5) + 64),
            __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v124 & 0x1F));
          goto LABEL_82;
        }
LABEL_40:
        if ( Slow )
        {
          goto LABEL_41;
        }
        v65 = i & 0xFFFFFFFFFFFFF000uLL;
LABEL_82:
        v66 = *(_QWORD *)(v65 + 16);
        v47 = a1 + 832;
        do
        {
          v132 = v66;
          v67 = BYTE6(v66);
          v129 = HIDWORD(v66);
          if ( BYTE6(v66) == 1 )
          {
            v67 = 2;
          }
          WORD1(v132) = WORD1(v66) + 1;
          BYTE6(v132) = v67;
          v68 = (unsigned __int64)*(unsigned __int16 *)(v65 + 44) << 6;
          v69 = v66;
          v66 = _InterlockedCompareExchange64((volatile signed __int64 *)(v65 + 16), v132, v66);
        }
        while ( v69 != v66 );
        if ( !*(_BYTE *)(v68 + v47 + 92) )
        {
          *(_BYTE *)(v68 + v47 + 92) = 1;
          if ( !(_DWORD)qword_1801D3300 )
          {
            RtlpHpGCTimerSchedule();
            v65 = i & 0xFFFFFFFFFFFFF000uLL;
            v47 = a1 + 832;
          }
        }
        if ( BYTE2(v129) != 1
          || (v70 = v47 + ((unsigned __int16)v129 << 6),
              _m_prefetchw((const void *)(v70 + 8)),
              v71 = *(_QWORD *)(v70 + 8),
              v72 = *(_DWORD *)(v65 + 24) & 0xFFF,
              *(_QWORD *)(v65 + 24) = (v71 - (v71 & 0xFFF)) | v72,
              v74 = v71,
              v73 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v70 + 8),
                      v71 ^ (v71 ^ i) & 0xFFFFFFFFFFFFF000uLL,
                      v71),
              v74 == v73) )
        {
LABEL_42:
          if ( v118 )
          {
            RtlpHpLfhBucketUpdateAffinityMapping(
              v47,
              (volatile signed __int8 *)(v47 + ((unsigned __int64)*(unsigned __int16 *)(v21 + 2) << 6)));
          }
LABEL_44:
          v10 = v6 & 0x2000;
          goto LABEL_45;
        }
        do
        {
          v75 = v73;
          *(_QWORD *)(v65 + 24) = (v73 - (v73 & 0xFFF)) | v72;
          v73 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v70 + 8),
                  v73 ^ (v73 ^ i) & 0xFFFFFFFFFFFFF000uLL,
                  v73);
        }
        while ( v73 != v75 );
LABEL_41:
        v47 = a1 + 832;
        goto LABEL_42;
      }
    }
    else
    {
      if ( v42 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
      {
LABEL_34:
        Slow = v133 + v44;
        if ( (v6 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL, v43, v35);
          LODWORD(v43) = (unsigned __int16)v131;
        }
        if ( (unsigned int)a2 < (unsigned int)v43 )
        {
          v46 = v43 - a2;
          if ( (_DWORD)v43 - (_DWORD)a2 == 1 )
          {
            v46 = 0x8000;
          }
          *(_WORD *)((unsigned int)v43 + Slow - 2) = v46;
        }
        goto LABEL_40;
      }
      RtlpHpLfhSubsegmentPrefetch(a1 + 832, v133, v44, (unsigned __int16)v131);
    }
    v43 = (unsigned __int16)v131;
    goto LABEL_34;
  }
  v13 = v6 & 0x10002002;
  v48 = v11;
  v49 = a2;
LABEL_47:
  v12 = v6 & 0x20000F08;
LABEL_48:
  v119 = 3;
  if ( v11 <= 0x20000 )
  {
    HeapBackend = RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), v49, v48, v13);
  }
  else if ( v11 <= *(unsigned int *)(a1 + 528) )
  {
    HeapBackend = RtlpHpAllocateHeapBackend(a1, a2, v11, v13);
  }
  else
  {
    HeapBackend = RtlpHpLargeAlloc(a1, a2, v11, v13);
  }
  Slow = (unsigned __int64)HeapBackend;
LABEL_52:
  if ( !Slow )
  {
    return Slow;
  }
  if ( (v6 & 0x20002F08) == 0 )
  {
LABEL_70:
    if ( RtlpHpStackLoggingEnabled(a1) )
    {
      RtlpHpStackTraceAddStack(v64, Slow);
    }
    if ( *(char *)(a1 + 20) < 0 )
    {
      RtlpLogHeapAllocateEvent(a1, Slow, a2, v119);
    }
    return Slow;
  }
  v51 = v136;
  if ( v10 )
  {
    *(__m128i *)(Slow + a2) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
  }
  v52 = 0LL;
  if ( v12 )
  {
    v53 = Slow + a2 + 16;
    if ( (v6 & 0x2000) == 0 )
    {
      v53 = Slow + a2;
    }
    v52 = (v53 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_OWORD *)v52 = 0LL;
    v54 = *(_BYTE *)(v52 + 2) & 0xF;
    *(_BYTE *)(v52 + 3) = v51 >> 4;
    *(_BYTE *)(v52 + 2) = v54 | (16 * (BYTE1(v6) & 0xFE));
    if ( (_WORD)Slow )
    {
      v55 = 0;
    }
    else
    {
      v76 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((Slow - qword_1801D3958) >> 20));
      if ( !v76 || (v55 = v76 - 1, v55 == 2) )
      {
        RtlpHpLargeAllocSetExtraPresent((_RTL_SRWLOCK *)a1, Slow);
        goto LABEL_69;
      }
    }
    v56 = a1 + 192LL * v55 + 320;
    v57 = Slow & *(_QWORD *)v56;
    if ( RtlpHpHeapGlobals ^ v56 ^ *(_QWORD *)(v57 + 0x10) ^ v57
      || (v58 = v57 + 32 * ((unsigned __int64)(unsigned int)(Slow - v57) >> *(_BYTE *)(v56 + 8)),
          v59 = -32LL * *(unsigned __int8 *)(v58 + 26) + v58,
          v60 = *(_BYTE *)(v59 + 24),
          (v60 & 3) != 3)
      || v57 + ((__int64)(v59 - v57) >> 5 << *(_BYTE *)(v56 + 8)) != Slow && (v60 & 0xCu) < 8 )
    {
      v59 = 0LL;
    }
    v61 = *(_BYTE *)(v59 + 24);
    if ( (v61 & 0xCu) < 8 )
    {
      *(_WORD *)(v59 + 8) |= 1u;
    }
    else
    {
      v62 = (*(_QWORD *)v56 & v59) + ((__int64)(v59 - (*(_QWORD *)v56 & v59)) >> 5 << *(_BYTE *)(v56 + 8));
      if ( (v61 & 0xC) == 8 )
      {
        v63 = (unsigned __int16)qword_1801D2F48 ^ *(unsigned __int16 *)(v62 + 40) ^ (unsigned __int64)(unsigned __int16)(v62 >> 12);
        *(_WORD *)(v63 + Slow - 2) |= 0x4000u;
      }
      else
      {
        RtlpHpVsChunkSetExtraPresent(*(_QWORD *)(v56 + 32), Slow);
      }
    }
  }
LABEL_69:
  if ( !v4 )
  {
    goto LABEL_70;
  }
  v77 = v52 + 16;
  v116 = v52 + 16;
  *(_BYTE *)(v52 + 2) ^= (*(_BYTE *)(v52 + 2) ^ v4) & 0xF;
  __writegsqword(0x1858u, 0LL);
  v78 = (int *)(a1 + 20);
  if ( (int)RtlpCallInterceptRoutine(v4, (HANDLE)a1, Slow, 2, v116) >= 0 )
  {
    __writegsqword(0x1858u, (unsigned __int64)v78);
    if ( (*v78 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), *v78);
    }
    goto LABEL_70;
  }
  RtlpCallInterceptRoutine(v4, (HANDLE)a1, Slow, 3, v77);
  __writegsqword(0x1858u, (unsigned __int64)v78);
  if ( (*v78 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), *v78);
  }
  if ( (_WORD)Slow )
  {
    v79 = a1 + 320;
  }
  else
  {
    v80 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3960, 2 * ((Slow - qword_1801D3958) >> 20));
    if ( !v80 || (_DWORD)v80 == 3 )
    {
      RtlpHpLargeFree(a1, Slow);
      return 0LL;
    }
    v79 = a1 + 320;
    if ( (_DWORD)v80 == 2 )
    {
      v79 += 192LL;
    }
  }
  v81 = *(_QWORD *)v79 & Slow;
  if ( RtlpHpHeapGlobals ^ v79 ^ *(_QWORD *)(v81 + 0x10) ^ v81 )
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(v79 + 56), Slow, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v82 = *(_BYTE *)(v79 + 8);
  v83 = v81 + 32 * ((unsigned __int64)(unsigned int)(Slow - v81) >> v82);
  v84 = -32LL * *(unsigned __int8 *)(v83 + 26) + v83;
  v85 = v81 + ((__int64)(v84 - v81) >> 5 << v82);
  if ( *(_BYTE *)(v84 + 24) + (v85 == Slow) == 11 )
  {
    RtlpHpLfhContextFree(*(_QWORD *)(v79 + 24), v85, Slow);
    return 0LL;
  }
  RtlpHpSegFreeInternal(v79, Slow, v84, 0LL);
  return 0LL;
}

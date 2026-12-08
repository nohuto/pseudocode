/*
 * XREFs of RtlpLowFragHeapAllocFromContext
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     InterlockedPushListSList
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentProcessorNumberEx
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpFreeUserBlock
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpLogHeapSubSegmentAlloc
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpSetSegmentInfo
 *     RtlpSubSegmentInitialize
 *     RtlReAllocateHeap
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall RtlpLowFragHeapAllocFromContext(__int64 a1, unsigned __int16 a2, __int64 a3, char a4)
{
  bool v4; // zf
  unsigned __int16 *v6; // r13
  struct _TEB *v7; // rbx
  void *UniqueThread; // rax
  __int64 v9; // rdi
  __int64 HeapData_low; // rcx
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rbx
  int v14; // r14d
  __int64 v15; // rbp
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  signed __int32 v18; // edx
  __int64 v19; // rbx
  __int64 v20; // r13
  _SLIST_ENTRY **v21; // r15
  _SLIST_ENTRY *v22; // rdi
  _SLIST_ENTRY **v23; // rsi
  unsigned int v24; // ebx
  volatile signed __int64 *v25; // rbp
  unsigned int Next_low; // r14d
  _SLIST_ENTRY *v27; // rdx
  _SLIST_HEADER *v28; // rsi
  PSLIST_ENTRY v29; // rax
  __int64 *v30; // rbx
  _QWORD *p_Next; // r14
  __int128 *Next; // rcx
  int v33; // r14d
  signed __int64 v34; // rbx
  _SLIST_ENTRY *v35; // r15
  _SLIST_HEADER *v36; // rbp
  PSLIST_ENTRY v37; // rsi
  signed __int32 v38; // eax
  _SLIST_ENTRY *v39; // r8
  _DWORD *v40; // rcx
  _BYTE *v41; // rcx
  char v42; // dl
  _DWORD *v43; // rcx
  _BYTE *v44; // rcx
  _DWORD *v45; // rcx
  _BYTE *v46; // rcx
  signed __int32 v47; // eax
  __int128 **v48; // r9
  unsigned int i; // r8d
  __int64 v50; // rax
  signed __int64 v51; // rdx
  __int128 **v52; // rcx
  char v53; // r8
  _DWORD *SharedData; // rcx
  _BYTE *v55; // rcx
  _DWORD *v56; // rcx
  _BYTE *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rsi
  unsigned __int64 v60; // rsi
  __int64 v62; // rsi
  struct _TEB *v63; // r9
  __int64 v64; // r11
  unsigned __int64 v65; // r10
  char v66; // cl
  unsigned __int64 v67; // rcx
  int v68; // r11d
  __int64 v69; // r8
  _QWORD *v70; // r9
  unsigned int v71; // r11d
  __int64 v74; // rax
  int v77; // r9d
  unsigned int v78; // ebp
  __int64 v79; // rax
  _QWORD *v80; // rdi
  unsigned __int64 v81; // rax
  signed __int64 v82; // r8
  unsigned __int64 v83; // rtt
  __int128 *v84; // rcx
  __int64 v85; // r15
  __int64 v86; // r13
  unsigned int v87; // r10d
  unsigned int v88; // r11d
  int v89; // r8d
  signed __int64 v90; // rcx
  bool v91; // r9
  __int64 v92; // r11
  char v93; // cl
  char v94; // dl
  unsigned int v95; // edx
  unsigned int v96; // eax
  unsigned int v97; // edi
  unsigned int v98; // edi
  bool v99; // r12
  __int64 v100; // r14
  __int64 v101; // rbx
  PSLIST_ENTRY v102; // rsi
  unsigned __int64 v103; // rax
  __int64 v104; // rdi
  _DWORD *v105; // rcx
  _BYTE *v106; // rcx
  unsigned int v107; // edx
  unsigned __int64 v108; // rax
  __int64 v109; // rdi
  PSLIST_ENTRY v110; // rax
  ULONG v111; // r8d
  __int64 v112; // rbx
  signed __int32 v113; // eax
  __int128 **v114; // r8
  _DWORD *v115; // rcx
  _BYTE *v116; // rcx
  char v117; // dl
  _DWORD *v118; // rcx
  _BYTE *v119; // rcx
  _DWORD *v120; // rcx
  _BYTE *v121; // rcx
  signed __int32 v122; // eax
  __int128 **v123; // r9
  unsigned int k; // r8d
  __int64 v125; // rax
  __int128 *v126; // rdx
  __int128 **v127; // rcx
  int v128; // eax
  signed __int32 v129; // eax
  __int128 **v130; // r9
  unsigned int n; // r8d
  __int64 v132; // rax
  __int128 *v133; // rdx
  __int128 **v134; // rcx
  PRTL_CRITICAL_SECTION *v135; // r13
  __int64 v136; // r15
  _RTL_CRITICAL_SECTION *v137; // rcx
  char *v138; // r14
  _SLIST_ENTRY *Heap; // rax
  _BYTE *v140; // rbp
  __int16 v141; // ax
  _DWORD *v142; // rcx
  _BYTE *v143; // rcx
  __int64 v144; // rdi
  char *v145; // rcx
  unsigned __int64 v146; // rax
  unsigned __int32 v147; // eax
  unsigned __int32 v148; // eax
  __int64 v149; // rax
  _SLIST_ENTRY *v150; // rdx
  __int128 *v151; // rcx
  signed __int32 v152; // eax
  __int128 **v153; // r9
  unsigned int j; // r8d
  __int64 v155; // rax
  __int128 *v156; // rdx
  __int128 **v157; // rcx
  __int64 v158; // rax
  signed __int32 v159; // eax
  __int128 **v160; // r9
  unsigned int m; // r8d
  __int64 v162; // rax
  signed __int64 v163; // rdx
  __int128 **v164; // rcx
  __int128 *v165; // rcx
  __int128 *v166; // rcx
  __int128 *v167; // rcx
  __int128 *v168; // rcx
  __int128 *v169; // rcx
  signed __int64 v170; // [rsp+30h] [rbp-98h]
  __int64 v171; // [rsp+30h] [rbp-98h]
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+38h] [rbp-90h] BYREF
  int v173; // [rsp+3Ch] [rbp-8Ch]
  __int64 v174; // [rsp+40h] [rbp-88h]
  unsigned __int16 *v175; // [rsp+48h] [rbp-80h]
  ULONG OldProtection; // [rsp+50h] [rbp-78h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-70h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-68h] BYREF
  __int64 v179; // [rsp+68h] [rbp-60h]
  __int64 v180; // [rsp+70h] [rbp-58h]
  PSLIST_HEADER ListHead; // [rsp+78h] [rbp-50h]
  unsigned int v183; // [rsp+D8h] [rbp+10h]
  __int64 v184; // [rsp+E0h] [rbp+18h]

  v184 = a3;
  ProcessorNumber = 0;
  v4 = (*(_BYTE *)(a1 + 672) & 1) == 0;
  v183 = 0;
  LODWORD(a3) = 0;
  v6 = (unsigned __int16 *)(a1 + 4 * (a2 + 169LL));
  v175 = v6;
  if ( v4 && (*((_BYTE *)v6 + 3) & 1) != 0 )
  {
    v7 = NtCurrentTeb();
    UniqueThread = v7->ClientId.UniqueThread;
    v9 = (unsigned int)UniqueThread;
    HeapData_low = LOBYTE(v7->HeapData);
    LODWORD(a3) = HeapData_low - 1;
    v183 = HeapData_low - 1;
    if ( (int)HeapData_low - 1 < 0 || RtlpAffinityState[HeapData_low] != (unsigned int)UniqueThread )
    {
      RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
      a3 = (unsigned __int8)(BYTE4(RtlpAffinityState[0]) & ProcessorNumber.Number);
      v183 = (unsigned __int8)(BYTE4(RtlpAffinityState[0]) & ProcessorNumber.Number);
      LOBYTE(v7->HeapData) = (BYTE4(RtlpAffinityState[0]) & ProcessorNumber.Number) + 1;
      qword_1801D8808[a3] = v9;
    }
  }
  v11 = *((unsigned __int8 *)v6 + 2);
  v179 = 16LL * *v6;
  ListHead = (PSLIST_HEADER)(a1 + 48 * ((unsigned int)a3 + 68LL));
  if ( (_DWORD)a3 )
  {
    v12 = *(_QWORD *)(a1 + 8 * v11 + 2224) - 192LL + 192LL * (unsigned int)a3;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 8 * v11 + 1192);
  }
  v174 = v12;
LABEL_10:
  while ( 2 )
  {
    while ( 2 )
    {
      v13 = *(_QWORD *)(v12 + 8);
      if ( v13 )
      {
        v14 = 0;
        v15 = *(_QWORD *)(*(_QWORD *)v12 + 24LL);
        if ( (HIWORD(*(_DWORD *)(v13 + 32)) & 0x8000u) != 0 )
        {
          v14 = 1;
          v144 = v15 + 4LL * *(unsigned __int16 *)(v12 + 172);
          if ( (*(_BYTE *)(v144 + 679) & 1) == 0
            && (int)RtlpAffinitizeSegmentInfoForBucket(
                      *(_QWORD *)(*(_QWORD *)v12 + 24LL),
                      *(unsigned __int8 *)(v144 + 678)) >= 0 )
          {
            *(_BYTE *)(v144 + 679) |= 1u;
            v145 = RtlGetCurrentServiceSessionId()
                 ? (char *)NtCurrentPeb()->SharedData + 550
                 : (_BYTE *)(&SharedUserData + 896);
            if ( *v145 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
            {
              RtlpLogHeapAffinityManagerEnable(*(_QWORD *)(v15 + 24), *(unsigned __int8 *)(v144 + 678));
            }
          }
        }
        v16 = 0;
        v17 = 0;
        if ( SharedUserData.UnparkedProcessorCount > 1u )
        {
          v16 = 100;
        }
        while ( 1 )
        {
          if ( v17 > v16 )
          {
            goto LABEL_17;
          }
          v18 = *(_DWORD *)(v13 + 32);
          if ( (v18 & 0x80000000) == 0 )
          {
            if ( !(_WORD)v18 )
            {
              goto LABEL_17;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 32), v18 | 0x80000000, v18) == v18 )
            {
              break;
            }
          }
          ++v17;
        }
        if ( v18 == -1 )
        {
          goto LABEL_17;
        }
        v62 = *(_QWORD *)(v13 + 8);
        if ( !v62 || *(_QWORD *)v13 != v12 || !(_WORD)v18 )
        {
          *(_DWORD *)(v13 + 32) = v18;
          goto LABEL_17;
        }
        v63 = NtCurrentTeb();
        v64 = BYTE2(v63->HeapData);
        v65 = (unsigned __int8)RtlpSearchWidth[*(unsigned __int16 *)(v12 + 172)];
        if ( (_BYTE)v64 == HIBYTE(v63->HeapData) )
        {
          v81 = qword_1801D2F80;
          do
          {
            v82 = ((((v81 ^ (v81 >> 12)) << 25) ^ v81 ^ (v81 >> 12)) >> 27) ^ ((v81 ^ (v81 >> 12)) << 25) ^ v81 ^ (v81 >> 12);
            v83 = v81;
            v81 = _InterlockedCompareExchange64(&qword_1801D2F80, v82, v81);
          }
          while ( v83 != v81 );
          v66 = 29 * v82;
          HIBYTE(v63->HeapData) = 29 * v82;
        }
        else
        {
          v66 = BYTE2(v63->HeapData);
        }
        BYTE2(v63->HeapData) = v66 + 1;
        v67 = *(_QWORD *)(v62 + 32);
        v68 = RtlpLowFragHeapRandomData[v64];
        v69 = *(_QWORD *)(v62 + 40);
        if ( v67 >= 0x40 )
        {
          v80 = (_QWORD *)(v69 + 8 * ((v67 - 1) >> 6));
          v70 = (_QWORD *)(v69 + 8 * ((unsigned __int64)(unsigned int)SHIWORD(v18) >> 6));
          do
          {
            if ( *v70 != -1LL )
            {
              break;
            }
            if ( v70 == v80 )
            {
              v70 = *(_QWORD **)(v62 + 40);
            }
            else
            {
              ++v70;
            }
          }
          while ( v70 != (_QWORD *)(v69 + 8 * ((unsigned __int64)(unsigned int)SHIWORD(v18) >> 6)) );
          if ( v70 == v80 && (v67 & 0x3F) != 0 && (*(_QWORD *)(v62 + 32) & 0x3FuLL) < v65 )
          {
            LODWORD(v65) = v67 & 0x3F;
          }
        }
        else
        {
          v70 = *(_QWORD **)(v62 + 40);
          if ( v67 < v65 )
          {
            LODWORD(v65) = *(_QWORD *)(v62 + 32);
          }
        }
        v71 = (unsigned int)(v65 * v68) >> 8;
        if ( (unsigned int)v65 >= 0x40 )
        {
          v74 = -1LL;
        }
        else
        {
          _RAX = ~*v70;
          __asm { tzcnt   r8, rax }
          LOBYTE(v71) = _R8 + v71;
          v74 = ((1LL << v65) - 1) << _R8;
        }
        _RAX = ~__ROR8__(*v70 | ~v74, v71);
        __asm { tzcnt   rcx, rax }
        LODWORD(_RCX) = ((_BYTE)v71 + (_BYTE)_RCX) & 0x3F;
        *v70 |= 1LL << _RCX;
        v77 = _RCX + ((unsigned int)(((__int64)v70 - *(_QWORD *)(v62 + 40)) >> 3) << 6);
        *(_DWORD *)(v13 + 32) = (v77 << 16) | ((unsigned __int16)v18 - 1);
        v78 = RtlpLFHKey ^ v62 ^ *(_DWORD *)(v62 + 24) ^ v15;
        v79 = v62 + v77 * HIWORD(v78);
        v19 = v79 + (unsigned __int16)v78;
        if ( (*(_BYTE *)(v19 + 15) & 0x3F) != 0 )
        {
          RtlpLogHeapFailure(
            15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 24LL) + 24LL),
            v79 + (unsigned __int16)v78,
            0LL,
            0LL,
            0LL);
LABEL_17:
          v19 = 0LL;
        }
        if ( v14 && (unsigned int)(HIDWORD(RtlpAffinityState[0]) + 1) < LODWORD(RtlpAffinityState[0]) )
        {
          _InterlockedCompareExchange(
            (_DWORD *)RtlpAffinityState + 1,
            2 * (HIDWORD(RtlpAffinityState[0]) + 1) - 1,
            SHIDWORD(RtlpAffinityState[0]));
        }
        if ( v19 )
        {
          v59 = v179;
          if ( (a4 & 8) != 0 )
          {
            memset_thunk_772440563353939046((void *)(v19 + 16), 0, v179 - 8);
          }
          v60 = v59 - v184;
          if ( v60 >= 0x3F )
          {
            *(_QWORD *)(v19 + 16LL * *v175) = v60;
            *(_BYTE *)(v19 + 15) = -65;
          }
          else
          {
            *(_BYTE *)(v19 + 15) = v60 | 0x80;
          }
          return v19 + 16;
        }
      }
      v20 = *(_QWORD *)v12;
      v21 = (_SLIST_ENTRY **)(v12 + 16);
LABEL_21:
      v22 = 0LL;
      while ( 2 )
      {
        v23 = v21;
        v24 = 0;
        v25 = 0LL;
        Next_low = 0;
        do
        {
          v27 = *v23;
          if ( *v23 && LOWORD(v27[2].Next) > Next_low )
          {
            if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
              || (v58 = *(unsigned __int16 *)(v12 + 172), (unsigned int)v58 > 0x70)
              || *(_DWORD *)(v12 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v58]
              || (v53 = 1, (unsigned int)(*((_WORD *)&v27[2].Next + 4) >> 2) <= LOWORD(v27[2].Next)) )
            {
              v53 = 0;
            }
            SharedData = NtCurrentPeb()->SharedData;
            if ( SharedData && *SharedData )
            {
              v55 = (char *)NtCurrentPeb()->SharedData + 560;
            }
            else
            {
              v55 = (_BYTE *)(&SharedUserData + 906);
            }
            if ( !*v55 )
            {
              v56 = NtCurrentPeb()->SharedData;
              if ( v56 && *v56 )
              {
                v57 = (char *)NtCurrentPeb()->SharedData + 550;
              }
              else
              {
                v57 = (_BYTE *)(&SharedUserData + 896);
              }
              if ( !*v57 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
              {
                if ( v53 )
                {
                  goto LABEL_25;
                }
LABEL_75:
                v22 = *v23;
                Next_low = LOWORD(v27[2].Next);
                v25 = (volatile signed __int64 *)(v12 + 8 * (v24 + 2LL));
                goto LABEL_25;
              }
            }
            if ( !v53 )
            {
              goto LABEL_75;
            }
            RtlpLogHeapReuseThresholdActivate(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 24LL) + 24LL),
              *((_QWORD *)&v27->Next + 1),
              *(unsigned __int16 *)(v12 + 172));
          }
LABEL_25:
          ++v24;
          ++v23;
        }
        while ( v24 < 0x10 );
        v21 = (_SLIST_ENTRY **)(v12 + 16);
        if ( v25 )
        {
          v28 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v20 + 24) + 8LL * *(unsigned __int16 *)(v12 + 172) + 1192)
                                + 144LL);
          while ( 1 )
          {
            v29 = RtlpInterlockedPopEntrySList(v28);
            v30 = (__int64 *)v29;
            p_Next = &v29->Next;
            if ( !v29 )
            {
              break;
            }
            v30 = (__int64 *)&v29[-3];
            if ( (*((_DWORD *)&v29[-1].Next + 3) & 1) != 0 )
            {
              if ( !(unsigned int)RtlpSetSegmentInfo(v30, v12) )
              {
                RtlpInterlockedPushEntrySList((__int128 *)v28, p_Next);
                v30 = 0LL;
              }
              break;
            }
            _m_prefetchw((char *)v30 + 44);
            if ( _InterlockedAnd((volatile signed __int32 *)v30 + 11, 0xFFFFFFFD) == 2 )
            {
              v84 = *(__int128 **)*v30;
              *v30 = 0LL;
              RtlpInterlockedPushEntrySList(v84, v29);
            }
          }
          if ( v22 != (_SLIST_ENTRY *)_InterlockedCompareExchange64(v25, (signed __int64)v30, (signed __int64)v22) )
          {
            if ( v30 )
            {
              RtlpInterlockedPushEntrySList((__int128 *)v28, v30 + 6);
            }
            continue;
          }
          if ( !v30 )
          {
            *(_WORD *)(v12 + 174) = (unsigned __int8)(((__int64)v25 - v12 - 16) >> 3);
          }
          if ( v22 )
          {
            _m_prefetchw((char *)&v22[2].Next + 12);
            if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFFD) != 2 )
            {
              goto LABEL_38;
            }
            Next = (__int128 *)v22->Next->Next;
            v22->Next = 0LL;
            RtlpInterlockedPushEntrySList(Next, &v22[3].Next);
            goto LABEL_21;
          }
        }
        else
        {
          v22 = 0LL;
        }
        break;
      }
      v33 = 0;
      v34 = 0LL;
      v35 = 0LL;
      v36 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v20 + 24) + 8LL * *(unsigned __int16 *)(v12 + 172) + 1192) + 144LL);
      v37 = RtlpInterlockedPopEntrySList(v36);
      if ( !v37 )
      {
        goto LABEL_37;
      }
      while ( 2 )
      {
        v22 = v37 - 3;
        if ( (*((_DWORD *)&v37[-1].Next + 3) & 1) == 0 )
        {
          _m_prefetchw((char *)&v22[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFFD) != 2 )
          {
            goto LABEL_333;
          }
LABEL_339:
          v166 = (__int128 *)v22->Next->Next;
          v22->Next = 0LL;
          RtlpInterlockedPushEntrySList(v166, v37);
          goto LABEL_333;
        }
        if ( !(unsigned int)RtlpSetSegmentInfo((__int64 *)&v37[-3], v12) )
        {
          v37->Next = (_SLIST_ENTRY *)v34;
          v34 = (signed __int64)v37;
          if ( !v33 )
          {
            v35 = v37;
          }
          ++v33;
LABEL_333:
          v22 = 0LL;
          v37 = RtlpInterlockedPopEntrySList(v36);
          if ( !v37 )
          {
            goto LABEL_311;
          }
          continue;
        }
        break;
      }
      _m_prefetchw((char *)&v22[2].Next + 12);
      if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFFD) == 2 )
      {
        goto LABEL_339;
      }
      if ( !RtlpIsSubSegmentReuseable(v12, (__int64)&v37[-3]) )
      {
        goto LABEL_333;
      }
LABEL_311:
      if ( v33 )
      {
        InterlockedPushListSList(v36, v34, v35, v33);
      }
LABEL_37:
      if ( v22 )
      {
LABEL_38:
        *((_BYTE *)&v22[2].Next + 11) = v183;
        v12 = v174;
        do
        {
          v38 = *((_DWORD *)&v22[2].Next + 3);
          if ( !v38 || (v38 & 6) != 0 )
          {
            goto LABEL_10;
          }
        }
        while ( v38 != _InterlockedCompareExchange((volatile signed __int32 *)&v22[2].Next + 3, v38 | 6, v38) );
        v39 = v22->Next;
        if ( v22->Next == (_SLIST_ENTRY *)v12 )
        {
          v40 = NtCurrentPeb()->SharedData;
          if ( v40 && *v40 )
          {
            v41 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v41 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v41 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentActivate(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 24LL) + 24LL),
              *((_QWORD *)&v22->Next + 1));
          }
          v22 = (_SLIST_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v12 + 8), (__int64)v22);
          if ( !v22 )
          {
            continue;
          }
          _m_prefetchw((char *)&v22[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFF9) == 6 )
          {
LABEL_269:
            v150 = v22 + 3;
            v151 = (__int128 *)v22->Next->Next;
            v22->Next = 0LL;
            goto LABEL_270;
          }
          if ( LOWORD(v22[2].Next) )
          {
            if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
              || (v149 = *(unsigned __int16 *)(v12 + 172), (unsigned int)v149 > 0x70)
              || *(_DWORD *)(v12 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v149]
              || (v42 = 1, (unsigned int)(*((_WORD *)&v22[2].Next + 4) >> 2) <= LOWORD(v22[2].Next)) )
            {
              v42 = 0;
            }
            v43 = NtCurrentPeb()->SharedData;
            if ( v43 && *v43 )
            {
              v44 = (char *)NtCurrentPeb()->SharedData + 560;
            }
            else
            {
              v44 = (_BYTE *)(&SharedUserData + 906);
            }
            if ( *v44
              || ((v45 = NtCurrentPeb()->SharedData) == 0LL || !*v45
                ? (v46 = (_BYTE *)(&SharedUserData + 896))
                : (v46 = (char *)NtCurrentPeb()->SharedData + 550),
                  *v46 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
            {
              if ( !v42 )
              {
                goto LABEL_58;
              }
              RtlpLogHeapReuseThresholdActivate(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 24LL) + 24LL),
                *((_QWORD *)&v22->Next + 1),
                *(unsigned __int16 *)(v12 + 172));
            }
            else if ( !v42 )
            {
LABEL_58:
              while ( 1 )
              {
                v47 = *((_DWORD *)&v22[2].Next + 3);
                if ( !v47 || (v47 & 2) != 0 )
                {
                  break;
                }
                if ( v47 == _InterlockedCompareExchange((volatile signed __int32 *)&v22[2].Next + 3, v47 | 2, v47) )
                {
                  v48 = (__int128 **)v22->Next;
                  for ( i = 0; i < 0x10; ++i )
                  {
                    v50 = ((_BYTE)i + (unsigned __int8)*((_WORD *)v48 + 87)) & 0xF;
                    v51 = (signed __int64)v48[v50 + 2];
                    v52 = &v48[v50];
                    if ( v51 )
                    {
                      if ( (*(_DWORD *)(v51 + 44) & 1) == 0
                        && v51 == _InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v52 + 2,
                                    (signed __int64)v22,
                                    v51) )
                      {
                        _m_prefetchw((const void *)(v51 + 44));
                        if ( _InterlockedAnd((volatile signed __int32 *)(v51 + 44), 0xFFFFFFFD) == 2 )
                        {
                          v165 = **(__int128 ***)v51;
                          *(_QWORD *)v51 = 0LL;
                          RtlpInterlockedPushEntrySList(v165, (_QWORD *)(v51 + 48));
                        }
                        goto LABEL_10;
                      }
                    }
                    else if ( !_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)v52 + 2,
                                 (signed __int64)v22,
                                 0LL) )
                    {
                      goto LABEL_10;
                    }
                  }
                  goto LABEL_9;
                }
              }
            }
          }
          continue;
        }
        _m_prefetchw((char *)&v22[2].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFF9) == 6 )
        {
          goto LABEL_269;
        }
        if ( !RtlpIsSubSegmentReuseable((__int64)v39, (__int64)v22) )
        {
          continue;
        }
        do
        {
          v152 = *((_DWORD *)&v22[2].Next + 3);
          if ( !v152 || (v152 & 2) != 0 )
          {
            goto LABEL_10;
          }
        }
        while ( v152 != _InterlockedCompareExchange((volatile signed __int32 *)&v22[2].Next + 3, v152 | 2, v152) );
        v153 = (__int128 **)v22->Next;
        for ( j = 0; ; ++j )
        {
          if ( j >= 0x10 )
          {
LABEL_9:
            RtlpInterlockedPushEntrySList(
              (__int128 *)(*(_QWORD *)(*((_QWORD *)&v22->Next->Next[1].Next + 1)
                                     + 8LL * *((unsigned __int16 *)&v22->Next[10].Next + 6)
                                     + 1192)
                         + 144LL),
              &v22[3].Next);
            goto LABEL_10;
          }
          v155 = ((_BYTE)j + (unsigned __int8)*((_WORD *)v153 + 87)) & 0xF;
          v156 = v153[v155 + 2];
          v157 = &v153[v155];
          if ( v156 )
          {
            if ( (*((_DWORD *)v156 + 11) & 1) == 0
              && v156 == (__int128 *)_InterlockedCompareExchange64(
                                       (volatile signed __int64 *)v157 + 2,
                                       (signed __int64)v22,
                                       (signed __int64)v156) )
            {
              _m_prefetchw((char *)v156 + 44);
              if ( _InterlockedAnd((volatile signed __int32 *)v156 + 11, 0xFFFFFFFD) == 2 )
              {
                v151 = **(__int128 ***)v156;
                *(_QWORD *)v156 = 0LL;
                v150 = (_SLIST_ENTRY *)(v156 + 3);
                goto LABEL_270;
              }
              goto LABEL_10;
            }
          }
          else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v157 + 2, (signed __int64)v22, 0LL) )
          {
            goto LABEL_10;
          }
        }
      }
      break;
    }
    v85 = a1;
    v86 = (__int64)v175;
    v87 = *(_DWORD *)(v12 + 160);
    v88 = *((unsigned __int8 *)v175 + 2);
    v89 = *(_DWORD *)(a1 + 672) & 2;
    LODWORD(v170) = 0;
    do
    {
      v90 = *(_QWORD *)(a1 + 80);
      v91 = 0;
      if ( (_DWORD)v90 == v88 )
      {
        v128 = HIDWORD(v90) + 1;
        if ( HIDWORD(v90) > 7 )
        {
          v128 = 0;
        }
        v91 = HIDWORD(v90) > 7;
        HIDWORD(v170) = v128;
      }
      else
      {
        v170 = v88 | 0x100000000LL;
      }
    }
    while ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v170, v90) != v90 );
    if ( !v91 || v89 )
    {
      v87 >>= (v89 != 0) + 3;
    }
    v92 = (unsigned __int16)RtlpBucketBlockSizes[*(unsigned __int8 *)(v86 + 2)];
    v93 = (*(_BYTE *)(v86 + 3) & 1) - 1;
    if ( (unsigned int)v92 >= 0x100 )
    {
      v93 = *(_BYTE *)(v86 + 3) & 1;
    }
    v94 = v93 - 1;
    if ( !*(_DWORD *)(v12 + 164) )
    {
      v94 = v93;
    }
    v95 = 1 << (3 - v94);
    if ( v87 >= v95 )
    {
      v95 = v87;
    }
    if ( v95 < 4 )
    {
      v95 = 4;
    }
    else if ( v95 > 0x400 )
    {
      v95 = 1024;
    }
    v173 = 0;
    v96 = ((((unsigned __int64)v95 + 31) >> 3) & 0xFFFFFFFC) + 68 + v95 * (v92 + 16);
    if ( v96 >= 0xF0000 )
    {
      v96 = 983040;
    }
    _BitScanReverse(&v97, v96 - 1);
    v98 = v97 + 1;
    if ( v98 <= 7 )
    {
      LOBYTE(v98) = 7;
      v173 = 7;
    }
    else
    {
      v173 = v98;
      if ( v98 >= 0x12 )
      {
        LOBYTE(v98) = 18;
      }
    }
    if ( (*(_BYTE *)(v86 + 3) & 6) != 0 )
    {
      LOBYTE(v98) = 18;
    }
    v99 = (_BYTE)v98 == 18 || v87 >= 0x400;
    v100 = v92 + 16;
    v171 = v92 + 16;
    v180 = a1 + 48LL * (unsigned __int8)v98;
    v101 = v180 - 240;
    *(_WORD *)(v101 + 28) = *(_WORD *)(v180 - 240 + 28) + 1;
    v102 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v101);
    if ( v102 )
    {
      ++*(_WORD *)(v101 + 32);
      goto LABEL_157;
    }
    if ( (unsigned __int8)v98 > 7u
      && (v102 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 48 * ((unsigned __int8)v98 - 6LL)))) != 0LL )
    {
LABEL_157:
      v103 = 1LL << LOBYTE(v102[1].Next);
      if ( v103 > 0xF0000 )
      {
        v103 = 983040LL;
      }
      v104 = v103 + WORD1(v102[1].Next);
      v105 = NtCurrentPeb()->SharedData;
      if ( v105 && *v105 )
      {
        v106 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v106 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v106 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapSubSegmentAllocCached(*(_QWORD *)(a1 + 24), (__int64)v102, v104, v100);
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -v104);
    }
    else
    {
      v135 = *(PRTL_CRITICAL_SECTION **)(a1 + 24);
      BaseAddress = 0LL;
      OldProtection = 0;
      v136 = 1LL << v98;
      v137 = v135[44];
      RegionSize = 0LL;
      if ( (unsigned __int64)(1LL << v98) > 0xF0000 )
      {
        v136 = 983040LL;
      }
      v138 = (char *)(v136 + 0x2000);
      if ( !v99 )
      {
        v138 = (char *)v136;
      }
      RtlEnterCriticalSection(v137);
      Heap = (_SLIST_ENTRY *)RtlAllocateHeap(v135, 0x800001u, (SIZE_T)v138);
      v140 = Heap;
      v102 = Heap;
      if ( Heap )
      {
        if ( v99 )
        {
          BaseAddress = (PVOID)(((unsigned __int64)&Heap[255].Next + v136 + 15) & 0xFFFFFFFFFFFFF000uLL);
          v138 = (char *)((_BYTE *)BaseAddress - (_BYTE *)Heap);
          v140 = RtlReAllocateHeap(v135, 0x800001u, Heap, (_BYTE *)BaseAddress - (_BYTE *)Heap + 4096);
          RtlLeaveCriticalSection(v135[44]);
          RegionSize = 4096LL;
          ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u, &OldProtection);
          v140[17] = 1;
          v141 = (_WORD)v138 - v136;
        }
        else
        {
          RtlLeaveCriticalSection(v135[44]);
          v141 = 0;
          BYTE1(v102[1].Next) = 0;
        }
        *((_WORD *)v140 + 9) = v141;
        v140[16] = v98;
        v142 = NtCurrentPeb()->SharedData;
        if ( v142 && *v142 )
        {
          v143 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v143 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v143 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentAlloc((__int64)v135, (__int64)v140, (__int64)v138, v171);
        }
        v102 = (PSLIST_ENTRY)v140;
        if ( v140 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v180 - 224));
        }
      }
      else
      {
        RtlLeaveCriticalSection(v135[44]);
      }
      v85 = a1;
      v86 = (__int64)v175;
    }
    v107 = *(unsigned __int16 *)(v101 + 28);
    if ( v107 > 0x40 )
    {
      if ( v107 < *(unsigned __int16 *)(v101 + 30) + (*(unsigned __int16 *)(v101 + 30) >> 1)
        && *(unsigned __int16 *)(v101 + 32) < v107 - (v107 >> 1) )
      {
        v147 = *(_DWORD *)(v101 + 20);
        if ( v147 >= 2 )
        {
          v148 = *(_DWORD *)(v101 + 24);
          if ( v148 > 2 )
          {
            _InterlockedCompareExchange((volatile signed __int32 *)(v101 + 24), v148 - 1, v148);
          }
        }
        else
        {
          _InterlockedCompareExchange((volatile signed __int32 *)(v101 + 20), v147 + 1, v147);
        }
      }
      *(_WORD *)(v101 + 28) = 0;
      *(_WORD *)(v101 + 30) = 0;
      *(_WORD *)(v101 + 32) = 0;
    }
    if ( !v102 )
    {
      return 0LL;
    }
    v108 = 1LL << LOBYTE(v102[1].Next);
    if ( v108 > 0xF0000 )
    {
      v108 = 983040LL;
    }
    v109 = v108 + WORD1(v102[1].Next);
    _InterlockedIncrement((volatile signed __int32 *)(v85 + 56));
    v110 = RtlpInterlockedPopEntrySList(ListHead);
    if ( v110 )
    {
      v112 = (__int64)&v110[-3];
      if ( v110 == (PSLIST_ENTRY)48 )
      {
        break;
      }
      goto LABEL_169;
    }
    v146 = RtlpLowFragHeapAllocateFromZone((PRTL_SRWLOCK)v85, v183);
    v112 = v146;
    if ( v146 )
    {
      *(_QWORD *)(v146 + 8) = 0LL;
LABEL_169:
      *(_BYTE *)(v112 + 43) = v183;
      RtlpSubSegmentInitialize(
        v85,
        v112,
        (__int64)v102,
        (unsigned __int16)RtlpBucketBlockSizes[*(unsigned __int8 *)(v86 + 2)],
        v109,
        v86);
      do
      {
        v113 = *(_DWORD *)(v112 + 44);
        if ( !v113 || (v113 & 6) != 0 )
        {
          v12 = v174;
          goto LABEL_203;
        }
      }
      while ( v113 != _InterlockedCompareExchange((volatile signed __int32 *)(v112 + 44), v113 | 6, v113) );
      v114 = *(__int128 ***)v112;
      v12 = v174;
      if ( *(_QWORD *)v112 == v174 )
      {
        v115 = NtCurrentPeb()->SharedData;
        if ( v115 && *v115 )
        {
          v116 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v116 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v116 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v174 + 24LL) + 24LL), *(_QWORD *)(v112 + 8));
        }
        v112 = _InterlockedExchange64((volatile __int64 *)(v12 + 8), v112);
        if ( !v112 )
        {
          continue;
        }
        _m_prefetchw((const void *)(v112 + 44));
        if ( _InterlockedAnd((volatile signed __int32 *)(v112 + 44), 0xFFFFFFF9) == 6 )
        {
          v167 = **(__int128 ***)v112;
          *(_QWORD *)v112 = 0LL;
          RtlpInterlockedPushEntrySList(v167, (_QWORD *)(v112 + 48));
          continue;
        }
        if ( !*(_WORD *)(v112 + 32) )
        {
          continue;
        }
        if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
          || (v158 = *(unsigned __int16 *)(v12 + 172), (unsigned int)v158 > 0x70)
          || *(_DWORD *)(v12 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v158]
          || (v117 = 1, (unsigned int)(*(_WORD *)(v112 + 40) >> 2) <= *(_WORD *)(v112 + 32)) )
        {
          v117 = 0;
        }
        v118 = NtCurrentPeb()->SharedData;
        if ( v118 && *v118 )
        {
          v119 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v119 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v119
          || ((v120 = NtCurrentPeb()->SharedData) == 0LL || !*v120
            ? (v121 = (_BYTE *)(&SharedUserData + 896))
            : (v121 = (char *)NtCurrentPeb()->SharedData + 550),
              *v121 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
        {
          if ( v117 )
          {
            RtlpLogHeapReuseThresholdActivate(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 24LL) + 24LL),
              *(_QWORD *)(v112 + 8),
              *(unsigned __int16 *)(v12 + 172));
            continue;
          }
        }
        else if ( v117 )
        {
          continue;
        }
        do
        {
          v122 = *(_DWORD *)(v112 + 44);
          if ( !v122 || (v122 & 2) != 0 )
          {
            goto LABEL_10;
          }
        }
        while ( v122 != _InterlockedCompareExchange((volatile signed __int32 *)(v112 + 44), v122 | 2, v122) );
        v123 = *(__int128 ***)v112;
        for ( k = 0; ; ++k )
        {
          if ( k >= 0x10 )
          {
            goto LABEL_322;
          }
          v125 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v123 + 87)) & 0xF;
          v126 = v123[v125 + 2];
          v127 = &v123[v125];
          if ( v126 )
          {
            if ( (*((_DWORD *)v126 + 11) & 1) == 0
              && v126 == (__int128 *)_InterlockedCompareExchange64(
                                       (volatile signed __int64 *)v127 + 2,
                                       v112,
                                       (signed __int64)v126) )
            {
              _m_prefetchw((char *)v126 + 44);
              if ( _InterlockedAnd((volatile signed __int32 *)v126 + 11, 0xFFFFFFFD) == 2 )
              {
                v151 = **(__int128 ***)v126;
                *(_QWORD *)v126 = 0LL;
                v150 = (_SLIST_ENTRY *)(v126 + 3);
LABEL_270:
                RtlpInterlockedPushEntrySList(v151, v150);
              }
              goto LABEL_10;
            }
          }
          else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v127 + 2, v112, 0LL) )
          {
            goto LABEL_10;
          }
        }
      }
      _m_prefetchw((const void *)(v112 + 44));
      if ( _InterlockedAnd((volatile signed __int32 *)(v112 + 44), 0xFFFFFFF9) == 6 )
      {
        v169 = **(__int128 ***)v112;
        *(_QWORD *)v112 = 0LL;
        RtlpInterlockedPushEntrySList(v169, (_QWORD *)(v112 + 48));
        goto LABEL_203;
      }
      if ( RtlpIsSubSegmentReuseable((__int64)v114, v112) )
      {
        do
        {
          v159 = *(_DWORD *)(v112 + 44);
          if ( !v159 || (v159 & 2) != 0 )
          {
            goto LABEL_203;
          }
        }
        while ( v159 != _InterlockedCompareExchange((volatile signed __int32 *)(v112 + 44), v159 | 2, v159) );
        v160 = *(__int128 ***)v112;
        for ( m = 0; ; ++m )
        {
          if ( m >= 0x10 )
          {
            RtlpInterlockedPushEntrySList(
              (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v112 + 24LL)
                                     + 8LL * *(unsigned __int16 *)(*(_QWORD *)v112 + 172LL)
                                     + 1192)
                         + 144LL),
              (_QWORD *)(v112 + 48));
            goto LABEL_203;
          }
          v162 = ((_BYTE)m + (unsigned __int8)*((_WORD *)v160 + 87)) & 0xF;
          v163 = (signed __int64)v160[v162 + 2];
          v164 = &v160[v162];
          if ( v163 )
          {
            if ( (*(_DWORD *)(v163 + 44) & 1) == 0
              && v163 == _InterlockedCompareExchange64((volatile signed __int64 *)v164 + 2, v112, v163) )
            {
              _m_prefetchw((const void *)(v163 + 44));
              if ( _InterlockedAnd((volatile signed __int32 *)(v163 + 44), 0xFFFFFFFD) == 2 )
              {
                v168 = **(__int128 ***)v163;
                *(_QWORD *)v163 = 0LL;
                RtlpInterlockedPushEntrySList(v168, (_QWORD *)(v163 + 48));
              }
              goto LABEL_203;
            }
          }
          else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v164 + 2, v112, 0LL) )
          {
            goto LABEL_203;
          }
        }
      }
      do
      {
LABEL_203:
        v129 = *(_DWORD *)(v112 + 44);
        if ( !v129 || (v129 & 2) != 0 )
        {
          goto LABEL_10;
        }
      }
      while ( v129 != _InterlockedCompareExchange((volatile signed __int32 *)(v112 + 44), v129 | 2, v129) );
      v130 = *(__int128 ***)v112;
      for ( n = 0; ; ++n )
      {
        if ( n >= 0x10 )
        {
LABEL_322:
          RtlpInterlockedPushEntrySList(
            (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v112 + 24LL)
                                   + 8LL * *(unsigned __int16 *)(*(_QWORD *)v112 + 172LL)
                                   + 1192)
                       + 144LL),
            (_QWORD *)(v112 + 48));
          goto LABEL_10;
        }
        v132 = ((_BYTE)n + (unsigned __int8)*((_WORD *)v130 + 87)) & 0xF;
        v133 = v130[v132 + 2];
        v134 = &v130[v132];
        if ( v133 )
        {
          if ( (*((_DWORD *)v133 + 11) & 1) == 0
            && v133 == (__int128 *)_InterlockedCompareExchange64(
                                     (volatile signed __int64 *)v134 + 2,
                                     v112,
                                     (signed __int64)v133) )
          {
            _m_prefetchw((char *)v133 + 44);
            if ( _InterlockedAnd((volatile signed __int32 *)v133 + 11, 0xFFFFFFFD) == 2 )
            {
              v151 = **(__int128 ***)v133;
              *(_QWORD *)v133 = 0LL;
              v150 = (_SLIST_ENTRY *)(v133 + 3);
              goto LABEL_270;
            }
            goto LABEL_10;
          }
        }
        else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v134 + 2, v112, 0LL) )
        {
          goto LABEL_10;
        }
      }
    }
    break;
  }
  RtlpFreeUserBlock(v85, (__int64)v102, v111);
  return 0LL;
}

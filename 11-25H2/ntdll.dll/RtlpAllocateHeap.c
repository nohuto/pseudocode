/*
 * XREFs of RtlpAllocateHeap
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     RtlCompareMemoryUlong
 *     RtlDebugAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpCreateSplitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFindEntry
 *     RtlpGetExtraStuffPointer
 *     RtlpGetLFHContext
 *     RtlpHeapLogRangeReserve
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFailure
 *     RtlpPerformHeapMaintenance
 *     RtlpUpdateHeapRates
 *     RtlpUpdateHeapWatermarks
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

_DWORD *__fastcall RtlpAllocateHeap(
        __int64 a1,
        unsigned int a2,
        SIZE_T a3,
        unsigned __int64 a4,
        __int64 **a5,
        _DWORD *a6)
{
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  char v11; // r14
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rsi
  char v14; // r14
  unsigned __int16 *v15; // rdi
  unsigned __int16 v16; // cx
  __int64 *v18; // rdi
  __int64 *Entry; // rax
  __int64 *v20; // r14
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rcx
  __int64 v23; // r12
  __int64 *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdi
  __int64 v30; // r14
  __int64 *v31; // r12
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r8
  char *v37; // r12
  char v38; // r14
  char v39; // r8
  __int64 v40; // rdi
  SIZE_T v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdi
  bool v46; // zf
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 *v49; // r8
  struct _TEB *v50; // rdi
  NTSTATUS v51; // ecx
  unsigned __int64 v52; // rax
  __int64 v53; // r14
  __int64 *v54; // r12
  __int64 v55; // rdx
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rdi
  unsigned __int64 v58; // rax
  signed __int64 v59; // rcx
  unsigned __int64 v60; // rtt
  unsigned __int64 v61; // rcx
  ULONG_PTR v62; // rdx
  unsigned __int8 *v63; // rdi
  _BYTE *v64; // rcx
  _BYTE *v65; // rdi
  _OWORD *ExtraStuffPointer; // rsi
  __int64 *v67; // rdi
  _BYTE *v68; // rcx
  unsigned __int8 *v69; // rdi
  _BYTE *v70; // rcx
  unsigned __int64 v71; // r8
  __int64 *v72; // rax
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rdx
  __int64 *v75; // rcx
  unsigned __int16 LFHContext; // ax
  void *v77; // r8
  unsigned __int64 v78; // rdx
  __int64 v79; // rax
  SIZE_T v80; // rdi
  SIZE_T v81; // r12
  _BYTE *v82; // rcx
  __int64 v84; // r13
  unsigned __int64 v85; // r13
  char v86; // [rsp+40h] [rbp-E8h]
  int v87; // [rsp+44h] [rbp-E4h]
  _DWORD *v88; // [rsp+48h] [rbp-E0h]
  __int64 v89; // [rsp+50h] [rbp-D8h]
  char v90; // [rsp+58h] [rbp-D0h]
  __int64 *v91; // [rsp+60h] [rbp-C8h]
  char *v92; // [rsp+60h] [rbp-C8h]
  __int64 *v93; // [rsp+68h] [rbp-C0h]
  int v94; // [rsp+70h] [rbp-B8h]
  ULONG_PTR v95; // [rsp+98h] [rbp-90h] BYREF
  __int64 v96; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v97; // [rsp+A8h] [rbp-80h]
  _OWORD *v98; // [rsp+B0h] [rbp-78h]
  unsigned __int16 *v99; // [rsp+B8h] [rbp-70h]
  __int64 v100; // [rsp+C0h] [rbp-68h]
  __int64 *v101; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v102; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v103; // [rsp+D8h] [rbp-50h]
  ULONG_PTR v104; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v106; // [rsp+148h] [rbp+20h] BYREF

  v106 = a4;
  v9 = 1LL;
  v87 = 1;
  v86 = 0;
  v88 = 0LL;
  v89 = 0LL;
  v95 = 0LL;
  v94 = 0;
  v10 = a4 >> 4;
  if ( (a2 & 0x7D010F60) != 0 || a3 >= 0x80000000 )
  {
    v87 = 0;
    *a6 = 4;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    {
      return 0LL;
    }
    if ( (a2 & 0x61000000) != 0 && (a2 & 0x10000000) == 0 )
    {
      return RtlDebugAllocateHeap((_DWORD *)a1, a2, a3);
    }
    v84 = a3;
    if ( !a3 )
    {
      v84 = 1LL;
    }
    v85 = *(_QWORD *)(a1 + 264) & (*(_QWORD *)(a1 + 256) + v84);
    if ( v85 < 0x20 )
    {
      v85 = 32LL;
    }
    v106 = v85;
    v11 = (a2 >> 4) & 0xE0 | 1;
    v90 = v11;
    if ( (a2 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) )
    {
      v11 = (a2 >> 4) & 0xE0 | 3;
      v90 = v11;
      v85 += 16LL;
      v106 = v85;
    }
    v12 = v85 >> 4;
  }
  else
  {
    v11 = 1;
    v90 = 1;
    v12 = a4 >> 4;
    if ( v10 < 2 )
    {
      v106 += 16LL;
      v12 = 2LL;
    }
    *a6 = 3;
  }
  if ( (a2 & 0x800000) != 0 && (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    v11 |= 8u;
    v90 = v11;
  }
  if ( (a2 & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
    {
      v9 = 1LL;
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      if ( byte_1801D7928 )
      {
        v50 = NtCurrentTeb();
        v50->LastStatusValue = -1073741420;
        v51 = STATUS_POSSIBLE_DEADLOCK;
        goto LABEL_87;
      }
      v94 = 1;
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v86 = v9;
    if ( (*(_DWORD *)(a1 + 120) & 0x30000000) != 0 )
    {
      RtlpPerformHeapMaintenance(a1);
      v9 = 1LL;
    }
  }
  if ( v12 > *(unsigned int *)(a1 + 148) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    {
      v106 += 56LL;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                           (v106 + 4095) & 0xFFFFFFFFFFFFF000uLL,
                           *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672),
                           a1,
                           (__int64 *)(a1 + 376)) )
      {
        v58 = qword_1801D2F80;
        do
        {
          v59 = v58 ^ (v58 >> 12) ^ ((v58 ^ (v58 >> 12)) << 25) ^ ((v58 ^ (v58 >> 12) ^ ((v58 ^ (v58 >> 12)) << 25)) >> 27);
          v60 = v58;
          v58 = _InterlockedCompareExchange64(&qword_1801D2F80, v59, v58);
        }
        while ( v60 != v58 );
        v104 = (unsigned __int64)((-3 * (_BYTE)v59) & 0xF) << 12;
        v89 = (__int64)RtlpHpAllocVirtBlockCommitFirst(a1, &v106, v104, &v95);
        if ( v89 )
        {
          v61 = v106;
          *(_WORD *)(v89 + 56) = v106 - a3;
          *(_BYTE *)(v89 + 58) = v11 | 2;
          *(_QWORD *)(v89 + 32) = v61;
          v62 = v95;
          *(_QWORD *)(v89 + 40) = v95;
          *(_BYTE *)(v89 + 63) = 4;
          *(_QWORD *)(a1 + 600) += v61;
          *(_QWORD *)(a1 + 592) += v62;
          v63 = (_BYTE *)(&SharedUserData + 896);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v64 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v64 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v64 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapCommit(a1, v89, v106, 9);
          }
          if ( RtlGetCurrentServiceSessionId() )
          {
            v68 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v68 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v68 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v63 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
            }
            RtlpLogHeapExtendEvent(a1, v89, v106, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v63);
          }
          v69 = (_BYTE *)(&SharedUserData + 906);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v70 = (char *)NtCurrentPeb()->SharedData + 560;
          }
          else
          {
            v70 = (_BYTE *)(&SharedUserData + 906);
          }
          if ( *v70 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v69 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
            }
            RtlpLogHeapExtendEvent(a1, v89, v106, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v69);
          }
          if ( (*(_DWORD *)(a1 + 112) & 0x8000000) != 0 )
          {
            *(_WORD *)(v89 + 16) = RtlLogStackBackTraceEx(1);
          }
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
          {
            *(_WORD *)(v89 + 18) = RtlpUpdateTagEntry(
                                     a1,
                                     (unsigned __int8)(a2 >> 18),
                                     0LL,
                                     *(_QWORD *)(v89 + 32) >> 4,
                                     1);
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(v89 + 59) = *(_BYTE *)(v89 + 56) ^ *(_BYTE *)(v89 + 57) ^ *(_BYTE *)(v89 + 58);
            *(_DWORD *)(v89 + 56) ^= *(_DWORD *)(a1 + 136);
          }
          v71 = a1 + 272;
          v72 = *(__int64 **)(a1 + 280);
          if ( *v72 == a1 + 272 )
          {
            *(_QWORD *)v89 = v71;
            *(_QWORD *)(v89 + 8) = v72;
            *v72 = v89;
            *(_QWORD *)(a1 + 280) = v89;
          }
          else
          {
            RtlpLogHeapFailure(13, 0LL, v71, 0LL, *v72, 0LL);
          }
          v88 = (_DWORD *)(v89 + 64);
        }
        else
        {
          v88 = 0LL;
          ++*(_DWORD *)(a1 + 640);
        }
        goto LABEL_198;
      }
    }
    goto LABEL_111;
  }
  if ( (a2 & 0x800000) == 0 )
  {
    if ( v10 >= *(unsigned __int16 *)(a1 + 432) )
    {
      if ( a3 > RtlpLargestLfhBlock )
      {
        goto LABEL_22;
      }
      if ( *(_BYTE *)(a1 + 418) == 2 ? *(_QWORD *)(a1 + 408) : 0LL )
      {
        goto LABEL_22;
      }
      v46 = *(_BYTE *)(a1 + 419) == 2;
    }
    else
    {
      if ( a3 > RtlpLargestLfhBlock )
      {
        goto LABEL_22;
      }
      v13 = v10 >> 3;
      v14 = v10 & 7;
      if ( ((unsigned __int8)((_DWORD)v9 << (v10 & 7)) & *(_BYTE *)((v10 >> 3) + a1 + 434)) != 0 )
      {
        goto LABEL_22;
      }
      v15 = (unsigned __int16 *)(*(_QWORD *)(a1 + 424) + 2 * v10);
      v99 = v15;
      v16 = *v15 + 33;
      *v15 = v16;
      if ( !v94 && !((v16 & 0x1Fu) > 0x10 || v16 > 0xFF00u ? v9 : 0) )
      {
        goto LABEL_22;
      }
      v74 = a3;
      if ( !a3 )
      {
        v74 = v9;
      }
      if ( *(_BYTE *)(a1 + 418) == 2 )
      {
        v75 = *(__int64 **)(a1 + 408);
      }
      else
      {
        v75 = 0LL;
      }
      LFHContext = RtlpGetLFHContext(v75, v74);
      if ( LFHContext != 0xFFFF )
      {
        *v15 = LFHContext;
        *(_BYTE *)(v13 + a1 + 434) |= 1 << v14;
        ++*(_DWORD *)(a1 + 664);
        goto LABEL_22;
      }
      if ( *(_BYTE *)(a1 + 418) == 2 )
      {
        v79 = *(_QWORD *)(a1 + 408);
      }
      else
      {
        v79 = 0LL;
      }
      v46 = v79 == 0;
    }
    if ( v46 )
    {
      *(_DWORD *)(a1 + 120) |= 0x20000000u;
    }
  }
LABEL_22:
  if ( a5 )
  {
    v18 = *a5;
    if ( *a5 )
    {
      v21 = (unsigned __int64)(v18 - 2);
      v93 = v18 - 2;
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v21 + 11) != (*(_BYTE *)(v21 + 8) ^ (unsigned __int8)(*(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10))) )
        {
          RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v18 - 2));
        }
      }
      v30 = *v18;
      v31 = *(__int64 **)(v21 + 24);
      v32 = *v31;
      v33 = *(_QWORD *)(*v18 + 8);
      if ( (__int64 *)*v31 == v18 && v32 == v33 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v21 + 8);
        v34 = *(_QWORD *)(a1 + 312);
        if ( v34 )
        {
          v35 = *(unsigned __int16 *)(v21 + 8);
          while ( 1 )
          {
            v36 = *(unsigned int *)(v34 + 8);
            if ( v35 < v36 )
            {
              break;
            }
            if ( !*(_QWORD *)v34 )
            {
              LODWORD(v35) = v36 - 1;
              break;
            }
            v34 = *(_QWORD *)v34;
          }
          RtlpHeapRemoveListEntry(a1, v34, 1, v18, v35, *(unsigned __int16 *)(v21 + 8));
        }
        *v31 = v30;
        *(_QWORD *)(v30 + 8) = v31;
        if ( (*(_BYTE *)(v21 + 10) & 8) == 0 || RtlpCommitBlock(a1, v21) )
        {
          goto LABEL_51;
        }
        RtlpDeCommitFreeBlock(a1, v21, *(unsigned __int16 *)(v21 + 8), 1);
      }
      else
      {
        RtlpLogHeapFailure(13, a1, (unsigned __int64)v18, v33, v32, 0LL);
      }
      v50 = NtCurrentTeb();
      v50->LastStatusValue = -1073741801;
      v51 = STATUS_NO_MEMORY;
LABEL_87:
      v50->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v51);
      goto LABEL_198;
    }
  }
  v100 = a1 + 336;
  Entry = RtlpFindEntry(a1, v12);
  v20 = Entry;
  v101 = Entry;
  if ( (__int64 *)(a1 + 336) == Entry )
  {
    goto LABEL_89;
  }
  v21 = (unsigned __int64)(Entry - 2);
  v93 = Entry - 2;
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( *(_BYTE *)(v21 + 11) != (*(_BYTE *)(v21 + 8) ^ (unsigned __int8)(*(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10))) )
    {
      RtlpAnalyzeHeapFailure(a1, v21);
    }
  }
  v22 = *(unsigned __int16 *)(v21 + 8);
  if ( v22 < v12 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v21 + 11) = *(_BYTE *)(v21 + 8) ^ *(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10);
      *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
    }
LABEL_89:
    v52 = RtlpExtendHeap(a1, v106);
    v21 = v52;
    v93 = (__int64 *)v52;
    if ( v52 )
    {
      v49 = (__int64 *)(v52 + 16);
      v53 = *(_QWORD *)(v52 + 16);
      v54 = *(__int64 **)(v52 + 24);
      v25 = *v54;
      v26 = *(_QWORD *)(v53 + 8);
      if ( (__int64 *)*v54 != v49 || v25 != v26 )
      {
        goto LABEL_84;
      }
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v21 + 8);
      v55 = *(_QWORD *)(a1 + 312);
      if ( v55 )
      {
        v56 = *(unsigned __int16 *)(v21 + 8);
        while ( 1 )
        {
          v57 = *(unsigned int *)(v55 + 8);
          if ( v56 < v57 )
          {
            break;
          }
          if ( !*(_QWORD *)v55 )
          {
            LODWORD(v56) = v57 - 1;
            break;
          }
          v55 = *(_QWORD *)v55;
        }
        RtlpHeapRemoveListEntry(a1, v55, 1, v49, v56, *(unsigned __int16 *)(v21 + 8));
      }
      *v54 = v53;
      *(_QWORD *)(v53 + 8) = v54;
      if ( (*(_BYTE *)(v21 + 10) & 8) != 0 && !RtlpCommitBlock(a1, v21) )
      {
        goto LABEL_113;
      }
LABEL_51:
      v37 = (char *)(v21 + 10);
      v92 = (char *)(v21 + 10);
      v38 = *(_BYTE *)(v21 + 10);
      v39 = v87;
      if ( !v87 && (v38 & 4) != 0 )
      {
        v80 = 16LL * *(unsigned __int16 *)(v21 + 8) - 32;
        if ( (v38 & 2) != 0 && v80 > 4 )
        {
          v80 = 16LL * *(unsigned __int16 *)(v21 + 8) - 36;
        }
        v81 = RtlCompareMemoryUlong((PVOID)(v21 + 32), v80, 0xFEEEFEEE);
        if ( v81 != v80 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          v21 = (unsigned __int64)v93;
          DbgPrint("HEAP: Free Heap block %p modified at %p after it was freed\n", v93, (char *)v93 + v81 + 32);
          RtlpBreakPointHeap();
        }
        v39 = 0;
        v37 = v92;
      }
      if ( (*v37 & 1) != 0 )
      {
        RtlpLogHeapFailure(3, a1, v21, 0LL, 0LL, 0LL);
        goto LABEL_198;
      }
      *v37 = v90;
      v40 = *(unsigned __int16 *)(v21 + 8) - v12;
      *(_WORD *)(v21 + 8) = v12;
      v41 = a3;
      v42 = v106 - a3;
      v102 = v106 - a3;
      v43 = 16 * v12;
      if ( v106 - a3 >= 0x3F )
      {
        *(_QWORD *)(v43 + v21) = v42;
        *(_BYTE *)(v21 + 15) = 63;
      }
      else
      {
        *(_BYTE *)(v21 + 15) = v42;
      }
      *(_BYTE *)(v21 + 11) = 0;
      if ( !v40 )
      {
LABEL_56:
        v88 = (_DWORD *)(v21 + 16);
        v44 = 16LL * *(unsigned __int16 *)(v21 + 8);
        v96 = v44;
        if ( (*(_BYTE *)(v21 + 15) & 0x3F) == 0x3F )
        {
          v44 -= 8LL;
          v96 = v44;
        }
        if ( v87 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(v21 + 11) = *(_BYTE *)(v21 + 8) ^ *(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10);
            *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
          }
          if ( v86 )
          {
            RtlpUpdateHeapWatermarks(a1);
            RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
            v86 = 0;
          }
          if ( (a2 & 8) != 0 )
          {
            memset_thunk_772440563353939046(v88, 0, v44 - 8);
          }
          goto LABEL_198;
        }
        if ( (a2 & 8) != 0 )
        {
          memset_thunk_772440563353939046(v88, 0, v44 - 8);
          v65 = (_BYTE *)(a1 + 112);
          goto LABEL_116;
        }
        v65 = (_BYTE *)(a1 + 112);
        if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
        {
          v77 = (void *)(v21 + 16);
          v97 = v21 + 16;
          v78 = (v41 & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
          if ( v78 )
          {
            if ( ((unsigned __int8)v88 & 4) != 0 )
            {
              *v88 = -1163005939;
              if ( !--v78 )
              {
                goto LABEL_116;
              }
              v77 = (void *)(v21 + 20);
              v97 = v21 + 20;
            }
            memset64(v77, 0xBAADF00DBAADF00DuLL, v78 >> 1);
            v65 = (_BYTE *)(a1 + 112);
            if ( (v78 & 1) != 0 )
            {
              *((_DWORD *)v77 + v78 - 1) = -1163005939;
            }
          }
        }
LABEL_116:
        if ( (*v65 & 0x20) != 0 )
        {
          *(__m128i *)((char *)v88 + a3) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
          *v37 |= 4u;
        }
        *(_BYTE *)(v21 + 11) = 0;
        if ( (*v37 & 2) != 0 )
        {
          ExtraStuffPointer = (_OWORD *)RtlpGetExtraStuffPointer(v21);
          v98 = ExtraStuffPointer;
          *ExtraStuffPointer = 0LL;
          if ( (*(_DWORD *)v65 & 0x8000000) != 0 )
          {
            *(_WORD *)ExtraStuffPointer = RtlLogStackBackTraceEx(1);
          }
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
          {
            goto LABEL_122;
          }
          v67 = v93;
          *((_WORD *)v98 + 1) = RtlpUpdateTagEntry(a1, (a2 >> 18) & 0xFFF, 0LL, *((unsigned __int16 *)v93 + 4), 0);
        }
        else
        {
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
          {
LABEL_122:
            v67 = v93;
            goto LABEL_123;
          }
          v67 = v93;
          *((_BYTE *)v93 + 11) = RtlpUpdateTagEntry(
                                   a1,
                                   (unsigned __int8)(a2 >> 18),
                                   0LL,
                                   *((unsigned __int16 *)v93 + 4),
                                   0);
        }
LABEL_123:
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_BYTE *)v67 + 11) = *((_BYTE *)v67 + 8) ^ *((_BYTE *)v67 + 9) ^ *((_BYTE *)v67 + 10);
          *((_DWORD *)v67 + 2) ^= *(_DWORD *)(a1 + 136);
        }
        goto LABEL_198;
      }
      if ( v40 == 1 )
      {
        ++*(_WORD *)(v21 + 8);
        v73 = v106 - a3 + 16;
        v103 = v73;
        if ( v73 >= 0x3F )
        {
          *(_QWORD *)(v43 + v21 + 16) = v73;
          *(_BYTE *)(v21 + 15) = 63;
        }
        else
        {
          *(_BYTE *)(v21 + 15) = v73;
        }
        goto LABEL_56;
      }
      v47 = *(unsigned __int8 *)(v21 + 14);
      if ( (_BYTE)v47 )
      {
        v48 = (v21 & 0xFFFFFFFFFFFF0000uLL) - (v47 << 16) + 0x10000;
      }
      else
      {
        v48 = a1;
      }
      if ( RtlpCreateSplitBlock(a1, v48, v43 + v21, v38, v39 ^ 1, v12, v40) )
      {
        v41 = a3;
        goto LABEL_56;
      }
      v50 = NtCurrentTeb();
      v50->LastStatusValue = -1073741764;
      v51 = STATUS_DATA_OVERRUN;
      goto LABEL_87;
    }
LABEL_111:
    v88 = 0LL;
    goto LABEL_198;
  }
  v23 = *v20;
  v24 = *(__int64 **)(v21 + 24);
  v91 = v24;
  v25 = *v24;
  v26 = *(_QWORD *)(*v20 + 8);
  if ( (__int64 *)*v24 == v20 && v25 == v26 )
  {
    *(_QWORD *)(a1 + 192) -= v22;
    v27 = *(_QWORD *)(a1 + 312);
    if ( v27 )
    {
      v28 = *(unsigned __int16 *)(v21 + 8);
      while ( 1 )
      {
        v29 = *(unsigned int *)(v27 + 8);
        if ( v28 < v29 )
        {
          break;
        }
        if ( !*(_QWORD *)v27 )
        {
          LODWORD(v28) = v29 - 1;
          break;
        }
        v27 = *(_QWORD *)v27;
      }
      RtlpHeapRemoveListEntry(a1, v27, 1, v20, v28, *(unsigned __int16 *)(v21 + 8));
      v24 = v91;
    }
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    if ( (*(_BYTE *)(v21 + 10) & 8) != 0 && !RtlpCommitBlock(a1, v21) )
    {
LABEL_113:
      RtlpDeCommitFreeBlock(a1, v21, *(unsigned __int16 *)(v21 + 8), 1);
      goto LABEL_198;
    }
    goto LABEL_51;
  }
  v49 = v20;
LABEL_84:
  RtlpLogHeapFailure(13, a1, (unsigned __int64)v49, v26, v25, 0LL);
LABEL_198:
  if ( v86 )
  {
    if ( v88 && !v89 )
    {
      RtlpUpdateHeapWatermarks(a1);
    }
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v82 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v82 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v82 && v88 )
  {
    if ( v89 )
    {
      RtlpHeapLogRangeReserve(a1, v89 & 0xFFFFFFFFFFFF0000uLL, *(_QWORD *)(v89 + 40));
    }
  }
  return v88;
}

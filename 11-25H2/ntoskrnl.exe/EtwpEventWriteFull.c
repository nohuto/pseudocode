/*
 * XREFs of EtwpEventWriteFull
 * Callers:
 *     EtwpApcPoolThunk
 *     EtwpDiskProvTraceDisk
 *     EtwpStackWalkApc
 *     EtwWriteErrorLogEntry
 *     EtwWriteEx
 *     EtwWriteKMSecurityEvent
 *     EtwWriteString
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DecodeProviderTraits
 *     EtwEventEnabled
 *     EtwpApplyEventIdPayloadFilter
 *     EtwpApplyEventNameFilter
 *     EtwpApplyLevelKwFilter
 *     EtwpApplyStackWalkIdFilter
 *     EtwpDereferenceStackEntry
 *     EtwpFailLogging
 *     EtwpGetCrimsonStackKey
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpGetStackLookasideListEntry
 *     EtwpInvokeEventCallback
 *     EtwpIsEventNameFilterEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwpQueueStackWalkApc
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     Feature_Servicing_EtwLostEventsFlags__private_IsEnabledDeviceUsageNoInline
 *     KeBugCheckEx
 *     KiLeaveCriticalRegionUnsafe
 *     memmove
 *     memset_0
 *     MmCanThreadFault
 *     ObGetCurrentIrql
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpEventWriteFull(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        int a4,
        __int16 *a5,
        __int16 a6,
        __int16 a7,
        GUID *a8,
        _OWORD *a9,
        unsigned int a10,
        char *a11,
        struct _KTHREAD *a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        void *a16,
        unsigned __int64 *a17)
{
  __int64 v18; // rdi
  __int16 *v19; // rsi
  int v20; // r13d
  char v21; // dl
  __int64 v22; // r14
  char v24; // di
  __int64 v25; // r10
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v27; // rax
  int v28; // r8d
  __int64 v29; // r10
  bool v30; // zf
  __int64 v31; // rcx
  __int64 v32; // rbx
  int v33; // ecx
  bool v34; // al
  __int64 v35; // r9
  unsigned __int8 v36; // r11
  _KPROCESS *Process; // rcx
  __int64 v38; // rcx
  int v39; // ecx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rsi
  int v44; // ebx
  int v45; // esi
  unsigned int v46; // r14d
  int v47; // eax
  int v48; // ecx
  _DWORD *v49; // rcx
  struct _KPRCB *CurrentPrcb; // r13
  _GENERAL_LOOKASIDE *P; // rsi
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 v53; // rsi
  int v54; // eax
  char v55; // al
  int v56; // eax
  __int64 v57; // rdx
  int v58; // edx
  bool v59; // al
  PSLIST_ENTRY StackLookasideListEntry; // rax
  signed __int64 *v61; // rdx
  char v62; // cl
  unsigned __int16 *v63; // rsi
  __int64 v64; // rsi
  unsigned int v65; // r9d
  char *v66; // rdx
  int v67; // r8d
  char v68; // al
  unsigned int v69; // eax
  int v70; // ebx
  int v71; // ebx
  unsigned int v72; // ecx
  __int16 v73; // ax
  __int64 v74; // r8
  int ReserveTraceBufferStatus; // ebx
  __int64 v76; // rsi
  unsigned int v77; // r14d
  signed __int64 *v78; // rbx
  __int64 v79; // rdi
  _WORD *v80; // r13
  __int128 v81; // xmm0
  __int16 v82; // dx
  GUID v83; // xmm0
  struct _KTHREAD *v84; // rcx
  __int64 v85; // r9
  __int16 v86; // r14
  unsigned __int16 v87; // r14
  __int64 v88; // rsi
  unsigned int *v89; // r14
  unsigned int v90; // r10d
  unsigned __int16 *v91; // rcx
  unsigned __int16 *v92; // rsi
  unsigned int *v93; // rsi
  __int64 v94; // r9
  unsigned __int16 *v95; // rdx
  unsigned __int16 *v96; // r8
  struct _KPRCB *v97; // rcx
  unsigned __int64 v98; // rax
  unsigned int *v99; // rsi
  _QWORD *v100; // r9
  unsigned __int16 *v101; // rcx
  unsigned int *v102; // r14
  unsigned int v103; // eax
  __int16 v104; // si
  __int64 v105; // rbx
  unsigned int v106; // esi
  unsigned int *v107; // rdx
  int v108; // r11d
  unsigned __int16 *v109; // rbx
  __int64 v110; // rax
  unsigned __int16 v111; // dx
  unsigned int i; // r14d
  size_t v113; // rdx
  _QWORD *v114; // r9
  char v115; // al
  char *v116; // rbx
  void *v117; // rcx
  unsigned int v118; // r10d
  _SLIST_ENTRY *v119; // r8
  struct _KPRCB *v120; // rdx
  _GENERAL_LOOKASIDE *v121; // rcx
  __int64 v122; // [rsp+30h] [rbp-538h]
  char v123; // [rsp+60h] [rbp-508h]
  unsigned __int8 CurrentIrql; // [rsp+61h] [rbp-507h]
  int v125; // [rsp+64h] [rbp-504h]
  unsigned int BugCheckParameter3; // [rsp+6Ch] [rbp-4FCh]
  int BugCheckParameter3_4; // [rsp+70h] [rbp-4F8h]
  int v128; // [rsp+74h] [rbp-4F4h]
  unsigned int Size; // [rsp+78h] [rbp-4F0h]
  unsigned __int16 Sizea; // [rsp+78h] [rbp-4F0h]
  int Size_4; // [rsp+7Ch] [rbp-4ECh]
  char v132; // [rsp+80h] [rbp-4E8h]
  ULONG_PTR v133; // [rsp+88h] [rbp-4E0h]
  unsigned __int16 v135; // [rsp+94h] [rbp-4D4h] BYREF
  unsigned int v136; // [rsp+98h] [rbp-4D0h]
  __int16 v137; // [rsp+A0h] [rbp-4C8h]
  unsigned int v138; // [rsp+A8h] [rbp-4C0h]
  __int16 *v139; // [rsp+B0h] [rbp-4B8h]
  __int16 v140; // [rsp+B8h] [rbp-4B0h]
  unsigned int *v141; // [rsp+C0h] [rbp-4A8h]
  __int64 v142; // [rsp+C8h] [rbp-4A0h]
  __int64 v143; // [rsp+D0h] [rbp-498h]
  void *Src; // [rsp+D8h] [rbp-490h]
  __int64 v145; // [rsp+E0h] [rbp-488h]
  int v146; // [rsp+E8h] [rbp-480h]
  _QWORD *v147; // [rsp+F0h] [rbp-478h]
  char *v148; // [rsp+F8h] [rbp-470h]
  int v149; // [rsp+100h] [rbp-468h]
  int v150; // [rsp+108h] [rbp-460h]
  unsigned int *v151; // [rsp+110h] [rbp-458h]
  struct _KTHREAD *v152; // [rsp+118h] [rbp-450h]
  void *v153; // [rsp+120h] [rbp-448h] BYREF
  __int64 v154; // [rsp+128h] [rbp-440h]
  __int64 v155; // [rsp+130h] [rbp-438h]
  __int64 v156; // [rsp+138h] [rbp-430h]
  __int16 v157; // [rsp+140h] [rbp-428h]
  void *v158; // [rsp+148h] [rbp-420h]
  unsigned __int64 *v159; // [rsp+150h] [rbp-418h]
  PSLIST_ENTRY ListEntry; // [rsp+158h] [rbp-410h] BYREF
  _DWORD *v161; // [rsp+160h] [rbp-408h]
  __int64 v162; // [rsp+168h] [rbp-400h]
  __int128 *v163; // [rsp+170h] [rbp-3F8h] BYREF
  void *v164; // [rsp+178h] [rbp-3F0h]
  __int64 v165; // [rsp+180h] [rbp-3E8h]
  __int64 v166; // [rsp+188h] [rbp-3E0h]
  __int64 v167; // [rsp+190h] [rbp-3D8h]
  char *v168; // [rsp+198h] [rbp-3D0h]
  struct _KTHREAD *v169; // [rsp+1A0h] [rbp-3C8h]
  unsigned int v170; // [rsp+1A8h] [rbp-3C0h]
  int v171; // [rsp+1ACh] [rbp-3BCh]
  unsigned __int64 v172; // [rsp+1B0h] [rbp-3B8h]
  ULONG_PTR v173; // [rsp+1B8h] [rbp-3B0h]
  struct _KTHREAD *v174; // [rsp+1C0h] [rbp-3A8h]
  void *v175; // [rsp+1C8h] [rbp-3A0h]
  char *v176; // [rsp+1D0h] [rbp-398h]
  __int128 v177; // [rsp+1D8h] [rbp-390h] BYREF
  __int64 v178; // [rsp+1E8h] [rbp-380h]
  _OWORD *v179; // [rsp+1F0h] [rbp-378h]
  char *v180; // [rsp+1F8h] [rbp-370h]
  _QWORD *v181; // [rsp+200h] [rbp-368h]
  _QWORD v182[96]; // [rsp+210h] [rbp-358h] BYREF
  unsigned int v183; // [rsp+510h] [rbp-58h]

  BugCheckParameter3_4 = a2;
  v147 = (_QWORD *)a1;
  v148 = a11;
  v180 = a11;
  v170 = a10;
  v179 = a9;
  v18 = a14;
  v157 = a6;
  v167 = a1;
  v150 = a4;
  v171 = a4;
  v19 = a5;
  v139 = a5;
  v168 = a11;
  v152 = a12;
  v155 = a13;
  v175 = a16;
  v159 = a17;
  v20 = 0;
  v128 = 0;
  v146 = 0;
  memset_0(v182, 0, 0x308uLL);
  Src = 0LL;
  v161 = 0LL;
  v158 = 0LL;
  v173 = 0LL;
  v172 = 0LL;
  v135 = 0;
  v163 = 0LL;
  v140 = a15 & 0x100;
  v156 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v166 = v156;
  v123 = 0;
  v22 = 1LL;
  ListEntry = 0LL;
  v138 = 0;
  if ( a10 > 0x80 )
  {
    return 3221225485LL;
  }
  if ( !a14 )
  {
    v18 = (__int64)v147;
  }
  v142 = v18;
  DecodeProviderTraits((unsigned __int16 *)v175, v21, &v135, &v163);
  v24 = 0;
  v145 = *(_QWORD *)(v25 + 648);
  v165 = v145;
  if ( v159 && *v159 )
  {
    v172 = *v159;
    v24 = 4;
  }
  CurrentThread = KeGetCurrentThread();
  v174 = CurrentThread;
  v27 = v152;
  if ( !v152 )
  {
    v27 = CurrentThread;
  }
  v152 = v27;
  v169 = v27;
  CurrentIrql = ObGetCurrentIrql();
  v132 = 0;
  if ( !CurrentIrql )
  {
    --v174->KernelApcDisable;
    v132 = 1;
  }
  HIWORD(v28) = HIWORD(BugCheckParameter3_4);
  LOWORD(v28) = ~a3 & BugCheckParameter3_4;
  LOWORD(BugCheckParameter3_4) = v28;
  v29 = v142;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v30 = !_BitScanForward((unsigned int *)&v31, (unsigned __int16)v28);
          Size = v31;
          if ( v30 )
          {
            goto LABEL_155;
          }
          v177 = 0LL;
          v178 = 0LL;
          v153 = 0LL;
          v125 = 80;
          v141 = 0LL;
          v151 = 0LL;
          v136 = 0;
          Size_4 = 0;
          v164 = 0LL;
          v176 = 0LL;
          v123 = 0;
          v22 = 1LL;
          v133 = 1LL;
          v154 = 1LL;
          ListEntry = 0LL;
          LOWORD(v28) = (v28 - 1) & v28;
          BugCheckParameter3_4 = v28;
          v137 = v28;
          v32 = v29 + 32 * (v31 + 4);
          v143 = v32;
          if ( v155 )
          {
            v33 = *(_DWORD *)(v155 + 4LL * (*(unsigned __int16 *)(v32 + 6) >> 5));
            if ( _bittest(&v33, *(_BYTE *)(v32 + 6) & 0x1F) )
            {
              continue;
            }
          }
          v34 = EtwpLevelKeywordEnabled(v32, *((_BYTE *)v19 + 4), *((_QWORD *)v19 + 1));
          v28 = BugCheckParameter3_4;
          if ( v34 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( (a4 & 2) == 0 && SLODWORD(Process[1].DirectoryTableBase) >= 0 )
            {
              break;
            }
            v28 = BugCheckParameter3_4;
            if ( (*(_DWORD *)(v32 + 8) & 0x200) == 0 )
            {
              break;
            }
          }
        }
        v38 = *(_QWORD *)(v29 + 640);
        if ( v38 )
        {
          v39 = *(_DWORD *)(104 * v35 + v38);
          if ( (v39 & 0x80000200) == 0x80000200 || (v39 & 0x80000100) == 0x80000100 )
          {
            if ( !EtwpApplyEventIdPayloadFilter(v29, Size, 0, (unsigned __int16 *)v19, *v19, a10, v148, 0, v36) )
            {
              goto LABEL_44;
            }
            v29 = v142;
            v36 = CurrentIrql;
          }
        }
        if ( !v140
          || !EtwpIsEventNameFilterEnabled(v29, Size, v36, *((_BYTE *)v19 + 4), *((_QWORD *)v19 + 1), 0)
          || EtwpApplyEventNameFilter(
               v142,
               Size,
               a10,
               (unsigned __int64)v148,
               0,
               CurrentIrql,
               *((_BYTE *)v139 + 4),
               *((_QWORD *)v139 + 1),
               0) )
        {
          break;
        }
LABEL_44:
        v28 = BugCheckParameter3_4;
        v19 = v139;
        v29 = v142;
      }
      v41 = *(unsigned __int16 *)(v32 + 6);
      v138 = v41;
      v149 = v41;
      v42 = (unsigned int)v41;
      v162 = v41;
      v43 = v145;
      if ( CurrentIrql >= 2u )
      {
        v162 = (unsigned int)v41;
        if ( (unsigned int)v41 >= *(_DWORD *)(v145 + 16) )
        {
          v133 = 1LL;
          v154 = 1LL;
          v162 = (unsigned int)v41;
        }
        else
        {
          _mm_lfence();
          v22 = *(_QWORD *)(*(_QWORD *)(v145 + 712) + 8LL * (unsigned int)v41);
          v133 = v22;
          v154 = v22;
        }
      }
      else if ( ExAcquireRundownProtectionCacheAwareEx(
                  *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v145 + 704) + 8 * v41),
                  1u) )
      {
        if ( (unsigned int)v42 >= *(_DWORD *)(v43 + 16) )
        {
          v133 = 1LL;
          v154 = 1LL;
        }
        else
        {
          _mm_lfence();
          v22 = *(_QWORD *)(*(_QWORD *)(v43 + 712) + 8 * v42);
          v133 = v22;
          v154 = v22;
        }
        v123 = 1;
      }
      if ( (v22 & 1) != 0 )
      {
        if ( v123 )
        {
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v43 + 704) + 8 * v42), 1u);
          v123 = 0;
        }
        if ( (_DWORD)v42 == 3 )
        {
          v20 = *(_DWORD *)(v43 + 4340) != 0 ? -1073741058 : -1073741816;
          v128 = v20;
          goto LABEL_156;
        }
        goto LABEL_44;
      }
      v44 = v179 != 0LL ? 0x10 : 0;
      v45 = v179 != 0LL ? 104 : 80;
      v46 = v45;
      BugCheckParameter3 = v45;
      if ( (*(_DWORD *)(v143 + 8) & 0xFFFFFF9F) != 0 )
      {
        if ( EtwpPagingDisabled || (a4 & 1) != 0 || !MmCanThreadFault() || (v47 = 256, BYTE6(v174[1].Queue)) )
        {
          v47 = 0;
        }
        v44 |= v47;
        v48 = *(_DWORD *)(v143 + 8);
        BugCheckParameter3 = v45;
        if ( (v48 & 0x800) != 0 )
        {
          if ( v156 )
          {
            BugCheckParameter3 = v45;
            if ( v156 != EtwpHostSiloState )
            {
              v44 |= 0x200u;
              v46 = v45 + ((*(unsigned __int16 *)(v156 + 4496) + 15) & 0xFFFFFFF8);
              BugCheckParameter3 = v46;
            }
          }
        }
        if ( (v48 & 1) != 0 && (v44 & 0x100) != 0 )
        {
          v49 = Src;
          if ( Src )
          {
            goto LABEL_67;
          }
          CurrentPrcb = KeGetCurrentPrcb();
          P = CurrentPrcb->PPLookasideList[8].P;
          ++P->TotalAllocates;
          v49 = RtlpInterlockedPopEntrySList(&P->ListHead);
          Src = v49;
          if ( !v49 )
          {
            ++P->AllocateMisses;
            L = CurrentPrcb->PPLookasideList[8].L;
            ++L->TotalAllocates;
            v49 = RtlpInterlockedPopEntrySList(&L->ListHead);
            Src = v49;
            if ( !v49 )
            {
              ++L->AllocateMisses;
              v49 = (_DWORD *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
              Src = v49;
            }
          }
          if ( v49 )
          {
            *v49 = CurrentPrcb->Number;
          }
          v161 = v49;
          if ( v49 )
          {
            EtwpGetSidExtendedHeaderItem((__int64)v49);
            v49 = Src;
          }
          v20 = v128;
          if ( v49 )
          {
LABEL_67:
            v44 |= 2u;
            v46 += *(unsigned __int16 *)v49;
            BugCheckParameter3 = v46;
          }
        }
        v53 = v143;
        v54 = *(_DWORD *)(v143 + 8);
        if ( (v54 & 2) != 0 )
        {
          v44 |= 1u;
          v46 += 16;
          BugCheckParameter3 = v46;
        }
        if ( (v54 & 0x80u) != 0 )
        {
          if ( ObGetCurrentIrql() < 2u || (v55 = 1, !KeGetCurrentPrcb()->NestingLevel) )
          {
            v55 = 0;
          }
          if ( !v55 )
          {
            v44 |= 0x40u;
            v46 += 16;
            BugCheckParameter3 = v46;
          }
        }
        v56 = *(_DWORD *)(v53 + 8);
        if ( (v56 & 0x100) != 0 )
        {
          v44 |= 0x80u;
          v46 += 16;
          BugCheckParameter3 = v46;
        }
        if ( (v56 & 4) != 0 && !EtwpPagingDisabled )
        {
          v57 = *(_QWORD *)(v142 + 640);
          v59 = 0;
          if ( v57 )
          {
            v58 = *(_DWORD *)(104LL * Size + v57);
            if ( (v58 & 0x80001000) == 0x80001000
              || (v58 & 0x80002000) == 0x80002000
              || (v58 & 0x80004000) == 0x80004000 )
            {
              v59 = 1;
            }
          }
          if ( !v59
            || EtwpApplyLevelKwFilter(v142, Size, *((_BYTE *)v139 + 4), *((_QWORD *)v139 + 1), CurrentIrql < 2u)
            && EtwpApplyStackWalkIdFilter(*v139, v142, Size, CurrentIrql < 2u)
            && EtwpApplyEventNameFilter(
                 v142,
                 Size,
                 a10,
                 (unsigned __int64)v148,
                 0,
                 CurrentIrql,
                 *((_BYTE *)v139 + 4),
                 *((_QWORD *)v139 + 1),
                 1) )
          {
            if ( (v24 & 1) == 0 )
            {
              StackLookasideListEntry = EtwpGetStackLookasideListEntry();
              v173 = (ULONG_PTR)StackLookasideListEntry;
              if ( StackLookasideListEntry )
              {
                v158 = &StackLookasideListEntry[2];
                v24 |= 2u;
                v61 = 0LL;
                v62 = (*(_DWORD *)(v133 + 816) & 0x40000000) == 0;
                if ( v147[5] == *(_QWORD *)&EventTracingProvGuid.Data1
                  && v147[6] == *(_QWORD *)EventTracingProvGuid.Data4
                  && *v139 == 18 )
                {
                  v44 |= 0x20u;
                  v61 = v147 + 10;
                  v62 = 0;
                }
                if ( !EtwpGetStackExtendedHeaderItem(
                        v133,
                        v152,
                        a4,
                        (unsigned __int64)StackLookasideListEntry,
                        v62,
                        v61) )
                {
                  EtwpReleaseStackLookasideListEntry(v173);
                  v24 &= ~2u;
                  v158 = 0LL;
                }
              }
              v24 |= 1u;
            }
            v63 = (unsigned __int16 *)v158;
            if ( v158 )
            {
              if ( (*(_DWORD *)(v133 + 820) & 1) != 0 && EtwpGetCrimsonStackKey(v133, (__int64)v158, &ListEntry) )
              {
                v44 |= 8u;
                v46 += 24;
              }
              else
              {
                v44 |= 4u;
                v46 += *v63;
              }
              BugCheckParameter3 = v46;
            }
          }
        }
      }
      v64 = 6LL * v183;
      v65 = 0;
      if ( a10 )
      {
        v66 = v148 + 8;
        while ( 1 )
        {
          v67 = *(_DWORD *)v66;
          if ( *(_DWORD *)v66 > 0xFFFFu )
          {
            break;
          }
          v68 = 0;
          if ( v140 )
          {
            v68 = v66[4];
          }
          if ( v68 )
          {
            if ( v68 == 1 )
            {
              v136 += v67;
              ++Size_4;
            }
            else if ( v68 == 4 && v67 == 16 )
            {
              v163 = (__int128 *)*((_QWORD *)v66 - 1);
            }
          }
          else
          {
            v46 += v67;
            BugCheckParameter3 = v46;
          }
          ++v65;
          v66 += 16;
          if ( v65 >= a10 )
          {
            goto LABEL_118;
          }
        }
        if ( v20 >= 0 )
        {
          v20 = -2147483643;
        }
        v70 = (unsigned __int16)BugCheckParameter3_4;
        goto LABEL_126;
      }
LABEL_118:
      if ( Size_4 )
      {
        v69 = (v136 + 15) & 0xFFFFFFF8;
        if ( v69 > 0xFFFF )
        {
          goto LABEL_120;
        }
        v46 += v69;
        BugCheckParameter3 = v46;
      }
      if ( v135 )
      {
        v72 = (v135 + 15) & 0xFFFFFFF8;
        if ( v72 > 0xFFFF )
        {
LABEL_120:
          if ( v20 >= 0 )
          {
            v20 = -1073741675;
          }
          v70 = (unsigned __int16)BugCheckParameter3_4;
LABEL_126:
          v128 = v20;
          v71 = v70 | (1 << Size);
          v22 = v133;
          v43 = v145;
          goto LABEL_157;
        }
        v46 += v72;
        BugCheckParameter3 = v46;
      }
      LODWORD(v182[6 * v183 + 5]) = v46;
      if ( (unsigned int)Feature_Servicing_EtwLostEventsFlags__private_IsEnabledDeviceUsageNoInline() )
      {
        v73 = 0;
        if ( (a4 & 4) != 0 )
        {
          v73 = 512;
        }
        if ( (a4 & 8) != 0 )
        {
          v73 |= 0x600u;
        }
      }
      else
      {
        v73 = v171;
      }
      v74 = EtwpReserveTraceBuffer(v133, v46, (__int64)&v177, (__int64 *)&v153, v73);
      v143 = v74;
      if ( ListEntry )
      {
        EtwpDereferenceStackEntry(ListEntry, *(_SLIST_HEADER **)(v133 + 1056));
        ListEntry = 0LL;
        v74 = v143;
      }
      if ( !v74 )
      {
        break;
      }
      v182[v64] = v133;
      v182[v64 + 1] = v74;
      *(_OWORD *)&v182[v64 + 2] = v177;
      v182[v64 + 4] = v178;
      ++v183;
      v123 = 0;
      *(_DWORD *)v74 = v46 | 0xC0130000;
      v80 = (_WORD *)(v74 + 4);
      v162 = v74 + 4;
      *(_WORD *)(v74 + 4) = a6;
      *(_WORD *)(v74 + 6) = a7;
      *(_OWORD *)(v74 + 40) = *(_OWORD *)v139;
      if ( v163 )
      {
        v81 = *v163;
        v82 = a6 | 0x80;
        *v80 = a6 | 0x80;
      }
      else
      {
        v81 = *(_OWORD *)(v147 + 5);
        v82 = v157;
      }
      *(_OWORD *)(v74 + 24) = v81;
      if ( a8 )
      {
        v83 = *a8;
      }
      else
      {
        v83 = CPER_EMPTY_GUID;
      }
      *(GUID *)(v74 + 64) = v83;
      v181 = (_QWORD *)(v74 + 16);
      *(_QWORD *)(v74 + 16) = v153;
      v84 = v152;
      *(_DWORD *)(v74 + 8) = v152[1].CurrentRunTime;
      *(_DWORD *)(v74 + 12) = v84[1].CycleTime;
      *(_DWORD *)(v74 + 56) = v84->SchedulerApc.SpareLong0;
      *(_DWORD *)(v74 + 60) = v84->UserTime;
      if ( (a15 & 0x400) != 0 )
      {
        *v80 = v82 | 0x400;
      }
      if ( v44 )
      {
        if ( (v44 & 0x200) != 0 )
        {
          v141 = (unsigned int *)(v74 + 80);
          v85 = v156;
          v86 = (*(_WORD *)(v156 + 4496) + 15) & 0xFFF8;
          *(_WORD *)(v74 + 80) = v86;
          *(_WORD *)(v74 + 82) = 16;
          *(_WORD *)(v74 + 86) = *(_WORD *)(v85 + 4496);
          *(_WORD *)(v74 + 84) = 0;
          v87 = v86 - *(_WORD *)(v85 + 4496) - 8;
          v88 = v74 + 88;
          memmove((void *)(v74 + 88), *(const void **)(v85 + 4488), *(unsigned __int16 *)(v85 + 4496));
          memset_0((void *)(v88 + *(unsigned __int16 *)(v156 + 4496)), 0, v87);
          *v80 |= 1u;
          v89 = v141;
          v90 = *(unsigned __int16 *)v141 + 80;
          v125 = v90;
          v151 = v141;
          v74 = v143;
        }
        else
        {
          v89 = 0LL;
          v90 = 80;
        }
        if ( (v44 & 0x10) != 0 )
        {
          v91 = (unsigned __int16 *)(v74 + v90);
          *(_DWORD *)v91 = 65560;
          *((_DWORD *)v91 + 1) = 0x100000;
          *(_OWORD *)(v91 + 4) = *a9;
          *v80 |= 1u;
          v90 += 24;
          v125 = v90;
          if ( v89 )
          {
            *((_WORD *)v89 + 2) |= 1u;
          }
          v89 = (unsigned int *)v91;
          v141 = (unsigned int *)v91;
          v151 = (unsigned int *)v91;
        }
        if ( (v44 & 2) != 0 )
        {
          v92 = (unsigned __int16 *)(v74 + v90);
          memmove(v92, Src, *(unsigned __int16 *)Src);
          *v80 |= 1u;
          v90 = *(unsigned __int16 *)Src + v125;
          v125 = v90;
          if ( v89 )
          {
            *((_WORD *)v89 + 2) |= 1u;
          }
          v89 = (unsigned int *)v92;
          v141 = (unsigned int *)v92;
          v151 = (unsigned int *)v92;
        }
        if ( (v44 & 1) != 0 )
        {
          v93 = (unsigned int *)(v143 + v90);
          *v93 = 196624;
          v93[1] = 0x40000;
          v93[2] = PsGetCurrentProcessSessionId();
          *v80 |= 1u;
          v90 = v125 + 16;
          v125 += 16;
          if ( v89 )
          {
            *((_WORD *)v89 + 2) |= 1u;
          }
          v89 = v93;
          v141 = v93;
          v151 = v93;
        }
        v94 = v143;
        if ( (v44 & 0x40) != 0 )
        {
          v95 = (unsigned __int16 *)(v143 + v90);
          *(_DWORD *)v95 = 851984;
          *((_DWORD *)v95 + 1) = 0x80000;
          *((_QWORD *)v95 + 1) = KeGetCurrentThread()->ApcState.Process[3].CycleTime | ((unsigned __int64)SharedUserData.BootId << 48);
          *v80 |= 1u;
          v90 += 16;
          v125 = v90;
          if ( v89 )
          {
            *((_WORD *)v89 + 2) |= 1u;
          }
          v89 = (unsigned int *)v95;
          v141 = (unsigned int *)v95;
          v151 = (unsigned int *)v95;
        }
        if ( (v44 & 0x80u) != 0 )
        {
          v96 = (unsigned __int16 *)(v94 + v90);
          *(_DWORD *)v96 = 655376;
          *((_DWORD *)v96 + 1) = 0x80000;
          if ( (v24 & 4) == 0 )
          {
            v97 = KeGetCurrentPrcb();
            v98 = _InterlockedIncrement64((volatile signed __int64 *)v97->EtwSupport + 1) & 0xFFFFFFFFFFFFLL | ((unsigned __int64)v97->Number << 48);
            v172 = v98;
            v24 |= 4u;
            if ( v159 )
            {
              *v159 = v98;
            }
          }
          *((_QWORD *)v96 + 1) = v172;
          *v80 |= 1u;
          v90 += 16;
          v125 = v90;
          if ( v89 )
          {
            *((_WORD *)v89 + 2) |= 1u;
          }
          v89 = (unsigned int *)v96;
          v141 = (unsigned int *)v96;
          v151 = (unsigned int *)v96;
        }
        if ( (v44 & 4) != 0 )
        {
          v99 = (unsigned int *)(v94 + v90);
          memmove(v99, v158, *(unsigned __int16 *)v158);
          if ( *((_QWORD *)v99 + 1)
            && (v44 & 0x20) == 0
            && !EtwpQueueStackWalkApc((__int64)v152, CurrentIrql, v133, 1u, v99 + 2) )
          {
            *((_QWORD *)v99 + 1) = 0LL;
          }
          *v80 |= 1u;
          v100 = v158;
          v90 = *(unsigned __int16 *)v158 + v125;
          v125 = v90;
          if ( v141 )
          {
            *((_WORD *)v141 + 2) |= 1u;
          }
          v89 = v99;
          v141 = v99;
          v151 = v99;
        }
        else
        {
          v100 = v158;
        }
        v74 = v143;
        if ( (v44 & 8) != 0 )
        {
          v101 = (unsigned __int16 *)(v143 + v90);
          *(_DWORD *)v101 = 1179672;
          *((_DWORD *)v101 + 1) = 0x100000;
          *((_QWORD *)v101 + 2) = ListEntry;
          *((_QWORD *)v101 + 1) = v100[1];
          *v80 |= 1u;
          v90 += 24;
          v125 = v90;
          if ( v89 )
          {
            *((_WORD *)v89 + 2) |= 1u;
          }
          v102 = (unsigned int *)v101;
          v141 = (unsigned int *)v101;
          v151 = (unsigned int *)v101;
        }
        else
        {
          v102 = v141;
        }
      }
      else
      {
        v102 = 0LL;
        v90 = 80;
      }
      v103 = v135;
      if ( v135 )
      {
        v102 = (unsigned int *)(v74 + v90);
        v153 = v102;
        v104 = (v135 + 15) & 0xFFF8;
        *(_WORD *)v102 = v104;
        *(unsigned int *)((char *)v102 + 2) = 12;
        *((_WORD *)v102 + 3) = v103;
        Sizea = v104 - v103 - 8;
        v105 = v103;
        memmove(v102 + 2, v175, v103);
        memset_0((char *)v102 + v105 + 8, 0, Sizea);
        v106 = BugCheckParameter3;
        v107 = v141;
        *v80 |= 1u;
        v90 = *(unsigned __int16 *)v102 + v125;
        v125 = v90;
        if ( v107 )
        {
          *((_WORD *)v107 + 2) |= 1u;
        }
      }
      else
      {
        v106 = BugCheckParameter3;
      }
      v108 = Size_4;
      if ( Size_4 )
      {
        v109 = (unsigned __int16 *)(v143 + v90);
        v110 = v136;
        v111 = (v136 + 15) & 0xFFF8;
        *v109 = v111;
        *(_DWORD *)(v109 + 1) = 11;
        v109[3] = v110;
        v164 = v109 + 4;
        v176 = (char *)v109 + v110 + 8;
        memset_0(v176, 0, (unsigned __int16)(v111 - v110 - 8));
        *v80 |= 1u;
        v90 = *v109 + v125;
        v125 = v90;
        v108 = Size_4;
        if ( v102 )
        {
          *((_WORD *)v102 + 2) |= 1u;
        }
      }
      for ( i = 0; ; ++i )
      {
        v136 = i;
        if ( i >= a10 )
        {
          break;
        }
        v113 = *(unsigned int *)&v148[16 * i + 8];
        v114 = *(_QWORD **)&v148[16 * i];
        if ( v140 )
        {
          v115 = v148[16 * i + 12];
        }
        else
        {
          v115 = 0;
        }
        if ( v115 )
        {
          if ( v115 == 1 )
          {
            if ( !v164 || (v116 = (char *)v164 + v113, v153 = (char *)v164 + v113, (char *)v164 + v113 > v176) || !v108 )
            {
              KeBugCheckEx(0x11Du, 5uLL, v90, v106, 0LL);
            }
            memmove(v164, v114, v113);
            v90 = v125;
            v164 = v116;
            v108 = --Size_4;
          }
          else if ( v115 == 3 && (_DWORD)v113 == 8 )
          {
            *v181 = *v114;
          }
        }
        else
        {
          v117 = (void *)(v143 + v90);
          v153 = v117;
          v118 = v113 + v90;
          v125 = v118;
          if ( v118 > v106 )
          {
            KeBugCheckEx(0x11Du, 5uLL, v118, v106, 0LL);
          }
          memmove(v117, v114, v113);
          v90 = v125;
          v108 = Size_4;
        }
      }
      v22 = v133;
      if ( (*(_DWORD *)(v133 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v133, (__int64)&v177);
      }
      if ( *(_QWORD *)(v133 + 1568) )
      {
        EtwpInvokeEventCallback(v133, (__int64)&v177, (__int64)(v147 + 5), 0LL);
      }
      v20 = v128;
      v28 = BugCheckParameter3_4;
      v19 = v139;
      v29 = v142;
      if ( v155 )
      {
        *(_DWORD *)(v155 + 4LL * (v138 >> 5)) |= 1 << (v138 & 0x1F);
      }
    }
    ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v133, v46);
    v76 = (__int64)v180;
    if ( !Size_4 )
    {
      v76 = 0LL;
    }
    v77 = v170;
    if ( !Size_4 )
    {
      v77 = 0;
    }
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
    {
      v122 = v76;
      v19 = v139;
      EtwpTraceLostEvent(
        v147 + 5,
        v139,
        (unsigned __int16 *)(v133 + 136),
        a4,
        ReserveTraceBufferStatus,
        v77,
        v122,
        CurrentIrql < 2u,
        0);
    }
    else
    {
      v19 = v139;
    }
    v22 = v133;
    if ( v20 >= 0 )
    {
      if ( (*(_DWORD *)(v133 + 12) & 0x8000000) == 0 )
      {
        v20 = ReserveTraceBufferStatus;
      }
      v128 = v20;
      v146 = v20;
    }
    if ( v123 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v145 + 704) + 8 * v162), 1u);
      v123 = 0;
    }
    v28 = BugCheckParameter3_4;
    v29 = v142;
  }
  while ( ReserveTraceBufferStatus != -1073741675 );
  v20 = -1073741675;
  v128 = -1073741675;
LABEL_155:
  v43 = v145;
LABEL_156:
  LOWORD(v71) = BugCheckParameter3_4;
LABEL_157:
  if ( ListEntry )
  {
    EtwpDereferenceStackEntry(ListEntry, *(_SLIST_HEADER **)(v22 + 1056));
  }
  if ( v123 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v43 + 704) + 8LL * v138), 1u);
  }
  if ( (v24 & 2) != 0 )
  {
    EtwpReleaseStackLookasideListEntry(v173);
  }
  if ( v20 < 0 )
  {
    EtwpFailLogging(
      *((_BYTE *)v139 + 4),
      *((_QWORD *)v139 + 1),
      (__int64)v147,
      (__int64)v182,
      v71,
      a4,
      v20,
      v139,
      CurrentIrql < 2u,
      a10,
      (__int64)v148,
      0);
  }
  else if ( v183 )
  {
    v78 = v182;
    v79 = v183;
    do
    {
      EtwpReleaseTraceBuffer(v78 + 2);
      if ( CurrentIrql < 2u )
      {
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v43 + 704) + 8LL * *(unsigned int *)*v78),
          1u);
      }
      v78 += 6;
      --v79;
    }
    while ( v79 );
    v20 = v128;
  }
  if ( v132 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)v174);
  }
  v119 = (_SLIST_ENTRY *)Src;
  if ( Src )
  {
    v120 = KeGetCurrentPrcb();
    v121 = v120->PPLookasideList[8].P;
    ++v121->TotalFrees;
    if ( LOWORD(v121->ListHead.Alignment) < v121->Depth
      || (++v121->FreeMisses,
          v121 = v120->PPLookasideList[8].L,
          ++v121->TotalFrees,
          LOWORD(v121->ListHead.Alignment) < v121->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v121->ListHead, v119);
    }
    else
    {
      ++v121->FreeMisses;
      guard_dispatch_icall_no_overrides((__int64)v119);
    }
  }
  return (unsigned int)v20;
}

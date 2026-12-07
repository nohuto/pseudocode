/*
 * XREFs of EtwpWriteUserEvent
 * Callers:
 *     NtTraceEvent
 * Callees:
 *     __security_check_cookie
 *     DecodeProviderTraits
 *     EtwEventEnabled
 *     EtwpApplyEventIdPayloadFilterOnUserEvent
 *     EtwpApplyEventNameFilter
 *     EtwpApplyLevelKwFilter
 *     EtwpApplyStackWalkFilterOnUserEvent
 *     EtwpCreateEventKey
 *     EtwpDereferenceStackEntry
 *     EtwpFailLogging
 *     EtwpGetCrimsonStackKey
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpGetStackLookasideListEntry
 *     EtwpInvokeEventCallback
 *     EtwpIsEventNameFilterEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtectionCacheAwareEx
 *     IoGetStackLimits
 *     KiLeaveCriticalRegionUnsafe
 *     memmove
 *     memset_0
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessStartKey
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

__int64 __fastcall EtwpWriteUserEvent(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        unsigned __int8 a8,
        __int64 a9,
        unsigned int a10,
        unsigned __int64 a11,
        __int64 a12,
        __int64 a13,
        __int16 a14,
        void *a15,
        unsigned __int64 *a16)
{
  __int64 v18; // rdi
  unsigned int v19; // r14d
  char v20; // r15
  __int64 v21; // r12
  __int64 v23; // rsi
  __int64 v24; // rbx
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // r15
  int v28; // ecx
  unsigned __int8 v29; // dl
  __int64 v30; // r9
  unsigned int v31; // r10d
  void *v32; // r11
  _KPROCESS *Process; // rcx
  __int64 v34; // rcx
  int v35; // ecx
  bool v36; // al
  unsigned int v37; // esi
  char IsEventNameFilterEnabled; // al
  unsigned int v39; // edi
  __int64 v40; // rax
  __int64 v41; // rbx
  char v42; // al
  int v43; // edi
  int v44; // ecx
  __int64 v45; // rbx
  __int64 v46; // rdx
  int v47; // edx
  bool v48; // al
  char v49; // bl
  PSLIST_ENTRY StackLookasideListEntry; // rax
  char v51; // bl
  unsigned __int16 *v52; // rbx
  void *v53; // rsp
  __int64 v54; // r15
  unsigned int v55; // r10d
  unsigned __int64 v56; // r11
  unsigned int i; // ebx
  unsigned int v58; // esi
  unsigned __int64 v59; // r8
  unsigned int v60; // edx
  __int64 v61; // rbx
  char v62; // al
  volatile void *ULong64FromUser; // rax
  unsigned int v64; // eax
  int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // edx
  __int64 v68; // r12
  __int64 v69; // rbx
  unsigned int v70; // edi
  __int64 v71; // rsi
  int ReserveTraceBufferStatus; // ebx
  int v73; // ecx
  __int64 v74; // rsi
  _WORD *v75; // r15
  _OWORD *v76; // rax
  volatile void *v77; // rcx
  __int64 v78; // rcx
  __int16 v79; // si
  unsigned __int16 v80; // si
  __int64 v81; // rdx
  void *v82; // rbx
  __int64 v83; // rbx
  __int64 v84; // rsi
  int v85; // r10d
  __int16 v86; // r11
  __int64 v87; // r8
  ULONGLONG ProcessStartKey; // rax
  _QWORD *v89; // r8
  __int64 v90; // r9
  char v91; // r10
  void *v92; // rbx
  _QWORD *v93; // rdx
  __int64 v94; // rcx
  void *v95; // rbx
  unsigned __int16 *v96; // rdi
  unsigned int v97; // edx
  _WORD *v98; // rcx
  __int16 v99; // si
  unsigned __int16 v100; // si
  _WORD *v101; // rdi
  __int64 v102; // rbx
  unsigned __int64 v103; // rcx
  unsigned __int16 *v104; // rbx
  __int64 v105; // rdx
  unsigned __int16 v106; // r8
  unsigned int v107; // edi
  unsigned int v108; // r10d
  __int16 v109; // r15
  size_t v110; // rbx
  LARGE_INTEGER *v111; // rdx
  char v112; // al
  void *v113; // r9
  unsigned int v114; // eax
  struct _KTHREAD *v115; // rcx
  struct _KTHREAD *v116; // r9
  unsigned int j; // ebx
  __int64 v118; // r11
  _BYTE v119[384]; // [rsp+40h] [rbp-1E0h] BYREF
  char v120; // [rsp+220h] [rbp+0h]
  char v121; // [rsp+221h] [rbp+1h]
  unsigned __int16 v122; // [rsp+228h] [rbp+8h]
  unsigned int v123; // [rsp+230h] [rbp+10h]
  char v124; // [rsp+234h] [rbp+14h]
  char PreviousMode; // [rsp+235h] [rbp+15h]
  int v126; // [rsp+238h] [rbp+18h]
  int v127; // [rsp+23Ch] [rbp+1Ch]
  unsigned __int64 v128; // [rsp+240h] [rbp+20h]
  int v129; // [rsp+248h] [rbp+28h]
  unsigned int v130; // [rsp+24Ch] [rbp+2Ch]
  unsigned __int16 v131[2]; // [rsp+250h] [rbp+30h] BYREF
  __int16 v132; // [rsp+254h] [rbp+34h]
  __int64 v133; // [rsp+258h] [rbp+38h]
  unsigned __int16 v134; // [rsp+260h] [rbp+40h]
  __int64 v135; // [rsp+268h] [rbp+48h]
  unsigned __int64 v136; // [rsp+270h] [rbp+50h]
  unsigned int v137; // [rsp+278h] [rbp+58h]
  __int64 v138; // [rsp+280h] [rbp+60h]
  __int64 v139; // [rsp+288h] [rbp+68h]
  __int64 v140; // [rsp+290h] [rbp+70h]
  LARGE_INTEGER v141; // [rsp+298h] [rbp+78h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+2A0h] [rbp+80h] BYREF
  __int64 v143; // [rsp+2A8h] [rbp+88h]
  unsigned __int64 LowLimit; // [rsp+2B0h] [rbp+90h] BYREF
  volatile void *Source; // [rsp+2B8h] [rbp+98h]
  void *v146; // [rsp+2C0h] [rbp+A0h]
  unsigned int v147; // [rsp+2C8h] [rbp+A8h]
  unsigned int v148; // [rsp+2CCh] [rbp+ACh]
  int v149; // [rsp+2D0h] [rbp+B0h]
  void *v150; // [rsp+2D8h] [rbp+B8h]
  unsigned __int64 v151; // [rsp+2E0h] [rbp+C0h] BYREF
  __int64 v152; // [rsp+2E8h] [rbp+C8h]
  __int64 v153; // [rsp+2F0h] [rbp+D0h]
  void *v154; // [rsp+2F8h] [rbp+D8h]
  ULONG_PTR BugCheckParameter3; // [rsp+300h] [rbp+E0h]
  struct _KTHREAD *CurrentThread; // [rsp+308h] [rbp+E8h]
  unsigned __int64 HighLimit; // [rsp+310h] [rbp+F0h] BYREF
  _OWORD *v158; // [rsp+318h] [rbp+F8h] BYREF
  unsigned __int64 *v159; // [rsp+320h] [rbp+100h]
  void *v160; // [rsp+328h] [rbp+108h]
  char *v161; // [rsp+330h] [rbp+110h]
  __int64 v162; // [rsp+338h] [rbp+118h]
  __int64 v163; // [rsp+340h] [rbp+120h]
  __int64 v164; // [rsp+348h] [rbp+128h]
  __int64 v165; // [rsp+350h] [rbp+130h]
  __int128 v166; // [rsp+358h] [rbp+138h] BYREF
  __int64 v167; // [rsp+368h] [rbp+148h]
  _QWORD v168[96]; // [rsp+370h] [rbp+150h] BYREF
  unsigned int v169; // [rsp+670h] [rbp+450h]
  _WORD Src[40]; // [rsp+680h] [rbp+460h] BYREF

  v134 = a3;
  v143 = a1;
  v18 = a13;
  v164 = a1;
  v122 = a2;
  v140 = a6;
  v128 = a11;
  v165 = a11;
  v162 = a12;
  v160 = a15;
  v159 = a16;
  v19 = 0;
  v126 = 0;
  memset_0(v168, 0, 0x308uLL);
  LODWORD(v135) = 0;
  memset_0(Src, 0, sizeof(Src));
  v146 = 0LL;
  BugCheckParameter3 = 0LL;
  v154 = 0LL;
  v131[0] = 0;
  v158 = 0LL;
  Source = 0LL;
  v151 = 0LL;
  v153 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v132 = a14 & 0x100;
  v20 = 0;
  v21 = 1LL;
  ListEntry = 0LL;
  v130 = 0;
  if ( a11 )
  {
    if ( a10 )
    {
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  if ( a10 )
  {
    return 3221225485LL;
  }
LABEL_5:
  if ( a10 > 0x80 )
  {
    return 3221225485LL;
  }
  if ( !a13 )
  {
    v18 = a1;
  }
  v139 = v18;
  v121 = 0;
  v23 = *(_QWORD *)(a1 + 648);
  v133 = v23;
  v163 = v23;
  if ( v159 && *v159 )
  {
    v151 = *v159;
    v121 = 16;
  }
  DecodeProviderTraits((unsigned __int16 *)v160, (a14 & 0x200) != 0, v131, &v158);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v122 &= ~a4;
LABEL_13:
  v24 = a9;
LABEL_16:
  while ( 2 )
  {
    v25 = !_BitScanForward((unsigned int *)&v26, v122);
    LODWORD(v135) = v26;
    if ( !v25 )
    {
      v166 = 0LL;
      v167 = 0LL;
      v141.QuadPart = 0LL;
      v123 = 80;
      v137 = 0;
      v129 = 0;
      v150 = 0LL;
      v161 = 0LL;
      v120 = 0;
      v124 = 0;
      v21 = 1LL;
      v138 = 1LL;
      v152 = 1LL;
      ListEntry = 0LL;
      v122 &= v122 - 1;
      v27 = v18 + 32 * (v26 + 4);
      if ( v162 )
      {
        v28 = *(_DWORD *)(v162 + 4LL * (*(unsigned __int16 *)(v27 + 6) >> 5));
        if ( _bittest(&v28, *(_BYTE *)(v27 + 6) & 0x1F) )
        {
          goto LABEL_15;
        }
      }
      if ( !EtwpLevelKeywordEnabled(v27, a8, v24) )
      {
        goto LABEL_15;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( ((a5 & 2) != 0 || SLODWORD(Process[1].DirectoryTableBase) < 0) && (*(_DWORD *)(v27 + 8) & 0x200) != 0 )
      {
        goto LABEL_15;
      }
      v34 = *(_QWORD *)(v18 + 640);
      v36 = 0;
      if ( v34 )
      {
        v35 = *(_DWORD *)(104 * v30 + v34);
        if ( (v35 & 0x80000200) == 0x80000200 || (v35 & 0x80000100) == 0x80000100 )
        {
          v36 = 1;
        }
      }
      v37 = v135;
      if ( v36 )
      {
        if ( !EtwpApplyEventIdPayloadFilterOnUserEvent(v18, v135, v134, v140, v31, v32) )
        {
LABEL_48:
          v23 = v133;
LABEL_15:
          v20 = v120;
          continue;
        }
        v29 = a8;
      }
      if ( v132 )
      {
        IsEventNameFilterEnabled = EtwpIsEventNameFilterEnabled(v18, v37, 0, v29, v24, 0);
        v39 = a10;
        if ( IsEventNameFilterEnabled && !EtwpApplyEventNameFilter(v139, v37, a10, v128, 1, 0, a8, v24, 0) )
        {
LABEL_47:
          v18 = v139;
          goto LABEL_48;
        }
      }
      else
      {
        v39 = a10;
      }
      v40 = *(unsigned __int16 *)(v27 + 6);
      v130 = v40;
      v149 = v40;
      v41 = (unsigned int)v40;
      if ( ExAcquireRundownProtectionCacheAwareEx(
             *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v133 + 704) + 8 * v40),
             1u) )
      {
        if ( (unsigned int)v41 >= *(_DWORD *)(v133 + 16) )
        {
          v21 = 1LL;
          v138 = 1LL;
          v152 = 1LL;
        }
        else
        {
          _mm_lfence();
          v21 = *(_QWORD *)(*(_QWORD *)(v133 + 712) + 8 * v41);
          v138 = v21;
          v152 = v21;
          v37 = v135;
        }
        v42 = 1;
        v120 = 1;
        v124 = 1;
      }
      else
      {
        v42 = v120;
      }
      if ( (v21 & 1) != 0 )
      {
        v23 = v133;
        if ( v42 )
        {
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v133 + 704) + 8 * v41),
            1u);
          v120 = 0;
        }
        if ( (_DWORD)v41 == 3 )
        {
          v126 = *(_DWORD *)(v23 + 4340) != 0 ? -1073741058 : -1073741816;
          v20 = v120;
          goto LABEL_234;
        }
        v24 = a9;
        goto LABEL_47;
      }
      v43 = 0;
      if ( a7 )
      {
        v123 = 104;
        v43 = 16;
      }
      v44 = *(_DWORD *)(v27 + 8);
      if ( (v44 & 0xFFFFFF9F) != 0 )
      {
        if ( (v44 & 0x800) != 0 && v153 && v153 != EtwpHostSiloState )
        {
          v43 |= 0x100u;
          v123 += (*(unsigned __int16 *)(v153 + 4496) + 15) & 0xFFFFFFF8;
        }
        if ( (v44 & 1) != 0 )
        {
          if ( (v121 & 2) == 0 )
          {
            EtwpGetSidExtendedHeaderItem((__int64)Src);
            v121 |= 2u;
            v44 = *(_DWORD *)(v27 + 8);
          }
          v43 |= 2u;
          v123 += Src[0];
        }
        if ( (v44 & 2) != 0 )
        {
          v43 |= 1u;
          v123 += 16;
        }
        if ( (v44 & 0x80u) != 0 )
        {
          v43 |= 0x40u;
          v123 += 16;
        }
        if ( (v44 & 0x100) != 0 )
        {
          v43 |= 0x80u;
          v123 += 16;
        }
        if ( (v44 & 4) != 0 )
        {
          v45 = v139;
          v46 = *(_QWORD *)(v139 + 640);
          v48 = 0;
          if ( v46 )
          {
            v47 = *(_DWORD *)(104LL * v37 + v46);
            if ( (v47 & 0x80001000) == 0x80001000
              || (v47 & 0x80002000) == 0x80002000
              || (v47 & 0x80004000) == 0x80004000 )
            {
              v48 = 1;
            }
          }
          if ( !v48
            || EtwpApplyLevelKwFilter(v139, v37, a8, a9, 1)
            && EtwpApplyStackWalkFilterOnUserEvent(v140, v45, v37)
            && EtwpApplyEventNameFilter(v45, v37, a10, v128, 1, 0, a8, a9, 1) )
          {
            v49 = v121;
            if ( (v121 & 1) == 0 )
            {
              StackLookasideListEntry = EtwpGetStackLookasideListEntry();
              BugCheckParameter3 = (ULONG_PTR)StackLookasideListEntry;
              if ( StackLookasideListEntry )
              {
                v51 = v49 | 8;
                v121 = v51;
                v146 = &StackLookasideListEntry[2];
                if ( !EtwpGetStackExtendedHeaderItem(
                        v21,
                        CurrentThread,
                        0,
                        (unsigned __int64)StackLookasideListEntry,
                        0,
                        0LL) )
                {
                  EtwpReleaseStackLookasideListEntry(BugCheckParameter3);
                  v121 = v51 & 0xF7;
                  v146 = 0LL;
                }
              }
              v121 |= 1u;
            }
            v52 = (unsigned __int16 *)v146;
            if ( v146 )
            {
              if ( (*(_DWORD *)(v21 + 820) & 1) != 0 && EtwpGetCrimsonStackKey(v21, (__int64)v146, &ListEntry) )
              {
                v43 |= 8u;
                v123 += 24;
              }
              else
              {
                v43 |= 4u;
                v123 += *v52;
              }
            }
          }
        }
        if ( (*(_DWORD *)(v27 + 8) & 8) != 0 )
        {
          if ( (v121 & 4) == 0 )
          {
            HighLimit = 0LL;
            LowLimit = 0LL;
            IoGetStackLimits(&LowLimit, &HighLimit);
            if ( (unsigned __int64)&HighLimit - LowLimit > 0x1E0 )
            {
              v53 = alloca(480LL);
              v154 = v119;
              EtwpGetPsmKeyExtendedHeaderItem((__int64)v119);
            }
            v121 |= 4u;
          }
          if ( v154 )
          {
            v43 |= 0x20u;
            v123 += *(unsigned __int16 *)v154;
          }
        }
      }
      v54 = 6LL * v169;
      v55 = a10;
      if ( a10 )
      {
        v147 = 0;
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        v56 = v128;
        if ( PreviousMode && 16LL * a10 && (v128 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        for ( i = 0; ; ++i )
        {
          v147 = i;
          if ( i >= v55 )
          {
            break;
          }
          v58 = v123;
          v59 = v56 + 16LL * i;
          v60 = *(_DWORD *)(v59 + 8);
          LODWORD(LowLimit) = v60;
          if ( v60 > 0xFFFF )
          {
            goto LABEL_102;
          }
          if ( v132 )
          {
            v62 = *(_BYTE *)(v59 + 12);
            v60 = LowLimit;
          }
          else
          {
            v62 = 0;
          }
          if ( v62 )
          {
            if ( v62 == 1 )
            {
              v137 += v60;
              ++v129;
            }
            else if ( v62 == 4 && v60 == 16 )
            {
              PreviousMode = KeGetCurrentThread()->PreviousMode;
              if ( PreviousMode )
              {
                ULong64FromUser = (volatile void *)RtlReadULong64FromUser((volatile void *)(v56 + 16LL * i));
                v55 = a10;
                v56 = v128;
              }
              else
              {
                ULong64FromUser = *(volatile void **)v59;
              }
              Source = ULong64FromUser;
            }
          }
          else
          {
            v123 += v60;
          }
          if ( v123 < v58 )
          {
LABEL_102:
            v126 = -2147483643;
            v122 |= 1 << v135;
            v39 = a10;
            v61 = v128;
            v23 = v133;
            v20 = v120;
            goto LABEL_235;
          }
        }
        LOBYTE(v37) = v135;
      }
      if ( v129 )
      {
        v64 = (v137 + 15) & 0xFFFFFFF8;
        if ( v64 > 0xFFFF )
        {
          goto LABEL_121;
        }
        v123 += v64;
      }
      if ( v131[0] )
      {
        v66 = (v131[0] + 15) & 0xFFFFFFF8;
        if ( v66 > 0xFFFF )
        {
LABEL_121:
          v65 = v126;
          if ( v126 >= 0 )
          {
            v65 = -1073741675;
          }
          v126 = v65;
          v122 |= 1 << v37;
          v23 = v133;
          v20 = v120;
          break;
        }
        v123 += v66;
      }
      v67 = v123;
      LODWORD(v168[v54 + 5]) = v123;
      v68 = EtwpReserveTraceBuffer(v21, v67, (__int64)&v166, &v141, 0);
      v135 = v68;
      v69 = v138;
      if ( ListEntry )
      {
        EtwpDereferenceStackEntry(ListEntry, *(_SLIST_HEADER **)(v138 + 1056));
        ListEntry = 0LL;
      }
      if ( !v68 )
      {
        v70 = 0;
        v71 = 0LL;
        v21 = v138;
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v138, v123);
        if ( v129 )
        {
          v70 = a10;
          v71 = v128;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
        {
          EtwpTraceLostEvent(
            (_QWORD *)(v143 + 40),
            (__int16 *)(v140 + 40),
            (unsigned __int16 *)(v21 + 136),
            a5,
            ReserveTraceBufferStatus,
            v70,
            v71,
            1,
            1);
        }
        v73 = v126;
        if ( v126 >= 0 )
        {
          if ( (*(_DWORD *)(v21 + 12) & 0x8000000) == 0 )
          {
            v73 = ReserveTraceBufferStatus;
          }
          v126 = v73;
        }
        v23 = v133;
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v133 + 704) + 8LL * v130),
          1u);
        v20 = 0;
        v18 = v139;
        if ( ReserveTraceBufferStatus == -1073741675 )
        {
          v126 = -1073741675;
          break;
        }
        goto LABEL_13;
      }
      v168[v54] = v69;
      v168[v54 + 1] = v68;
      *(_OWORD *)&v168[v54 + 2] = v166;
      v168[v54 + 4] = v167;
      ++v169;
      v120 = 0;
      v148 = 0;
      v74 = 80LL;
      v127 = 80;
      v75 = 0LL;
      v136 = 0LL;
      v76 = (_OWORD *)v140;
      *(_OWORD *)v68 = *(_OWORD *)v140;
      *(_OWORD *)(v68 + 16) = v76[1];
      *(_OWORD *)(v68 + 32) = v76[2];
      *(_OWORD *)(v68 + 48) = v76[3];
      *(_OWORD *)(v68 + 64) = v76[4];
      if ( v158 )
      {
        if ( !Source )
        {
          *(_OWORD *)(v68 + 24) = *v158;
LABEL_151:
          *(_WORD *)(v68 + 4) |= 0x80u;
          goto LABEL_152;
        }
      }
      else if ( !Source )
      {
        *(_OWORD *)(v68 + 24) = *(_OWORD *)(v143 + 40);
LABEL_152:
        *(_DWORD *)v68 = *((_DWORD *)&qword_140038498 + v134) | v123;
        if ( (a14 & 0x400) != 0 )
        {
          *(_WORD *)(v68 + 4) |= 0x400u;
        }
        if ( v43 )
        {
          if ( (v43 & 0x100) != 0 )
          {
            v75 = (_WORD *)(v68 + 80);
            v78 = v153;
            v79 = (*(_WORD *)(v153 + 4496) + 15) & 0xFFF8;
            *(_WORD *)(v68 + 80) = v79;
            *(_WORD *)(v68 + 82) = 16;
            *(_WORD *)(v68 + 86) = *(_WORD *)(v78 + 4496);
            *(_WORD *)(v68 + 84) &= ~1u;
            *(_WORD *)(v68 + 84) = 0;
            v80 = v79 - *(_WORD *)(v78 + 4496) - 8;
            memmove((void *)(v68 + 88), *(const void **)(v78 + 4488), *(unsigned __int16 *)(v78 + 4496));
            memset_0((void *)(v68 + 88 + *(unsigned __int16 *)(v153 + 4496)), 0, v80);
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = (unsigned int)*(unsigned __int16 *)(v68 + 80) + 80;
            v127 = *(unsigned __int16 *)(v68 + 80) + 80;
            v136 = v68 + 80;
          }
          if ( (v43 & 0x10) != 0 )
          {
            v81 = v74 + v68;
            *(_DWORD *)v81 = 65560;
            *(_WORD *)(v81 + 6) = 16;
            *(_WORD *)(v81 + 4) = *(_WORD *)(v74 + v68 + 4) & 0xFFFE;
            *(_WORD *)(v81 + 4) = 0;
            *(_OWORD *)(v81 + 8) = *a7;
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = (unsigned int)(v74 + 24);
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)v81;
            v136 = v81;
          }
          if ( (v43 & 2) != 0 )
          {
            v82 = (void *)(v68 + (unsigned int)v74);
            memmove(v82, Src, Src[0]);
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = Src[0] + (unsigned int)v74;
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v82;
            v136 = (unsigned __int64)v82;
          }
          if ( (v43 & 1) != 0 )
          {
            v83 = (unsigned int)v74;
            v84 = v68 + v74;
            *(_DWORD *)v84 = 196624;
            *(_WORD *)(v84 + 6) = 4;
            *(_WORD *)(v84 + 4) &= ~1u;
            *(_WORD *)(v84 + 4) = 0;
            *(_DWORD *)(v84 + 8) = PsGetCurrentProcessSessionId();
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = (unsigned int)(v83 + 16);
            v127 = v83 + 16;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)(v83 + v68);
            v136 = v83 + v68;
          }
          LOBYTE(v85) = 16;
          v86 = 8;
          if ( (v43 & 0x40) != 0 )
          {
            v87 = v74 + v68;
            *(_DWORD *)v87 = 851984;
            *(_WORD *)(v87 + 6) = 8;
            *(_WORD *)(v87 + 4) = *(_WORD *)(v74 + v68 + 4) & 0xFFFE;
            *(_WORD *)(v87 + 4) = 0;
            ProcessStartKey = PsGetProcessStartKey(KeGetCurrentThread()->ApcState.Process);
            v89[1] = ProcessStartKey;
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = (unsigned int)(v85 + v74);
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v89;
            v136 = (unsigned __int64)v89;
          }
          if ( (v43 & 0x80u) != 0 )
          {
            v90 = v74 + v68;
            *(_DWORD *)v90 = 655376;
            *(_WORD *)(v90 + 6) = v86;
            *(_WORD *)(v90 + 4) = *(_WORD *)(v74 + v68 + 4) & 0xFFFE;
            *(_WORD *)(v90 + 4) = 0;
            if ( ((unsigned __int8)v85 & (unsigned __int8)v121) == 0 )
            {
              EtwpCreateEventKey(&v151);
              v121 |= v91;
              if ( v159 )
              {
                *v159 = v151;
              }
            }
            *(_QWORD *)(v90 + 8) = v151;
            *(_WORD *)(v68 + 4) |= 1u;
            LODWORD(v74) = v74 + 16;
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)v90;
            v136 = v90;
          }
          if ( (v43 & 4) != 0 )
          {
            v92 = (void *)(v68 + (unsigned int)v74);
            memmove(v92, v146, *(unsigned __int16 *)v146);
            *(_WORD *)(v68 + 4) |= 1u;
            v93 = v146;
            LODWORD(v74) = *(unsigned __int16 *)v146 + (_DWORD)v74;
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v92;
            v136 = (unsigned __int64)v92;
          }
          else
          {
            v93 = v146;
          }
          if ( (v43 & 8) != 0 )
          {
            v94 = v68 + (unsigned int)v74;
            *(_DWORD *)v94 = 1179672;
            *(_WORD *)(v94 + 6) = 16;
            *(_WORD *)(v94 + 4) &= ~1u;
            *(_WORD *)(v94 + 4) = 0;
            *(_QWORD *)(v94 + 16) = ListEntry;
            *(_QWORD *)(v94 + 8) = v93[1];
            *(_WORD *)(v68 + 4) |= 1u;
            LODWORD(v74) = v74 + 24;
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)v94;
            v136 = v94;
          }
          if ( (v43 & 0x20) != 0 )
          {
            v95 = (void *)(v68 + (unsigned int)v74);
            v96 = (unsigned __int16 *)v154;
            memmove(v95, v154, *(unsigned __int16 *)v154);
            *(_WORD *)(v68 + 4) |= 1u;
            LODWORD(v74) = *v96 + (_DWORD)v74;
            v127 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v95;
            v136 = (unsigned __int64)v95;
          }
        }
        v97 = v131[0];
        if ( v131[0] )
        {
          v98 = (_WORD *)(v68 + (unsigned int)v74);
          LowLimit = (unsigned __int64)v98;
          v99 = (v131[0] + 15) & 0xFFF8;
          *v98 = v99;
          v98[1] = 12;
          v98[3] = v97;
          v98[2] &= ~1u;
          v98[2] = 0;
          v100 = v99 - v97 - 8;
          v101 = v98 + 4;
          v102 = v97;
          memmove(v98 + 4, v160, v97);
          memset_0((char *)v101 + v102, 0, v100);
          *(_WORD *)(v68 + 4) |= 1u;
          v103 = LowLimit;
          LODWORD(v74) = *(unsigned __int16 *)LowLimit + v127;
          v127 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (_WORD *)v103;
          v136 = v103;
        }
        if ( v129 )
        {
          v104 = (unsigned __int16 *)(v68 + (unsigned int)v74);
          v105 = v137;
          v106 = (v137 + 15) & 0xFFF8;
          *v104 = v106;
          v104[1] = 11;
          v104[3] = v105;
          v104[2] &= ~1u;
          v104[2] = 0;
          v150 = v104 + 4;
          v161 = (char *)v104 + v105 + 8;
          memset_0(v161, 0, (unsigned __int16)(v106 - v105 - 8));
          *(_WORD *)(v68 + 4) |= 1u;
          LODWORD(v74) = *v104 + (_DWORD)v74;
          v127 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
        }
        v107 = 0;
        v148 = 0;
        v108 = a10;
        v109 = v132;
        while ( 1 )
        {
          if ( v107 >= v108 )
          {
            if ( v162 )
            {
              *(_DWORD *)(v162 + 4LL * (v130 >> 5)) |= 1 << (v130 & 0x1F);
            }
            *(LARGE_INTEGER *)(v68 + 16) = v141;
            v115 = CurrentThread;
            *(_DWORD *)(v68 + 56) = CurrentThread->SchedulerApc.SpareLong0;
            *(_DWORD *)(v68 + 60) = v115->UserTime;
            *(_DWORD *)(v68 + 8) = v115[1].CurrentRunTime;
            *(_DWORD *)(v68 + 12) = v115[1].CycleTime;
            v21 = v138;
            if ( (*(_DWORD *)(v138 + 12) & 0x80000) != 0
              && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
            {
              EtwpSendTraceEvent(v138, (__int64)&v166);
            }
            v23 = v133;
            v20 = v120;
            v18 = v139;
            v24 = a9;
            if ( *(_QWORD *)(v21 + 1568) )
            {
              v116 = KeGetCurrentThread();
              LOBYTE(v116) = v116->PreviousMode;
              EtwpInvokeEventCallback(v21, (__int64)&v166, v143 + 40, (__int64)v116);
            }
            goto LABEL_16;
          }
          v110 = *(unsigned int *)(v128 + 16LL * v107 + 8);
          v111 = *(LARGE_INTEGER **)(v128 + 16LL * v107);
          v112 = v109 ? *(_BYTE *)(v128 + 16LL * v107 + 12) : 0;
          if ( !v112 )
          {
            break;
          }
          if ( v112 == 1 )
          {
            if ( !v150 || (char *)v150 + v110 < v150 || (char *)v150 + v110 > v161 || !v129 )
            {
              goto LABEL_223;
            }
            memmove(v150, v111, *(unsigned int *)(v128 + 16LL * v107 + 8));
            v150 = (char *)v150 + v110;
            --v129;
LABEL_220:
            v108 = a10;
            goto LABEL_221;
          }
          if ( v112 == 3 && (_DWORD)v110 == 8 )
          {
            v141 = *v111;
          }
LABEL_221:
          v148 = ++v107;
        }
        v113 = (void *)(v68 + (unsigned int)v74);
        v114 = v110 + v74;
        if ( (int)v110 + (int)v74 < (unsigned int)v74 )
        {
          v127 = -1;
LABEL_223:
          v126 = -1073741820;
          *(_DWORD *)v68 = v123 | 0xC00D0000;
          *(LARGE_INTEGER *)(v68 + 16) = v141;
          v21 = v138;
          v39 = a10;
          v61 = v128;
          v23 = v133;
          v20 = v120;
          goto LABEL_235;
        }
        LODWORD(v74) = v110 + v74;
        v127 = v114;
        if ( v114 > v123 )
        {
          goto LABEL_223;
        }
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        memmove(v113, v111, v110);
        goto LABEL_220;
      }
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      if ( PreviousMode && ((unsigned __int8)Source & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      v77 = (volatile void *)(v68 + 24);
      if ( PreviousMode )
      {
        RtlCopyFromUser(v77, Source, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v77, Source, 0x10uLL);
      }
      goto LABEL_151;
    }
    break;
  }
  v39 = a10;
LABEL_234:
  v61 = v128;
LABEL_235:
  if ( ListEntry )
  {
    EtwpDereferenceStackEntry(ListEntry, *(_SLIST_HEADER **)(v21 + 1056));
  }
  if ( v20 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v23 + 704) + 8LL * v130), 1u);
  }
  if ( (v121 & 8) != 0 )
  {
    EtwpReleaseStackLookasideListEntry(BugCheckParameter3);
  }
  if ( v126 < 0 )
  {
    EtwpFailLogging(a8, a9, v143, (__int64)v168, v122, 0, v126, (__int16 *)(v140 + 40), 1, v39, v61, 1);
  }
  else if ( v169 )
  {
    for ( j = 0; j < v169; v19 = j )
    {
      EtwpReleaseTraceBuffer(&v168[6 * v19 + 2]);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v23 + 704) + 8LL * *(unsigned int *)v168[v118]),
        1u);
      ++j;
    }
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return (unsigned int)v126;
}

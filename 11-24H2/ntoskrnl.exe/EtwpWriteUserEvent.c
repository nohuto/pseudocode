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
  __int64 v79; // rsi
  __int64 v80; // rsi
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
  unsigned int j; // ebx
  __int64 v117; // r11
  _BYTE v118[384]; // [rsp+40h] [rbp-1E0h] BYREF
  char v119; // [rsp+220h] [rbp+0h]
  char v120; // [rsp+221h] [rbp+1h]
  unsigned __int16 v121; // [rsp+228h] [rbp+8h]
  unsigned int v122; // [rsp+230h] [rbp+10h]
  char v123; // [rsp+234h] [rbp+14h]
  char PreviousMode; // [rsp+235h] [rbp+15h]
  int v125; // [rsp+238h] [rbp+18h]
  int v126; // [rsp+23Ch] [rbp+1Ch]
  unsigned __int64 v127; // [rsp+240h] [rbp+20h]
  int v128; // [rsp+248h] [rbp+28h]
  unsigned int v129; // [rsp+24Ch] [rbp+2Ch]
  unsigned __int16 v130[2]; // [rsp+250h] [rbp+30h] BYREF
  __int16 v131; // [rsp+254h] [rbp+34h]
  __int64 v132; // [rsp+258h] [rbp+38h]
  unsigned __int16 v133; // [rsp+260h] [rbp+40h]
  __int64 v134; // [rsp+268h] [rbp+48h]
  unsigned __int64 v135; // [rsp+270h] [rbp+50h]
  unsigned int v136; // [rsp+278h] [rbp+58h]
  __int64 v137; // [rsp+280h] [rbp+60h]
  __int64 v138; // [rsp+288h] [rbp+68h]
  __int64 v139; // [rsp+290h] [rbp+70h]
  LARGE_INTEGER v140; // [rsp+298h] [rbp+78h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+2A0h] [rbp+80h] BYREF
  __int64 v142; // [rsp+2A8h] [rbp+88h]
  unsigned __int64 LowLimit; // [rsp+2B0h] [rbp+90h] BYREF
  volatile void *Source; // [rsp+2B8h] [rbp+98h]
  void *v145; // [rsp+2C0h] [rbp+A0h]
  unsigned int v146; // [rsp+2C8h] [rbp+A8h]
  unsigned int v147; // [rsp+2CCh] [rbp+ACh]
  int v148; // [rsp+2D0h] [rbp+B0h]
  void *v149; // [rsp+2D8h] [rbp+B8h]
  unsigned __int64 v150; // [rsp+2E0h] [rbp+C0h] BYREF
  __int64 v151; // [rsp+2E8h] [rbp+C8h]
  __int64 v152; // [rsp+2F0h] [rbp+D0h]
  void *v153; // [rsp+2F8h] [rbp+D8h]
  ULONG_PTR BugCheckParameter3; // [rsp+300h] [rbp+E0h]
  struct _KTHREAD *CurrentThread; // [rsp+308h] [rbp+E8h]
  unsigned __int64 HighLimit; // [rsp+310h] [rbp+F0h] BYREF
  _OWORD *v157; // [rsp+318h] [rbp+F8h] BYREF
  unsigned __int64 *v158; // [rsp+320h] [rbp+100h]
  void *v159; // [rsp+328h] [rbp+108h]
  char *v160; // [rsp+330h] [rbp+110h]
  __int64 v161; // [rsp+338h] [rbp+118h]
  __int64 v162; // [rsp+340h] [rbp+120h]
  __int64 v163; // [rsp+348h] [rbp+128h]
  unsigned __int64 v164; // [rsp+350h] [rbp+130h]
  __int128 v165; // [rsp+358h] [rbp+138h] BYREF
  __int64 v166; // [rsp+368h] [rbp+148h]
  _QWORD v167[96]; // [rsp+370h] [rbp+150h] BYREF
  unsigned int v168; // [rsp+670h] [rbp+450h]
  _WORD Src[40]; // [rsp+680h] [rbp+460h] BYREF

  v133 = a3;
  v142 = a1;
  v18 = a13;
  v163 = a1;
  v121 = a2;
  v139 = a6;
  v127 = a11;
  v164 = a11;
  v161 = a12;
  v159 = a15;
  v158 = a16;
  v19 = 0;
  v125 = 0;
  memset_0(v167, 0, 0x308uLL);
  LODWORD(v134) = 0;
  memset_0(Src, 0, sizeof(Src));
  v145 = 0LL;
  BugCheckParameter3 = 0LL;
  v153 = 0LL;
  v130[0] = 0;
  v157 = 0LL;
  Source = 0LL;
  v150 = 0LL;
  v152 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v131 = a14 & 0x100;
  v20 = 0;
  v21 = 1LL;
  ListEntry = 0LL;
  v129 = 0;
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
  v138 = v18;
  v120 = 0;
  v23 = *(_QWORD *)(a1 + 648);
  v132 = v23;
  v162 = v23;
  if ( v158 && *v158 )
  {
    v150 = *v158;
    v120 = 16;
  }
  DecodeProviderTraits((unsigned __int16 *)v159, (a14 & 0x200) != 0, v130, &v157);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v121 &= ~a4;
LABEL_13:
  v24 = a9;
LABEL_16:
  while ( 2 )
  {
    v25 = !_BitScanForward((unsigned int *)&v26, v121);
    LODWORD(v134) = v26;
    if ( !v25 )
    {
      v165 = 0LL;
      v166 = 0LL;
      v140.QuadPart = 0LL;
      v122 = 80;
      v136 = 0;
      v128 = 0;
      v149 = 0LL;
      v160 = 0LL;
      v119 = 0;
      v123 = 0;
      v21 = 1LL;
      v137 = 1LL;
      v151 = 1LL;
      ListEntry = 0LL;
      v121 &= v121 - 1;
      v27 = v18 + 32 * (v26 + 4);
      if ( v161 )
      {
        v28 = *(_DWORD *)(v161 + 4LL * (*(unsigned __int16 *)(v27 + 6) >> 5));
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
      v37 = v134;
      if ( v36 )
      {
        if ( !EtwpApplyEventIdPayloadFilterOnUserEvent(v18, v134, v133, v139, v31, v32) )
        {
LABEL_48:
          v23 = v132;
LABEL_15:
          v20 = v119;
          continue;
        }
        v29 = a8;
      }
      if ( v131 )
      {
        IsEventNameFilterEnabled = EtwpIsEventNameFilterEnabled(v18, v37, 0, v29, v24, 0);
        v39 = a10;
        if ( IsEventNameFilterEnabled && !EtwpApplyEventNameFilter(v138, v37, a10, v127, 1, 0, a8, v24, 0) )
        {
LABEL_47:
          v18 = v138;
          goto LABEL_48;
        }
      }
      else
      {
        v39 = a10;
      }
      v40 = *(unsigned __int16 *)(v27 + 6);
      v129 = v40;
      v148 = v40;
      v41 = (unsigned int)v40;
      if ( ExAcquireRundownProtectionCacheAwareEx(
             *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v132 + 704) + 8 * v40),
             1u) )
      {
        if ( (unsigned int)v41 >= *(_DWORD *)(v132 + 16) )
        {
          v21 = 1LL;
          v137 = 1LL;
          v151 = 1LL;
        }
        else
        {
          _mm_lfence();
          v21 = *(_QWORD *)(*(_QWORD *)(v132 + 712) + 8 * v41);
          v137 = v21;
          v151 = v21;
          v37 = v134;
        }
        v42 = 1;
        v119 = 1;
        v123 = 1;
      }
      else
      {
        v42 = v119;
      }
      if ( (v21 & 1) != 0 )
      {
        v23 = v132;
        if ( v42 )
        {
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v132 + 704) + 8 * v41),
            1u);
          v119 = 0;
        }
        if ( (_DWORD)v41 == 3 )
        {
          v125 = *(_DWORD *)(v23 + 4340) != 0 ? -1073741058 : -1073741816;
          v20 = v119;
          goto LABEL_234;
        }
        v24 = a9;
        goto LABEL_47;
      }
      v43 = 0;
      if ( a7 )
      {
        v122 = 104;
        v43 = 16;
      }
      v44 = *(_DWORD *)(v27 + 8);
      if ( (v44 & 0xFFFFFF9F) != 0 )
      {
        if ( (v44 & 0x800) != 0 && v152 && v152 != EtwpHostSiloState )
        {
          v43 |= 0x100u;
          v122 += (*(unsigned __int16 *)(v152 + 4496) + 15) & 0xFFFFFFF8;
        }
        if ( (v44 & 1) != 0 )
        {
          if ( (v120 & 2) == 0 )
          {
            EtwpGetSidExtendedHeaderItem((__int64)Src);
            v120 |= 2u;
            v44 = *(_DWORD *)(v27 + 8);
          }
          v43 |= 2u;
          v122 += Src[0];
        }
        if ( (v44 & 2) != 0 )
        {
          v43 |= 1u;
          v122 += 16;
        }
        if ( (v44 & 0x80u) != 0 )
        {
          v43 |= 0x40u;
          v122 += 16;
        }
        if ( (v44 & 0x100) != 0 )
        {
          v43 |= 0x80u;
          v122 += 16;
        }
        if ( (v44 & 4) != 0 )
        {
          v45 = v138;
          v46 = *(_QWORD *)(v138 + 640);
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
            || EtwpApplyLevelKwFilter(v138, v37, a8, a9, 1)
            && EtwpApplyStackWalkFilterOnUserEvent(v139, v45, v37)
            && EtwpApplyEventNameFilter(v45, v37, a10, v127, 1, 0, a8, a9, 1) )
          {
            v49 = v120;
            if ( (v120 & 1) == 0 )
            {
              StackLookasideListEntry = EtwpGetStackLookasideListEntry();
              BugCheckParameter3 = (ULONG_PTR)StackLookasideListEntry;
              if ( StackLookasideListEntry )
              {
                v51 = v49 | 8;
                v120 = v51;
                v145 = &StackLookasideListEntry[2];
                if ( !EtwpGetStackExtendedHeaderItem(
                        v21,
                        CurrentThread,
                        0,
                        (unsigned __int64)StackLookasideListEntry,
                        0,
                        0LL) )
                {
                  EtwpReleaseStackLookasideListEntry(BugCheckParameter3);
                  v120 = v51 & 0xF7;
                  v145 = 0LL;
                }
              }
              v120 |= 1u;
            }
            v52 = (unsigned __int16 *)v145;
            if ( v145 )
            {
              if ( (*(_DWORD *)(v21 + 820) & 1) != 0 && EtwpGetCrimsonStackKey(v21, (__int64)v145, &ListEntry) )
              {
                v43 |= 8u;
                v122 += 24;
              }
              else
              {
                v43 |= 4u;
                v122 += *v52;
              }
            }
          }
        }
        if ( (*(_DWORD *)(v27 + 8) & 8) != 0 )
        {
          if ( (v120 & 4) == 0 )
          {
            HighLimit = 0LL;
            LowLimit = 0LL;
            IoGetStackLimits(&LowLimit, &HighLimit);
            if ( (unsigned __int64)&HighLimit - LowLimit > 0x1E0 )
            {
              v53 = alloca(480LL);
              v153 = v118;
              EtwpGetPsmKeyExtendedHeaderItem((__int64)v118);
            }
            v120 |= 4u;
          }
          if ( v153 )
          {
            v43 |= 0x20u;
            v122 += *(unsigned __int16 *)v153;
          }
        }
      }
      v54 = 6LL * v168;
      v55 = a10;
      if ( a10 )
      {
        v146 = 0;
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        v56 = v127;
        if ( PreviousMode && 16LL * a10 && (v127 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        for ( i = 0; ; ++i )
        {
          v146 = i;
          if ( i >= v55 )
          {
            break;
          }
          v58 = v122;
          v59 = v56 + 16LL * i;
          v60 = *(_DWORD *)(v59 + 8);
          LODWORD(LowLimit) = v60;
          if ( v60 > 0xFFFF )
          {
            goto LABEL_102;
          }
          if ( v131 )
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
              v136 += v60;
              ++v128;
            }
            else if ( v62 == 4 && v60 == 16 )
            {
              PreviousMode = KeGetCurrentThread()->PreviousMode;
              if ( PreviousMode )
              {
                ULong64FromUser = (volatile void *)RtlReadULong64FromUser((volatile void *)(v56 + 16LL * i));
                v55 = a10;
                v56 = v127;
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
            v122 += v60;
          }
          if ( v122 < v58 )
          {
LABEL_102:
            v125 = -2147483643;
            v121 |= 1 << v134;
            v39 = a10;
            v61 = v127;
            v23 = v132;
            v20 = v119;
            goto LABEL_235;
          }
        }
        LOBYTE(v37) = v134;
      }
      if ( v128 )
      {
        v64 = (v136 + 15) & 0xFFFFFFF8;
        if ( v64 > 0xFFFF )
        {
          goto LABEL_121;
        }
        v122 += v64;
      }
      if ( v130[0] )
      {
        v66 = (v130[0] + 15) & 0xFFFFFFF8;
        if ( v66 > 0xFFFF )
        {
LABEL_121:
          v65 = v125;
          if ( v125 >= 0 )
          {
            v65 = -1073741675;
          }
          v125 = v65;
          v121 |= 1 << v37;
          v23 = v132;
          v20 = v119;
          break;
        }
        v122 += v66;
      }
      v67 = v122;
      LODWORD(v167[v54 + 5]) = v122;
      v68 = EtwpReserveTraceBuffer(v21, v67, (__int64)&v165, &v140, 0);
      v134 = v68;
      v69 = v137;
      if ( ListEntry )
      {
        EtwpDereferenceStackEntry(ListEntry, *(_SLIST_HEADER **)(v137 + 1056));
        ListEntry = 0LL;
      }
      if ( !v68 )
      {
        v70 = 0;
        v71 = 0LL;
        v21 = v137;
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v137, v122);
        if ( v128 )
        {
          v70 = a10;
          v71 = v127;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
        {
          EtwpTraceLostEvent(
            (_QWORD *)(v142 + 40),
            (__int16 *)(v139 + 40),
            (unsigned __int16 *)(v21 + 136),
            a5,
            ReserveTraceBufferStatus,
            v70,
            v71,
            1,
            1);
        }
        v73 = v125;
        if ( v125 >= 0 )
        {
          if ( (*(_DWORD *)(v21 + 12) & 0x8000000) == 0 )
          {
            v73 = ReserveTraceBufferStatus;
          }
          v125 = v73;
        }
        v23 = v132;
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v132 + 704) + 8LL * v129),
          1u);
        v20 = 0;
        v18 = v138;
        if ( ReserveTraceBufferStatus == -1073741675 )
        {
          v125 = -1073741675;
          break;
        }
        goto LABEL_13;
      }
      v167[v54] = v69;
      v167[v54 + 1] = v68;
      *(_OWORD *)&v167[v54 + 2] = v165;
      v167[v54 + 4] = v166;
      ++v168;
      v119 = 0;
      v147 = 0;
      v74 = 80LL;
      v126 = 80;
      v75 = 0LL;
      v135 = 0LL;
      v76 = (_OWORD *)v139;
      *(_OWORD *)v68 = *(_OWORD *)v139;
      *(_OWORD *)(v68 + 16) = v76[1];
      *(_OWORD *)(v68 + 32) = v76[2];
      *(_OWORD *)(v68 + 48) = v76[3];
      *(_OWORD *)(v68 + 64) = v76[4];
      if ( v157 )
      {
        if ( !Source )
        {
          *(_OWORD *)(v68 + 24) = *v157;
LABEL_151:
          *(_WORD *)(v68 + 4) |= 0x80u;
          goto LABEL_152;
        }
      }
      else if ( !Source )
      {
        *(_OWORD *)(v68 + 24) = *(_OWORD *)(v142 + 40);
LABEL_152:
        *(_DWORD *)v68 = *((_DWORD *)&qword_140038498 + v133) | v122;
        if ( (a14 & 0x400) != 0 )
        {
          *(_WORD *)(v68 + 4) |= 0x400u;
        }
        if ( v43 )
        {
          if ( (v43 & 0x100) != 0 )
          {
            v75 = (_WORD *)(v68 + 80);
            v78 = v152;
            v79 = (unsigned __int16)(*(_WORD *)(v152 + 4496) + 15) & 0xFFF8;
            *(_WORD *)(v68 + 80) = v79;
            *(_WORD *)(v68 + 82) = 16;
            *(_WORD *)(v68 + 86) = *(_WORD *)(v78 + 4496);
            *(_WORD *)(v68 + 84) &= ~1u;
            *(_WORD *)(v68 + 84) = 0;
            v80 = (unsigned __int16)(v79 - *(_WORD *)(v78 + 4496) - 8);
            memmove((void *)(v68 + 88), *(const void **)(v78 + 4488), *(unsigned __int16 *)(v78 + 4496));
            memset_0((void *)(v68 + 88 + *(unsigned __int16 *)(v152 + 4496)), 0, (unsigned __int16)v80);
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = (unsigned int)*(unsigned __int16 *)(v68 + 80) + 80;
            v126 = *(unsigned __int16 *)(v68 + 80) + 80;
            v135 = v68 + 80;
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
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)v81;
            v135 = v81;
          }
          if ( (v43 & 2) != 0 )
          {
            v82 = (void *)(v68 + (unsigned int)v74);
            memmove(v82, Src, Src[0]);
            *(_WORD *)(v68 + 4) |= 1u;
            v74 = Src[0] + (unsigned int)v74;
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v82;
            v135 = (unsigned __int64)v82;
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
            v126 = v83 + 16;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)(v83 + v68);
            v135 = v83 + v68;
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
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v89;
            v135 = (unsigned __int64)v89;
          }
          if ( (v43 & 0x80u) != 0 )
          {
            v90 = v74 + v68;
            *(_DWORD *)v90 = 655376;
            *(_WORD *)(v90 + 6) = v86;
            *(_WORD *)(v90 + 4) = *(_WORD *)(v74 + v68 + 4) & 0xFFFE;
            *(_WORD *)(v90 + 4) = 0;
            if ( ((unsigned __int8)v85 & (unsigned __int8)v120) == 0 )
            {
              EtwpCreateEventKey(&v150);
              v120 |= v91;
              if ( v158 )
              {
                *v158 = v150;
              }
            }
            *(_QWORD *)(v90 + 8) = v150;
            *(_WORD *)(v68 + 4) |= 1u;
            LODWORD(v74) = v74 + 16;
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)v90;
            v135 = v90;
          }
          if ( (v43 & 4) != 0 )
          {
            v92 = (void *)(v68 + (unsigned int)v74);
            memmove(v92, v145, *(unsigned __int16 *)v145);
            *(_WORD *)(v68 + 4) |= 1u;
            v93 = v145;
            LODWORD(v74) = *(unsigned __int16 *)v145 + (_DWORD)v74;
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v92;
            v135 = (unsigned __int64)v92;
          }
          else
          {
            v93 = v145;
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
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = (_WORD *)v94;
            v135 = v94;
          }
          if ( (v43 & 0x20) != 0 )
          {
            v95 = (void *)(v68 + (unsigned int)v74);
            v96 = (unsigned __int16 *)v153;
            memmove(v95, v153, *(unsigned __int16 *)v153);
            *(_WORD *)(v68 + 4) |= 1u;
            LODWORD(v74) = *v96 + (_DWORD)v74;
            v126 = v74;
            if ( v75 )
            {
              v75[2] |= 1u;
            }
            v75 = v95;
            v135 = (unsigned __int64)v95;
          }
        }
        v97 = v130[0];
        if ( v130[0] )
        {
          v98 = (_WORD *)(v68 + (unsigned int)v74);
          LowLimit = (unsigned __int64)v98;
          v99 = (v130[0] + 15) & 0xFFF8;
          *v98 = v99;
          v98[1] = 12;
          v98[3] = v97;
          v98[2] &= ~1u;
          v98[2] = 0;
          v100 = v99 - v97 - 8;
          v101 = v98 + 4;
          v102 = v97;
          memmove(v98 + 4, v159, v97);
          memset_0((char *)v101 + v102, 0, v100);
          *(_WORD *)(v68 + 4) |= 1u;
          v103 = LowLimit;
          LODWORD(v74) = *(unsigned __int16 *)LowLimit + v126;
          v126 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (_WORD *)v103;
          v135 = v103;
        }
        if ( v128 )
        {
          v104 = (unsigned __int16 *)(v68 + (unsigned int)v74);
          v105 = v136;
          v106 = (v136 + 15) & 0xFFF8;
          *v104 = v106;
          v104[1] = 11;
          v104[3] = v105;
          v104[2] &= ~1u;
          v104[2] = 0;
          v149 = v104 + 4;
          v160 = (char *)v104 + v105 + 8;
          memset_0(v160, 0, (unsigned __int16)(v106 - v105 - 8));
          *(_WORD *)(v68 + 4) |= 1u;
          LODWORD(v74) = *v104 + (_DWORD)v74;
          v126 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
        }
        v107 = 0;
        v147 = 0;
        v108 = a10;
        v109 = v131;
        while ( 1 )
        {
          if ( v107 >= v108 )
          {
            if ( v161 )
            {
              *(_DWORD *)(v161 + 4LL * (v129 >> 5)) |= 1 << (v129 & 0x1F);
            }
            *(LARGE_INTEGER *)(v68 + 16) = v140;
            v115 = CurrentThread;
            *(_DWORD *)(v68 + 56) = CurrentThread->SchedulerApc.SpareLong0;
            *(_DWORD *)(v68 + 60) = v115->UserTime;
            *(_DWORD *)(v68 + 8) = v115[1].CurrentRunTime;
            *(_DWORD *)(v68 + 12) = v115[1].CycleTime;
            v21 = v137;
            if ( (*(_DWORD *)(v137 + 12) & 0x80000) != 0
              && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
            {
              EtwpSendTraceEvent(v137, (__int64)&v165);
            }
            v23 = v132;
            v20 = v119;
            v18 = v138;
            v24 = a9;
            if ( *(_QWORD *)(v21 + 1568) )
            {
              EtwpInvokeEventCallback(v21, (__int64)&v165, v142 + 40);
            }
            goto LABEL_16;
          }
          v110 = *(unsigned int *)(v127 + 16LL * v107 + 8);
          v111 = *(LARGE_INTEGER **)(v127 + 16LL * v107);
          v112 = v109 ? *(_BYTE *)(v127 + 16LL * v107 + 12) : 0;
          if ( !v112 )
          {
            break;
          }
          if ( v112 == 1 )
          {
            if ( !v149 || (char *)v149 + v110 < v149 || (char *)v149 + v110 > v160 || !v128 )
            {
              goto LABEL_223;
            }
            memmove(v149, v111, *(unsigned int *)(v127 + 16LL * v107 + 8));
            v149 = (char *)v149 + v110;
            --v128;
LABEL_220:
            v108 = a10;
            goto LABEL_221;
          }
          if ( v112 == 3 && (_DWORD)v110 == 8 )
          {
            v140 = *v111;
          }
LABEL_221:
          v147 = ++v107;
        }
        v113 = (void *)(v68 + (unsigned int)v74);
        v114 = v110 + v74;
        if ( (int)v110 + (int)v74 < (unsigned int)v74 )
        {
          v126 = -1;
LABEL_223:
          v125 = -1073741820;
          *(_DWORD *)v68 = v122 | 0xC00D0000;
          *(LARGE_INTEGER *)(v68 + 16) = v140;
          v21 = v137;
          v39 = a10;
          v61 = v127;
          v23 = v132;
          v20 = v119;
          goto LABEL_235;
        }
        LODWORD(v74) = v110 + v74;
        v126 = v114;
        if ( v114 > v122 )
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
  v61 = v127;
LABEL_235:
  if ( ListEntry )
  {
    EtwpDereferenceStackEntry(ListEntry, *(_SLIST_HEADER **)(v21 + 1056));
  }
  if ( v20 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v23 + 704) + 8LL * v129), 1u);
  }
  if ( (v120 & 8) != 0 )
  {
    EtwpReleaseStackLookasideListEntry(BugCheckParameter3);
  }
  if ( v125 < 0 )
  {
    EtwpFailLogging(a8, a9, v142, (__int64)v167, v121, 0, v125, (__int16 *)(v139 + 40), 1, v39, v61, 1);
  }
  else if ( v168 )
  {
    for ( j = 0; j < v168; v19 = j )
    {
      EtwpReleaseTraceBuffer(&v167[6 * v19 + 2]);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v23 + 704) + 8LL * *(unsigned int *)v167[v117]),
        1u);
      ++j;
    }
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return (unsigned int)v125;
}

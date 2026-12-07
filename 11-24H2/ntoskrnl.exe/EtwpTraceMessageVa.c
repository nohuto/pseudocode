/*
 * XREFs of EtwpTraceMessageVa
 * Callers:
 *     NtTraceEvent
 *     WmiTraceMessage
 *     WmiTraceMessageVa
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLevelKeywordEnabled
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwWriteEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAreInterruptsEnabled
 *     KeIsTraceCallbackAllowed
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PsIsServerSilo
 */

__int64 __fastcall EtwpTraceMessageVa(
        unsigned __int64 a1,
        unsigned int a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 v6; // r10
  __int64 v7; // r15
  unsigned __int64 v8; // r12
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  unsigned __int64 v11; // rcx
  LARGE_INTEGER *v12; // rax
  LARGE_INTEGER v13; // rsi
  __int64 v14; // rdi
  char v15; // bl
  struct _KTHREAD *v16; // rax
  __int64 v17; // r8
  signed __int64 *v18; // r9
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  __int64 v21; // r8
  ULONG_PTR v22; // rdi
  int v23; // eax
  char v24; // si
  char v25; // r14
  unsigned __int64 v26; // r13
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  __int64 v35; // rdi
  const GUID *ActivityId; // r11
  signed __int32 v37; // ecx
  __int64 v38; // r9
  volatile signed __int32 *v39; // rax
  __int16 v40; // ax
  __int16 v41; // r8
  char v42; // r9
  signed __int32 *v43; // rdi
  signed __int32 *v44; // r8
  signed __int32 *v45; // rdx
  struct _KTHREAD *v46; // rdx
  unsigned __int64 v47; // r15
  char *v48; // rdx
  size_t v49; // r13
  int v50; // edx
  __int64 v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // r11
  signed __int64 *v54; // roff
  signed __int64 v55; // rax
  signed __int64 v56; // rtt
  __int64 v58; // rcx
  int v59; // r10d
  __int64 v60; // rcx
  __int64 v61; // rcx
  int *v62; // r11
  int v63; // edi
  unsigned int v64; // eax
  int v65; // r8d
  unsigned int v66; // r10d
  unsigned int v67; // r10d
  char v68; // [rsp+40h] [rbp-1D8h]
  char v69; // [rsp+41h] [rbp-1D7h]
  unsigned int v70; // [rsp+44h] [rbp-1D4h]
  __int16 v71; // [rsp+48h] [rbp-1D0h] BYREF
  char v72; // [rsp+50h] [rbp-1C8h]
  __int16 v73; // [rsp+58h] [rbp-1C0h] BYREF
  LARGE_INTEGER v74; // [rsp+60h] [rbp-1B8h]
  unsigned int v75; // [rsp+68h] [rbp-1B0h]
  int v76; // [rsp+6Ch] [rbp-1ACh]
  signed __int32 *v77; // [rsp+70h] [rbp-1A8h]
  __int64 v78; // [rsp+78h] [rbp-1A0h]
  __int64 v79; // [rsp+80h] [rbp-198h]
  __int64 v80; // [rsp+88h] [rbp-190h]
  unsigned __int64 v81; // [rsp+90h] [rbp-188h]
  unsigned __int64 v82; // [rsp+98h] [rbp-180h]
  unsigned __int64 v83; // [rsp+A0h] [rbp-178h]
  __int128 *v84; // [rsp+A8h] [rbp-170h]
  int v85; // [rsp+B0h] [rbp-168h] BYREF
  int v86; // [rsp+B8h] [rbp-160h] BYREF
  unsigned int v87; // [rsp+C0h] [rbp-158h]
  int v88; // [rsp+C4h] [rbp-154h]
  int v89; // [rsp+C8h] [rbp-150h]
  int v90; // [rsp+CCh] [rbp-14Ch]
  LARGE_INTEGER v91[2]; // [rsp+D0h] [rbp-148h] BYREF
  ULONG_PTR v92; // [rsp+E0h] [rbp-138h]
  __int128 v93; // [rsp+E8h] [rbp-130h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-120h]
  unsigned int CurrentRunTime; // [rsp+100h] [rbp-118h]
  unsigned __int64 v96; // [rsp+108h] [rbp-110h]
  ULONG_PTR v97; // [rsp+110h] [rbp-108h]
  _DWORD *v98; // [rsp+118h] [rbp-100h]
  unsigned __int64 v99; // [rsp+120h] [rbp-F8h]
  struct _KTHREAD *v100; // [rsp+128h] [rbp-F0h]
  __int128 v101; // [rsp+130h] [rbp-E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v102; // [rsp+140h] [rbp-D8h] BYREF
  __int16 *v103; // [rsp+150h] [rbp-C8h]
  __int64 v104; // [rsp+158h] [rbp-C0h]
  int *v105; // [rsp+160h] [rbp-B8h]
  __int64 v106; // [rsp+168h] [rbp-B0h]
  __int64 v107; // [rsp+170h] [rbp-A8h]
  int v108; // [rsp+178h] [rbp-A0h]
  int v109; // [rsp+17Ch] [rbp-9Ch]
  __int64 *v110; // [rsp+180h] [rbp-98h]
  __int64 v111; // [rsp+188h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+190h] [rbp-88h] BYREF
  __int16 *v113; // [rsp+1A0h] [rbp-78h]
  __int64 v114; // [rsp+1A8h] [rbp-70h]
  int *v115; // [rsp+1B0h] [rbp-68h]
  __int64 v116; // [rsp+1B8h] [rbp-60h]
  __int64 v117; // [rsp+1C0h] [rbp-58h]
  int v118; // [rsp+1C8h] [rbp-50h]
  int v119; // [rsp+1CCh] [rbp-4Ch]
  __int64 *v120; // [rsp+1D0h] [rbp-48h]
  __int64 v121; // [rsp+1D8h] [rbp-40h]

  v71 = a4;
  v84 = a3;
  v75 = a2;
  v6 = a1;
  v83 = a1;
  v7 = a5;
  v72 = a6;
  LOBYTE(v73) = a6;
  v93 = 0LL;
  v94 = 0LL;
  v101 = 0LL;
  v8 = 0LL;
  v70 = 0;
  v91[0].QuadPart = 0LL;
  v81 = 0LL;
  if ( a6 )
  {
    if ( KeGetPcr()->Prcb.NestingLevel )
    {
      goto LABEL_6;
    }
    CurrentThread = KeGetCurrentThread();
    Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
    if ( Blink == -3 )
    {
      v11 = CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
    }
    else if ( Blink )
    {
      if ( !PsIsServerSilo(Blink) )
      {
        while ( !PsIsServerSilo(*(_QWORD *)(v11 + 1304)) )
        {
          ;
        }
      }
    }
    else
    {
      v11 = 0LL;
    }
    v99 = v11;
    if ( v11 )
    {
      v12 = *(LARGE_INTEGER **)(v11 + 1504);
    }
    else
    {
LABEL_6:
      v12 = (LARGE_INTEGER *)&PspHostSiloGlobals;
    }
    v13 = v12[104];
  }
  else
  {
    v13.QuadPart = EtwpHostSiloState;
  }
  v91[1] = v13;
  v74 = v13;
  v14 = v6;
  if ( (unsigned int)v6 >= *(_DWORD *)(v13.QuadPart + 16) )
  {
    return (unsigned int)-1073741816;
  }
  v15 = 0;
  if ( a6 == 1 || KeAreInterruptsEnabled() && KeGetCurrentIrql() < 2u )
  {
    _mm_lfence();
    v16 = KeGetCurrentThread();
    --v16->KernelApcDisable;
    v17 = *(_QWORD *)(*(_QWORD *)(v13.QuadPart + 704) + 8 * v14);
    v18 = (signed __int64 *)(*(_QWORD *)v17 + *(_DWORD *)(v17 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v17 + 20)));
    _m_prefetchw(v18);
    v19 = *v18;
    do
    {
      if ( (v19 & 1) != 0 )
      {
        goto LABEL_116;
      }
      v20 = v19;
      v19 = _InterlockedCompareExchange64(v18, v19 + 2, v19);
    }
    while ( v20 != v19 );
    v15 = 1;
  }
  _mm_lfence();
  v21 = 8 * v14;
  v78 = 8 * v14;
  v22 = *(_QWORD *)(8 * v14 + *(_QWORD *)(v13.QuadPart + 712));
  v92 = v22;
  if ( (v22 & 1) != 0 )
  {
    if ( v15 )
    {
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v13.QuadPart + 704) + v21),
        1u);
LABEL_116:
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    return (unsigned int)-1073741816;
  }
  v97 = v22;
  if ( !v22 )
  {
    return (unsigned int)-1073741816;
  }
  v98 = (_DWORD *)(v22 + 12);
  v23 = *(_DWORD *)(v22 + 12);
  if ( (v23 & 0x80u) != 0 )
  {
    v70 = -1073741790;
    goto LABEL_99;
  }
  if ( !a6 && (v23 & 0x1000000) != 0 )
  {
    v70 = -1073741637;
    goto LABEL_99;
  }
  v79 = 0LL;
  v24 = v75 & 0x40;
  v68 = v75 & 0x40;
  v25 = v75 & 0x80;
  v69 = v75 & 0x80;
  if ( (v75 & 0x40) != 0 )
  {
    if ( !HIDWORD(v83) )
    {
      v70 = -1073741306;
      v13 = v74;
      goto LABEL_99;
    }
    v26 = a5 + HIDWORD(v83);
    v81 = v26;
  }
  else
  {
    v26 = v81;
  }
  v82 = v26;
  v83 = 0LL;
  v27 = a5;
  v79 = a5;
  while ( 1 )
  {
    if ( v24 )
    {
      if ( v25 )
      {
        v32 = v27 + 4;
        v29 = v32;
        if ( v32 > v26 )
        {
          v70 = -1073741306;
          v13 = v74;
          goto LABEL_99;
        }
        v79 = v32;
        v30 = *(unsigned int *)(v32 - 4);
      }
      else
      {
        v28 = v27 + 8;
        v29 = v28;
        if ( v28 > v26 )
        {
          v70 = -1073741306;
          v13 = v74;
          goto LABEL_99;
        }
        v79 = v28;
        v30 = *(_QWORD *)(v28 - 8);
      }
    }
    else
    {
      v29 = v27 + 8;
      v79 = v29;
      v30 = *(_QWORD *)(v29 - 8);
    }
    if ( !v30 )
    {
      break;
    }
    if ( v24 && v25 )
    {
      v27 = v29 + 4;
      v31 = *(unsigned int *)(v27 - 4);
    }
    else
    {
      v27 = v29 + 8;
      v31 = *(_QWORD *)(v27 - 8);
    }
    v79 = v27;
    if ( v31 )
    {
      v8 += v31;
      v83 = v8;
      if ( v8 < v31 )
      {
        v70 = -1073741675;
        v13 = v74;
        goto LABEL_99;
      }
    }
  }
  v101 = *v84;
  v33 = v75 & 0xFFFFFFFE;
  if ( *(_QWORD *)(v22 + 264) )
  {
    v33 = v75;
  }
  v87 = v33;
  v88 = v33 & 1;
  v90 = v33 & 2;
  v89 = v33 & 4;
  v76 = v33 & 0x20;
  v34 = (v89 != 0 ? 4 : 0) + (v76 != 0 ? 8 : 0) + ((v33 & 0x18) != 0 ? 8 : 0) + v8 + (v90 != 0 ? 0x10 : 0) + 4 * v88 + 8;
  v75 = v34;
  if ( v8 > v34 )
  {
    v70 = -1073741306;
    if ( EtwpEventTracingProvRegHandle )
    {
      if ( (v58 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 32), *(_DWORD *)(v58 + 96))
        && *(_BYTE *)(v58 + 100) != 1
        && (*(_BYTE *)(v58 + 112) & 0x40) != 0
        && (*(_QWORD *)(v58 + 120) & 0x40LL) == *(_QWORD *)(v58 + 120)
        || *(_WORD *)(EtwpEventTracingProvRegHandle + 102)
        && (v61 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 40), *(_DWORD *)(v61 + 96))
        && *(_BYTE *)(v61 + 100) != 1
        && (*(_BYTE *)(v61 + 112) & 0x40) != 0
        && (*(_QWORD *)(v61 + 120) & 0x40LL) == *(_QWORD *)(v61 + 120) )
      {
        v85 = -1073741306;
        v102.Ptr = (ULONGLONG)&v101;
        *(_QWORD *)&v102.Size = 16LL;
        v103 = &v71;
        v104 = 2LL;
        v105 = &v85;
        v106 = 4LL;
        v107 = *(_QWORD *)(v22 + 144);
        v108 = *(unsigned __int16 *)(v22 + 136);
        v109 = 0;
        v110 = &EtwpNull;
        v111 = 2LL;
        EtwWriteEx(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_WPP_EVENT, 0LL, 1u, 0LL, 0LL, 5u, &v102);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 240));
    if ( (*(_DWORD *)(v22 + 816) & 8) != 0 )
    {
      *(_DWORD *)(v22 + 448) = 1;
    }
    goto LABEL_97;
  }
  v35 = EtwpReserveTraceBuffer(v22, v34, (__int64)&v93, v91, 0);
  ActivityId = 0LL;
  v37 = 0;
  v38 = v92;
  v39 = *(volatile signed __int32 **)(v92 + 264);
  if ( v39 )
  {
    v37 = _InterlockedIncrement(v39);
    v8 = v83;
    v24 = v68;
    v26 = v81;
    v82 = v81;
    v25 = v69;
  }
  v40 = v75;
  if ( !v35 )
  {
    if ( v75 > 0xFFF8 )
    {
      v59 = -1073741675;
    }
    else
    {
      v59 = -1073741801;
      if ( v75 > *(_DWORD *)(v38 + 8) )
      {
        v59 = -2147483643;
      }
    }
    v70 = v59;
    if ( EtwpEventTracingProvRegHandle )
    {
      if ( (v60 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 32), *(_DWORD *)(v60 + 96))
        && *(_BYTE *)(v60 + 100) != 1
        && (*(_BYTE *)(v60 + 112) & 0x40) != 0
        && (*(_QWORD *)(v60 + 120) & 0x40LL) == *(_QWORD *)(v60 + 120)
        || *(_WORD *)(EtwpEventTracingProvRegHandle + 102)
        && EtwpLevelKeywordEnabled(*(_QWORD *)(EtwpEventTracingProvRegHandle + 40) + 96LL, 2u, 64LL) )
      {
        v86 = v59;
        v73 = v71;
        UserData.Ptr = (ULONGLONG)&v101;
        *(_QWORD *)&UserData.Size = 16LL;
        v113 = &v73;
        v114 = 2LL;
        v115 = &v86;
        v116 = 4LL;
        v117 = *(_QWORD *)(v38 + 144);
        v118 = *(unsigned __int16 *)(v38 + 136);
        v119 = (int)ActivityId;
        v120 = &EtwpNull;
        v121 = 2LL;
        EtwWriteEx(
          EtwpEventTracingProvRegHandle,
          &ETW_EVENT_LOST_WPP_EVENT,
          0LL,
          1u,
          ActivityId,
          ActivityId,
          5u,
          &UserData);
      }
    }
LABEL_97:
    v13 = v74;
    goto LABEL_98;
  }
  *(_DWORD *)v35 = -1879048192;
  *(_WORD *)v35 = v40;
  *(_WORD *)(v35 + 4) = v71;
  if ( v25 )
  {
    v41 = 64;
  }
  else
  {
    v41 = 128;
  }
  v42 = v87;
  *(_WORD *)(v35 + 6) = v41 | v87 & 0x3F;
  v43 = (signed __int32 *)(v35 + 8);
  v77 = v43;
  v44 = v43;
  v45 = v43;
  if ( v88 )
  {
    *v43++ = v37;
    v45 = v43;
    v77 = v43;
    v44 = v43;
  }
  if ( v89 )
  {
    *v43 = *(_DWORD *)v84;
    v43 = v44 + 1;
    goto LABEL_58;
  }
  if ( v90 )
  {
    *(_OWORD *)v43 = *v84;
    v43 = v44 + 4;
LABEL_58:
    v44 = v43;
    v77 = v43;
    v45 = v43;
  }
  if ( (v42 & 8) != 0 )
  {
    v45[1] = v91[0].HighPart;
    *v43 = v91[0].LowPart;
    v43 = v44 + 2;
    v77 = v44 + 2;
    v44 += 2;
  }
  if ( v76 )
  {
    v46 = KeGetCurrentThread();
    v100 = v46;
    CurrentRunTime = v46[1].CurrentRunTime;
    *v77 = CurrentRunTime;
    v77 = v44 + 1;
    LODWORD(v84) = v46[1].CycleTime;
    v44[1] = (int)v84;
    v43 = v44 + 2;
    v77 = v44 + 2;
    v8 = v83;
    v24 = v68;
    v26 = v81;
    v82 = v81;
    v25 = v69;
  }
  v96 = v8;
  v80 = a5;
  while ( 1 )
  {
    if ( v24 && v25 )
    {
      v47 = v7 + 4;
      v48 = (char *)*(unsigned int *)(v47 - 4);
    }
    else
    {
      v47 = v7 + 8;
      v48 = *(char **)(v47 - 8);
    }
    v80 = v47;
    if ( !v48 )
    {
      v50 = 0;
      goto LABEL_86;
    }
    if ( !v24 )
    {
LABEL_71:
      v7 = v47 + 8;
      v49 = *(_QWORD *)(v7 - 8);
      goto LABEL_72;
    }
    if ( v47 >= v26 )
    {
      break;
    }
    if ( !v25 )
    {
      goto LABEL_71;
    }
    v7 = v47 + 4;
    v49 = *(unsigned int *)(v7 - 4);
LABEL_72:
    v80 = v7;
    if ( v49 )
    {
      if ( v49 > v8 )
      {
        v50 = -1073741306;
        v70 = -1073741306;
        goto LABEL_86;
      }
      if ( v24 && ((unsigned __int64)&v48[v49] > 0x7FFFFFFF0000LL || &v48[v49] < v48) )
      {
        v43 = v77;
        v24 = v68;
        v82 = v81;
        v25 = v69;
      }
      memmove(v43, v48, v49);
      v8 -= v49;
      v96 = v8;
      v43 = (signed __int32 *)((char *)v43 + v49);
      v77 = v43;
    }
    v26 = v82;
  }
  v50 = -1073741306;
  v70 = -1073741306;
LABEL_86:
  v51 = v92;
  v13 = v74;
  if ( v50 >= 0 )
  {
    if ( (*v98 & 0x80000) != 0 && (!KdPitchDebugger && !(_BYTE)KdDebuggerNotPresent || KdEventLoggingPresent) )
    {
      EtwpSendTraceEvent(v92, (__int64)&v93);
    }
    if ( *(_QWORD *)(v51 + 1568) )
    {
      v52 = *(unsigned int *)v93;
      if ( (_DWORD)v52 )
      {
        if ( (unsigned int)v94 >= 0x48 && (unsigned int)v94 < (unsigned __int64)(v52 - 4) )
        {
          v62 = (int *)((unsigned int)v94 + (_QWORD)v93);
          v63 = *v62;
          v64 = *v62 & 0xFF000000;
          if ( v64 == -1879048192 )
          {
            v65 = 15;
            v66 = (unsigned __int16)v63;
            if ( (unsigned __int16)v63 >= 8u )
            {
LABEL_169:
              v67 = (v66 + 7) & 0xFFFFFFF8;
              if ( v67 < (unsigned int)v52
                && (unsigned int)v94 + v67 <= (unsigned int)v52
                && v65
                && (unsigned int)KeIsTraceCallbackAllowed(v72) )
              {
                guard_dispatch_icall_no_overrides(v53);
              }
            }
          }
          else if ( v64 == -1073741824 )
          {
            v65 = BYTE2(v63);
            switch ( BYTE2(v63) )
            {
              case 1:
              case 2:
                if ( (unsigned int)v94 < (unsigned __int64)(v52 - 8) )
                {
                  v66 = *((unsigned __int16 *)v62 + 2);
                  if ( v66 >= 0x20 )
                  {
                    goto LABEL_169;
                  }
                }
                break;
              case 3:
              case 4:
                if ( (unsigned int)v94 < (unsigned __int64)(v52 - 8) )
                {
                  v66 = *((unsigned __int16 *)v62 + 2);
                  if ( v66 >= 0x18 )
                  {
                    goto LABEL_169;
                  }
                }
                break;
              case 0xA:
              case 0xB:
              case 0x14:
              case 0x15:
                v66 = (unsigned __int16)v63;
                if ( (unsigned __int16)v63 >= 0x30u )
                {
                  goto LABEL_169;
                }
                break;
              case 0xD:
              case 0x12:
              case 0x13:
                v66 = (unsigned __int16)v63;
                if ( (unsigned __int16)v63 >= 0x50u )
                {
                  goto LABEL_169;
                }
                break;
              case 0x10:
              case 0x11:
                if ( (unsigned int)v94 < (unsigned __int64)(v52 - 8) )
                {
                  v66 = *((unsigned __int16 *)v62 + 2);
                  if ( v66 >= 0x10 )
                  {
                    goto LABEL_169;
                  }
                }
                break;
              default:
                break;
            }
          }
        }
      }
    }
  }
  v54 = (signed __int64 *)*((_QWORD *)&v93 + 1);
  _m_prefetchw(*((const void **)&v93 + 1));
  v55 = *v54;
  while ( (v55 ^ (unsigned __int64)v93) < 0xF )
  {
    v56 = v55;
    v55 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v93 + 1), v55 + 1, v55);
    if ( v56 == v55 )
    {
      goto LABEL_97;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v93 + 12));
LABEL_98:
  v21 = v78;
LABEL_99:
  if ( v15 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v13.QuadPart + 704) + v21), 1u);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return v70;
}

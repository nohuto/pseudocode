/*
 * XREFs of PpmIdleSelectStates
 * Callers:
 *     PoIdle
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 *     Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline
 *     KeAddProcessorAffinityEx
 *     KeStallExecutionProcessor
 *     memset_0
 *     PoCopyDeepIdleMask
 *     PpmCheckPreConditionsForDeepSleep
 *     PpmComputeIdleDurationHint
 *     PpmEstimateIdleDuration
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleCheckProcessorStateEligibility
 *     PpmIdleEvaluateConstraints
 *     PpmIdleRecheckSecondaryProcessors
 *     PpmIdleRollbackCoordinatedSelection
 *     PpmIdleSetSynchronizationState
 *     PpmIdleUpdateIdleReevaluationDuration
 *     PpmIdleUpdateSelectionStatistics
 *     PpmUnlockProcessors
 */

_QWORD *__fastcall PpmIdleSelectStates(
        unsigned __int64 a1,
        char a2,
        LARGE_INTEGER *a3,
        ULONGLONG *a4,
        int *a5,
        unsigned int *a6,
        int *a7,
        _QWORD *a8,
        bool *a9)
{
  char *v13; // rdi
  int v14; // r12d
  char v15; // al
  bool v16; // zf
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned int v19; // eax
  int v20; // ecx
  __int64 v21; // r14
  unsigned int v22; // eax
  __int64 v23; // rbx
  _DWORD *v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  int i; // edx
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // r14
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rbx
  __int64 v36; // r10
  __int64 v37; // rsi
  int v38; // eax
  __int64 v39; // r12
  _DWORD *v40; // rcx
  int v41; // eax
  _DWORD *v42; // rax
  int v43; // r15d
  _DWORD *v44; // rsi
  int v45; // ebx
  __int64 v46; // r14
  int v47; // eax
  char v48; // si
  __int64 v49; // r8
  unsigned int v50; // ecx
  int v51; // eax
  unsigned __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r9
  int v55; // r10d
  bool v56; // al
  _DWORD *v57; // rcx
  int v58; // edx
  __int16 v59; // ax
  _QWORD *result; // rax
  char v61; // [rsp+50h] [rbp-B0h]
  int v62; // [rsp+54h] [rbp-ACh]
  int v63; // [rsp+54h] [rbp-ACh]
  unsigned int v64; // [rsp+58h] [rbp-A8h] BYREF
  char v65; // [rsp+5Dh] [rbp-A3h]
  char v66; // [rsp+5Eh] [rbp-A2h]
  int v67; // [rsp+60h] [rbp-A0h]
  unsigned int v68; // [rsp+64h] [rbp-9Ch]
  int v69; // [rsp+68h] [rbp-98h] BYREF
  int v70; // [rsp+6Ch] [rbp-94h]
  __int64 v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  int v73; // [rsp+80h] [rbp-80h]
  int v74; // [rsp+84h] [rbp-7Ch] BYREF
  _DWORD *v75; // [rsp+88h] [rbp-78h]
  unsigned __int64 v76; // [rsp+90h] [rbp-70h]
  _DWORD *v77; // [rsp+98h] [rbp-68h]
  int v78; // [rsp+A0h] [rbp-60h]
  unsigned int v79; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 *v80; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v81; // [rsp+B0h] [rbp-50h]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  __int64 v83; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v84; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v85; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v86; // [rsp+D8h] [rbp-28h]
  __int64 v87; // [rsp+E0h] [rbp-20h]
  bool *v88; // [rsp+E8h] [rbp-18h]
  __int64 v89; // [rsp+F0h] [rbp-10h]
  unsigned int *v90; // [rsp+F8h] [rbp-8h]
  int *v91; // [rsp+100h] [rbp+0h]
  int *v92; // [rsp+108h] [rbp+8h]
  _QWORD *v93; // [rsp+110h] [rbp+10h]
  _DWORD *v94; // [rsp+118h] [rbp+18h] BYREF
  int v95; // [rsp+120h] [rbp+20h]
  int v96; // [rsp+124h] [rbp+24h]
  struct _KAFFINITY_EX v97; // [rsp+130h] [rbp+30h] BYREF

  v92 = a5;
  v90 = a6;
  v91 = a7;
  v93 = a8;
  v88 = a9;
  v80 = a4;
  memset_0(&v97, 0, sizeof(v97));
  v13 = *(char **)(a1 + 34880);
  v94 = *(_DWORD **)(a1 + 34888);
  v62 = 0;
  LOBYTE(v14) = 1;
  v87 = *((_QWORD *)v13 + 83);
  v71 = PpmPlatformStates;
  v15 = *v13;
  v16 = *v13 == 0;
  v86 = 0LL;
  v64 = 0;
  v75 = 0LL;
  v65 = v16;
  v70 = 0;
  v77 = 0LL;
  v73 = 0;
  v67 = 0;
  v69 = 0;
  v82 = 0LL;
  v83 = 0LL;
  v81 = 0LL;
  v84 = 0LL;
  v74 = 0;
  v61 = 0;
  v68 = 0;
  v66 = v15;
  *a3 = PpmIdleEvaluateConstraints(a1, a4);
  *((_DWORD *)v13 + 85) = 0;
  *((_DWORD *)v13 + 84) = 2097153;
  memset_0(v13 + 344, 0, 0x100uLL);
  if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline() )
  {
    v18 = *v80 / KeMaximumIncrement;
    v17 = *v80 % KeMaximumIncrement;
    if ( (_DWORD)v18 == *(_DWORD *)(a1 + 14528) )
    {
      v19 = KeMaximumIncrement * (v18 + 1) - *v80;
    }
    else
    {
      v19 = 0;
    }
    v68 = v19;
  }
  else
  {
    v19 = 0;
  }
  PpmComputeIdleDurationHint(a1, v17, *v80, a2, v19);
  if ( !a2 || KiClockTimerPerCpuTickScheduling || *(_BYTE *)(a1 + 33) )
  {
    v76 = -1LL;
    v85 = -1LL;
  }
  else
  {
    v76 = PpmPerfQosIdleExpirationTimeout;
    v85 = PpmPerfQosIdleExpirationTimeout;
  }
  v20 = -1;
  if ( *((_QWORD *)v13 + 77) )
  {
    v20 = guard_dispatch_icall_no_overrides(v87, v13 + 672);
  }
  v21 = v71;
  v22 = 0;
  if ( !*(_BYTE *)(a1 + 34953) )
  {
    v22 = v20;
  }
  v79 = v22;
  if ( !v71 )
  {
LABEL_56:
    v47 = *((_DWORD *)v13 + 10);
    v45 = 0;
    v77 = (_DWORD *)*((_QWORD *)v13 + 123);
    v48 = 1;
    memset_0(v77, 0, 4 * v47 + 8);
    v39 = *((_QWORD *)v13 + 6);
    v46 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)v46 >= *((_DWORD *)v13 + 250) )
      {
        v44 = v77;
        LODWORD(v46) = v73;
        goto LABEL_91;
      }
      v49 = 1LL;
      v50 = *(_DWORD *)(*((_QWORD *)v13 + 126) + 24 * v46 + 4);
      v64 = v50;
      if ( !v71 && v50 == *((_DWORD *)v13 + 10) - 1 && v13[716] && PpmCheckPreConditionsForDeepSleep(a1) )
      {
        v51 = v49;
        if ( !v45 )
        {
          v48 = v49;
        }
      }
      else
      {
        if ( v45 )
        {
          v48 = v49;
        }
        v51 = 0;
      }
      v63 = v51;
      if ( v48 )
      {
        v48 = 0;
        PpmEstimateIdleDuration(a1, v51, 0, *v80, v76, (unsigned __int64 *)&v83, &v84, &v74, &v69, v68);
        v52 = v83;
        v67 = v69;
        v81 = v84;
        v82 = v83;
      }
      else
      {
        v52 = v82;
      }
      if ( v64 )
      {
        v53 = PpmIdleCheckProcessorStateEligibility(a1, v79, 0, v52, v64, v65);
        if ( !v53 && *((_QWORD *)v13 + 78) )
        {
          v53 = (unsigned int)guard_dispatch_icall_no_overrides(v87, v64, 0xFFFFFFFFLL);
        }
      }
      else
      {
        v53 = 0LL;
      }
      PpmIdleUpdateSelectionStatistics(v53, (__int64)&v94[254 * v64 + 20], v49, v64);
      if ( !v53 )
      {
        break;
      }
      if ( v66 && (v53 == 2147483651LL || v53 == 2147483656LL) )
      {
        if ( PpmIdleUpdateIdleReevaluationDuration(a1, v53, v67, v81, (__int64)&v85) )
        {
          v48 = 1;
        }
        v76 = v85;
      }
      v77[v46 + 2] = v53;
      v46 = (unsigned int)(v46 + 1);
      v45 = v63;
    }
    v44 = v77;
    *v77 = v55;
    v56 = !v13[344 * v54 + 1394] || v71 && !v13[344 * v54 + 1393];
    v45 = v63;
    *v88 = v56;
LABEL_91:
    v43 = -1;
    goto LABEL_92;
  }
  *((_DWORD *)v13 + 181) = 0;
  *((_DWORD *)v13 + 180) = 2097153;
  memset_0(v13 + 728, 0, 0x100uLL);
  PoCopyDeepIdleMask((unsigned __int16 *)v13 + 360);
  KeAddProcessorAffinityEx((unsigned __int16 *)v13 + 360, *(_DWORD *)(a1 + 36));
  v23 = (__int64)(v13 + 1032);
  v24 = (_DWORD *)*((_QWORD *)v13 + 124);
  v89 = *(_QWORD *)(v21 + 48);
  v25 = *(_DWORD *)v21;
  v75 = v24;
  memset_0(v24, 0, 4 * v25 + 8);
  v26 = 0LL;
  for ( i = 0; ; v70 = i )
  {
    v78 = v26;
    if ( (unsigned int)v26 >= *((_DWORD *)v13 + 254) )
    {
      *(_DWORD *)(v23 + 4) = 0;
      *v75 = -1;
      PpmUnlockProcessors((unsigned __int16 *)v13 + 168, (unsigned __int16 *)v13 + 168);
      goto LABEL_56;
    }
    if ( !PpmIdleVetoBias )
    {
      v28 = 3 * v26;
      v29 = *((_QWORD *)v13 + 128);
      if ( *(_BYTE *)(v29 + 8 * v28 + 1) )
      {
        break;
      }
    }
    LODWORD(v35) = -2;
    v40 = &v75[i];
LABEL_48:
    v41 = v78;
    v40[2] = v35;
    v26 = (unsigned int)(v41 + 1);
    v23 = (__int64)(v13 + 1032);
    ++i;
  }
  v30 = *(unsigned int *)(v29 + 8 * v28 + 4);
  if ( PpmDripsStateIndex == -1 || (unsigned int)v30 < PpmDripsStateIndex || !PpmCheckPreConditionsForDeepSleep(a1) )
  {
    v14 = (unsigned __int8)v14;
    if ( v62 )
    {
      v14 = 1;
    }
    v31 = 0;
  }
  else
  {
    v14 = (unsigned __int8)v14;
    if ( !v62 )
    {
      v14 = 1;
    }
    v31 = (dword_140E27F9C != 0) + 1;
  }
  v62 = v31;
  LODWORD(v72) = v14;
  if ( (_BYTE)v14 )
  {
    LOBYTE(v14) = 0;
    LODWORD(v72) = v14;
    PpmEstimateIdleDuration(a1, v31, v31 != 0, *v80, v76, (unsigned __int64 *)&v83, &v84, &v74, &v69, v68);
    v82 = v83;
    v67 = v69;
    v81 = v84;
  }
  *(_DWORD *)(v23 + 4) = 0;
  v64 = -1;
  v32 = PpmIdleCheckCoordinatedStateEligibility(a1, v79, 0, v82, *v80, v30, v30, (int *)&v64, v23, 0LL);
  v35 = v32;
  if ( !*(_BYTE *)(v71 + 8) && !v32 && *(_QWORD *)(v71 + 16) )
  {
    v35 = (unsigned int)guard_dispatch_icall_no_overrides(v87, v64, (unsigned int)v30);
  }
  PpmIdleUpdateSelectionStatistics(v35, (v30 << 10) + v89 + 88, v33, v34);
  v37 = 448 * v30;
  if ( v35 )
  {
    v72 = v35;
    if ( v35 == 2147483651LL || (v72 = v35, v35 == 2147483656LL) )
    {
      if ( PpmIdleUpdateIdleReevaluationDuration(a1, v35, v67, v81, (__int64)&v85) )
      {
        LOBYTE(v14) = 1;
      }
      v76 = v85;
    }
    goto LABEL_46;
  }
  v38 = (unsigned __int8)v13[65];
  v39 = *(_QWORD *)(v37 + v36 + 64);
  if ( !(_BYTE)v38 || v61 )
  {
    goto LABEL_50;
  }
  KeStallExecutionProcessor(10 * v38);
  v61 = 1;
  if ( !PpmIdleRecheckSecondaryProcessors(v37 + v71 + 128) )
  {
    LOBYTE(v14) = v72;
    LODWORD(v35) = -1;
LABEL_46:
    PpmIdleRollbackCoordinatedSelection((__int64)(v13 + 1032), 0);
    i = v70;
    v40 = &v75[v70];
    goto LABEL_48;
  }
  v36 = v71;
LABEL_50:
  v42 = v75;
  v43 = -1;
  *v88 = 1;
  *v42 = v30;
  v16 = *(_BYTE *)(v37 + v36 + 121) == 0;
  *(_DWORD *)&v97.Count = 2097153;
  if ( !v16 )
  {
    v43 = v30;
  }
  v97.Reserved = 0;
  memset_0(&v97.8, 0, sizeof(v97.8));
  if ( (unsigned int)KiSubtractAffinityEx(
                       (struct _KAFFINITY_EX *)(v13 + 336),
                       (struct _KAFFINITY_EX *)(v37 + v71 + 128),
                       &v97,
                       v97.Size) )
  {
    PpmUnlockProcessors((unsigned __int16 *)v13 + 168, &v97.Count);
  }
  v44 = v77;
  v45 = v62;
  LODWORD(v46) = (_DWORD)v77;
LABEL_92:
  if ( *v88 )
  {
    PpmIdleSetSynchronizationState((unsigned __int32 *)(a1 + 34956), 1u);
  }
  v57 = v75;
  if ( v75 )
  {
    v58 = v70;
    v75[1] = v70;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x200000) != 0 )
    {
      v96 = 0;
      v94 = v57;
      v95 = 4 * v58 + 8;
      EtwTraceKernelEvent((int)&v94, 1, 0x40200000u, 4670, 1538);
    }
  }
  if ( v44 )
  {
    v44[1] = v46;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x200000) != 0 )
    {
      v96 = 0;
      v95 = 4 * v46 + 8;
      v94 = v44;
      EtwTraceKernelEvent((int)&v94, 1, 0x40200000u, 4669, 1538);
    }
  }
  v59 = v67;
  if ( v61 )
  {
    v59 = v67 | 2;
  }
  *((_WORD *)v13 + 28) |= v59;
  v13[7] = v86;
  v13[6] = BYTE1(v86);
  *((_QWORD *)v13 + 1) = v76;
  *((_QWORD *)v13 + 87) = v81;
  *((_QWORD *)v13 + 86) = v82;
  v13[717] = v74;
  *v90 = v64;
  *v91 = v43;
  *v92 = v45;
  result = v93;
  *v93 = v39;
  return result;
}

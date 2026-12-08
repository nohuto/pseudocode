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
  __int64 v33; // rbx
  __int64 v34; // r10
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // r12
  _DWORD *v38; // rcx
  int v39; // eax
  _DWORD *v40; // rax
  int v41; // r15d
  _DWORD *v42; // rsi
  int v43; // ebx
  __int64 v44; // r14
  int v45; // eax
  char v46; // si
  int v47; // r8d
  unsigned int v48; // ecx
  int v49; // eax
  unsigned __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // r9
  int v53; // r10d
  bool v54; // al
  _DWORD *v55; // rcx
  int v56; // edx
  __int16 v57; // ax
  _QWORD *result; // rax
  char v59; // [rsp+50h] [rbp-B0h]
  int v60; // [rsp+54h] [rbp-ACh]
  int v61; // [rsp+54h] [rbp-ACh]
  unsigned int v62; // [rsp+58h] [rbp-A8h] BYREF
  char v63; // [rsp+5Dh] [rbp-A3h]
  char v64; // [rsp+5Eh] [rbp-A2h]
  int v65; // [rsp+60h] [rbp-A0h]
  unsigned int v66; // [rsp+64h] [rbp-9Ch]
  int v67; // [rsp+68h] [rbp-98h] BYREF
  int v68; // [rsp+6Ch] [rbp-94h]
  __int64 v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  int v71; // [rsp+80h] [rbp-80h]
  int v72; // [rsp+84h] [rbp-7Ch] BYREF
  _DWORD *v73; // [rsp+88h] [rbp-78h]
  unsigned __int64 v74; // [rsp+90h] [rbp-70h]
  _DWORD *v75; // [rsp+98h] [rbp-68h]
  int v76; // [rsp+A0h] [rbp-60h]
  unsigned int v77; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 *v78; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v79; // [rsp+B0h] [rbp-50h]
  __int64 v80; // [rsp+B8h] [rbp-48h]
  __int64 v81; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v82; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v84; // [rsp+D8h] [rbp-28h]
  __int64 v85; // [rsp+E0h] [rbp-20h]
  bool *v86; // [rsp+E8h] [rbp-18h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  unsigned int *v88; // [rsp+F8h] [rbp-8h]
  int *v89; // [rsp+100h] [rbp+0h]
  int *v90; // [rsp+108h] [rbp+8h]
  _QWORD *v91; // [rsp+110h] [rbp+10h]
  _DWORD *v92; // [rsp+118h] [rbp+18h] BYREF
  int v93; // [rsp+120h] [rbp+20h]
  int v94; // [rsp+124h] [rbp+24h]
  struct _KAFFINITY_EX v95; // [rsp+130h] [rbp+30h] BYREF

  v90 = a5;
  v88 = a6;
  v89 = a7;
  v91 = a8;
  v86 = a9;
  v78 = a4;
  memset_0(&v95, 0, sizeof(v95));
  v13 = *(char **)(a1 + 34880);
  v92 = *(_DWORD **)(a1 + 34888);
  v60 = 0;
  LOBYTE(v14) = 1;
  v85 = *((_QWORD *)v13 + 83);
  v69 = PpmPlatformStates;
  v15 = *v13;
  v16 = *v13 == 0;
  v84 = 0LL;
  v62 = 0;
  v73 = 0LL;
  v63 = v16;
  v68 = 0;
  v75 = 0LL;
  v71 = 0;
  v65 = 0;
  v67 = 0;
  v80 = 0LL;
  v81 = 0LL;
  v79 = 0LL;
  v82 = 0LL;
  v72 = 0;
  v59 = 0;
  v66 = 0;
  v64 = v15;
  *a3 = PpmIdleEvaluateConstraints(a1, a4);
  *((_DWORD *)v13 + 85) = 0;
  *((_DWORD *)v13 + 84) = 2097153;
  memset_0(v13 + 344, 0, 0x100uLL);
  if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline() )
  {
    v18 = *v78 / KeMaximumIncrement;
    v17 = *v78 % KeMaximumIncrement;
    if ( (_DWORD)v18 == *(_DWORD *)(a1 + 14528) )
    {
      v19 = KeMaximumIncrement * (v18 + 1) - *v78;
    }
    else
    {
      v19 = 0;
    }
    v66 = v19;
  }
  else
  {
    v19 = 0;
  }
  PpmComputeIdleDurationHint(a1, v17, *v78, a2, v19);
  if ( !a2 || KiClockTimerPerCpuTickScheduling || *(_BYTE *)(a1 + 33) )
  {
    v74 = -1LL;
    v83 = -1LL;
  }
  else
  {
    v74 = PpmPerfQosIdleExpirationTimeout;
    v83 = PpmPerfQosIdleExpirationTimeout;
  }
  v20 = -1;
  if ( *((_QWORD *)v13 + 77) )
  {
    v20 = guard_dispatch_icall_no_overrides(v85, v13 + 672);
  }
  v21 = v69;
  v22 = 0;
  if ( !*(_BYTE *)(a1 + 34953) )
  {
    v22 = v20;
  }
  v77 = v22;
  if ( !v69 )
  {
LABEL_56:
    v45 = *((_DWORD *)v13 + 10);
    v43 = 0;
    v75 = (_DWORD *)*((_QWORD *)v13 + 123);
    v46 = 1;
    memset_0(v75, 0, 4 * v45 + 8);
    v37 = *((_QWORD *)v13 + 6);
    v44 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)v44 >= *((_DWORD *)v13 + 250) )
      {
        v42 = v75;
        LODWORD(v44) = v71;
        goto LABEL_91;
      }
      LOBYTE(v47) = 1;
      v48 = *(_DWORD *)(*((_QWORD *)v13 + 126) + 24 * v44 + 4);
      v62 = v48;
      if ( !v69 && v48 == *((_DWORD *)v13 + 10) - 1 && v13[716] && PpmCheckPreConditionsForDeepSleep(a1) )
      {
        v49 = v47;
        if ( !v43 )
        {
          v46 = v47;
        }
      }
      else
      {
        if ( v43 )
        {
          v46 = v47;
        }
        v49 = 0;
      }
      v61 = v49;
      if ( v46 )
      {
        v46 = 0;
        PpmEstimateIdleDuration(a1, v49, 0, *v78, v74, (unsigned __int64 *)&v81, &v82, &v72, &v67, v66);
        v50 = v81;
        v65 = v67;
        v79 = v82;
        v80 = v81;
      }
      else
      {
        v50 = v80;
      }
      if ( v62 )
      {
        v51 = PpmIdleCheckProcessorStateEligibility(a1, v77, 0, v50, v62, v63);
        if ( !v51 && *((_QWORD *)v13 + 78) )
        {
          v51 = (unsigned int)guard_dispatch_icall_no_overrides(v85, v62, 0xFFFFFFFFLL);
        }
      }
      else
      {
        v51 = 0LL;
      }
      PpmIdleUpdateSelectionStatistics(v51, (__int64)&v92[254 * v62 + 20]);
      if ( !v51 )
      {
        break;
      }
      if ( v64 && (v51 == 2147483651LL || v51 == 2147483656LL) )
      {
        if ( PpmIdleUpdateIdleReevaluationDuration(a1, v51, v65, v79, (__int64)&v83) )
        {
          v46 = 1;
        }
        v74 = v83;
      }
      v75[v44 + 2] = v51;
      v44 = (unsigned int)(v44 + 1);
      v43 = v61;
    }
    v42 = v75;
    *v75 = v53;
    v54 = !v13[344 * v52 + 1394] || v69 && !v13[344 * v52 + 1393];
    v43 = v61;
    *v86 = v54;
LABEL_91:
    v41 = -1;
    goto LABEL_92;
  }
  *((_DWORD *)v13 + 181) = 0;
  *((_DWORD *)v13 + 180) = 2097153;
  memset_0(v13 + 728, 0, 0x100uLL);
  PoCopyDeepIdleMask((unsigned __int16 *)v13 + 360);
  KeAddProcessorAffinityEx((unsigned __int16 *)v13 + 360, *(_DWORD *)(a1 + 36));
  v23 = (__int64)(v13 + 1032);
  v24 = (_DWORD *)*((_QWORD *)v13 + 124);
  v87 = *(_QWORD *)(v21 + 48);
  v25 = *(_DWORD *)v21;
  v73 = v24;
  memset_0(v24, 0, 4 * v25 + 8);
  v26 = 0LL;
  for ( i = 0; ; v68 = i )
  {
    v76 = v26;
    if ( (unsigned int)v26 >= *((_DWORD *)v13 + 254) )
    {
      *(_DWORD *)(v23 + 4) = 0;
      *v73 = -1;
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
    LODWORD(v33) = -2;
    v38 = &v73[i];
LABEL_48:
    v39 = v76;
    v38[2] = v33;
    v26 = (unsigned int)(v39 + 1);
    v23 = (__int64)(v13 + 1032);
    ++i;
  }
  v30 = *(unsigned int *)(v29 + 8 * v28 + 4);
  if ( PpmDripsStateIndex == -1 || (unsigned int)v30 < PpmDripsStateIndex || !PpmCheckPreConditionsForDeepSleep(a1) )
  {
    v14 = (unsigned __int8)v14;
    if ( v60 )
    {
      v14 = 1;
    }
    v31 = 0;
  }
  else
  {
    v14 = (unsigned __int8)v14;
    if ( !v60 )
    {
      v14 = 1;
    }
    v31 = (dword_140E27F9C != 0) + 1;
  }
  v60 = v31;
  LODWORD(v70) = v14;
  if ( (_BYTE)v14 )
  {
    LOBYTE(v14) = 0;
    LODWORD(v70) = v14;
    PpmEstimateIdleDuration(a1, v31, v31 != 0, *v78, v74, (unsigned __int64 *)&v81, &v82, &v72, &v67, v66);
    v80 = v81;
    v65 = v67;
    v79 = v82;
  }
  *(_DWORD *)(v23 + 4) = 0;
  v62 = -1;
  v32 = PpmIdleCheckCoordinatedStateEligibility(a1, v77, 0, v80, *v78, v30, v30, (int *)&v62, v23, 0LL);
  v33 = v32;
  if ( !*(_BYTE *)(v69 + 8) && !v32 && *(_QWORD *)(v69 + 16) )
  {
    v33 = (unsigned int)guard_dispatch_icall_no_overrides(v85, v62, (unsigned int)v30);
  }
  PpmIdleUpdateSelectionStatistics(v33, (v30 << 10) + v87 + 88);
  v35 = 448 * v30;
  if ( v33 )
  {
    v70 = v33;
    if ( v33 == 2147483651LL || (v70 = v33, v33 == 2147483656LL) )
    {
      if ( PpmIdleUpdateIdleReevaluationDuration(a1, v33, v65, v79, (__int64)&v83) )
      {
        LOBYTE(v14) = 1;
      }
      v74 = v83;
    }
    goto LABEL_46;
  }
  v36 = (unsigned __int8)v13[65];
  v37 = *(_QWORD *)(v35 + v34 + 64);
  if ( !(_BYTE)v36 || v59 )
  {
    goto LABEL_50;
  }
  KeStallExecutionProcessor(10 * v36);
  v59 = 1;
  if ( !PpmIdleRecheckSecondaryProcessors(v35 + v69 + 128) )
  {
    LOBYTE(v14) = v70;
    LODWORD(v33) = -1;
LABEL_46:
    PpmIdleRollbackCoordinatedSelection((__int64)(v13 + 1032), 0);
    i = v68;
    v38 = &v73[v68];
    goto LABEL_48;
  }
  v34 = v69;
LABEL_50:
  v40 = v73;
  v41 = -1;
  *v86 = 1;
  *v40 = v30;
  v16 = *(_BYTE *)(v35 + v34 + 121) == 0;
  *(_DWORD *)&v95.Count = 2097153;
  if ( !v16 )
  {
    v41 = v30;
  }
  v95.Reserved = 0;
  memset_0(&v95.8, 0, sizeof(v95.8));
  if ( (unsigned int)KiSubtractAffinityEx(
                       (struct _KAFFINITY_EX *)(v13 + 336),
                       (struct _KAFFINITY_EX *)(v35 + v69 + 128),
                       &v95,
                       v95.Size) )
  {
    PpmUnlockProcessors((unsigned __int16 *)v13 + 168, &v95.Count);
  }
  v42 = v75;
  v43 = v60;
  LODWORD(v44) = (_DWORD)v75;
LABEL_92:
  if ( *v86 )
  {
    PpmIdleSetSynchronizationState((unsigned __int32 *)(a1 + 34956), 1u);
  }
  v55 = v73;
  if ( v73 )
  {
    v56 = v68;
    v73[1] = v68;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x200000) != 0 )
    {
      v94 = 0;
      v92 = v55;
      v93 = 4 * v56 + 8;
      EtwTraceKernelEvent((int)&v92, 1, 0x40200000u, 4670, 1538);
    }
  }
  if ( v42 )
  {
    v42[1] = v44;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x200000) != 0 )
    {
      v94 = 0;
      v93 = 4 * v44 + 8;
      v92 = v42;
      EtwTraceKernelEvent((int)&v92, 1, 0x40200000u, 4669, 1538);
    }
  }
  v57 = v65;
  if ( v59 )
  {
    v57 = v65 | 2;
  }
  *((_WORD *)v13 + 28) |= v57;
  v13[7] = v84;
  v13[6] = BYTE1(v84);
  *((_QWORD *)v13 + 1) = v74;
  *((_QWORD *)v13 + 87) = v79;
  *((_QWORD *)v13 + 86) = v80;
  v13[717] = v72;
  *v88 = v62;
  *v89 = v41;
  *v90 = v43;
  result = v91;
  *v91 = v37;
  return result;
}

/*
 * XREFs of PpmRegisterPerfStates
 * Callers:
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfRegisterNativePerfStates
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetRightGroupAffinity
 *     KeFirstGroupAffinityEx
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KeIsEqualAffinityEx
 *     KeQueryActiveProcessorAffinity2
 *     KeQueryPerformanceCounter
 *     KeSetTimer2
 *     memset_0
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PpmAcquireLock
 *     PpmAllocatePerfCheck
 *     PpmCheckReInit
 *     PpmCheckResetProcessors
 *     PpmConvertTimeFrom
 *     PpmInstallFeedbackCounters
 *     PpmParkApplyPolicy
 *     PpmPerfResizeHistory
 *     PpmPerfUpdateDomainPolicy
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 */

__int64 __fastcall PpmRegisterPerfStates(__int64 a1, char a2)
{
  __int64 v4; // r13
  int v5; // r12d
  unsigned int v6; // r14d
  char *v7; // rdi
  __int64 v8; // rdx
  int v9; // r8d
  char *v10; // r12
  unsigned int v11; // r9d
  unsigned int i; // edx
  __int64 v13; // r8
  int v14; // r15d
  int v15; // r10d
  __int64 *v16; // rdx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // r8
  _DWORD *v20; // rdx
  unsigned int v21; // ecx
  int v22; // ebx
  unsigned int v23; // r15d
  unsigned int v24; // eax
  bool v25; // zf
  char *Pool2; // rax
  char *v27; // r14
  char *v28; // rdx
  int v29; // ecx
  unsigned int j; // r15d
  __int64 v31; // rbx
  __int64 v32; // r12
  unsigned int v33; // eax
  unsigned int v34; // r13d
  __int64 v35; // rcx
  unsigned int v36; // edx
  unsigned __int64 v37; // rax
  char v38; // al
  __int64 *v39; // r10
  __int64 v40; // rbx
  int v41; // r11d
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int k; // ecx
  __int64 v46; // rax
  unsigned int FirstSetRightGroupAffinity; // eax
  __int64 Prcb; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  int v50; // r12d
  __int64 v51; // rcx
  _DWORD *v52; // rax
  char v53; // al
  unsigned int v54; // r12d
  _DWORD *v55; // r15
  __int64 v56; // rbx
  __int64 *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rbx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  int v67; // eax
  _QWORD *v68; // rax
  char v69; // r8
  __int64 v70; // rdx
  char v71; // al
  unsigned __int16 *v72; // r8
  __int64 v73; // rcx
  char v74; // dl
  char v75; // bl
  __int64 v76; // rdx
  int v77; // r8d
  char v78; // dl
  PVOID *v79; // rbx
  __int64 v80; // rsi
  void *v81; // rcx
  void *v82; // rcx
  void *v83; // rcx
  signed __int32 v85[8]; // [rsp+8h] [rbp-100h] BYREF
  int v86; // [rsp+28h] [rbp-E0h]
  unsigned int v87; // [rsp+2Ch] [rbp-DCh]
  int v88; // [rsp+30h] [rbp-D8h]
  unsigned int v89; // [rsp+34h] [rbp-D4h]
  __int64 v90; // [rsp+38h] [rbp-D0h] BYREF
  int v91; // [rsp+40h] [rbp-C8h]
  int v92; // [rsp+44h] [rbp-C4h]
  char *v93; // [rsp+48h] [rbp-C0h]
  __int64 v94; // [rsp+50h] [rbp-B8h]
  __int64 v95; // [rsp+58h] [rbp-B0h]
  _QWORD v96[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v97[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v98; // [rsp+90h] [rbp-78h] BYREF
  struct _KAFFINITY_EX v99; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v100; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v101[264]; // [rsp+1C0h] [rbp+B8h] BYREF

  memset_0(v101, 0, 0x100uLL);
  *(_OWORD *)&v97[1] = 0LL;
  memset_0(&v99.8, 0, sizeof(v99.8));
  v4 = *(unsigned int *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(a1 + 36);
  LODWORD(v94) = *(_DWORD *)(a1 + 16);
  LOBYTE(v86) = 0;
  v92 = v5;
  *(_OWORD *)&v96[1] = 0LL;
  v7 = 0LL;
  *(_QWORD *)&v99.Count = 2097153LL;
  v98 = 0LL;
  memset_0(&v99.8, 0, sizeof(v99.8));
  v100 = 2097153LL;
  memset_0(v101, 0, 0x100uLL);
  KeQueryActiveProcessorAffinity2((__int64)&v100);
  v89 = 0;
  v10 = 0LL;
  v11 = 0;
  if ( !a2 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v8, v9);
    v11 = 0;
  }
  v90 = -1LL;
  for ( i = 0; i < v6; ++i )
  {
    v13 = *(unsigned int *)(*(_QWORD *)(a1 + 560) + 24LL * i + 12);
    if ( (unsigned int)v13 >= 2 )
    {
      goto LABEL_9;
    }
    if ( *((_DWORD *)&v90 + v13) == -1 )
    {
      *((_DWORD *)&v90 + v13) = i;
    }
  }
  if ( (_DWORD)v90 == -1 && HIDWORD(v90) == -1 )
  {
LABEL_9:
    v14 = -1073741811;
LABEL_55:
    PpmReleaseLock(&PpmPerfPolicyLock);
    goto LABEL_146;
  }
  v15 = 0;
  v16 = &v90;
  v17 = 2LL;
  do
  {
    v25 = *(_DWORD *)v16 == -1;
    v18 = v15 + 1;
    v16 = (__int64 *)((char *)v16 + 4);
    if ( v25 )
    {
      v18 = v15;
    }
    v15 = v18;
    --v17;
  }
  while ( v17 );
  v88 = v18;
  if ( (_DWORD)v4 )
  {
    v19 = v4;
    v20 = (_DWORD *)(*(_QWORD *)(a1 + 568) + 28LL);
    do
    {
      v21 = v11 + 1;
      if ( *v20 != 1 )
      {
        v21 = v11;
      }
      v20 += 8;
      v11 = v21;
      --v19;
    }
    while ( v19 );
    v15 = v88;
    v89 = v21;
  }
  v22 = (1192 * v4 + 1223) & 0xFFFFFFF8;
  v23 = v22 + 48 * v15 * v4;
  v24 = v23;
  v25 = v11 == 0;
  if ( v11 )
  {
    v24 = v23 + 784 * v11;
    v25 = v11 == 0;
  }
  if ( v25 )
  {
    v23 = 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'pMPP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v14 = -1073741670;
    goto LABEL_55;
  }
  v27 = Pool2 + 1216;
  v28 = &Pool2[v23];
  v93 = v28;
  v29 = 0;
  v96[0] = &Pool2[v22];
  v91 = 0;
  if ( *(_BYTE *)(a1 + 11) )
  {
    PpmPerfQosTransitionHysteresis = *(_DWORD *)(a1 + 48);
  }
  for ( j = 0; ; ++j )
  {
    v87 = j;
    if ( j >= (unsigned int)v4 )
    {
      break;
    }
    v31 = 1192LL * j;
    v32 = *(_QWORD *)(a1 + 568) + 32LL * j;
    *(_DWORD *)&v27[v31 + 16] = *(_DWORD *)(v32 + 28);
    v33 = *(_DWORD *)v32;
    if ( !*(_DWORD *)(v32 + 28) )
    {
      v34 = *(_DWORD *)v32;
      if ( v33 == -1 || (unsigned int)KeCheckProcessorAffinityEx(&PpmPerfStatesRegistered.Count, v33) )
      {
        v14 = -1073741811;
LABEL_54:
        v10 = v93;
        goto LABEL_55;
      }
      v97[0] = KeGetPrcb(v34);
      v95 = v97[0] + 35248LL;
      v14 = PpmAllocatePerfCheck(v97[0] + 35248LL);
      if ( v14 < 0 )
      {
        goto LABEL_54;
      }
      KeAddProcessorAffinityEx(&v99.Count, v34);
      *(_QWORD *)&v27[v31] = v95;
      v36 = PpmPerfQosTransitionHysteresisOverride;
      if ( PpmPerfQosTransitionHysteresisOverride == -1 )
      {
        v36 = PpmPerfQosTransitionHysteresis;
      }
      v37 = PpmConvertTimeFrom(v36, 0xF4240uLL);
      *(_QWORD *)(v97[0] + 35384LL) = v37;
      goto LABEL_42;
    }
    v34 = -1;
    *(_DWORD *)&v27[v31 + 20] = v33;
    if ( *(_DWORD *)(v32 + 28) == 1 )
    {
      v91 = v29 + 1;
      v35 = (__int64)&v28[784 * v29];
      v95 = v35;
      *(_WORD *)(v35 + 62) = 100;
      v14 = PpmAllocatePerfCheck(v35);
      if ( v14 < 0 )
      {
        goto LABEL_54;
      }
      *(_QWORD *)&v27[v31] = v95;
LABEL_42:
      j = v87;
    }
    *(_QWORD *)&v27[v31 + 1184] = 0LL;
    *(_DWORD *)&v27[v31 + 48] = 100;
    *(_QWORD *)&v27[v31 + 8] = *(_QWORD *)(v32 + 8);
    *(_DWORD *)&v27[v31 + 24] = *(_DWORD *)(v32 + 16);
    *(_DWORD *)&v27[v31 + 28] = *(_DWORD *)(v32 + 20);
    *(_DWORD *)&v27[v31 + 32] = *(_DWORD *)(v32 + 24);
    *(_DWORD *)&v27[v31 + 84] = v92;
    v38 = 1;
    *(_DWORD *)&v27[v31 + 88] = 1;
    *(_DWORD *)&v27[v31 + 56] = 100;
    *(_DWORD *)&v27[v31 + 80] = 100;
    *(_DWORD *)&v27[v31 + 92] = 100;
    *(_DWORD *)&v27[v31 + 96] = 100;
    *(_DWORD *)&v27[v31 + 132] = 100;
    *(_DWORD *)&v27[v31 + 136] = 100;
    *(_QWORD *)&v27[v31 + 144] = 0LL;
    if ( *(_BYTE *)(a1 + 7) || !*(_BYTE *)(a1 + 11) )
    {
      v38 = 0;
    }
    v27[v31 + 141] = v38;
    if ( *(_DWORD *)(v32 + 16) < 0x64u )
    {
      *(_QWORD *)&v27[v31 + 40] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopDiagTraceProcessorThrottlePerfTrack(100 - *(_DWORD *)(v32 + 16), v34);
    }
    v39 = &v90;
    v40 = 2LL;
    v41 = v88 * j;
    v42 = v96[0] + 48LL * v88 * j;
    do
    {
      v43 = *(unsigned int *)v39;
      if ( (_DWORD)v43 != -1 )
      {
        v44 = *(_QWORD *)(a1 + 560);
        *(_QWORD *)(v42 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL * (unsigned int)(v41 + v43));
        *(_BYTE *)(v42 + 33) = *(_BYTE *)(v44 + 24 * v43 + 17);
        *(_BYTE *)(v42 + 32) = *(_BYTE *)(v44 + 24 * v43 + 16);
        *(_BYTE *)(v42 + 34) = *(_BYTE *)(v44 + 24 * v43 + 18);
        *(_DWORD *)(v42 + 36) = *(_DWORD *)(v44 + 24 * v43 + 8);
        *(_QWORD *)v42 = *(_QWORD *)(v44 + 24 * v43);
        v42 += 48LL;
      }
      v39 = (__int64 *)((char *)v39 + 4);
      --v40;
    }
    while ( v40 );
    LODWORD(v4) = v94;
    v29 = v91;
    v28 = v93;
  }
  if ( (unsigned int)KeIsEmptyAffinityEx(&v99.Count) )
  {
    for ( k = 0; k < (unsigned int)v4; ++k )
    {
      v46 = 1192LL * k;
      if ( *(_DWORD *)&v27[v46 + 16] == 1 )
      {
        *((_QWORD *)v7 + 2) = *(_QWORD *)&v27[v46];
        *((_DWORD *)v7 + 76) = 1;
        goto LABEL_65;
      }
    }
    if ( k == (_DWORD)v4 )
    {
      *((_DWORD *)v7 + 76) = 2;
    }
  }
  else
  {
    KeFirstGroupAffinityEx((__int64)&v97[1], &v99.Count);
    FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)&v97[1]);
    Prcb = KeGetPrcb(FirstSetRightGroupAffinity);
    *((_QWORD *)v7 + 2) = Prcb + 35248;
    v7[300] = *(_BYTE *)(Prcb + 35336);
  }
LABEL_65:
  *((_DWORD *)v7 + 7) = 0;
  *((_DWORD *)v7 + 6) = 2097153;
  memset_0(v7 + 32, 0, 0x100uLL);
  KiCopyAffinityEx((struct _KAFFINITY_EX *)(v7 + 24), *((_WORD *)v7 + 13), &v99);
  *((_QWORD *)v7 + 40) = *(_QWORD *)(a1 + 376);
  *((_QWORD *)v7 + 42) = *(_QWORD *)(a1 + 392);
  *((_QWORD *)v7 + 43) = *(_QWORD *)(a1 + 400);
  *((_QWORD *)v7 + 44) = *(_QWORD *)(a1 + 408);
  *((_QWORD *)v7 + 45) = *(_QWORD *)(a1 + 416);
  *((_QWORD *)v7 + 41) = *(_QWORD *)(a1 + 384);
  *((_QWORD *)v7 + 36) = *(_QWORD *)(a1 + 104);
  *((_QWORD *)v7 + 39) = v27;
  *((_DWORD *)v7 + 201) = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v50 = v92;
  *((LARGE_INTEGER *)v7 + 150) = PerformanceCounter;
  *((_DWORD *)v7 + 112) = v50;
  *((_DWORD *)v7 + 74) = v4;
  v51 = 7LL;
  *((_DWORD *)v7 + 116) = *(_DWORD *)(a1 + 44);
  *((_DWORD *)v7 + 113) = *(_DWORD *)(a1 + 24);
  *((_DWORD *)v7 + 114) = *(_DWORD *)(a1 + 28);
  *((_DWORD *)v7 + 115) = *(_DWORD *)(a1 + 32);
  v7[496] = *(_BYTE *)(a1 + 15);
  v7[489] = *(_BYTE *)(a1 + 4);
  *((_QWORD *)v7 + 49) = *(_QWORD *)(a1 + 464);
  *((_QWORD *)v7 + 50) = *(_QWORD *)(a1 + 472);
  *((_QWORD *)v7 + 51) = *(_QWORD *)(a1 + 480);
  *((_QWORD *)v7 + 52) = *(_QWORD *)(a1 + 512);
  *((_QWORD *)v7 + 53) = *(_QWORD *)(a1 + 520);
  *((_QWORD *)v7 + 54) = *(_QWORD *)(a1 + 528);
  *((_QWORD *)v7 + 46) = *(_QWORD *)(a1 + 440);
  *((_QWORD *)v7 + 47) = *(_QWORD *)(a1 + 448);
  *((_QWORD *)v7 + 48) = *(_QWORD *)(a1 + 456);
  v7[521] = *(_BYTE *)(a1 + 52);
  v7[520] = *(_BYTE *)(a1 + 52) != 0;
  v7[523] = *(_BYTE *)(a1 + 9);
  v52 = v7 + 828;
  do
  {
    *(v52 - 1) = 100;
    *v52 = v50;
    v52 += 14;
    --v51;
  }
  while ( v51 );
  v7[490] = *(_BYTE *)(a1 + 6);
  v7[491] = *(_BYTE *)(a1 + 7);
  v7[492] = *(_BYTE *)(a1 + 8);
  if ( *(_WORD *)(a1 + 4) == 253 || (v53 = 1, *(_QWORD *)(a1 + 480)) )
  {
    v53 = 0;
  }
  v7[494] = v53;
  v7[493] = *(_BYTE *)(a1 + 11);
  if ( PpmPerfQosManageIdleProcessors == -1 )
  {
    PpmPerfQosManageIdleProcessors = *(_BYTE *)(a1 + 12) != 0;
  }
  *((_QWORD *)v7 + 59) = *(_QWORD *)(a1 + 56);
  *((_QWORD *)v7 + 60) = *(_QWORD *)(a1 + 64);
  v7[488] = 100;
  if ( PpmCheckMinimumPeriod <= (unsigned __int64)*(unsigned int *)(a1 + 40) )
  {
    PpmCheckMinimumPeriod = *(unsigned int *)(a1 + 40);
  }
  if ( *((_QWORD *)v7 + 43) )
  {
    PpmAllowedActions |= 0x40u;
  }
  if ( *((_QWORD *)v7 + 42) )
  {
    PpmAllowedActions |= 0x20u;
  }
  if ( *((_QWORD *)v7 + 41) )
  {
    PpmAllowedActions |= 0x200u;
  }
  if ( *((_QWORD *)v7 + 45) )
  {
    PpmAllowedActions |= 0x80u;
  }
  if ( *((_QWORD *)v7 + 44) )
  {
    PpmAllowedActions |= 0x100u;
  }
  if ( *(_BYTE *)(a1 + 9) )
  {
    PpmPerfEppViaPerfControl = 1;
  }
  if ( *(_BYTE *)(a1 + 10) )
  {
    PpmPerfAutonomousActivityWindowViaPerfControl = 1;
  }
  v7[495] = *(_BYTE *)(a1 + 13);
  *((_DWORD *)v7 + 125) = *(_DWORD *)(a1 + 72);
  *((_DWORD *)v7 + 126) = *(_DWORD *)(a1 + 76);
  *((_DWORD *)v7 + 127) = *(_DWORD *)(a1 + 80);
  *((_DWORD *)v7 + 128) = *(_DWORD *)(a1 + 84);
  *((_DWORD *)v7 + 129) = *(_DWORD *)(a1 + 88);
  _InterlockedOr(v85, 0);
  v54 = 0;
  if ( (_DWORD)v4 )
  {
    v55 = v27 + 16;
    do
    {
      if ( *v55 != 2 )
      {
        v56 = *((_QWORD *)v55 - 2);
        v57 = &v90;
        *(_OWORD *)&v96[1] = 0LL;
        *(_DWORD *)(v56 + 64) = 0x10000;
        v58 = v88 * v54;
        v59 = 2LL;
        *(_QWORD *)v56 = v7;
        *(_QWORD *)(v56 + 8) = &v27[1192 * v54];
        v60 = 48 * v58;
        v61 = &v96[1];
        v62 = v96[0] + v60;
        do
        {
          if ( *(_DWORD *)v57 != -1 )
          {
            *v61 = v62;
            v62 += 48LL;
          }
          v57 = (__int64 *)((char *)v57 + 4);
          ++v61;
          --v59;
        }
        while ( v59 );
        if ( *v55 )
        {
          PpmPerfResizeHistory(v56);
          v63 = 2LL;
          v64 = v56 - (_QWORD)&v96[1];
          v65 = &v96[1];
          do
          {
            if ( *v65 )
            {
              *(_QWORD *)((char *)v65 + v64 + 96) = *v65;
            }
            ++v65;
            --v63;
          }
          while ( v63 );
        }
        else
        {
          PpmInstallFeedbackCounters(v56 - 35248, &v96[1], *(_BYTE *)(a1 + 14));
        }
      }
      ++v54;
      v55 += 298;
    }
    while ( v54 < (unsigned int)v4 );
  }
  if ( !PpmPerfGlobalContext )
  {
    PpmPerfGlobalContext = *(_QWORD *)(a1 + 96);
  }
  v66 = PpmPerfControlReadFeedback;
  if ( !PpmPerfControlReadFeedback )
  {
    v66 = *(_QWORD *)(a1 + 488);
    PpmPerfControlReadFeedback = v66;
  }
  if ( !PpmPerfControlAcquirePerformance )
  {
    PpmPerfControlAcquirePerformance = *(_QWORD *)(a1 + 496);
  }
  if ( !PpmPerfControlCommitPerformance )
  {
    PpmPerfControlCommitPerformance = *(_QWORD *)(a1 + 504);
  }
  if ( !PpmParkPreferenceHandler )
  {
    PpmParkPreferenceHandler = *(_QWORD *)(a1 + 536);
  }
  if ( !PpmParkMaskHandler )
  {
    PpmParkMaskHandler = *(_QWORD *)(a1 + 544);
  }
  if ( !PpmCheckCompleteHandler )
  {
    PpmCheckCompleteHandler = *(_QWORD *)(a1 + 552);
  }
  if ( !PpmPerfControlStartPolicyUpdate )
  {
    PpmPerfControlStartPolicyUpdate = *(_QWORD *)(a1 + 424);
  }
  if ( !PpmPerfControlCompletePolicyUpdate )
  {
    PpmPerfControlCompletePolicyUpdate = *(_QWORD *)(a1 + 432);
  }
  if ( v66 )
  {
    PpmCheckPollForFeedback = 1;
  }
  v67 = PpmPerfDomainCount + 1;
  *((_DWORD *)v7 + 110) = PpmPerfDomainCount + 1;
  PpmPerfDomainCount = v67;
  v68 = (_QWORD *)qword_140FC7BB0;
  if ( *(__int64 **)qword_140FC7BB0 != &PpmPerfDomainHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = &PpmPerfDomainHead;
  v69 = 1;
  *((_QWORD *)v7 + 1) = v68;
  *v68 = v7;
  v70 = PpmPerfDomainHead;
  qword_140FC7BB0 = (__int64)v7;
  LOBYTE(v86) = 1;
  if ( (__int64 *)PpmPerfDomainHead != &PpmPerfDomainHead )
  {
    do
    {
      v71 = *(_BYTE *)(v70 + 493);
      v70 = *(_QWORD *)v70;
      v69 = v71 != 0 ? v69 : 0;
    }
    while ( (__int64 *)v70 != &PpmPerfDomainHead );
    LOBYTE(v86) = v69;
  }
  KiOrAffinityEx(&v99, &PpmPerfStatesRegistered, &PpmPerfStatesRegistered, PpmPerfStatesRegistered.Size);
  if ( (unsigned int)KeIsEqualAffinityEx(v72, &PpmCheckRegistered.Count) )
  {
    v73 = PpmPerfDomainHead;
    v74 = 1;
    while ( (__int64 *)v73 != &PpmPerfDomainHead )
    {
      if ( !*(_BYTE *)(v73 + 495)
        || *(_QWORD *)(v73 + 480) != *((_QWORD *)v7 + 60)
        || *(_DWORD *)(v73 + 460) != *((_DWORD *)v7 + 115)
        || *(_DWORD *)(v73 + 452) != *((_DWORD *)v7 + 113)
        || *(_DWORD *)(v73 + 500) != *((_DWORD *)v7 + 125)
        || *(_DWORD *)(v73 + 504) != *((_DWORD *)v7 + 126)
        || *(_DWORD *)(v73 + 508) != *((_DWORD *)v7 + 127)
        || *(_DWORD *)(v73 + 512) != *((_DWORD *)v7 + 128)
        || *(_DWORD *)(v73 + 516) != *((_DWORD *)v7 + 129) )
      {
        v74 = 0;
        break;
      }
      v73 = *(_QWORD *)v73;
    }
    PpmPerfVmPerfSelectionSupported = v74;
  }
  *((_WORD *)v7 + 606) = 257;
  PpmUpdateProcessorPolicy(&PpmAllowedActions, (__int64)v7);
  PpmCheckResetProcessors((__int64)v7);
  if ( (unsigned int)KeCheckProcessorAffinityEx(&v99.Count, 0) )
  {
    PpmParkApplyPolicy();
  }
  PpmCheckReInit();
  v7 = 0LL;
  v14 = 0;
  PpmPerfUpdateDomainPolicy(1);
  v10 = v93;
LABEL_146:
  v75 = v86;
  if ( ((unsigned int)PpmPerfDomainCount > 1 || (_BYTE)v86)
    && (unsigned int)KeIsEqualAffinityEx(&PpmPerfStatesRegistered.Count, &PpmCheckRegistered.Count) )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v76, v77);
    PpmPerfSchedulerDirectedPerfStatesSupported = v75;
    PpmReinitializeHeteroEngine(1, v78, 0);
  }
  if ( v7 )
  {
    if ( v89 )
    {
      v79 = (PVOID *)(v10 + 16);
      v80 = v89;
      do
      {
        if ( *v79 )
        {
          v81 = (void *)*((_QWORD *)*v79 + 11);
          if ( v81 )
          {
            ExFreePoolWithTag(v81, 'pMPP');
            *((_QWORD *)*v79 + 11) = 0LL;
          }
          v82 = (void *)*((_QWORD *)*v79 + 19);
          if ( v82 )
          {
            ExFreePoolWithTag(v82, 'pMPP');
            *((_QWORD *)*v79 + 19) = 0LL;
          }
          v83 = (void *)*((_QWORD *)*v79 + 27);
          if ( v83 )
          {
            ExFreePoolWithTag(v83, 'pMPP');
            *((_QWORD *)*v79 + 27) = 0LL;
          }
          ExFreePoolWithTag(*v79, 'pMPP');
          *v79 = 0LL;
        }
        v79 += 98;
        --v80;
      }
      while ( v80 );
    }
    ExFreePoolWithTag(v7, 'pMPP');
  }
  *((_QWORD *)&v98 + 1) = -1LL;
  KeSetTimer2((__int64)&PpmPerfTelemetryTimer, -36000000000LL, 36000000000LL, (__int64)&v98);
  return (unsigned int)v14;
}

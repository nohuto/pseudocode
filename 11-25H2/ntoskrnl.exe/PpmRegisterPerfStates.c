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
 *     Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline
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
  unsigned int v5; // r14d
  char *v6; // rdi
  __int64 v7; // rdx
  int v8; // r8d
  unsigned int v9; // r12d
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r9d
  __int64 *v15; // rdx
  __int64 v16; // r8
  int v17; // ecx
  __int64 v18; // r8
  _DWORD *v19; // rdx
  unsigned int v20; // ecx
  int v21; // ebx
  unsigned int v22; // r14d
  unsigned int v23; // eax
  bool v24; // zf
  char *Pool2; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r14d
  char *v29; // r15
  unsigned int v30; // r14d
  __int64 v31; // r15
  char *v32; // rbx
  __int64 v33; // r12
  unsigned int v34; // eax
  ULONG v35; // edx
  __int64 v36; // rax
  unsigned int v37; // r14d
  unsigned int v38; // edx
  unsigned __int64 v39; // rax
  int v40; // eax
  bool v41; // al
  __int64 *v42; // r10
  __int64 v43; // r12
  int v44; // r11d
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // edx
  _DWORD *v49; // rax
  unsigned int FirstSetRightGroupAffinity; // eax
  __int64 Prcb; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  int v53; // edx
  __int64 v54; // rcx
  _DWORD *v55; // rax
  char v56; // al
  unsigned int v57; // r15d
  int v58; // r12d
  char *v59; // rdx
  _DWORD *v60; // r14
  __int64 v61; // rbx
  __int64 v62; // r8
  __int64 *v63; // rdx
  __int64 *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rbx
  _QWORD *v68; // rax
  __int64 v69; // rcx
  int v70; // eax
  _QWORD *v71; // rax
  char v72; // r8
  PBOOLEAN v73; // rdx
  BOOLEAN v74; // al
  PBOOLEAN v75; // rcx
  char v76; // dl
  char v77; // bl
  __int64 v78; // rdx
  int v79; // r8d
  char v80; // dl
  PVOID *v81; // rbx
  __int64 v82; // rsi
  void *v83; // rcx
  void *v84; // rcx
  void *v85; // rcx
  signed __int32 v87[8]; // [rsp+8h] [rbp-100h] BYREF
  int v88; // [rsp+28h] [rbp-E0h]
  unsigned int v89; // [rsp+2Ch] [rbp-DCh]
  ULONG v90; // [rsp+30h] [rbp-D8h]
  unsigned int v91; // [rsp+34h] [rbp-D4h]
  __int64 v92; // [rsp+38h] [rbp-D0h]
  __int64 v93; // [rsp+40h] [rbp-C8h] BYREF
  int v94; // [rsp+48h] [rbp-C0h]
  int v95; // [rsp+4Ch] [rbp-BCh]
  char *v96; // [rsp+50h] [rbp-B8h]
  __int64 v97; // [rsp+58h] [rbp-B0h]
  _QWORD v98[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v99; // [rsp+78h] [rbp-90h]
  __int128 v100; // [rsp+80h] [rbp-88h] BYREF
  __int128 v101; // [rsp+90h] [rbp-78h] BYREF
  struct _KAFFINITY_EX v102; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v103; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v104[264]; // [rsp+1C0h] [rbp+B8h] BYREF

  memset_0(v104, 0, 0x100uLL);
  v101 = 0LL;
  memset_0(&v102.8, 0, sizeof(v102.8));
  v4 = *(unsigned int *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 36);
  v95 = *(_DWORD *)(a1 + 20);
  LOBYTE(v88) = 0;
  *(_QWORD *)&v102.Count = 2097153LL;
  *(_OWORD *)&v98[1] = 0LL;
  v6 = 0LL;
  v100 = 0LL;
  memset_0(&v102.8, 0, sizeof(v102.8));
  v103 = 2097153LL;
  memset_0(v104, 0, 0x100uLL);
  KeQueryActiveProcessorAffinity2((__int64)&v103);
  v96 = 0LL;
  v9 = 0;
  v89 = 0;
  if ( !a2 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v7, v8);
  }
  v10 = -1;
  v93 = -1LL;
  v11 = 0;
  if ( v5 )
  {
    v12 = *(_QWORD *)(a1 + 560);
    do
    {
      v13 = *(unsigned int *)(v12 + 24LL * v11 + 12);
      if ( (unsigned int)v13 >= 2 )
      {
        goto LABEL_28;
      }
      if ( *((_DWORD *)&v93 + v13) == -1 )
      {
        *((_DWORD *)&v93 + v13) = v11;
      }
      ++v11;
    }
    while ( v11 < v5 );
    v10 = v93;
  }
  if ( v10 == -1 && HIDWORD(v93) == -1 )
  {
LABEL_28:
    v28 = -1073741811;
    goto LABEL_66;
  }
  v14 = 0;
  v15 = &v93;
  v16 = 2LL;
  do
  {
    v24 = *(_DWORD *)v15 == -1;
    v17 = v14 + 1;
    v15 = (__int64 *)((char *)v15 + 4);
    if ( v24 )
    {
      v17 = v14;
    }
    v14 = v17;
    --v16;
  }
  while ( v16 );
  LODWORD(v92) = v17;
  if ( (_DWORD)v4 )
  {
    v18 = v4;
    v19 = (_DWORD *)(*(_QWORD *)(a1 + 568) + 28LL);
    do
    {
      v20 = v9 + 1;
      if ( *v19 != 1 )
      {
        v20 = v9;
      }
      v19 += 8;
      v9 = v20;
      --v18;
    }
    while ( v18 );
    v14 = v92;
    v89 = v20;
  }
  v21 = (1192 * v4 + 1223) & 0xFFFFFFF8;
  v22 = v21 + 48 * v14 * v4;
  v23 = v22;
  v24 = v9 == 0;
  if ( v9 )
  {
    v23 = v22 + 784 * v9;
    v24 = v9 == 0;
  }
  if ( v24 )
  {
    v22 = 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v23, 'pMPP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    v28 = -1073741670;
    goto LABEL_66;
  }
  v94 = 0;
  v29 = Pool2 + 1216;
  v98[0] = &Pool2[v21];
  v24 = *(_BYTE *)(a1 + 11) == 0;
  v96 = &Pool2[v22];
  if ( !v24 )
  {
    PpmPerfQosTransitionHysteresis = *(_DWORD *)(a1 + 48);
  }
  if ( (unsigned int)Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline(v27, v26) )
  {
    PpmPerfShortThreadQosGuardInterval = PpmConvertTimeFrom(0xC8uLL, 0xF4240uLL);
  }
  v30 = 0;
  v91 = 0;
  if ( !(_DWORD)v4 )
  {
LABEL_58:
    if ( (unsigned int)KeIsEmptyAffinityEx(&v102.Count) )
    {
      v48 = 0;
      if ( (_DWORD)v4 )
      {
        v49 = v29 + 16;
        while ( *v49 != 1 )
        {
          ++v48;
          v49 += 298;
          if ( v48 >= (unsigned int)v4 )
          {
            goto LABEL_68;
          }
        }
        *((_QWORD *)v6 + 2) = *(_QWORD *)&v29[1192 * v48];
        *((_DWORD *)v6 + 76) = 1;
      }
LABEL_68:
      if ( v48 == (_DWORD)v4 )
      {
        *((_DWORD *)v6 + 76) = 2;
      }
    }
    else
    {
      KeFirstGroupAffinityEx((__int64)&v101, &v102.Count);
      FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)&v101);
      Prcb = KeGetPrcb(FirstSetRightGroupAffinity);
      *((_QWORD *)v6 + 2) = Prcb + 35248;
      v6[300] = *(_BYTE *)(Prcb + 35336);
    }
    *((_QWORD *)v6 + 3) = 2097153LL;
    memset_0(v6 + 32, 0, 0x100uLL);
    KiCopyAffinityEx((struct _KAFFINITY_EX *)(v6 + 24), *((_WORD *)v6 + 13), &v102);
    *((_QWORD *)v6 + 40) = *(_QWORD *)(a1 + 376);
    *((_QWORD *)v6 + 42) = *(_QWORD *)(a1 + 392);
    *((_QWORD *)v6 + 43) = *(_QWORD *)(a1 + 400);
    *((_QWORD *)v6 + 44) = *(_QWORD *)(a1 + 408);
    *((_QWORD *)v6 + 45) = *(_QWORD *)(a1 + 416);
    *((_QWORD *)v6 + 41) = *(_QWORD *)(a1 + 384);
    *((_QWORD *)v6 + 36) = *(_QWORD *)(a1 + 104);
    *((_QWORD *)v6 + 39) = v29;
    *((_DWORD *)v6 + 201) = 1;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v53 = v95;
    v54 = 7LL;
    *((LARGE_INTEGER *)v6 + 150) = PerformanceCounter;
    *((_DWORD *)v6 + 112) = v53;
    *((_DWORD *)v6 + 74) = v4;
    *((_DWORD *)v6 + 116) = *(_DWORD *)(a1 + 44);
    *((_DWORD *)v6 + 113) = *(_DWORD *)(a1 + 24);
    *((_DWORD *)v6 + 114) = *(_DWORD *)(a1 + 28);
    *((_DWORD *)v6 + 115) = *(_DWORD *)(a1 + 32);
    v6[496] = *(_BYTE *)(a1 + 15);
    v6[489] = *(_BYTE *)(a1 + 4);
    *((_QWORD *)v6 + 49) = *(_QWORD *)(a1 + 464);
    *((_QWORD *)v6 + 50) = *(_QWORD *)(a1 + 472);
    *((_QWORD *)v6 + 51) = *(_QWORD *)(a1 + 480);
    *((_QWORD *)v6 + 52) = *(_QWORD *)(a1 + 512);
    *((_QWORD *)v6 + 53) = *(_QWORD *)(a1 + 520);
    *((_QWORD *)v6 + 54) = *(_QWORD *)(a1 + 528);
    *((_QWORD *)v6 + 46) = *(_QWORD *)(a1 + 440);
    *((_QWORD *)v6 + 47) = *(_QWORD *)(a1 + 448);
    *((_QWORD *)v6 + 48) = *(_QWORD *)(a1 + 456);
    v6[521] = *(_BYTE *)(a1 + 52);
    v6[520] = *(_BYTE *)(a1 + 52) != 0;
    v6[523] = *(_BYTE *)(a1 + 9);
    v55 = v6 + 828;
    do
    {
      *(v55 - 1) = 100;
      *v55 = v53;
      v55 += 14;
      --v54;
    }
    while ( v54 );
    v6[490] = *(_BYTE *)(a1 + 6);
    v6[491] = *(_BYTE *)(a1 + 7);
    v6[492] = *(_BYTE *)(a1 + 8);
    if ( *(_WORD *)(a1 + 4) == 253 || (v56 = 1, *(_QWORD *)(a1 + 480)) )
    {
      v56 = 0;
    }
    v6[494] = v56;
    v6[493] = *(_BYTE *)(a1 + 11);
    if ( PpmPerfQosManageIdleProcessors == -1 )
    {
      PpmPerfQosManageIdleProcessors = *(_BYTE *)(a1 + 12) != 0;
    }
    *((_QWORD *)v6 + 59) = *(_QWORD *)(a1 + 56);
    *((_QWORD *)v6 + 60) = *(_QWORD *)(a1 + 64);
    v6[488] = 100;
    if ( PpmCheckMinimumPeriod <= (unsigned __int64)*(unsigned int *)(a1 + 40) )
    {
      PpmCheckMinimumPeriod = *(unsigned int *)(a1 + 40);
    }
    if ( *((_QWORD *)v6 + 43) )
    {
      PpmAllowedActions |= 0x40u;
    }
    if ( *((_QWORD *)v6 + 42) )
    {
      PpmAllowedActions |= 0x20u;
    }
    if ( *((_QWORD *)v6 + 41) )
    {
      PpmAllowedActions |= 0x200u;
    }
    if ( *((_QWORD *)v6 + 45) )
    {
      PpmAllowedActions |= 0x80u;
    }
    if ( *((_QWORD *)v6 + 44) )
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
    v6[495] = *(_BYTE *)(a1 + 13);
    *((_DWORD *)v6 + 125) = *(_DWORD *)(a1 + 72);
    *((_DWORD *)v6 + 126) = *(_DWORD *)(a1 + 76);
    *((_DWORD *)v6 + 127) = *(_DWORD *)(a1 + 80);
    *((_DWORD *)v6 + 128) = *(_DWORD *)(a1 + 84);
    *((_DWORD *)v6 + 129) = *(_DWORD *)(a1 + 88);
    _InterlockedOr(v87, 0);
    v57 = 0;
    if ( (_DWORD)v4 )
    {
      v58 = v92;
      v59 = v6 + 1216;
      v60 = v6 + 1232;
      do
      {
        if ( *v60 != 2 )
        {
          v61 = *((_QWORD *)v60 - 2);
          v62 = 2LL;
          *(_OWORD *)&v98[1] = 0LL;
          *(_DWORD *)(v61 + 64) = 0x10000;
          *(_QWORD *)(v61 + 8) = &v59[1192 * v57];
          v63 = &v93;
          *(_QWORD *)v61 = v6;
          v64 = &v98[1];
          v65 = v98[0] + 48LL * v58 * v57;
          do
          {
            if ( *(_DWORD *)v63 != -1 )
            {
              *v64 = v65;
              v65 += 48LL;
            }
            v63 = (__int64 *)((char *)v63 + 4);
            ++v64;
            --v62;
          }
          while ( v62 );
          if ( *v60 )
          {
            PpmPerfResizeHistory(v61);
            v66 = 2LL;
            v67 = v61 - (_QWORD)&v98[1];
            v68 = &v98[1];
            do
            {
              if ( *v68 )
              {
                *(_QWORD *)((char *)v68 + v67 + 96) = *v68;
              }
              ++v68;
              --v66;
            }
            while ( v66 );
          }
          else
          {
            PpmInstallFeedbackCounters(v61 - 35248, &v98[1], *(_BYTE *)(a1 + 14));
          }
          v59 = v6 + 1216;
        }
        ++v57;
        v60 += 298;
      }
      while ( v57 < (unsigned int)v4 );
      v9 = v89;
    }
    if ( !PpmPerfGlobalContext )
    {
      PpmPerfGlobalContext = *(_QWORD *)(a1 + 96);
    }
    v69 = PpmPerfControlReadFeedback;
    if ( !PpmPerfControlReadFeedback )
    {
      v69 = *(_QWORD *)(a1 + 488);
      PpmPerfControlReadFeedback = v69;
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
    if ( v69 )
    {
      PpmCheckPollForFeedback = 1;
    }
    v70 = PpmPerfDomainCount + 1;
    *((_DWORD *)v6 + 110) = PpmPerfDomainCount + 1;
    PpmPerfDomainCount = v70;
    v71 = (_QWORD *)qword_140FC7BF8;
    if ( *(PBOOLEAN **)qword_140FC7BF8 != (PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = (char *)&Mm64BitPhysicalAddress + 4;
    v72 = 1;
    *((_QWORD *)v6 + 1) = v71;
    *v71 = v6;
    v73 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
    qword_140FC7BF8 = (__int64)v6;
    LOBYTE(v88) = 1;
    if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
    {
      do
      {
        v74 = v73[493];
        v73 = *(PBOOLEAN *)v73;
        v72 = v74 != 0 ? v72 : 0;
      }
      while ( v73 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
      LOBYTE(v88) = v72;
    }
    KiOrAffinityEx(&v102, &PpmPerfStatesRegistered, &PpmPerfStatesRegistered, PpmPerfStatesRegistered.Size);
    if ( (unsigned int)KeIsEqualAffinityEx(&PpmPerfStatesRegistered.Count, &PpmCheckRegistered.Count) )
    {
      v75 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
      v76 = 1;
      while ( v75 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
      {
        if ( !v75[495]
          || *((_QWORD *)v75 + 60) != *((_QWORD *)v6 + 60)
          || *((_DWORD *)v75 + 115) != *((_DWORD *)v6 + 115)
          || *((_DWORD *)v75 + 113) != *((_DWORD *)v6 + 113)
          || *((_DWORD *)v75 + 125) != *((_DWORD *)v6 + 125)
          || *((_DWORD *)v75 + 126) != *((_DWORD *)v6 + 126)
          || *((_DWORD *)v75 + 127) != *((_DWORD *)v6 + 127)
          || *((_DWORD *)v75 + 128) != *((_DWORD *)v6 + 128)
          || *((_DWORD *)v75 + 129) != *((_DWORD *)v6 + 129) )
        {
          v76 = 0;
          break;
        }
        v75 = *(PBOOLEAN *)v75;
      }
      PpmPerfVmPerfSelectionSupported = v76;
    }
    *((_WORD *)v6 + 606) = 257;
    PpmUpdateProcessorPolicy(&PpmAllowedActions, (__int64)v6);
    PpmCheckResetProcessors((__int64)v6);
    if ( (unsigned int)KeCheckProcessorAffinityEx(&v102.Count, 0) )
    {
      PpmParkApplyPolicy();
    }
    PpmCheckReInit();
    v6 = 0LL;
    v28 = 0;
    PpmPerfUpdateDomainPolicy(1);
    goto LABEL_155;
  }
  v31 = 0LL;
  v32 = v6 + 1236;
  while ( 1 )
  {
    v33 = *(_QWORD *)(a1 + 568);
    *((_DWORD *)v32 - 1) = *(_DWORD *)(v31 + v33 + 28);
    v34 = *(_DWORD *)(v31 + v33);
    if ( !*(_DWORD *)(v31 + v33 + 28) )
    {
      break;
    }
    v35 = -1;
    *(_DWORD *)v32 = v34;
    v90 = -1;
    if ( *(_DWORD *)(v31 + v33 + 28) != 1 )
    {
      goto LABEL_46;
    }
    v36 = (__int64)&v96[784 * v94++];
    v97 = v36;
    *(_WORD *)(v36 + 62) = 100;
    v28 = PpmAllocatePerfCheck(v36);
    if ( v28 < 0 )
    {
      goto LABEL_65;
    }
    *(_QWORD *)(v32 - 20) = v97;
LABEL_45:
    v30 = v91;
    v35 = v90;
LABEL_46:
    *((_DWORD *)v32 + 291) = 0;
    *((_DWORD *)v32 + 292) = 0;
    *((_DWORD *)v32 + 7) = 100;
    *(_QWORD *)(v32 - 12) = *(_QWORD *)(v31 + v33 + 8);
    *((_DWORD *)v32 + 1) = *(_DWORD *)(v31 + v33 + 16);
    *((_DWORD *)v32 + 2) = *(_DWORD *)(v31 + v33 + 20);
    v40 = *(_DWORD *)(v31 + v33 + 24);
    *(_QWORD *)(v32 + 124) = 0LL;
    *((_DWORD *)v32 + 3) = v40;
    *((_DWORD *)v32 + 16) = v95;
    *((_DWORD *)v32 + 9) = 100;
    *((_DWORD *)v32 + 15) = 100;
    *((_DWORD *)v32 + 17) = 1;
    *((_DWORD *)v32 + 18) = 100;
    *((_DWORD *)v32 + 19) = 100;
    *((_DWORD *)v32 + 28) = 100;
    *((_DWORD *)v32 + 29) = 100;
    v41 = !*(_BYTE *)(a1 + 7) && *(_BYTE *)(a1 + 11);
    v32[121] = v41;
    if ( *(_DWORD *)(v31 + v33 + 16) < 0x64u )
    {
      *(_QWORD *)(v32 + 20) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopDiagTraceProcessorThrottlePerfTrack(100 - *(_DWORD *)(v31 + v33 + 16), v35);
    }
    v42 = &v93;
    v43 = 2LL;
    v44 = v92 * v30;
    v45 = v98[0] + 48LL * (unsigned int)v92 * v30;
    do
    {
      v46 = *(unsigned int *)v42;
      if ( (_DWORD)v46 != -1 )
      {
        v47 = *(_QWORD *)(a1 + 560);
        *(_QWORD *)(v45 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL * (unsigned int)(v44 + v46));
        *(_BYTE *)(v45 + 33) = *(_BYTE *)(v47 + 24 * v46 + 17);
        *(_BYTE *)(v45 + 32) = *(_BYTE *)(v47 + 24 * v46 + 16);
        *(_BYTE *)(v45 + 34) = *(_BYTE *)(v47 + 24 * v46 + 18);
        *(_DWORD *)(v45 + 36) = *(_DWORD *)(v47 + 24 * v46 + 8);
        *(_QWORD *)v45 = *(_QWORD *)(v47 + 24 * v46);
        v45 += 48LL;
      }
      v42 = (__int64 *)((char *)v42 + 4);
      --v43;
    }
    while ( v43 );
    ++v30;
    v31 += 32LL;
    v91 = v30;
    v32 += 1192;
    if ( v30 >= (unsigned int)v4 )
    {
      v9 = v89;
      v29 = v6 + 1216;
      goto LABEL_58;
    }
  }
  v90 = *(_DWORD *)(v31 + v33);
  v37 = v34;
  if ( v34 != -1 && !(unsigned int)KeCheckProcessorAffinityEx(&PpmPerfStatesRegistered.Count, v34) )
  {
    v99 = KeGetPrcb(v37);
    v97 = v99 + 35248;
    v28 = PpmAllocatePerfCheck(v99 + 35248);
    if ( v28 < 0 )
    {
      goto LABEL_65;
    }
    KeAddProcessorAffinityEx(&v102.Count, v90);
    *(_QWORD *)(v32 - 20) = v97;
    v38 = PpmPerfQosTransitionHysteresisOverride;
    if ( PpmPerfQosTransitionHysteresisOverride == -1 )
    {
      v38 = PpmPerfQosTransitionHysteresis;
    }
    v39 = PpmConvertTimeFrom(v38, 0xF4240uLL);
    *(_QWORD *)(v99 + 35384) = v39;
    goto LABEL_45;
  }
  v28 = -1073741811;
LABEL_65:
  v9 = v89;
LABEL_66:
  PpmReleaseLock(&PpmPerfPolicyLock);
LABEL_155:
  v77 = v88;
  if ( ((unsigned int)PpmPerfDomainCount > 1 || (_BYTE)v88)
    && (unsigned int)KeIsEqualAffinityEx(&PpmPerfStatesRegistered.Count, &PpmCheckRegistered.Count) )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v78, v79);
    PpmPerfSchedulerDirectedPerfStatesSupported = v77;
    PpmReinitializeHeteroEngine(1, v80, 0);
  }
  if ( v6 )
  {
    if ( v9 )
    {
      v81 = (PVOID *)(v96 + 16);
      v82 = v9;
      do
      {
        if ( *v81 )
        {
          v83 = (void *)*((_QWORD *)*v81 + 11);
          if ( v83 )
          {
            ExFreePoolWithTag(v83, 'pMPP');
            *((_QWORD *)*v81 + 11) = 0LL;
          }
          v84 = (void *)*((_QWORD *)*v81 + 19);
          if ( v84 )
          {
            ExFreePoolWithTag(v84, 'pMPP');
            *((_QWORD *)*v81 + 19) = 0LL;
          }
          v85 = (void *)*((_QWORD *)*v81 + 27);
          if ( v85 )
          {
            ExFreePoolWithTag(v85, 'pMPP');
            *((_QWORD *)*v81 + 27) = 0LL;
          }
          ExFreePoolWithTag(*v81, 'pMPP');
          *v81 = 0LL;
        }
        v81 += 98;
        --v82;
      }
      while ( v82 );
    }
    ExFreePoolWithTag(v6, 'pMPP');
  }
  *((_QWORD *)&v100 + 1) = -1LL;
  *(_QWORD *)&v100 = 0LL;
  KeSetTimer2((__int64)&PpmPerfTelemetryTimer, -36000000000LL, 36000000000LL, (__int64)&v100);
  return (unsigned int)v28;
}

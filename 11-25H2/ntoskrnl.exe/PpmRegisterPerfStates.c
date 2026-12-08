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
  int v26; // r14d
  char *v27; // r15
  unsigned int v28; // r14d
  __int64 v29; // r15
  char *v30; // rbx
  __int64 v31; // r12
  unsigned int v32; // eax
  ULONG v33; // edx
  __int64 v34; // rax
  unsigned int v35; // r14d
  unsigned int v36; // edx
  unsigned __int64 v37; // rax
  int v38; // eax
  bool v39; // al
  __int64 *v40; // r10
  __int64 v41; // r12
  int v42; // r11d
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned int v46; // edx
  _DWORD *v47; // rax
  unsigned int FirstSetRightGroupAffinity; // eax
  __int64 Prcb; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  int v51; // edx
  __int64 v52; // rcx
  _DWORD *v53; // rax
  char v54; // al
  unsigned int v55; // r15d
  int v56; // r12d
  char *v57; // rdx
  _DWORD *v58; // r14
  __int64 v59; // rbx
  __int64 v60; // r8
  __int64 *v61; // rdx
  __int64 *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rbx
  _QWORD *v66; // rax
  __int64 v67; // rcx
  int v68; // eax
  _QWORD *v69; // rax
  char v70; // r8
  PBOOLEAN v71; // rdx
  BOOLEAN v72; // al
  PBOOLEAN v73; // rcx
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
  ULONG v88; // [rsp+30h] [rbp-D8h]
  unsigned int v89; // [rsp+34h] [rbp-D4h]
  __int64 v90; // [rsp+38h] [rbp-D0h]
  __int64 v91; // [rsp+40h] [rbp-C8h] BYREF
  int v92; // [rsp+48h] [rbp-C0h]
  int v93; // [rsp+4Ch] [rbp-BCh]
  char *v94; // [rsp+50h] [rbp-B8h]
  __int64 v95; // [rsp+58h] [rbp-B0h]
  _QWORD v96[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v97; // [rsp+78h] [rbp-90h]
  __int128 v98; // [rsp+80h] [rbp-88h] BYREF
  __int128 v99; // [rsp+90h] [rbp-78h] BYREF
  struct _KAFFINITY_EX v100; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v101; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v102[264]; // [rsp+1C0h] [rbp+B8h] BYREF

  memset_0(v102, 0, 0x100uLL);
  v99 = 0LL;
  memset_0(&v100.8, 0, sizeof(v100.8));
  v4 = *(unsigned int *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 36);
  v93 = *(_DWORD *)(a1 + 20);
  LOBYTE(v86) = 0;
  *(_QWORD *)&v100.Count = 2097153LL;
  *(_OWORD *)&v96[1] = 0LL;
  v6 = 0LL;
  v98 = 0LL;
  memset_0(&v100.8, 0, sizeof(v100.8));
  v101 = 2097153LL;
  memset_0(v102, 0, 0x100uLL);
  KeQueryActiveProcessorAffinity2((__int64)&v101);
  v94 = 0LL;
  v9 = 0;
  v87 = 0;
  if ( !a2 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v7, v8);
  }
  v10 = -1;
  v91 = -1LL;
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
      if ( *((_DWORD *)&v91 + v13) == -1 )
      {
        *((_DWORD *)&v91 + v13) = v11;
      }
      ++v11;
    }
    while ( v11 < v5 );
    v10 = v91;
  }
  if ( v10 == -1 && HIDWORD(v91) == -1 )
  {
LABEL_28:
    v26 = -1073741811;
    goto LABEL_66;
  }
  v14 = 0;
  v15 = &v91;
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
  LODWORD(v90) = v17;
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
    v14 = v90;
    v87 = v20;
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
    v26 = -1073741670;
    goto LABEL_66;
  }
  v92 = 0;
  v27 = Pool2 + 1216;
  v96[0] = &Pool2[v21];
  v24 = *(_BYTE *)(a1 + 11) == 0;
  v94 = &Pool2[v22];
  if ( !v24 )
  {
    PpmPerfQosTransitionHysteresis = *(_DWORD *)(a1 + 48);
  }
  if ( (unsigned int)Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline() )
  {
    PpmPerfShortThreadQosGuardInterval = PpmConvertTimeFrom(0xC8uLL, 0xF4240uLL);
  }
  v28 = 0;
  v89 = 0;
  if ( !(_DWORD)v4 )
  {
LABEL_58:
    if ( (unsigned int)KeIsEmptyAffinityEx(&v100.Count) )
    {
      v46 = 0;
      if ( (_DWORD)v4 )
      {
        v47 = v27 + 16;
        while ( *v47 != 1 )
        {
          ++v46;
          v47 += 298;
          if ( v46 >= (unsigned int)v4 )
          {
            goto LABEL_68;
          }
        }
        *((_QWORD *)v6 + 2) = *(_QWORD *)&v27[1192 * v46];
        *((_DWORD *)v6 + 76) = 1;
      }
LABEL_68:
      if ( v46 == (_DWORD)v4 )
      {
        *((_DWORD *)v6 + 76) = 2;
      }
    }
    else
    {
      KeFirstGroupAffinityEx((__int64)&v99, &v100.Count);
      FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)&v99);
      Prcb = KeGetPrcb(FirstSetRightGroupAffinity);
      *((_QWORD *)v6 + 2) = Prcb + 35248;
      v6[300] = *(_BYTE *)(Prcb + 35336);
    }
    *((_QWORD *)v6 + 3) = 2097153LL;
    memset_0(v6 + 32, 0, 0x100uLL);
    KiCopyAffinityEx((struct _KAFFINITY_EX *)(v6 + 24), *((_WORD *)v6 + 13), &v100);
    *((_QWORD *)v6 + 40) = *(_QWORD *)(a1 + 376);
    *((_QWORD *)v6 + 42) = *(_QWORD *)(a1 + 392);
    *((_QWORD *)v6 + 43) = *(_QWORD *)(a1 + 400);
    *((_QWORD *)v6 + 44) = *(_QWORD *)(a1 + 408);
    *((_QWORD *)v6 + 45) = *(_QWORD *)(a1 + 416);
    *((_QWORD *)v6 + 41) = *(_QWORD *)(a1 + 384);
    *((_QWORD *)v6 + 36) = *(_QWORD *)(a1 + 104);
    *((_QWORD *)v6 + 39) = v27;
    *((_DWORD *)v6 + 201) = 1;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v51 = v93;
    v52 = 7LL;
    *((LARGE_INTEGER *)v6 + 150) = PerformanceCounter;
    *((_DWORD *)v6 + 112) = v51;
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
    v53 = v6 + 828;
    do
    {
      *(v53 - 1) = 100;
      *v53 = v51;
      v53 += 14;
      --v52;
    }
    while ( v52 );
    v6[490] = *(_BYTE *)(a1 + 6);
    v6[491] = *(_BYTE *)(a1 + 7);
    v6[492] = *(_BYTE *)(a1 + 8);
    if ( *(_WORD *)(a1 + 4) == 253 || (v54 = 1, *(_QWORD *)(a1 + 480)) )
    {
      v54 = 0;
    }
    v6[494] = v54;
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
    _InterlockedOr(v85, 0);
    v55 = 0;
    if ( (_DWORD)v4 )
    {
      v56 = v90;
      v57 = v6 + 1216;
      v58 = v6 + 1232;
      do
      {
        if ( *v58 != 2 )
        {
          v59 = *((_QWORD *)v58 - 2);
          v60 = 2LL;
          *(_OWORD *)&v96[1] = 0LL;
          *(_DWORD *)(v59 + 64) = 0x10000;
          *(_QWORD *)(v59 + 8) = &v57[1192 * v55];
          v61 = &v91;
          *(_QWORD *)v59 = v6;
          v62 = &v96[1];
          v63 = v96[0] + 48LL * v56 * v55;
          do
          {
            if ( *(_DWORD *)v61 != -1 )
            {
              *v62 = v63;
              v63 += 48LL;
            }
            v61 = (__int64 *)((char *)v61 + 4);
            ++v62;
            --v60;
          }
          while ( v60 );
          if ( *v58 )
          {
            PpmPerfResizeHistory(v59);
            v64 = 2LL;
            v65 = v59 - (_QWORD)&v96[1];
            v66 = &v96[1];
            do
            {
              if ( *v66 )
              {
                *(_QWORD *)((char *)v66 + v65 + 96) = *v66;
              }
              ++v66;
              --v64;
            }
            while ( v64 );
          }
          else
          {
            PpmInstallFeedbackCounters(v59 - 35248, &v96[1], *(_BYTE *)(a1 + 14));
          }
          v57 = v6 + 1216;
        }
        ++v55;
        v58 += 298;
      }
      while ( v55 < (unsigned int)v4 );
      v9 = v87;
    }
    if ( !PpmPerfGlobalContext )
    {
      PpmPerfGlobalContext = *(_QWORD *)(a1 + 96);
    }
    v67 = PpmPerfControlReadFeedback;
    if ( !PpmPerfControlReadFeedback )
    {
      v67 = *(_QWORD *)(a1 + 488);
      PpmPerfControlReadFeedback = v67;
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
    if ( v67 )
    {
      PpmCheckPollForFeedback = 1;
    }
    v68 = PpmPerfDomainCount + 1;
    *((_DWORD *)v6 + 110) = PpmPerfDomainCount + 1;
    PpmPerfDomainCount = v68;
    v69 = (_QWORD *)qword_140FC7BF8;
    if ( *(PBOOLEAN **)qword_140FC7BF8 != (PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = (char *)&Mm64BitPhysicalAddress + 4;
    v70 = 1;
    *((_QWORD *)v6 + 1) = v69;
    *v69 = v6;
    v71 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
    qword_140FC7BF8 = (__int64)v6;
    LOBYTE(v86) = 1;
    if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
    {
      do
      {
        v72 = v71[493];
        v71 = *(PBOOLEAN *)v71;
        v70 = v72 != 0 ? v70 : 0;
      }
      while ( v71 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
      LOBYTE(v86) = v70;
    }
    KiOrAffinityEx(&v100, &PpmPerfStatesRegistered, &PpmPerfStatesRegistered, PpmPerfStatesRegistered.Size);
    if ( (unsigned int)KeIsEqualAffinityEx(&PpmPerfStatesRegistered.Count, &PpmCheckRegistered.Count) )
    {
      v73 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
      v74 = 1;
      while ( v73 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
      {
        if ( !v73[495]
          || *((_QWORD *)v73 + 60) != *((_QWORD *)v6 + 60)
          || *((_DWORD *)v73 + 115) != *((_DWORD *)v6 + 115)
          || *((_DWORD *)v73 + 113) != *((_DWORD *)v6 + 113)
          || *((_DWORD *)v73 + 125) != *((_DWORD *)v6 + 125)
          || *((_DWORD *)v73 + 126) != *((_DWORD *)v6 + 126)
          || *((_DWORD *)v73 + 127) != *((_DWORD *)v6 + 127)
          || *((_DWORD *)v73 + 128) != *((_DWORD *)v6 + 128)
          || *((_DWORD *)v73 + 129) != *((_DWORD *)v6 + 129) )
        {
          v74 = 0;
          break;
        }
        v73 = *(PBOOLEAN *)v73;
      }
      PpmPerfVmPerfSelectionSupported = v74;
    }
    *((_WORD *)v6 + 606) = 257;
    PpmUpdateProcessorPolicy(&PpmAllowedActions, (__int64)v6);
    PpmCheckResetProcessors((__int64)v6);
    if ( (unsigned int)KeCheckProcessorAffinityEx(&v100.Count, 0) )
    {
      PpmParkApplyPolicy();
    }
    PpmCheckReInit();
    v6 = 0LL;
    v26 = 0;
    PpmPerfUpdateDomainPolicy(1);
    goto LABEL_155;
  }
  v29 = 0LL;
  v30 = v6 + 1236;
  while ( 1 )
  {
    v31 = *(_QWORD *)(a1 + 568);
    *((_DWORD *)v30 - 1) = *(_DWORD *)(v29 + v31 + 28);
    v32 = *(_DWORD *)(v29 + v31);
    if ( !*(_DWORD *)(v29 + v31 + 28) )
    {
      break;
    }
    v33 = -1;
    *(_DWORD *)v30 = v32;
    v88 = -1;
    if ( *(_DWORD *)(v29 + v31 + 28) != 1 )
    {
      goto LABEL_46;
    }
    v34 = (__int64)&v94[784 * v92++];
    v95 = v34;
    *(_WORD *)(v34 + 62) = 100;
    v26 = PpmAllocatePerfCheck(v34);
    if ( v26 < 0 )
    {
      goto LABEL_65;
    }
    *(_QWORD *)(v30 - 20) = v95;
LABEL_45:
    v28 = v89;
    v33 = v88;
LABEL_46:
    *((_DWORD *)v30 + 291) = 0;
    *((_DWORD *)v30 + 292) = 0;
    *((_DWORD *)v30 + 7) = 100;
    *(_QWORD *)(v30 - 12) = *(_QWORD *)(v29 + v31 + 8);
    *((_DWORD *)v30 + 1) = *(_DWORD *)(v29 + v31 + 16);
    *((_DWORD *)v30 + 2) = *(_DWORD *)(v29 + v31 + 20);
    v38 = *(_DWORD *)(v29 + v31 + 24);
    *(_QWORD *)(v30 + 124) = 0LL;
    *((_DWORD *)v30 + 3) = v38;
    *((_DWORD *)v30 + 16) = v93;
    *((_DWORD *)v30 + 9) = 100;
    *((_DWORD *)v30 + 15) = 100;
    *((_DWORD *)v30 + 17) = 1;
    *((_DWORD *)v30 + 18) = 100;
    *((_DWORD *)v30 + 19) = 100;
    *((_DWORD *)v30 + 28) = 100;
    *((_DWORD *)v30 + 29) = 100;
    v39 = !*(_BYTE *)(a1 + 7) && *(_BYTE *)(a1 + 11);
    v30[121] = v39;
    if ( *(_DWORD *)(v29 + v31 + 16) < 0x64u )
    {
      *(_QWORD *)(v30 + 20) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopDiagTraceProcessorThrottlePerfTrack(100 - *(_DWORD *)(v29 + v31 + 16), v33);
    }
    v40 = &v91;
    v41 = 2LL;
    v42 = v90 * v28;
    v43 = v96[0] + 48LL * (unsigned int)v90 * v28;
    do
    {
      v44 = *(unsigned int *)v40;
      if ( (_DWORD)v44 != -1 )
      {
        v45 = *(_QWORD *)(a1 + 560);
        *(_QWORD *)(v43 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL * (unsigned int)(v42 + v44));
        *(_BYTE *)(v43 + 33) = *(_BYTE *)(v45 + 24 * v44 + 17);
        *(_BYTE *)(v43 + 32) = *(_BYTE *)(v45 + 24 * v44 + 16);
        *(_BYTE *)(v43 + 34) = *(_BYTE *)(v45 + 24 * v44 + 18);
        *(_DWORD *)(v43 + 36) = *(_DWORD *)(v45 + 24 * v44 + 8);
        *(_QWORD *)v43 = *(_QWORD *)(v45 + 24 * v44);
        v43 += 48LL;
      }
      v40 = (__int64 *)((char *)v40 + 4);
      --v41;
    }
    while ( v41 );
    ++v28;
    v29 += 32LL;
    v89 = v28;
    v30 += 1192;
    if ( v28 >= (unsigned int)v4 )
    {
      v9 = v87;
      v27 = v6 + 1216;
      goto LABEL_58;
    }
  }
  v88 = *(_DWORD *)(v29 + v31);
  v35 = v32;
  if ( v32 != -1 && !(unsigned int)KeCheckProcessorAffinityEx(&PpmPerfStatesRegistered.Count, v32) )
  {
    v97 = KeGetPrcb(v35);
    v95 = v97 + 35248;
    v26 = PpmAllocatePerfCheck(v97 + 35248);
    if ( v26 < 0 )
    {
      goto LABEL_65;
    }
    KeAddProcessorAffinityEx(&v100.Count, v88);
    *(_QWORD *)(v30 - 20) = v95;
    v36 = PpmPerfQosTransitionHysteresisOverride;
    if ( PpmPerfQosTransitionHysteresisOverride == -1 )
    {
      v36 = PpmPerfQosTransitionHysteresis;
    }
    v37 = PpmConvertTimeFrom(v36, 0xF4240uLL);
    *(_QWORD *)(v97 + 35384) = v37;
    goto LABEL_45;
  }
  v26 = -1073741811;
LABEL_65:
  v9 = v87;
LABEL_66:
  PpmReleaseLock(&PpmPerfPolicyLock);
LABEL_155:
  v75 = v86;
  if ( ((unsigned int)PpmPerfDomainCount > 1 || (_BYTE)v86)
    && (unsigned int)KeIsEqualAffinityEx(&PpmPerfStatesRegistered.Count, &PpmCheckRegistered.Count) )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v76, v77);
    PpmPerfSchedulerDirectedPerfStatesSupported = v75;
    PpmReinitializeHeteroEngine(1, v78, 0);
  }
  if ( v6 )
  {
    if ( v9 )
    {
      v79 = (PVOID *)(v94 + 16);
      v80 = v9;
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
    ExFreePoolWithTag(v6, 'pMPP');
  }
  *((_QWORD *)&v98 + 1) = -1LL;
  *(_QWORD *)&v98 = 0LL;
  KeSetTimer2((__int64)&PpmPerfTelemetryTimer, -36000000000LL, 36000000000LL, (__int64)&v98);
  return (unsigned int)v26;
}

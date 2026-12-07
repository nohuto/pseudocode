/*
 * XREFs of RaUnitStartResetIo
 * Callers:
 *     RaidUnitSubmitResetRequest
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitFlushActivePendingRequestQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidNtStatusToSrbStatus
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitClaimIrp
 *     RaidXrbDeallocateResources
 *     RaUnitAcquireRemoveLock
 *     RaUnitCheckRemoveState
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

void __fastcall RaUnitStartResetIo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // edi
  __int64 v5; // rax
  __int64 v8; // r15
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rbx
  int v29; // ebx
  int v30; // eax
  BOOLEAN v31; // bl
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  void (__fastcall *v35)(__int64, _QWORD, __int64); // rax
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  void (__fastcall *v39)(__int64, _QWORD, __int64); // rax
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rsi
  bool v45; // zf
  ULONG_PTR v46; // r14
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // r15
  __int64 *v50; // rbx
  KSPIN_LOCK *v51; // r15
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v53; // rcx
  int v54; // r9d
  char v55; // al
  __int64 *v56; // rcx
  KSPIN_LOCK v57; // r8
  __int64 **v58; // rax
  __int64 *v59; // rcx
  KSPIN_LOCK v60; // rdx
  __int64 **v61; // rax
  int v62; // r9d
  char v63; // al
  __int64 *v64; // rcx
  KSPIN_LOCK v65; // r8
  __int64 **v66; // rax
  __int64 *v67; // rcx
  KSPIN_LOCK v68; // rdx
  __int64 **v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r9
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // rcx
  volatile signed __int32 *v76; // roff
  __int64 v77; // rcx
  _DWORD *v78; // rax
  __int64 v79; // rax
  __int64 v80; // r15
  LARGE_INTEGER v81; // rax
  LARGE_INTEGER v82; // rbx
  unsigned int v83; // r8d
  __int64 v84; // rcx
  unsigned __int64 v85; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v87; // rdx
  LARGE_INTEGER v88; // rcx
  unsigned __int64 v89; // r8
  char v90; // r9
  __int64 v91; // r9
  __int64 v92; // r15
  unsigned int v93; // ebx
  unsigned int v94; // r8d
  __int64 v95; // rdx
  __int64 v96; // rcx
  unsigned __int64 v97; // r10
  int v98; // eax
  int v99; // eax
  int v100; // eax
  unsigned __int64 v101; // r8
  signed __int32 v102; // eax
  signed __int32 v103; // ett
  __int64 v104; // rax
  unsigned __int8 v105; // bl
  __int64 v106; // rsi
  unsigned __int64 v107; // rcx
  __int64 v108; // rdx
  int *v109; // rax
  const EVENT_DESCRIPTOR *v110; // rdx
  __int64 v111; // rdx
  char v112; // bl
  char v113; // si
  _BYTE *v114; // r9
  unsigned __int8 v115; // r10
  char v116; // r11
  char v117; // r12
  char *v118; // rbx
  unsigned int v119; // r15d
  unsigned __int64 v120; // r14
  __int64 v121; // r8
  int v122; // ecx
  char v123; // cl
  char v124; // r8
  _BYTE *v125; // rax
  char *v126; // r12
  unsigned int v127; // eax
  char v128; // al
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v130; // [rsp+28h] [rbp-D8h]
  char v131; // [rsp+60h] [rbp-A0h] BYREF
  char v132; // [rsp+61h] [rbp-9Fh] BYREF
  char v133; // [rsp+62h] [rbp-9Eh] BYREF
  int *v134; // [rsp+68h] [rbp-98h]
  unsigned int v135; // [rsp+70h] [rbp-90h] BYREF
  __int64 v136; // [rsp+78h] [rbp-88h]
  __int64 v137; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  GUID v140; // [rsp+A8h] [rbp-58h] BYREF
  GUID Guid; // [rsp+B8h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v142; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v143; // [rsp+F0h] [rbp-10h]
  __int64 v144; // [rsp+F8h] [rbp-8h]
  __int64 v145; // [rsp+100h] [rbp+0h]
  __int64 v146; // [rsp+108h] [rbp+8h]
  unsigned int *v147; // [rsp+110h] [rbp+10h]
  __int64 v148; // [rsp+118h] [rbp+18h]
  char *v149; // [rsp+120h] [rbp+20h]
  __int64 v150; // [rsp+128h] [rbp+28h]
  char *v151; // [rsp+130h] [rbp+30h]
  __int64 v152; // [rsp+138h] [rbp+38h]
  char *v153; // [rsp+140h] [rbp+40h]
  __int64 v154; // [rsp+148h] [rbp+48h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)&v140.Data1 = v3;
  LODWORD(v134) = 0;
  v8 = *(_QWORD *)(v3 + 24);
  v9 = *(_QWORD *)(v5 + 8);
  v136 = v9;
  v11 = RaUnitCheckRemoveState(v3, a2);
  if ( v11 >= 0 )
  {
    v11 = RaUnitAcquireRemoveLock(v3, v10, 1);
    if ( v11 >= 0 )
    {
      v11 = RaidUnitClaimIrp(v3, (_IRP *)a2, 0LL, a3);
      if ( v11 < 0 )
      {
        v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v15 = *(_DWORD *)(v14 + *(_QWORD *)(v3 + 40));
        while ( (v15 & 1) == 0 )
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v14 + *(_QWORD *)(v3 + 40)), v15 - 2, v15);
          if ( v16 == v15 )
          {
            goto LABEL_180;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(v3 + 520), 0, 0);
        }
        goto LABEL_180;
      }
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
      if ( *(_BYTE *)(v17 + 2) == 40 )
      {
        v18 = *(_QWORD *)(v17 + 96);
      }
      else
      {
        v18 = *(_QWORD *)(v17 + 48);
      }
      v19 = v136;
      v20 = *(unsigned __int8 *)(v136 + 2);
      if ( (_BYTE)v20 == 40 )
      {
        v20 = *(_DWORD *)(v136 + 20);
      }
      if ( v20 == 16 )
      {
LABEL_25:
        v25 = *(unsigned __int8 *)(v19 + 2);
        if ( (_BYTE)v25 == 40 )
        {
          v25 = *(_DWORD *)(v19 + 20);
        }
        if ( v25 == 16 && (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v12, 0x400000000000LL) )
        {
          v144 = 16LL;
          v143 = v8 + 5064;
          v146 = 16LL;
          v145 = v3 + 2104;
          v135 = *(_DWORD *)(v8 + 56);
          v147 = &v135;
          v132 = *(_BYTE *)(v3 + 104);
          v149 = &v132;
          v131 = *(_BYTE *)(v3 + 105);
          v151 = &v131;
          v133 = *(_BYTE *)(v3 + 106);
          v153 = &v133;
          v148 = 4LL;
          v150 = 1LL;
          v152 = 1LL;
          v154 = 1LL;
          tlgWriteTransfer_EtwWriteTransfer(v26, (unsigned __int8 *)dword_140162B9C, v13, v27, 8u, &v142);
        }
        *(_QWORD *)(v18 + 656) = RaidUnitCompleteResetRequest;
        if ( *(_BYTE *)(v8 + 4370) )
        {
          v28 = *(_QWORD *)(v18 + 168);
          if ( *(_BYTE *)(v28 + 2) == 40 )
          {
            v29 = *(_DWORD *)(v28 + 24);
          }
          else
          {
            v29 = *(_DWORD *)(v28 + 12);
          }
          if ( (*(_BYTE *)(v8 + 4371) & 4) != 0 )
          {
            v31 = (v29 & 0x40) != 0;
            if ( *(_QWORD *)(v18 + 104) )
            {
              v32 = (__int64 *)(v8 + 880);
              if ( v8 != -880 )
              {
                v33 = *v32;
                if ( *v32 )
                {
                  v34 = *(_QWORD *)(v33 + 8);
                  if ( v34 )
                  {
                    if ( *(int *)(v8 + 908) >= 3
                      && (v35 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v34 + 240)) != 0LL )
                    {
                      LOBYTE(v13) = v31;
                      v35(v33, *(_QWORD *)(v18 + 104), v13);
                    }
                    else
                    {
                      KeFlushIoBuffers(*(PMDL *)(v18 + 104), v31, 1u);
                    }
                  }
                }
              }
            }
            if ( *(_QWORD *)(v18 + 136) )
            {
              v36 = (__int64 *)(v8 + 880);
              if ( v8 != -880 )
              {
                v37 = *v36;
                if ( *v36 )
                {
                  v38 = *(_QWORD *)(v37 + 8);
                  if ( v38 )
                  {
                    if ( *(int *)(v8 + 908) >= 3
                      && (v39 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v38 + 240)) != 0LL )
                    {
                      LOBYTE(v13) = v31;
                      v39(v37, *(_QWORD *)(v18 + 136), v13);
                    }
                    else
                    {
                      KeFlushIoBuffers(*(PMDL *)(v18 + 136), v31, 1u);
                    }
                  }
                }
              }
            }
          }
          else
          {
            if ( *(_QWORD *)(v18 + 136) )
            {
              v30 = RaidAdapterScatterGatherExecuteBidirectionalRequest(v8, v18);
              goto LABEL_57;
            }
            if ( (v29 & 0xC0) != 0 )
            {
              v30 = RaidAdapterScatterGatherExecute(v8, v18);
              goto LABEL_57;
            }
          }
        }
        v30 = RaidAdapterPostScatterGatherExecute(v8, v18);
LABEL_57:
        if ( v30 >= 0 )
        {
          return;
        }
        v11 = v30;
        if ( (_DWORD)v134 )
        {
          v40 = *(_QWORD *)(v18 + 168);
          if ( *(_BYTE *)(v40 + 2) == 40 )
          {
            v41 = *(_DWORD *)(v40 + 20);
          }
          else
          {
            v41 = *(unsigned __int8 *)(v40 + 2);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v3 + 1396));
          v42 = v41 - 18;
          if ( v42 && (v43 = v42 - 1) != 0 )
          {
            if ( v43 == 13 )
            {
              RaidResumeAndRestartUnitQueue(v3);
            }
          }
          else
          {
            RaidResumeAndRestartAdapterQueues(*(_QWORD *)(v3 + 24));
          }
        }
        v44 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
        v45 = *(_BYTE *)(v44 + 2) == 40;
        if ( *(_BYTE *)(v44 + 2) == 40 )
        {
          v46 = *(_QWORD *)(v44 + 96);
        }
        else
        {
          v46 = *(_QWORD *)(v44 + 48);
        }
        v47 = *(_QWORD *)(v46 + 224);
        v137 = v47;
        if ( v45 )
        {
          v48 = *(_QWORD *)(v44 + 96);
        }
        else
        {
          v48 = *(_QWORD *)(v44 + 48);
        }
        if ( (*(_BYTE *)(v48 + 16) & 2) == 0 )
        {
          goto LABEL_107;
        }
        v49 = *(unsigned int *)(v48 + 84) + 1LL;
        v134 = *(int **)(v47 + 560);
        v50 = (__int64 *)(v48 + 48);
        v51 = (KSPIN_LOCK *)&v134[16 * v49];
        memset(&LockHandle, 0, sizeof(LockHandle));
        CurrentIrql = KeGetCurrentIrql();
        v53 = v51 + 5;
        if ( CurrentIrql == 2 )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v53, &LockHandle);
          v54 = *v134;
          v55 = *((_BYTE *)v50 - 32);
          if ( (v55 & 2) == 0 )
          {
LABEL_89:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_104:
            if ( StorEtwLoggingEnabled )
            {
              Guid = 0LL;
              IoGetActivityIdIrp((PIRP)a2, &Guid);
              if ( byte_140176522 < 0 )
              {
                McTemplateK0dud_EtwWriteTransfer(v71, v70, &Guid, v72, 4);
              }
            }
LABEL_107:
            v73 = v137;
            StorUnmapSenseInfo(v46, *(void **)(*(_QWORD *)(v137 + 24) + 8LL));
            v74 = *(_QWORD *)(v73 + 3600);
            if ( v74 && *(_QWORD *)(v74 + 112) )
            {
              v75 = *(unsigned int *)(v46 + 800);
              if ( (_DWORD)v75 != -1 )
              {
                v76 = (volatile signed __int32 *)(*(_QWORD *)(v74 + 80) + 72 * v75 + 36);
                _InterlockedDecrement(v76);
                if ( *(int *)v76 < 0 )
                {
                  KeBugCheckEx(0x176u, 2uLL, 1uLL, v46, v74 + 64);
                }
              }
            }
            else
            {
              v77 = *(_QWORD *)(v73 + 24);
              if ( *(_QWORD *)(v77 + 5616) )
              {
                v78 = *(_DWORD **)(v46 + 792);
                if ( *v78 == 1 && v78[1] == 24 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v77 + 5640)
                                                                  + ((unsigned __int64)(unsigned int)v78[2] << 6)
                                                                  + 40));
                  v79 = *(_QWORD *)(v46 + 792);
                  *(_OWORD *)v79 = 0LL;
                  *(_QWORD *)(v79 + 16) = 0LL;
                }
              }
            }
            if ( *(_BYTE *)(v44 + 2) == 40 )
            {
              if ( (*(_BYTE *)(v46 + 16) & 0x40) != 0 )
              {
                v80 = *(_QWORD *)(v46 + 752);
                PerformanceFrequency.QuadPart = 1LL;
                if ( v80 )
                {
                  if ( UseQPCTime )
                  {
                    v81 = KeQueryPerformanceCounter(&PerformanceFrequency);
                  }
                  else
                  {
                    v81.QuadPart = KeQueryUnbiasedInterruptTime();
                  }
                  v82 = v81;
                  *(_BYTE *)(v80 + 3) = *(_BYTE *)(v44 + 3);
                  *(_DWORD *)(v80 + 12) = *(_DWORD *)(v44 + 24);
                  if ( (*(_DWORD *)(v44 + 24) & 0x40) != 0 )
                  {
                    *(_DWORD *)(v80 + 16) = *(_DWORD *)(v44 + 60);
                  }
                  if ( *(_BYTE *)(v44 + 3) == 48 )
                  {
                    *(_DWORD *)(v80 + 64) = *(_DWORD *)(v44 + 44);
                  }
                  if ( !*(_DWORD *)(v44 + 20) )
                  {
                    v83 = 0;
                    if ( *(_DWORD *)(v44 + 56) )
                    {
                      while ( 1 )
                      {
                        v84 = *(unsigned int *)(v44 + 4LL * v83 + 120);
                        if ( (unsigned int)v84 >= 0x80 )
                        {
                          v85 = *(unsigned int *)(v44 + 16);
                          if ( (unsigned int)v84 <= (unsigned int)v85 && *(_DWORD *)(v84 + v44) == 64 && v84 + 40 <= v85 )
                          {
                            break;
                          }
                        }
                        if ( ++v83 >= *(_DWORD *)(v44 + 56) )
                        {
                          goto LABEL_135;
                        }
                      }
                      *(_BYTE *)(v80 + 4) = *(_BYTE *)((unsigned int)v84 + v44 + 8);
                      *(_QWORD *)(v80 + 32) = *(_QWORD *)((unsigned int)v84 + v44 + 16);
                      *(_BYTE *)(v80 + 11) = *(_BYTE *)((unsigned int)v84 + v44 + 9);
                    }
                    else
                    {
LABEL_135:
                      *(_BYTE *)(v80 + 3) = 48;
                      *(_DWORD *)(v80 + 64) = -1073741811;
                    }
                  }
                  if ( UseQPCTime )
                  {
                    PerformanceCounter = KeQueryPerformanceCounter(0LL);
                  }
                  else
                  {
                    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
                  }
                  if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v82.QuadPart )
                  {
                    v89 = PerformanceCounter.QuadPart - v82.QuadPart;
                  }
                  else
                  {
                    v89 = PerformanceCounter.QuadPart - v82.QuadPart - 1;
                  }
                  if ( UseQPCTime )
                  {
                    v88 = PerformanceFrequency;
                    v90 = 0;
                    if ( PerformanceFrequency.QuadPart && v89 )
                    {
                      v91 = v89 / PerformanceFrequency.QuadPart;
                      v89 = 1000 * (v89 % PerformanceFrequency.QuadPart);
                      v87.QuadPart = 10000 * (v89 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
                      v90 = 10000 * (v89 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
                          + 16 * (-24 * v91 + v89 / PerformanceFrequency.QuadPart);
                    }
                  }
                  else
                  {
                    v90 = v89;
                  }
                  if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
                  {
                    McTemplateK0zx_EtwWriteTransfer(
                      v88.QuadPart,
                      v87.QuadPart,
                      v89,
                      L"Translate STORAGE_REQUEST_BLOCK result",
                      v90);
                  }
                  v73 = v137;
                }
                *(_QWORD *)(*(_QWORD *)(v46 + 752) + 48LL) = *(_QWORD *)(v46 + 176);
                *(_QWORD *)(*(_QWORD *)(v46 + 752) + 24LL) = *(_QWORD *)(v46 + 184);
                *(_QWORD *)(*(_QWORD *)(v46 + 752) + 56LL) = 0LL;
                *(_QWORD *)(*(_QWORD *)(v46 + 752) + 40LL) = 0LL;
                *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) = *(_QWORD *)(v46 + 752);
                *(_BYTE *)(v46 + 16) &= ~0x40u;
                *(_QWORD *)(v46 + 752) = 0LL;
              }
              else
              {
                *(_QWORD *)(v44 + 96) = 0LL;
                *(_QWORD *)(v44 + 64) = *(_QWORD *)(v46 + 184);
                *(_QWORD *)(v44 + 104) = 0LL;
                v92 = *(_QWORD *)(v46 + 192);
                if ( v92 && (*(_BYTE *)(v44 + 24) & 0xC0) == 0xC0 )
                {
                  v93 = *(_DWORD *)(v44 + 56);
                  v94 = 0;
                  if ( v93 )
                  {
                    while ( 1 )
                    {
                      v95 = 0LL;
                      v96 = *(unsigned int *)(v44 + 4LL * v94 + 120);
                      if ( (unsigned int)v96 >= 0x80 )
                      {
                        v97 = *(unsigned int *)(v44 + 16);
                        if ( (unsigned int)v96 <= (unsigned int)v97 && *(_DWORD *)(v96 + v44) == 1 && v96 + 24 <= v97 )
                        {
                          break;
                        }
                      }
                      if ( ++v94 >= v93 )
                      {
                        goto LABEL_163;
                      }
                    }
                    v95 = v96 + v44;
LABEL_163:
                    v73 = v137;
                    if ( v95 )
                    {
                      *(_QWORD *)(v95 + 16) = v92;
                    }
                  }
                  else
                  {
                    v73 = v137;
                  }
                }
                v98 = *(_DWORD *)(v44 + 24);
                if ( (v98 & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v44 + 24) = v98 & 0xFDFFFFFF;
                }
              }
            }
            else
            {
              *(_QWORD *)(v44 + 48) = *(_QWORD *)(v46 + 176);
              *(_QWORD *)(v44 + 24) = *(_QWORD *)(v46 + 184);
              v99 = *(_DWORD *)(v44 + 12);
              *(_QWORD *)(v44 + 56) = 0LL;
              *(_QWORD *)(v44 + 40) = 0LL;
              if ( (v99 & 0x2000000) != 0 )
              {
                *(_DWORD *)(v44 + 12) = v99 & 0xFDFFFFFF;
              }
            }
            RaidXrbDeallocateResources(v46, 1);
            if ( *(_BYTE *)(v44 + 2) == 40 )
            {
              v100 = *(_DWORD *)(v44 + 24);
            }
            else
            {
              v100 = *(_DWORD *)(v44 + 12);
            }
            if ( (v100 & 0x4000) == 0 )
            {
              v101 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              v102 = *(_DWORD *)(v101 + *(_QWORD *)(v73 + 40));
              while ( (v102 & 1) == 0 )
              {
                v103 = v102;
                v102 = _InterlockedCompareExchange(
                         (volatile signed __int32 *)(v101 + *(_QWORD *)(v73 + 40)),
                         v102 - 2,
                         v102);
                if ( v103 == v102 )
                {
                  goto LABEL_179;
                }
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 1032), 0xFFFFFFFF) == 1 )
              {
                KeSetEvent((PRKEVENT)(v73 + 520), 0, 0);
              }
            }
LABEL_179:
            v9 = v136;
            v3 = *(_QWORD *)&v140.Data1;
            goto LABEL_180;
          }
          *((_BYTE *)v50 - 32) = v55 & 0xFD;
          v56 = (__int64 *)*v50;
          v57 = *v51;
          if ( *(__int64 **)(*v50 + 8) == v50 )
          {
            v58 = (__int64 **)v50[1];
            if ( *v58 == v50 )
            {
              *v58 = v56;
              v56[1] = (__int64)v58;
              if ( (v50[6] & 1) == 0 )
              {
LABEL_84:
                if ( (v54 & 4) == 0 && (__int64 *)v57 == v50 )
                {
                  if ( (KSPIN_LOCK *)*v51 == v51 )
                  {
                    *((_DWORD *)v51 + 12) = -1;
                  }
                  else
                  {
                    *((_DWORD *)v51 + 12) = *(_DWORD *)(*v51 + 32);
                  }
                }
                goto LABEL_89;
              }
              v59 = v50 + 2;
              if ( (__int64 *)v51[4] == v50 + 2 )
              {
                v51[4] = *v59;
              }
              v60 = *v59;
              if ( *(__int64 **)(*v59 + 8) == v59 )
              {
                v61 = (__int64 **)v50[3];
                if ( *v61 == v59 )
                {
                  *v61 = (__int64 *)v60;
                  *(_QWORD *)(v60 + 8) = v61;
                  *((_DWORD *)v50 + 12) &= ~1u;
                  goto LABEL_84;
                }
              }
            }
          }
LABEL_113:
          __fastfail(3u);
        }
        KeAcquireInStackQueuedSpinLock(v53, &LockHandle);
        v62 = *v134;
        v63 = *((_BYTE *)v50 - 32);
        if ( (v63 & 2) != 0 )
        {
          *((_BYTE *)v50 - 32) = v63 & 0xFD;
          v64 = (__int64 *)*v50;
          v65 = *v51;
          if ( *(__int64 **)(*v50 + 8) != v50 )
          {
            goto LABEL_113;
          }
          v66 = (__int64 **)v50[1];
          if ( *v66 != v50 )
          {
            goto LABEL_113;
          }
          *v66 = v64;
          v64[1] = (__int64)v66;
          if ( (v50[6] & 1) != 0 )
          {
            v67 = v50 + 2;
            if ( (__int64 *)v51[4] == v50 + 2 )
            {
              v51[4] = *v67;
            }
            v68 = *v67;
            if ( *(__int64 **)(*v67 + 8) != v67 )
            {
              goto LABEL_113;
            }
            v69 = (__int64 **)v50[3];
            if ( *v69 != v67 )
            {
              goto LABEL_113;
            }
            *v69 = (__int64 *)v68;
            *(_QWORD *)(v68 + 8) = v69;
            *((_DWORD *)v50 + 12) &= ~1u;
          }
          if ( (v62 & 4) == 0 && (__int64 *)v65 == v50 )
          {
            if ( (KSPIN_LOCK *)*v51 == v51 )
            {
              *((_DWORD *)v51 + 12) = -1;
            }
            else
            {
              *((_DWORD *)v51 + 12) = *(_DWORD *)(*v51 + 32);
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_104;
      }
      v21 = *(_QWORD *)(v18 + 168);
      v12 = *(unsigned __int8 *)(v21 + 2);
      if ( (_BYTE)v12 == 40 )
      {
        v22 = *(_DWORD *)(v21 + 20);
      }
      else
      {
        v22 = *(unsigned __int8 *)(v21 + 2);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 1396));
      v23 = v22 - 18;
      if ( v23 && (v24 = v23 - 1) != 0 )
      {
        if ( v24 != 13 )
        {
LABEL_24:
          LODWORD(v134) = 1;
          goto LABEL_25;
        }
        RaidPauseUnitQueue(v3);
      }
      else
      {
        RaidPauseAdapterQueue(*(_QWORD *)(v3 + 24));
      }
      v19 = v136;
      goto LABEL_24;
    }
  }
LABEL_180:
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(v9 + 3) = RaidNtStatusToSrbStatus(v11);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(v130) = *(_DWORD *)(a2 + 48);
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x17u,
      (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
      *(_QWORD *)(v3 + 8),
      a2,
      v130);
  }
  v104 = *(_QWORD *)(a2 + 184);
  v105 = *(_BYTE *)(v104 + 16) & 3;
  *(_QWORD *)(v104 + 16) = 0LL;
  v106 = *(_QWORD *)(v3 + 24);
  if ( (v105 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v3) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v3 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 1864));
  }
  if ( v105 >= 2u && *(_QWORD *)(v106 + 4960) )
  {
    RaidAdapterPoFxIdleComponent(v106, 0, 0);
  }
  v45 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
  if ( v45 )
  {
    goto LABEL_255;
  }
  v140 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v140);
  v108 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v108 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_255;
    }
    v110 = &EventNonReadWriteRequestComplete;
    goto LABEL_254;
  }
  if ( *(_BYTE *)v108 != 15 )
  {
    if ( *(_BYTE *)v108 != 27 )
    {
      goto LABEL_255;
    }
    if ( *(_BYTE *)(v108 + 1) == 7 && !*(_DWORD *)(v108 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v109 = *(int **)(a2 + 56);
        if ( v109 )
        {
          v4 = *v109;
        }
        LODWORD(v130) = *(_DWORD *)(a2 + 48);
        LODWORD(BugCheckParameter4) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v107, v108, &v140, a2, BugCheckParameter4, v130);
      }
      goto LABEL_255;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_255;
    }
    v110 = &EventPnpRequestComplete;
LABEL_254:
    LODWORD(BugCheckParameter4) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v107, v110, &v140, a2, BugCheckParameter4);
    goto LABEL_255;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_255;
  }
  v111 = *(_QWORD *)(v108 + 8);
  v112 = 0;
  v113 = 0;
  v131 = 0;
  v114 = 0LL;
  v115 = 0;
  v116 = 0;
  v117 = 0;
  if ( *(_BYTE *)(v111 + 2) != 40 )
  {
    v123 = *(_BYTE *)(v111 + 72);
    v114 = *(_BYTE **)(v111 + 32);
    v115 = *(_BYTE *)(v111 + 11);
    v113 = *(_BYTE *)(v111 + 4);
    if ( !*(_BYTE *)(v111 + 2) )
    {
      goto LABEL_230;
    }
    goto LABEL_255;
  }
  v118 = 0LL;
  v132 = 0;
  if ( *(_DWORD *)(v111 + 20) )
  {
    goto LABEL_255;
  }
  v119 = 0;
  v135 = *(_DWORD *)(v111 + 56);
  if ( !v135 )
  {
    goto LABEL_227;
  }
  while ( 1 )
  {
    v107 = *(unsigned int *)(v111 + 4LL * v119 + 120);
    if ( (unsigned int)v107 >= 0x80 )
    {
      v120 = *(unsigned int *)(v111 + 16);
      if ( (unsigned int)v107 < (unsigned int)v120 )
      {
        break;
      }
    }
LABEL_221:
    if ( ++v119 >= v135 )
    {
      goto LABEL_227;
    }
  }
  v121 = (unsigned int)v107;
  v122 = *(_DWORD *)(v111 + v107) - 64;
  if ( v122 )
  {
    v107 = (unsigned int)(v122 - 1);
    if ( (_DWORD)v107 )
    {
      if ( (_DWORD)v107 == 1 )
      {
        v107 = v121 + 40;
        if ( v121 + 40 <= v120 )
        {
          if ( *(_DWORD *)(v111 + v121 + 12) )
          {
            v118 = (char *)(v121 + v111 + 32);
          }
          v114 = *(_BYTE **)(v111 + v121 + 24);
          goto LABEL_226;
        }
      }
    }
    else
    {
      v107 = v121 + 56;
      if ( v121 + 56 <= v120 )
      {
        v132 = 1;
        if ( *(_BYTE *)(v111 + v121 + 10) )
        {
          v118 = (char *)(v121 + v111 + 24);
        }
        v113 = *(_BYTE *)(v111 + v121 + 8);
        v114 = *(_BYTE **)(v111 + v121 + 16);
        v115 = *(_BYTE *)(v111 + v121 + 9);
      }
    }
    goto LABEL_220;
  }
  v107 = v121 + 40;
  if ( v121 + 40 > v120 )
  {
LABEL_220:
    if ( v132 )
    {
      goto LABEL_227;
    }
    goto LABEL_221;
  }
  if ( *(_BYTE *)(v111 + v121 + 10) )
  {
    v118 = (char *)(v121 + v111 + 24);
  }
  v114 = *(_BYTE **)(v111 + v121 + 16);
LABEL_226:
  v115 = *(_BYTE *)(v111 + v121 + 9);
  v113 = *(_BYTE *)(v111 + v121 + 8);
LABEL_227:
  if ( v118 )
  {
    v123 = *v118;
    v112 = 0;
LABEL_230:
    LOBYTE(v107) = v123 - 8;
    if ( (v107 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v111 + 3) == 1 || !v114 || !v115 )
      {
        goto LABEL_250;
      }
      v124 = 0;
      v107 = (unsigned __int64)&v114[v115];
      v125 = v114 + 8;
      if ( (unsigned __int8)((*v114 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v125 <= v107 )
        {
          v124 = 1;
          v112 = v114[2];
          v116 = v114[1] & 0xF;
          v117 = v114[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v125 <= v107 )
        {
          v126 = v114 + 13;
          v116 = v114[2] & 0xF;
          v127 = v115;
          if ( (unsigned int)(unsigned __int8)v114[7] + 8 <= v115 )
          {
            v127 = (unsigned __int8)v114[7] + 8;
          }
          v107 = (unsigned __int64)&v114[v127];
          if ( (unsigned __int64)v126 > v107 )
          {
            v131 = 0;
          }
          else
          {
            v131 = v114[12];
          }
          if ( (unsigned __int64)(v114 + 14) > v107 )
          {
            v117 = 0;
          }
          else
          {
            v117 = *v126;
          }
          v124 = 1;
        }
        v112 = v131;
      }
      if ( v124 )
      {
        LOBYTE(v4) = v112;
        v128 = v117;
      }
      else
      {
LABEL_250:
        v116 = 0;
        v128 = 0;
      }
      LOBYTE(v130) = *(_BYTE *)(v111 + 3);
      LODWORD(BugCheckParameter4) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v107, v111, &v140, a2, BugCheckParameter4, v130, v113, v116, v4, v128, a2);
    }
  }
LABEL_255:
  IofCompleteRequest((PIRP)a2, 0);
}

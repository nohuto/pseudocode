/*
 * XREFs of RaUnitStartIo
 * Callers:
 *     RaidStartIoPacket
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuujssstsxx_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAcquireNvmeIceKeyResources
 *     RaidAdapterAcquireCryptoKeyResources
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidDeleteDeviceQueueEntry
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidNtStatusToSrbStatus
 *     RaidProcessDeferredItemsWorker
 *     RaidSrbIsPowerRequired
 *     RaidSrbStatusToNtStatus
 *     RaidUnitClaimIrp
 *     RaidUpdateZoneIoMetadata
 *     RaidXrbDeallocateResources
 *     StorRemoveIoGatewayItem
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

char __fastcall RaUnitStartIo(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rax
  _BYTE *v5; // r15
  __int64 v6; // r14
  unsigned __int64 v7; // r13
  __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // bl
  unsigned int v13; // r11d
  unsigned int v14; // r10d
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ecx
  char *v21; // r9
  unsigned __int64 v22; // rcx
  _QWORD *v23; // rbx
  unsigned __int64 v24; // r8
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  char v27; // cl
  char v28; // cl
  char v29; // al
  int v30; // r12d
  USHORT CurrentNodeNumber; // ax
  PSLIST_ENTRY v32; // rax
  int v33; // r12d
  unsigned int v34; // esi
  unsigned int v35; // ebx
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rbx
  unsigned __int64 v39; // r8
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  char v42; // al
  __int64 v43; // rsi
  __int64 v44; // rsi
  __int64 v45; // rbx
  __int64 v46; // r12
  bool v47; // zf
  LARGE_INTEGER v48; // r13
  __int64 v49; // rbx
  const char *v50; // r12
  __int64 v51; // rax
  char v52; // bl
  int v53; // eax
  __int64 v54; // rcx
  char v55; // al
  __int64 v56; // rsi
  __int64 v57; // rdi
  __int64 v58; // rbx
  int v59; // ebx
  BOOLEAN v60; // bl
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  void (__fastcall *v64)(__int64, _QWORD, _QWORD); // rax
  __int64 *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  void (__fastcall *v68)(__int64, _QWORD, _QWORD); // rax
  __int64 v69; // rbx
  __int64 v70; // rbx
  unsigned __int64 v71; // rdx
  __int64 v72; // r13
  int v73; // ecx
  int v74; // edi
  __int64 v75; // rcx
  __int64 v76; // rsi
  __int64 v77; // rax
  unsigned int HighestNodeNumber; // r8d
  char v79; // al
  __int64 v80; // rdi
  ULONG_PTR v81; // r15
  _QWORD *v82; // r12
  int *v83; // r13
  ULONG_PTR v84; // rbx
  int *v85; // rsi
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v87; // rcx
  char v88; // al
  int v89; // r9d
  __int64 v90; // rcx
  __int64 v91; // r8
  _QWORD *v92; // rax
  ULONG_PTR v93; // rcx
  __int64 v94; // rdx
  _QWORD *v95; // rax
  char v96; // al
  int v97; // r9d
  __int64 v98; // rcx
  __int64 v99; // r8
  _QWORD *v100; // rax
  ULONG_PTR v101; // rcx
  __int64 v102; // rdx
  _QWORD *v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r9
  __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rsi
  _QWORD *v110; // r13
  __int64 v111; // rcx
  _DWORD *v112; // rax
  __int64 v113; // rax
  __int64 v114; // r15
  LARGE_INTEGER v115; // rax
  LARGE_INTEGER v116; // rbx
  unsigned int v117; // r8d
  __int64 v118; // rdx
  __int64 v119; // rcx
  unsigned __int64 v120; // rax
  __int64 v121; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v123; // rdx
  LARGE_INTEGER v124; // rcx
  unsigned __int64 v125; // r8
  char v126; // r9
  __int64 v127; // r9
  unsigned int v128; // r11d
  unsigned int v129; // edx
  __int64 v130; // rcx
  unsigned __int64 v131; // r9
  __int64 v132; // r8
  int v133; // eax
  int v134; // eax
  int v135; // eax
  unsigned __int64 v136; // r8
  signed __int32 v137; // eax
  signed __int32 v138; // ett
  __int64 v139; // rsi
  __int64 v140; // rax
  unsigned __int8 v141; // bl
  __int64 v142; // rdi
  POHANDLE *v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rdx
  _DWORD *v146; // rax
  const EVENT_DESCRIPTOR *v147; // rdx
  __int64 v148; // rdx
  unsigned __int8 v149; // r11
  char v150; // bl
  char v151; // r13
  char v152; // r12
  unsigned __int8 *v153; // rdi
  unsigned int v154; // esi
  unsigned int v155; // r10d
  __int64 v156; // rcx
  unsigned __int64 v157; // r8
  __int64 v158; // r9
  int v159; // ecx
  int v160; // ecx
  char v161; // r10
  unsigned __int64 v162; // rcx
  unsigned __int64 v163; // rcx
  char v164; // r8
  _BYTE *v165; // rax
  unsigned int v166; // eax
  unsigned __int64 v167; // r8
  _KDPC *v168; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  __int64 v171; // [rsp+28h] [rbp-E8h]
  __int64 v172; // [rsp+30h] [rbp-E0h]
  __int64 v173; // [rsp+38h] [rbp-D8h]
  __int64 v174; // [rsp+40h] [rbp-D0h]
  __int64 v175; // [rsp+48h] [rbp-C8h]
  int v176; // [rsp+78h] [rbp-98h]
  char v177; // [rsp+90h] [rbp-80h]
  bool v179; // [rsp+91h] [rbp-7Fh]
  __int64 v180; // [rsp+98h] [rbp-78h]
  int v181; // [rsp+98h] [rbp-78h]
  int v183; // [rsp+A8h] [rbp-68h]
  int v184; // [rsp+ACh] [rbp-64h]
  int v185; // [rsp+B0h] [rbp-60h]
  __int64 v186; // [rsp+B8h] [rbp-58h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-50h] BYREF
  LARGE_INTEGER v188; // [rsp+C8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-40h] BYREF
  GUID v190; // [rsp+E8h] [rbp-28h] BYREF
  GUID Guid; // [rsp+F8h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v9 = a2;
  v10 = *(_QWORD *)(v4 + 8);
  v11 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)&v190.Data1 = a3;
  *(_BYTE *)(v10 + 3) = 0;
  v184 = 0;
  v185 = 0;
  v186 = 0LL;
  v177 = 0;
  if ( *(int *)(v11 + 4120) <= 0 && ExQueryDepthSList((PSLIST_HEADER)(v11 + 1104)) )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(v11 + 4120)) == 1 )
    {
      RaidProcessDeferredItemsWorker(v11 + 1008, *(_QWORD *)(v11 + 8), a4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 4120));
  }
  v12 = *(_BYTE *)(v10 + 2);
  if ( v12 != 40 )
  {
    v183 = *(_DWORD *)(v10 + 12);
    v177 = *(_BYTE *)(v10 + 72);
    v180 = *(_QWORD *)(v10 + 40);
    if ( v180 )
    {
      *(_QWORD *)(v10 + 40) = 0LL;
    }
    goto LABEL_28;
  }
  v180 = *(_QWORD *)(v10 + 104);
  v186 = v10;
  v183 = *(_DWORD *)(v10 + 24);
  if ( *(_DWORD *)(v10 + 20) )
  {
    goto LABEL_28;
  }
  v13 = *(_DWORD *)(v10 + 56);
  v14 = 0;
  if ( !v13 )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v15 = *(unsigned int *)(v10 + 4LL * v14 + 120);
    if ( (unsigned int)v15 < 0x80 )
    {
      goto LABEL_20;
    }
    v16 = *(unsigned int *)(v10 + 16);
    if ( (unsigned int)v15 >= (unsigned int)v16 )
    {
      goto LABEL_20;
    }
    v17 = v15 + v10;
    v18 = (unsigned int)v15;
    v19 = *(_DWORD *)(v15 + v10) - 64;
    if ( !v19 )
    {
      break;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v22 = v18 + 56;
      goto LABEL_19;
    }
    if ( v20 == 1 && v18 + 40 <= v16 )
    {
      if ( !*(_DWORD *)(v17 + 12) )
      {
        goto LABEL_28;
      }
      v21 = (char *)(v17 + 32);
      goto LABEL_24;
    }
LABEL_20:
    if ( ++v14 >= v13 )
    {
      goto LABEL_28;
    }
  }
  v22 = v18 + 40;
LABEL_19:
  if ( v22 > v16 )
  {
    goto LABEL_20;
  }
  if ( !*(_BYTE *)(v17 + 10) )
  {
    goto LABEL_28;
  }
  v21 = (char *)(v17 + 24);
LABEL_24:
  if ( v21 )
  {
    v177 = *v21;
  }
LABEL_28:
  if ( (*(_BYTE *)(v9 + 142) & 0x20) != 0 )
  {
    if ( v12 == 40 )
    {
      v23 = *(_QWORD **)(v10 + 96);
      v186 = v10;
      *(_QWORD *)(v10 + 96) = v23[2];
    }
    else
    {
      v23 = *(_QWORD **)(v10 + 48);
      *(_QWORD *)(v10 + 48) = v23[2];
    }
    if ( v23[1] != -1LL )
    {
      v7 = KeQueryUnbiasedInterruptTime() + (unsigned int)(5000000 * *(_DWORD *)(v6 + 3392)) - v23[1];
    }
    ExFreePoolWithTag(v23, 'TCaR');
  }
  if ( (*(_BYTE *)(v6 + 506) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(v10) )
  {
    v24 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v25 = *(_DWORD *)(v24 + *(_QWORD *)(v6 + 40));
    if ( (v25 & 1) != 0 )
    {
LABEL_40:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange((volatile signed __int32 *)(v24 + *(_QWORD *)(v6 + 40)), v25 - 2, v25);
        if ( v26 == v25 )
        {
          break;
        }
        if ( (v25 & 1) != 0 )
        {
          goto LABEL_40;
        }
      }
    }
    v27 = *(_BYTE *)(v10 + 3);
    if ( *(_BYTE *)(v10 + 2) == 40 )
    {
      v28 = ((v27 >> 7) & 0x80) + 56;
    }
    else
    {
      v29 = 56;
      if ( v27 < 0 )
      {
        v29 = -72;
      }
      v28 = v29;
    }
    v30 = -1073740534;
    *(_BYTE *)(v10 + 3) = v28;
    v181 = -1073740534;
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 2232));
    goto LABEL_121;
  }
  if ( *(_DWORD *)v11 == 1094997074 && (*(_BYTE *)(v11 + 111) & 4) != 0 )
  {
    v37 = *(_QWORD *)&v190.Data1;
  }
  else
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v32 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)CurrentNodeNumber << 6)));
    if ( !v32 )
    {
      v33 = 0;
      v34 = KeQueryHighestNodeNumber() + 1;
      while ( 1 )
      {
        v35 = 0;
        if ( v34 )
        {
          break;
        }
LABEL_55:
        if ( ++v33 == 10 )
        {
          v36 = -1;
          goto LABEL_58;
        }
      }
      while ( 1 )
      {
        v32 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)v35 << 6)));
        if ( v32 )
        {
          break;
        }
        if ( ++v35 >= v34 )
        {
          goto LABEL_55;
        }
      }
    }
    v36 = *((_DWORD *)&v32->Next + 2);
LABEL_58:
    v37 = *(_QWORD *)&v190.Data1;
    v9 = a2;
    v185 = 1;
    **(_DWORD **)&v190.Data1 = v36;
  }
  v38 = v180;
  v181 = RaidUnitClaimIrp(v6, (_IRP *)v9, v180, v37);
  v30 = v181;
  if ( v181 >= 0 )
  {
    v184 = 1;
    if ( !*(_DWORD *)(*(_QWORD *)(v6 + 24) + 2076LL) && v177 != 18 && v177 != -96 )
    {
      *(_BYTE *)(v10 + 3) = 37;
      v30 = RaidSrbStatusToNtStatus(37);
      v181 = v30;
      goto LABEL_121;
    }
    if ( FeatureFixKcsanRacyAccessV2 )
    {
      v42 = (*(_DWORD *)(v6 + 504) & 0x8000) != 0;
    }
    else
    {
      v42 = *(_BYTE *)(v6 + 505) >> 7;
    }
    if ( v42 && *(_DWORD *)(v6 + 548) != 1 && RaidSrbIsPowerRequired(v6, v10) && (v183 & 0x100000) != 0 )
    {
      v30 = -1073741823;
      *(_BYTE *)(v10 + 3) = 36;
      v181 = -1073741823;
      goto LABEL_121;
    }
    v43 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    if ( *(_BYTE *)(v43 + 2) == 40 )
    {
      v44 = *(_QWORD *)(v43 + 96);
    }
    else
    {
      v44 = *(_QWORD *)(v43 + 48);
    }
    *(_QWORD *)(v44 + 768) = v38;
    *(_QWORD *)(v44 + 656) = RaidUnitCompleteRequest;
    if ( v7
      || *(_BYTE *)(v10 + 2) != 40
      || (v45 = *(unsigned int *)(v10 + 4), v186 = v10, !(_DWORD)v45) && !*(_DWORD *)(v10 + 28) )
    {
LABEL_98:
      *(_QWORD *)(v44 + 688) = v7;
      if ( v7 < DeviceQueueIoWaitThreshold )
      {
        v49 = _InterlockedExchange64((volatile __int64 *)(v6 + 2360), 0LL);
        if ( !v49 )
        {
          goto LABEL_105;
        }
        v50 = "End";
      }
      else
      {
        v49 = _InterlockedIncrement64((volatile signed __int64 *)(v6 + 2360));
        if ( v49 != 1 )
        {
          goto LABEL_105;
        }
        v50 = "Start";
      }
      if ( (byte_140176526 & 2) != 0 )
      {
        McTemplateK0zqjuuujssstsxx_EtwWriteTransfer(
          v6 + 177,
          v6 + 168,
          v6 + 2104,
          *(const wchar_t **)(*(_QWORD *)(v6 + 24) + 4720LL),
          *(_DWORD *)(*(_QWORD *)(v6 + 24) + 56LL),
          *(_QWORD *)(v6 + 24) + 5064LL,
          *(_BYTE *)(v6 + 104),
          *(_BYTE *)(v6 + 105),
          *(_BYTE *)(v6 + 106),
          v6 + 2104,
          (const char *)(v6 + 168),
          (const char *)(v6 + 177),
          (const char *)(v6 + 242),
          *(_BYTE *)(v6 + 506) & 1,
          v50,
          v176,
          v49);
      }
LABEL_105:
      v51 = *(_QWORD *)(v6 + 3600);
      v52 = 0;
      if ( v51 && *(_QWORD *)(v51 + 112) )
      {
        v53 = RaidAcquireNvmeIceKeyResources(v6, (__int64 *)v44);
        v52 = 1;
      }
      else
      {
        v54 = *(_QWORD *)(v6 + 24);
        if ( !*(_QWORD *)(v54 + 5616) )
        {
          goto LABEL_122;
        }
        v53 = RaidAdapterAcquireCryptoKeyResources(v54, v44);
      }
      v181 = v53;
      v30 = v53;
      if ( v53 == 259 )
      {
        return v53;
      }
      if ( v53 < 0 )
      {
        if ( *(_BYTE *)(v10 + 2) == 40 )
        {
          if ( v52 )
          {
            *(_BYTE *)(v186 + 3) = RaidNtStatusToSrbStatus(v53);
          }
          else
          {
            *(_BYTE *)(v186 + 3) = 48;
          }
          *(_DWORD *)(v186 + 44) = v30;
        }
        else
        {
          if ( v52 )
          {
            v55 = RaidNtStatusToSrbStatus(v53);
          }
          else
          {
            v55 = 48;
          }
          *(_BYTE *)(v10 + 3) = v55;
          *(_DWORD *)(v10 + 64) = v30;
        }
        goto LABEL_121;
      }
LABEL_122:
      v57 = *(_QWORD *)(v6 + 24);
      if ( *(_BYTE *)(v57 + 4370) )
      {
        v58 = *(_QWORD *)(v44 + 168);
        if ( *(_BYTE *)(v58 + 2) == 40 )
        {
          v59 = *(_DWORD *)(v58 + 24);
        }
        else
        {
          v59 = *(_DWORD *)(v58 + 12);
        }
        if ( (*(_BYTE *)(v57 + 4371) & 4) != 0 )
        {
          v60 = (v59 & 0x40) != 0;
          if ( *(_QWORD *)(v44 + 104) )
          {
            v61 = (__int64 *)(v57 + 880);
            if ( v57 != -880 )
            {
              v62 = *v61;
              if ( *v61 )
              {
                v63 = *(_QWORD *)(v62 + 8);
                if ( v63 )
                {
                  if ( *(int *)(v57 + 908) >= 3
                    && (v64 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v63 + 240)) != 0LL )
                  {
                    v64(v62, *(_QWORD *)(v44 + 104), v60);
                  }
                  else
                  {
                    KeFlushIoBuffers(*(PMDL *)(v44 + 104), v60, 1u);
                  }
                }
              }
            }
          }
          if ( *(_QWORD *)(v44 + 136) )
          {
            v65 = (__int64 *)(v57 + 880);
            if ( v57 != -880 )
            {
              v66 = *v65;
              if ( *v65 )
              {
                v67 = *(_QWORD *)(v66 + 8);
                if ( v67 )
                {
                  if ( *(int *)(v57 + 908) >= 3
                    && (v68 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v67 + 240)) != 0LL )
                  {
                    v68(v66, *(_QWORD *)(v44 + 136), v60);
                  }
                  else
                  {
                    KeFlushIoBuffers(*(PMDL *)(v44 + 136), v60, 1u);
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( *(_QWORD *)(v44 + 136) )
          {
            v53 = RaidAdapterScatterGatherExecuteBidirectionalRequest(*(_QWORD *)(v6 + 24), v44);
LABEL_148:
            v181 = v53;
            v30 = v53;
            if ( v53 < 0 )
            {
              v56 = a2;
              goto LABEL_155;
            }
            v69 = *(_QWORD *)(v6 + 24);
            if ( *(int *)(v69 + 4120) <= 0 )
            {
              LOWORD(v53) = ExQueryDepthSList((PSLIST_HEADER)(v69 + 1104));
              if ( (_WORD)v53 )
              {
                v53 = _InterlockedIncrement((volatile signed __int32 *)(v69 + 4120));
                if ( v53 == 1 )
                {
                  LOBYTE(v53) = RaidProcessDeferredItemsWorker(v69 + 1008, *(_QWORD *)(v69 + 8), a4);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v69 + 4120));
              }
            }
            return v53;
          }
          if ( (v59 & 0xC0) != 0 )
          {
            v53 = RaidAdapterScatterGatherExecute(*(_QWORD *)(v6 + 24), v44);
            goto LABEL_148;
          }
        }
      }
      v53 = RaidAdapterPostScatterGatherExecute(v57, v44);
      goto LABEL_148;
    }
    v47 = StorEtwLoggingEnabled == 0;
    v46 = *(unsigned int *)(v10 + 28);
    *(_DWORD *)(v10 + 28) = 0;
    *(_DWORD *)(v10 + 4) = 0;
    if ( v47 )
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
        v48.QuadPart = 0LL;
        goto LABEL_94;
      }
      if ( !UseQPCTime )
      {
        goto LABEL_92;
      }
      v47 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
    }
    else
    {
      v47 = UseQPCTime == 0;
    }
    if ( !v47 )
    {
      v48 = KeQueryPerformanceCounter(&PerformanceFrequency);
LABEL_94:
      v7 = v48.QuadPart - (v45 | (v46 << 32));
      if ( UseQPCTime && (g_StorpTraceLoggingPerformanceHighResolutionTimer || StorEtwLoggingEnabled) )
      {
        v7 = 10000000 * v7 / PerformanceFrequency.QuadPart;
      }
      goto LABEL_98;
    }
LABEL_92:
    v48.QuadPart = KeQueryUnbiasedInterruptTime();
    goto LABEL_94;
  }
  v39 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v40 = *(_DWORD *)(v39 + *(_QWORD *)(v6 + 40));
  if ( (v40 & 1) != 0 )
  {
LABEL_64:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
    }
  }
  else
  {
    while ( 1 )
    {
      v41 = v40;
      v40 = _InterlockedCompareExchange((volatile signed __int32 *)(v39 + *(_QWORD *)(v6 + 40)), v40 - 2, v40);
      if ( v41 == v40 )
      {
        break;
      }
      if ( (v40 & 1) != 0 )
      {
        goto LABEL_64;
      }
    }
  }
LABEL_121:
  v56 = a2;
  RaidUpdateZoneIoMetadata(v6, a2, 0LL);
LABEL_155:
  v70 = *(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL);
  if ( *(_BYTE *)(v70 + 2) == 40 )
  {
    v71 = *(unsigned int *)(v70 + 20);
    v72 = *(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL);
    v73 = *(_DWORD *)(v70 + 24);
  }
  else
  {
    v73 = *(_DWORD *)(v70 + 12);
    v71 = *(unsigned __int8 *)(v70 + 2);
    v72 = v186;
  }
  if ( EnableSolitaryIO )
  {
    v74 = 1;
  }
  else
  {
    v74 = 0;
    if ( (v73 & 0x102) != 0x102 && (v73 & 0x80010) == 0 )
    {
      if ( (unsigned int)v71 > 0x20 || (v75 = 0x1000D0000LL, !_bittest64(&v75, v71)) )
      {
        v74 = 1;
      }
    }
  }
  if ( v185 )
  {
    v76 = **(unsigned int **)&v190.Data1;
    v77 = *(_QWORD *)(v6 + 24);
    if ( *(_DWORD *)v77 != 1094997074 || (*(_BYTE *)(v77 + 111) & 4) == 0 )
    {
      HighestNodeNumber = KeQueryHighestNodeNumber();
      if ( (unsigned int)v76 / *(_DWORD *)(v6 + 648) < HighestNodeNumber + 1 )
      {
        HighestNodeNumber = (unsigned int)v76 / *(_DWORD *)(v6 + 648);
      }
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)HighestNodeNumber << 6)),
        (PSLIST_ENTRY)(*(_QWORD *)(v6 + 640) + 16 * v76));
    }
    v56 = a2;
  }
  RaidDeleteDeviceQueueEntry(v6 + 720, v74);
  if ( (*(_BYTE *)(v70 + 3) & 0x3F) == 0 )
  {
    v79 = RaidNtStatusToSrbStatus(v30);
    *(_BYTE *)(v70 + 3) = v79;
    if ( (v79 & 0x3F) == 0x30 )
    {
      if ( *(_BYTE *)(v70 + 2) == 40 )
      {
        *(_DWORD *)(v72 + 44) = -1073741670;
      }
      else
      {
        *(_DWORD *)(v70 + 64) = -1073741670;
      }
    }
  }
  if ( !v184 )
  {
    goto LABEL_287;
  }
  v80 = *(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL);
  if ( *(_BYTE *)(v80 + 2) == 40 )
  {
    v81 = *(_QWORD *)(v80 + 96);
  }
  else
  {
    v81 = *(_QWORD *)(v80 + 48);
  }
  v82 = *(_QWORD **)(v81 + 224);
  if ( (*(_BYTE *)(v81 + 16) & 2) == 0 )
  {
    goto LABEL_216;
  }
  v83 = (int *)v82[70];
  v84 = v81 + 48;
  v85 = &v83[16 * *(unsigned int *)(v81 + 84) + 16];
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  v87 = (KSPIN_LOCK *)(v85 + 10);
  if ( CurrentIrql != 2 )
  {
    KeAcquireInStackQueuedSpinLock(v87, &LockHandle);
    v96 = *(_BYTE *)(v81 + 16);
    v97 = *v83;
    if ( (v96 & 2) != 0 )
    {
      *(_BYTE *)(v81 + 16) = v96 & 0xFD;
      v98 = *(_QWORD *)v84;
      v99 = *(_QWORD *)v85;
      if ( *(_QWORD *)(*(_QWORD *)v84 + 8LL) != v84 )
      {
        goto LABEL_222;
      }
      v100 = *(_QWORD **)(v81 + 56);
      if ( *v100 != v84 )
      {
        goto LABEL_222;
      }
      *v100 = v98;
      *(_QWORD *)(v98 + 8) = v100;
      if ( (*(_DWORD *)(v81 + 96) & 1) != 0 )
      {
        v101 = v81 + 64;
        if ( *((_QWORD *)v85 + 4) == v81 + 64 )
        {
          *((_QWORD *)v85 + 4) = *(_QWORD *)v101;
        }
        v102 = *(_QWORD *)v101;
        if ( *(_QWORD *)(*(_QWORD *)v101 + 8LL) != v101 )
        {
          goto LABEL_222;
        }
        v103 = *(_QWORD **)(v81 + 72);
        if ( *v103 != v101 )
        {
          goto LABEL_222;
        }
        *v103 = v102;
        *(_QWORD *)(v102 + 8) = v103;
        *(_DWORD *)(v81 + 96) &= ~1u;
      }
      if ( (v97 & 4) == 0 && v99 == v84 )
      {
        if ( *(int **)v85 == v85 )
        {
          v85[12] = -1;
        }
        else
        {
          v85[12] = *(_DWORD *)(*(_QWORD *)v85 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_213;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v87, &LockHandle);
  v88 = *(_BYTE *)(v81 + 16);
  v89 = *v83;
  if ( (v88 & 2) == 0 )
  {
    goto LABEL_198;
  }
  *(_BYTE *)(v81 + 16) = v88 & 0xFD;
  v90 = *(_QWORD *)v84;
  v91 = *(_QWORD *)v85;
  if ( *(_QWORD *)(*(_QWORD *)v84 + 8LL) != v84 )
  {
    goto LABEL_222;
  }
  v92 = *(_QWORD **)(v81 + 56);
  if ( *v92 != v84 )
  {
    goto LABEL_222;
  }
  *v92 = v90;
  *(_QWORD *)(v90 + 8) = v92;
  if ( (*(_DWORD *)(v81 + 96) & 1) == 0 )
  {
    goto LABEL_193;
  }
  v93 = v81 + 64;
  if ( *((_QWORD *)v85 + 4) == v81 + 64 )
  {
    *((_QWORD *)v85 + 4) = *(_QWORD *)v93;
  }
  v94 = *(_QWORD *)v93;
  if ( *(_QWORD *)(*(_QWORD *)v93 + 8LL) != v93 || (v95 = *(_QWORD **)(v81 + 72), *v95 != v93) )
  {
LABEL_222:
    __fastfail(3u);
  }
  *v95 = v94;
  *(_QWORD *)(v94 + 8) = v95;
  *(_DWORD *)(v81 + 96) &= ~1u;
LABEL_193:
  if ( (v89 & 4) == 0 && v91 == v84 )
  {
    if ( *(int **)v85 == v85 )
    {
      v85[12] = -1;
    }
    else
    {
      v85[12] = *(_DWORD *)(*(_QWORD *)v85 + 32LL);
    }
  }
LABEL_198:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_213:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( byte_140176522 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v105, v104, &Guid, v106, 4);
    }
  }
LABEL_216:
  StorUnmapSenseInfo(v81, *(void **)(v82[3] + 8LL));
  v107 = v82[450];
  if ( v107 && *(_QWORD *)(v107 + 112) )
  {
    v108 = *(unsigned int *)(v81 + 800);
    if ( (_DWORD)v108 != -1
      && _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v107 + 80) + 72 * v108 + 36)) < 0 )
    {
      KeBugCheckEx(0x176u, 2uLL, 1uLL, v81, v107 + 64);
    }
    v109 = v81;
    v110 = v82;
  }
  else
  {
    v111 = v82[3];
    v109 = v81;
    v110 = v82;
    if ( *(_QWORD *)(v111 + 5616) )
    {
      v112 = *(_DWORD **)(v81 + 792);
      if ( *v112 == 1 && v112[1] == 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v111 + 5640)
                                                        + ((unsigned __int64)(unsigned int)v112[2] << 6)
                                                        + 40));
        v113 = *(_QWORD *)(v81 + 792);
        *(_OWORD *)v113 = 0LL;
        *(_QWORD *)(v113 + 16) = 0LL;
      }
    }
  }
  if ( *(_BYTE *)(v80 + 2) == 40 )
  {
    if ( (*(_BYTE *)(v109 + 16) & 0x40) != 0 )
    {
      v114 = *(_QWORD *)(v109 + 752);
      v188.QuadPart = 1LL;
      if ( v114 )
      {
        if ( UseQPCTime )
        {
          v115 = KeQueryPerformanceCounter(&v188);
        }
        else
        {
          v115.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v116 = v115;
        *(_BYTE *)(v114 + 3) = *(_BYTE *)(v80 + 3);
        *(_DWORD *)(v114 + 12) = *(_DWORD *)(v80 + 24);
        if ( (*(_DWORD *)(v80 + 24) & 0x40) != 0 )
        {
          *(_DWORD *)(v114 + 16) = *(_DWORD *)(v80 + 60);
        }
        if ( *(_BYTE *)(v80 + 3) == 48 )
        {
          *(_DWORD *)(v114 + 64) = *(_DWORD *)(v80 + 44);
        }
        if ( !*(_DWORD *)(v80 + 20) )
        {
          v117 = *(_DWORD *)(v80 + 56);
          v118 = 0LL;
          if ( v117 )
          {
            while ( 1 )
            {
              v119 = *(unsigned int *)(v80 + 4 * v118 + 120);
              if ( (unsigned int)v119 >= 0x80 )
              {
                v120 = *(unsigned int *)(v80 + 16);
                if ( (unsigned int)v119 <= (unsigned int)v120 )
                {
                  v121 = v80 + v119;
                  if ( *(_DWORD *)(v80 + v119) == 64 && v119 + 40 <= v120 )
                  {
                    break;
                  }
                }
              }
              v118 = (unsigned int)(v118 + 1);
              if ( (unsigned int)v118 >= v117 )
              {
                goto LABEL_245;
              }
            }
            *(_BYTE *)(v114 + 4) = *(_BYTE *)(v121 + 8);
            *(_QWORD *)(v114 + 32) = *(_QWORD *)(v121 + 16);
            *(_BYTE *)(v114 + 11) = *(_BYTE *)(v121 + 9);
          }
          else
          {
LABEL_245:
            *(_BYTE *)(v114 + 3) = 48;
            *(_DWORD *)(v114 + 64) = -1073741811;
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
        if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v116.QuadPart )
        {
          v125 = PerformanceCounter.QuadPart - v116.QuadPart;
        }
        else
        {
          v125 = PerformanceCounter.QuadPart - v116.QuadPart - 1;
        }
        if ( UseQPCTime )
        {
          v124 = v188;
          v126 = 0;
          if ( v188.QuadPart && v125 )
          {
            v127 = v125 / v188.QuadPart;
            v125 = 1000 * (v125 % v188.QuadPart);
            v123.QuadPart = 10000 * (v125 % v188.QuadPart) % v188.QuadPart;
            v126 = 10000 * (v125 % v188.QuadPart) / v188.QuadPart + 16 * (-24 * v127 + v125 / v188.QuadPart);
          }
        }
        else
        {
          v126 = v125;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v124.QuadPart,
            v123.QuadPart,
            v125,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v126);
        }
      }
      v5 = 0LL;
      *(_QWORD *)(*(_QWORD *)(v109 + 752) + 48LL) = *(_QWORD *)(v109 + 176);
      *(_QWORD *)(*(_QWORD *)(v109 + 752) + 24LL) = *(_QWORD *)(v109 + 184);
      *(_QWORD *)(*(_QWORD *)(v109 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v109 + 752) + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) = *(_QWORD *)(v109 + 752);
      *(_BYTE *)(v109 + 16) &= ~0x40u;
      *(_QWORD *)(v109 + 752) = 0LL;
    }
    else
    {
      v5 = 0LL;
      *(_QWORD *)(v80 + 96) = 0LL;
      *(_QWORD *)(v80 + 64) = *(_QWORD *)(v109 + 184);
      *(_QWORD *)(v80 + 104) = 0LL;
      if ( *(_QWORD *)(v109 + 192) )
      {
        if ( (*(_BYTE *)(v80 + 24) & 0xC0) == 0xC0 )
        {
          v128 = *(_DWORD *)(v80 + 56);
          v129 = 0;
          if ( v128 )
          {
            while ( 1 )
            {
              v130 = *(unsigned int *)(v80 + 4LL * v129 + 120);
              if ( (unsigned int)v130 >= 0x80 )
              {
                v131 = *(unsigned int *)(v80 + 16);
                if ( (unsigned int)v130 <= (unsigned int)v131 )
                {
                  v132 = v130 + v80;
                  if ( *(_DWORD *)(v130 + v80) == 1 && v130 + 24 <= v131 )
                  {
                    break;
                  }
                }
              }
              if ( ++v129 >= v128 )
              {
                goto LABEL_273;
              }
            }
            if ( v132 )
            {
              *(_QWORD *)(v132 + 16) = *(_QWORD *)(v109 + 192);
            }
          }
        }
      }
LABEL_273:
      v133 = *(_DWORD *)(v80 + 24);
      if ( (v133 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v80 + 24) = v133 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    v5 = 0LL;
    *(_QWORD *)(v80 + 48) = *(_QWORD *)(v109 + 176);
    *(_QWORD *)(v80 + 24) = *(_QWORD *)(v109 + 184);
    v134 = *(_DWORD *)(v80 + 12);
    *(_QWORD *)(v80 + 56) = 0LL;
    *(_QWORD *)(v80 + 40) = 0LL;
    if ( (v134 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v80 + 12) = v134 & 0xFDFFFFFF;
    }
  }
  RaidXrbDeallocateResources(v109, 1);
  if ( *(_BYTE *)(v80 + 2) == 40 )
  {
    v135 = *(_DWORD *)(v80 + 24);
  }
  else
  {
    v135 = *(_DWORD *)(v80 + 12);
  }
  if ( (v135 & 0x4000) == 0 )
  {
    v136 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v137 = *(_DWORD *)(v136 + v110[5]);
    if ( (v137 & 1) != 0 )
    {
LABEL_284:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v110 + 258, 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v110 + 65), 0, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v138 = v137;
        v137 = _InterlockedCompareExchange((volatile signed __int32 *)(v136 + v110[5]), v137 - 2, v137);
        if ( v138 == v137 )
        {
          break;
        }
        if ( (v137 & 1) != 0 )
        {
          goto LABEL_284;
        }
      }
    }
  }
  v30 = v181;
LABEL_287:
  v139 = a2;
  v179 = StorRemoveIoGatewayItem(*(__int64 *)&v190.Data1, 0LL, 0LL);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(v171) = *(_DWORD *)(a2 + 48);
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x16u,
      (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
      *(_QWORD *)(v6 + 8),
      a2,
      v171);
  }
  v140 = *(_QWORD *)(a2 + 184);
  v141 = *(_BYTE *)(v140 + 16) & 3;
  *(_QWORD *)(v140 + 16) = 0LL;
  v142 = *(_QWORD *)(v6 + 24);
  if ( (v141 & 1) != 0
    && (*(_DWORD *)(v6 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864)) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v6 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
  }
  if ( v141 >= 2u )
  {
    v143 = *(POHANDLE **)(v142 + 4960);
    if ( v143 )
    {
      PoFxIdleComponent(*v143, 0, 0);
    }
  }
  v47 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v30;
  if ( v47 )
  {
    goto LABEL_355;
  }
  v190 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v190);
  v145 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v145 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_355;
    }
    v147 = (const EVENT_DESCRIPTOR *)&EventNonReadWriteRequestComplete;
    goto LABEL_354;
  }
  if ( *(_BYTE *)v145 != 15 )
  {
    if ( *(_BYTE *)v145 != 27 )
    {
      goto LABEL_355;
    }
    if ( *(_BYTE *)(v145 + 1) == 7 && !*(_DWORD *)(v145 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v146 = *(_DWORD **)(a2 + 56);
        if ( v146 )
        {
          LODWORD(v5) = *v146;
        }
        LODWORD(v171) = *(_DWORD *)(a2 + 48);
        LODWORD(BugCheckParameter4) = (_DWORD)v5;
        McTemplateK0pqd_EtwWriteTransfer(v144, v145, &v190, a2, BugCheckParameter4, v171);
      }
      goto LABEL_355;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_355;
    }
    v147 = (const EVENT_DESCRIPTOR *)&EventPnpRequestComplete;
LABEL_354:
    LODWORD(BugCheckParameter4) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v144, v147, &v190, a2, BugCheckParameter4);
    goto LABEL_355;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_355;
  }
  v148 = *(_QWORD *)(v145 + 8);
  v149 = 0;
  v150 = 0;
  v151 = 0;
  v152 = 0;
  if ( *(_BYTE *)(v148 + 2) == 40 )
  {
    v153 = 0LL;
    if ( *(_DWORD *)(v148 + 20) )
    {
      goto LABEL_355;
    }
    v154 = *(_DWORD *)(v148 + 56);
    v155 = 0;
    if ( !v154 )
    {
LABEL_327:
      v161 = 0;
      goto LABEL_328;
    }
    while ( 2 )
    {
      v156 = *(unsigned int *)(v148 + 4LL * v155 + 120);
      if ( (unsigned int)v156 >= 0x80 )
      {
        v157 = *(unsigned int *)(v148 + 16);
        if ( (unsigned int)v156 < (unsigned int)v157 )
        {
          v158 = (unsigned int)v156;
          v159 = *(_DWORD *)(v156 + v148) - 64;
          if ( v159 )
          {
            v160 = v159 - 1;
            if ( v160 )
            {
              if ( v160 == 1 && v158 + 40 <= v157 )
              {
                if ( *(_DWORD *)(v158 + v148 + 12) )
                {
                  v153 = (unsigned __int8 *)(v158 + v148 + 32);
                }
                v161 = *(_BYTE *)(v158 + v148 + 8);
                v5 = *(_BYTE **)(v158 + v148 + 24);
                v149 = *(_BYTE *)(v158 + v148 + 9);
                goto LABEL_328;
              }
              goto LABEL_326;
            }
            v162 = v158 + 56;
          }
          else
          {
            v162 = v158 + 40;
          }
          if ( v162 <= v157 )
          {
            if ( *(_BYTE *)(v158 + v148 + 10) )
            {
              v153 = (unsigned __int8 *)(v158 + v148 + 24);
            }
            v161 = *(_BYTE *)(v158 + v148 + 8);
            v5 = *(_BYTE **)(v158 + v148 + 16);
            v149 = *(_BYTE *)(v158 + v148 + 9);
LABEL_328:
            if ( v153 )
            {
              v163 = *v153;
              v139 = a2;
              goto LABEL_334;
            }
            goto LABEL_355;
          }
        }
      }
LABEL_326:
      if ( ++v155 >= v154 )
      {
        goto LABEL_327;
      }
      continue;
    }
  }
  v163 = *(unsigned __int8 *)(v148 + 72);
  v5 = *(_BYTE **)(v148 + 32);
  v149 = *(_BYTE *)(v148 + 11);
  v161 = *(_BYTE *)(v148 + 4);
  if ( *(_BYTE *)(v148 + 2) )
  {
    goto LABEL_355;
  }
LABEL_334:
  LOBYTE(v163) = v163 - 8;
  if ( (v163 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v148 + 3) == 1 || !v5 || !v149 )
    {
      goto LABEL_350;
    }
    v164 = 0;
    v163 = (unsigned __int64)&v5[v149];
    v165 = v5 + 8;
    if ( (unsigned __int8)((*v5 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v165 <= v163 )
      {
        v151 = v5[2];
        v150 = v5[1] & 0xF;
        v152 = v5[3];
        goto LABEL_348;
      }
    }
    else if ( (unsigned __int64)v165 <= v163 )
    {
      v150 = v5[2] & 0xF;
      v166 = v149;
      if ( (unsigned int)(unsigned __int8)v5[7] + 8 <= v149 )
      {
        v166 = (unsigned __int8)v5[7] + 8;
      }
      v163 = (unsigned __int64)(v5 + 13);
      v167 = (unsigned __int64)&v5[v166];
      if ( (unsigned __int64)(v5 + 13) <= v167 )
      {
        v151 = v5[12];
      }
      if ( (unsigned __int64)(v5 + 14) <= v167 )
      {
        v152 = *(_BYTE *)v163;
      }
LABEL_348:
      v164 = 1;
    }
    if ( !v164 )
    {
LABEL_350:
      v152 = 0;
      v151 = 0;
      v150 = 0;
    }
    LOBYTE(v175) = v152;
    LOBYTE(v174) = v151;
    LOBYTE(v173) = v150;
    LOBYTE(v172) = v161;
    LOBYTE(v171) = *(_BYTE *)(v148 + 3);
    LODWORD(BugCheckParameter4) = *(_DWORD *)(v139 + 48);
    McTemplateK0pduuuuup_EtwWriteTransfer(
      v163,
      v148,
      &v190,
      v139,
      BugCheckParameter4,
      v171,
      v172,
      v173,
      v174,
      v175,
      v139);
  }
LABEL_355:
  IofCompleteRequest((PIRP)a2, 0);
  if ( v179 )
  {
    v168 = (_KDPC *)(*(_QWORD *)(v6 + 24) + 1712LL);
  }
  else
  {
    v168 = (_KDPC *)(v6 + 1312);
  }
  LOBYTE(v53) = KeInsertQueueDpc(v168, 0LL, 0LL);
  return v53;
}

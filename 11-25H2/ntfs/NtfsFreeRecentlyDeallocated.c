/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x14022F840
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x1400469B0 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x140031144 (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x140041200 (McTemplateU0ppiid_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0piq_EtwWriteTransfer @ 0x14004BAF0 (McTemplateU0piq_EtwWriteTransfer.c)
 *     NtfsLowResourcesExceptionFilter @ 0x14004DA8C (NtfsLowResourcesExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FsLibGetNextExtent @ 0x1400BA720 (FsLibGetNextExtent.c)
 *     FsLibUninitializeExtentList @ 0x1400BC584 (FsLibUninitializeExtentList.c)
 *     NtfsAddCachedRun @ 0x1401767A0 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 *     NtfsGetDeallocatedClusters @ 0x1401D83D0 (NtfsGetDeallocatedClusters.c)
 *     NtfsSendUnusedClustersHint @ 0x140235000 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x1402477D4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x14025F968 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 *     FsLibIsExtentListEmpty @ 0x140285C3C (FsLibIsExtentListEmpty.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1402A3334 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibAppendExtent @ 0x1402A937C (FsLibAppendExtent.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1402A943C (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, _QWORD *a3, unsigned __int8 a4)
{
  int *PoolWithTag; // r13
  char *v7; // rsi
  __int64 v8; // rdx
  const EVENT_DESCRIPTOR *v9; // rdx
  char *v10; // r12
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const EVENT_DESCRIPTOR *v15; // rdx
  int v16; // r15d
  __int64 v17; // rdx
  ULONG i; // r15d
  LONGLONG v19; // rdi
  LONGLONG v20; // rsi
  int v21; // eax
  __int64 v22; // rcx
  int appended; // eax
  __int64 v24; // r11
  int v25; // eax
  __int64 v26; // rcx
  void *v27; // rdx
  __int64 v28; // rcx
  BOOLEAN v29; // al
  ULONG v30; // edi
  size_t v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // r9d
  bool v35; // si
  char v36; // r15
  ULONG FirstRunClear; // eax
  __int64 v38; // rcx
  ULONG NextForwardRunClear; // edi
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  char v42; // r10
  __int64 v43; // r8
  ULONG v44; // edi
  BASE_MCB *v45; // rsi
  LONGLONG v46; // rdx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rcx
  signed __int64 v50; // rax
  signed __int64 v51; // rcx
  __int64 v52; // rdx
  signed __int64 v53; // rdx
  signed __int64 v54; // rax
  signed __int64 v55; // rcx
  signed __int64 v56; // rax
  signed __int64 v57; // rcx
  _QWORD *v58; // rcx
  void **v59; // rax
  PLONGLONG SectorCount; // [rsp+20h] [rbp-1D8h]
  PLONGLONG SectorCounta; // [rsp+20h] [rbp-1D8h]
  __int64 v62; // [rsp+30h] [rbp-1C8h]
  char v63; // [rsp+50h] [rbp-1A8h]
  char v64; // [rsp+51h] [rbp-1A7h]
  char v65; // [rsp+52h] [rbp-1A6h]
  char v66; // [rsp+53h] [rbp-1A5h]
  _BYTE v67[4]; // [rsp+54h] [rbp-1A4h] BYREF
  int v68; // [rsp+58h] [rbp-1A0h]
  char v69; // [rsp+5Ch] [rbp-19Ch]
  LONGLONG v70; // [rsp+60h] [rbp-198h] BYREF
  ULONG StartingIndex; // [rsp+68h] [rbp-190h] BYREF
  bool v72; // [rsp+6Ch] [rbp-18Ch]
  ULONG v73; // [rsp+70h] [rbp-188h]
  LONGLONG Lbn; // [rsp+78h] [rbp-180h] BYREF
  char *v75; // [rsp+80h] [rbp-178h]
  ULONG v76; // [rsp+88h] [rbp-170h]
  int *v77; // [rsp+90h] [rbp-168h]
  PVOID Entry; // [rsp+98h] [rbp-160h] BYREF
  int v79; // [rsp+A0h] [rbp-158h] BYREF
  LONGLONG v80[3]; // [rsp+A8h] [rbp-150h] BYREF
  __int128 v81; // [rsp+C0h] [rbp-138h] BYREF
  __int128 v82; // [rsp+D0h] [rbp-128h] BYREF
  int v83; // [rsp+E4h] [rbp-114h]
  unsigned int v84; // [rsp+E8h] [rbp-110h]
  signed __int64 v85; // [rsp+F0h] [rbp-108h]
  signed __int64 v86; // [rsp+F8h] [rbp-100h]
  int v87; // [rsp+100h] [rbp-F8h]
  LONGLONG v88; // [rsp+108h] [rbp-F0h] BYREF
  LONGLONG v89; // [rsp+110h] [rbp-E8h] BYREF
  signed __int64 v90; // [rsp+118h] [rbp-E0h]
  signed __int64 v91; // [rsp+120h] [rbp-D8h]
  signed __int64 v92; // [rsp+128h] [rbp-D0h]
  signed __int64 v93; // [rsp+130h] [rbp-C8h]
  char *v94; // [rsp+140h] [rbp-B8h]
  _RTL_BITMAP BitMapHeader; // [rsp+148h] [rbp-B0h] BYREF
  _QWORD *v96; // [rsp+158h] [rbp-A0h]
  LONGLONG Vbn; // [rsp+160h] [rbp-98h] BYREF
  __int128 *v98; // [rsp+168h] [rbp-90h] BYREF
  __int64 v99; // [rsp+170h] [rbp-88h]
  unsigned __int64 v100; // [rsp+178h] [rbp-80h]
  ULONG v101; // [rsp+180h] [rbp-78h]
  char *v102; // [rsp+188h] [rbp-70h]
  PLONGLONG v103; // [rsp+190h] [rbp-68h]
  __int128 v104; // [rsp+1A8h] [rbp-50h] BYREF

  v80[2] = a1;
  v80[1] = a2;
  v96 = a3;
  v84 = 0;
  PoolWithTag = 0LL;
  v77 = 0LL;
  v79 = 0;
  v64 = 0;
  v82 = 0LL;
  v81 = 0LL;
  v65 = 0;
  v66 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
  {
    McTemplateU0piq_EtwWriteTransfer(a1, a2, a2, *a3, a4);
  }
  v7 = (char *)(a2 + 1608);
  v102 = v7;
  if ( *(char **)v7 == v7 || (v8 = *(_QWORD *)(a2 + 72)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    {
      v9 = (const EVENT_DESCRIPTOR *)&logsup_c7304;
      goto LABEL_219;
    }
    return;
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v63 = *(_BYTE *)(a2 + 5521);
  v69 = v63;
  if ( *(char **)v7 == v7 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    {
      v9 = (const EVENT_DESCRIPTOR *)&logsup_c7324;
LABEL_219:
      McTemplateU0p_EtwWriteTransfer(a1, v9, a2);
      return;
    }
    return;
  }
  v10 = *(char **)(a2 + 1616);
  v75 = v10;
  while ( 1 )
  {
LABEL_13:
    if ( *(_QWORD *)(a2 + 1608) == a2 + 1608 )
      goto LABEL_204;
    if ( v64 )
      goto LABEL_206;
    v11 = *((_DWORD *)v10 + 14);
    v12 = v11 & 1;
    if ( (v11 & 1) == 0 && (v11 & 0x30) == 0 )
    {
      v13 = *((_QWORD *)v10 + 5);
      if ( (!v13 || *v96 <= v13) && !a4 )
        goto LABEL_204;
    }
    if ( (v11 & 1) == 0 )
      break;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v12, &logsup_c7376, a2, *((_QWORD *)v10 + 6));
    }
    v10 = (char *)*((_QWORD *)v10 + 1);
    v75 = v10;
    if ( v10 == v102 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        v14 = a2;
        v15 = (const EVENT_DESCRIPTOR *)&logsup_c7391;
        goto LABEL_203;
      }
      goto LABEL_204;
    }
  }
  if ( v10 != (char *)(a2 + 1608) )
  {
    v16 = 0;
    v68 = 0;
    v67[0] = 0;
    Entry = 0LL;
    v76 = 0;
    Vbn = 0LL;
    Lbn = 0LL;
    v70 = 0LL;
    v17 = *((_QWORD *)v10 + 6);
    if ( v17 <= 0 )
      goto LABEL_151;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      LODWORD(v62) = *((_DWORD *)v10 + 14);
      McTemplateU0ppiid_EtwWriteTransfer(*((_QWORD *)v10 + 5), &logsup_c7445, a2, v10, v17, *((_QWORD *)v10 + 5), v62);
    }
    for ( i = 0; ; ++i )
    {
      v76 = i;
      if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 16), i, &Vbn, &Lbn, &v70) )
      {
LABEL_147:
        v42 = v63;
        goto LABEL_148;
      }
      v19 = Lbn;
      if ( Vbn == Lbn )
        break;
LABEL_146:
      ;
    }
    v12 = v70;
    v20 = v70;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
    {
      LODWORD(SectorCount) = i;
      McTemplateU0ppdii_EtwWriteTransfer(v70, &logsup_c7468, a2, v10, SectorCount, Lbn, v70);
      v12 = v70;
    }
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (*((_DWORD *)v10 + 14) & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v12, (__int64)&logsup_c7491);
        LODWORD(v12) = v70;
      }
      *((_QWORD *)&v82 + 1) = &v82;
      *(_QWORD *)&v82 = &v82;
      v65 = 1;
      *((_QWORD *)&v81 + 1) = &v81;
      *(_QWORD *)&v81 = &v81;
      v66 = 1;
      v21 = FsLibGroupSubExtentsByDanglingMdl(
              *(_QWORD *)(a2 + 224),
              Lbn,
              v12,
              *(_DWORD *)(a2 + 356),
              (__int64)&v82,
              (__int64)&v81,
              0LL);
      v83 = v21;
      if ( v21 < 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000000LL) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v22, (__int64)&logsup_c7516, v21);
        }
        FsLibUninitializeExtentList((_QWORD **)&v81);
        *((_QWORD *)&v81 + 1) = &v81;
        *(_QWORD *)&v81 = &v81;
        FsLibUninitializeExtentList((_QWORD **)&v82);
        *((_QWORD *)&v82 + 1) = &v82;
        *(_QWORD *)&v82 = &v82;
        appended = FsLibAppendExtent(&v82, Lbn, v70);
        v83 = appended;
        if ( appended < 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000000LL) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v12, (__int64)&logsup_c7534, appended);
          }
          v64 = 1;
          goto LABEL_150;
        }
      }
      v70 = 0LL;
      if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v81) )
      {
        v100 = 0LL;
        v98 = &v81;
        v99 = v24;
        FsLibGetNextExtent((__int64 **)&v98, &Lbn, &v70);
        if ( v99 && v100 < *(unsigned int *)(v99 + 16) )
          *(_QWORD *)(v99 + 16 * (v100 + 2)) = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v81) )
        {
          v25 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v81, (_DWORD)v10, 0, 16);
          v83 = v25;
          if ( v25 < 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000000LL) != 0 )
            {
              v27 = &logsup_c7593;
              goto LABEL_75;
            }
            goto LABEL_76;
          }
        }
      }
      if ( (unsigned __int8)FsLibIsExtentListEmpty(&v82) )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v28, (__int64)&logsup_c7667);
        }
      }
      else
      {
        if ( (*((_DWORD *)v10 + 14) & 0x20) == 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8792));
          v10 = v75;
          PoolWithTag = v77;
        }
        v25 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v82, (_DWORD)v10, 1, 32);
        v83 = v25;
        if ( v25 < 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000000LL) != 0 )
          {
            v27 = &logsup_c7644;
LABEL_75:
            McTemplateU0q_EtwWriteTransfer(v26, (__int64)v27, v25);
          }
LABEL_76:
          NtfsRemoveExtentFromClustersVerifiedForDangling(v26, a2, v10, v19, v20);
          v64 = 1;
          goto LABEL_150;
        }
      }
      FsLibUninitializeExtentList((_QWORD **)&v82);
      v65 = 0;
      FsLibUninitializeExtentList((_QWORD **)&v81);
      v66 = 0;
      v12 = v70;
    }
    if ( (*(_DWORD *)(a2 + 5524) & 1) == 0
      || (v29 = KeAreAllApcsDisabled(), v12 = v70, v29)
      || (unsigned __int64)(v70 - 1) > 0xFFFFFFFE )
    {
LABEL_134:
      if ( v12 )
      {
        if ( v63 )
        {
          if ( !NtfsAddCachedRun(a1, a2, Lbn, v12, 2, 1) )
            goto LABEL_147;
        }
        else
        {
          NtfsSendUnusedClustersHint(a1, Lbn, (unsigned int)v12, &Entry, v67);
        }
      }
      ++v68;
      goto LABEL_146;
    }
    v104 = 0LL;
    v30 = 4 * ((8 * (unsigned int)((unsigned __int64)v70 >> 3) + 39) >> 5);
    v101 = v30;
    LODWORD(v104) = *(_DWORD *)(a2 + 356);
    DWORD1(v104) = v70;
    *((_QWORD *)&v104 + 1) = Lbn;
    if ( PoolWithTag )
    {
      if ( v84 >= v30 )
      {
LABEL_100:
        if ( !PoolWithTag )
          goto LABEL_134;
        v87 = 0;
        v31 = v84;
        if ( v84 <= 4 )
          v31 = 4LL;
        memset(PoolWithTag, 0, v31);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          LODWORD(SectorCount) = v70;
          McTemplateU0ppd_EtwWriteTransfer(v32, &logsup_c7770, a2, Lbn, SectorCount);
        }
        v34 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x564052u, 0, &v104, 0x10u, PoolWithTag, v30, 0LL);
        v87 = v34;
        if ( v34 >= 0 )
        {
          *(&BitMapHeader.SizeOfBitMap + 1) = 0;
          StartingIndex = 0;
          v35 = 0;
          v72 = 0;
          v36 = 0;
          v67[0] = 0;
          BitMapHeader.SizeOfBitMap = v70;
          BitMapHeader.Buffer = (PULONG)PoolWithTag;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          NextForwardRunClear = FirstRunClear;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            LODWORD(SectorCounta) = FirstRunClear;
            McTemplateU0ppd_EtwWriteTransfer(v38, &logsup_c7826, a2, Lbn + StartingIndex, SectorCounta);
          }
          v40 = v70;
          v41 = StartingIndex;
          v42 = v63;
          while ( 1 )
          {
            if ( !NextForwardRunClear )
            {
LABEL_129:
              v12 = 0LL;
              v70 = 0LL;
              if ( v42 )
              {
                if ( !v35 )
                  goto LABEL_133;
              }
              else if ( !v36 )
              {
LABEL_133:
                i = v76;
                goto LABEL_134;
              }
LABEL_148:
              if ( !v42 )
                NtfsSendUnusedClustersHint(a1, 0LL, 0LL, &Entry, v67);
LABEL_150:
              v16 = v68;
LABEL_151:
              v94 = (char *)*((_QWORD *)v10 + 1);
              if ( Entry )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
                {
                  McTemplateU0pp_EtwWriteTransfer(v12, &logsup_c8029, a2, Entry);
                }
                NtfsFreeMarkUnusedContext(Entry);
                v44 = 0;
                Entry = 0LL;
              }
              else
              {
                v44 = 0;
              }
              if ( v65 )
              {
                FsLibUninitializeExtentList((_QWORD **)&v82);
                v65 = 0;
              }
              if ( v66 )
              {
                FsLibUninitializeExtentList((_QWORD **)&v81);
                v66 = 0;
              }
              if ( v64 )
              {
                v88 = 0LL;
                v89 = 0LL;
                v80[0] = 0LL;
                v73 = 0;
                v45 = (BASE_MCB *)(v10 + 16);
                do
                {
                  FsRtlGetNextBaseMcbEntry(v45, v44, &v88, &v89, v80);
                  if ( v88 == v89 )
                  {
                    FsRtlRemoveBaseMcbEntry(v45, v88, v80[0]);
                    *(_QWORD *)(a2 + 312) -= v80[0];
                    *((_QWORD *)v10 + 6) -= v80[0];
                    if ( (*((_DWORD *)v10 + 14) & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v46 = *(_QWORD *)(a2 + 328) - v80[0];
                      *(_QWORD *)(a2 + 328) = v46;
                      if ( v46 < *(_QWORD *)(a2 + 8312) )
                        *(_QWORD *)(a2 + 8312) = v46;
                      v47 = *(_QWORD *)(a2 + 304) - (v46 + (v46 >> 8) + *(_QWORD *)(a2 + 6368));
                      if ( v47 <= 0 )
                        v47 = 0LL;
                      v91 = v47;
                      do
                      {
                        v48 = *(_QWORD *)(a2 + 8344);
                        v85 = v48;
                        v49 = v48;
                        v90 = v48;
                        if ( v47 < v48 )
                        {
                          v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v47, v48);
                          v48 = v85;
                          v47 = v91;
                        }
                      }
                      while ( v49 != v48 );
                      do
                      {
                        v50 = *(_QWORD *)(a2 + 8352);
                        v85 = v50;
                        v51 = v50;
                        v90 = v50;
                        if ( v47 > v50 )
                        {
                          v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v47, v50);
                          v90 = v51;
                          v50 = v85;
                          v47 = v91;
                        }
                      }
                      while ( v51 != v50 );
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v10 = v75;
                      PoolWithTag = v77;
                      v16 = v68;
                    }
                    v68 = --v16;
                    v44 = 1;
                  }
                  else
                  {
                    ++v44;
                  }
                  v73 = v44;
                }
                while ( v16 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 312) -= *((_QWORD *)v10 + 6);
                if ( (*((_DWORD *)v10 + 14) & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v103 = (PLONGLONG)*((_QWORD *)v10 + 6);
                  v52 = *(_QWORD *)(a2 + 328) - (_QWORD)v103;
                  *(_QWORD *)(a2 + 328) = v52;
                  if ( v52 < *(_QWORD *)(a2 + 8312) )
                    *(_QWORD *)(a2 + 8312) = v52;
                  v53 = *(_QWORD *)(a2 + 304) - (v52 + (v52 >> 8) + *(_QWORD *)(a2 + 6368));
                  if ( v53 <= 0 )
                    v53 = 0LL;
                  v93 = v53;
                  do
                  {
                    v54 = *(_QWORD *)(a2 + 8344);
                    v86 = v54;
                    v55 = v54;
                    v92 = v54;
                    if ( v53 < v54 )
                    {
                      v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v53, v54);
                      v54 = v86;
                      v53 = v93;
                    }
                  }
                  while ( v55 != v54 );
                  do
                  {
                    v56 = *(_QWORD *)(a2 + 8352);
                    v86 = v56;
                    v57 = v56;
                    v92 = v56;
                    if ( v53 > v56 )
                    {
                      v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v53, v56);
                      v92 = v57;
                      v56 = v86;
                      v53 = v93;
                    }
                  }
                  while ( v57 != v56 );
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  v10 = v75;
                  PoolWithTag = v77;
                }
                v58 = *(_QWORD **)v10;
                v59 = (void **)*((_QWORD *)v10 + 1);
                if ( *(char **)(*(_QWORD *)v10 + 8LL) != v10 || *v59 != v10 )
                  __fastfail(3u);
                *v59 = v58;
                v58[1] = v59;
                if ( v10 == (char *)(a2 + 1624) || v10 == (char *)(a2 + 1688) )
                {
                  *(_QWORD *)v10 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v10 + 16));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 16));
                  ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v10);
                }
              }
              v10 = v94;
              v75 = v94;
              goto LABEL_13;
            }
            v43 = NextForwardRunClear;
            if ( (unsigned int)v41 + NextForwardRunClear > v40 )
            {
              if ( (unsigned int)v41 >= v40 )
                goto LABEL_129;
              v43 = (unsigned int)(v40 - v41);
            }
            if ( !v42 )
              break;
            if ( !v35 )
            {
              v35 = NtfsAddCachedRun(a1, a2, Lbn + (unsigned int)v41, (unsigned int)v43, 2, 1) == 0;
              v72 = v35;
              goto LABEL_121;
            }
LABEL_122:
            v41 = NextForwardRunClear + (unsigned int)v41;
            StartingIndex = v41;
            if ( (unsigned int)v41 >= v40 )
            {
              NextForwardRunClear = 0;
            }
            else
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v41, &StartingIndex);
              v40 = v70;
              v41 = StartingIndex;
              v42 = v63;
            }
            if ( v42 )
            {
              if ( v35 )
                goto LABEL_129;
            }
            else if ( v36 )
            {
              goto LABEL_129;
            }
          }
          NtfsSendUnusedClustersHint(a1, Lbn + v41, v43, &Entry, v67);
          v36 = v67[0];
LABEL_121:
          v42 = v63;
          LODWORD(v41) = StartingIndex;
          v40 = v70;
          goto LABEL_122;
        }
        if ( v34 != -1073741808
          && v34 != -1073741822
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v33, &logsup_c7945, a2, v34);
        }
        *(_DWORD *)(a2 + 5524) &= ~1u;
        v12 = v70;
        goto LABEL_134;
      }
      if ( PoolWithTag != &v79 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        v77 = 0LL;
        v12 = v70;
      }
    }
    v84 = v30;
    if ( v30 > 4 )
    {
      PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)512, v30, 0x4C46744Eu);
      v77 = PoolWithTag;
      v12 = v70;
    }
    else
    {
      PoolWithTag = &v79;
      v77 = &v79;
    }
    goto LABEL_100;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
  {
    v14 = a2;
    v15 = (const EVENT_DESCRIPTOR *)&logsup_c7406;
LABEL_203:
    McTemplateU0p_EtwWriteTransfer(v12, v15, v14);
  }
LABEL_204:
  if ( !v64 )
    NtfsGetDeallocatedClusters(a1, (__int64 *)a2, 1);
LABEL_206:
  if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 && (*(_DWORD *)(a2 + 5524) & 6) == 2 )
  {
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (unsigned int)NtfsBackgroundBitmapScanWorker, 0, 32);
    *(_DWORD *)(a2 + 5524) |= 4u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  if ( PoolWithTag && PoolWithTag != &v79 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
  {
    v9 = (const EVENT_DESCRIPTOR *)&logsup_c8254;
    goto LABEL_219;
  }
}

/*
 * XREFs of NtfsTeardownFromLcb @ 0x14015A670
 * Callers:
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     NtfsFindMatchingLcbPair @ 0x140034800 (NtfsFindMatchingLcbPair.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x140040EB0 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x140041544 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsRemovePrefix @ 0x14015C450 (NtfsRemovePrefix.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRemoveHashEntry @ 0x140210E40 (NtfsRemoveHashEntry.c)
 *     NtfsAddScbToFspClose @ 0x140211AD0 (NtfsAddScbToFspClose.c)
 *     NtfsSystemFileName @ 0x140237188 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  unsigned int v7; // r13d
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r15
  unsigned int v11; // r10d
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rbx
  volatile signed __int32 *v15; // r12
  __int64 v16; // rsi
  volatile signed __int32 v17; // eax
  int v18; // r15d
  _DWORD *v19; // rsi
  unsigned int v20; // r14d
  unsigned int v21; // ecx
  _QWORD *v22; // rdi
  __int64 v23; // r13
  _QWORD **v24; // rdi
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rdi
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // rsi
  __int64 v38; // r13
  __int64 v39; // rbx
  _QWORD *v40; // r12
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdi
  bool v45; // r14
  char v46; // bl
  ULONG IsResourceAcquiredSharedLite; // eax
  __int64 v48; // rcx
  __int64 v49; // rdi
  __int64 v50; // rax
  LARGE_INTEGER *v51; // rdx
  __int64 v52; // rcx
  void *v53; // r8
  unsigned __int64 v54; // rdx
  __int64 v55; // rdx
  _QWORD *v56; // r12
  __int64 v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // rcx
  _QWORD *v60; // rdi
  bool v61; // si
  char v62; // bl
  __int64 v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // rdi
  __int64 v66; // rax
  LARGE_INTEGER *v67; // rdx
  _QWORD *v68; // rcx
  _QWORD *v69; // rax
  BOOLEAN v70; // r12
  __int64 v71; // rax
  __int64 v72; // rax
  struct _MDL *v73; // rcx
  __int64 v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rcx
  unsigned __int16 *v77; // r13
  _OWORD *v78; // rax
  const GUID *v79; // r8
  struct _MDL *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  unsigned __int16 *v83; // r14
  _OWORD *ActivityIdThread; // rax
  const GUID *v85; // r8
  unsigned int *MatchingLcbPair; // rax
  int v87; // r10d
  __int64 v88; // rax
  char v89; // [rsp+50h] [rbp-198h]
  char v90; // [rsp+51h] [rbp-197h] BYREF
  unsigned __int8 v91; // [rsp+52h] [rbp-196h]
  int v92[2]; // [rsp+58h] [rbp-190h]
  bool v93; // [rsp+60h] [rbp-188h]
  bool v94; // [rsp+61h] [rbp-187h]
  BOOLEAN v95; // [rsp+62h] [rbp-186h]
  char v96; // [rsp+63h] [rbp-185h] BYREF
  char v97; // [rsp+64h] [rbp-184h] BYREF
  char v98; // [rsp+65h] [rbp-183h]
  __int64 v99; // [rsp+68h] [rbp-180h]
  char v100; // [rsp+70h] [rbp-178h]
  char v101; // [rsp+71h] [rbp-177h]
  __int64 v102; // [rsp+78h] [rbp-170h]
  __int64 v103; // [rsp+80h] [rbp-168h] BYREF
  _QWORD *v104; // [rsp+88h] [rbp-160h]
  int v105; // [rsp+90h] [rbp-158h]
  __int64 v106; // [rsp+98h] [rbp-150h]
  __int64 v107; // [rsp+A0h] [rbp-148h]
  unsigned int v108; // [rsp+A8h] [rbp-140h]
  __int64 v109; // [rsp+B0h] [rbp-138h]
  __int64 v110; // [rsp+B8h] [rbp-130h]
  __int64 v111; // [rsp+C0h] [rbp-128h]
  _QWORD *v112; // [rsp+C8h] [rbp-120h]
  __int64 v113; // [rsp+D0h] [rbp-118h]
  __int64 v114; // [rsp+D8h] [rbp-110h]
  _BYTE *v115; // [rsp+E0h] [rbp-108h]
  _BYTE *v116; // [rsp+E8h] [rbp-100h]
  _QWORD *v117; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 v118; // [rsp+F8h] [rbp-F0h]
  _UNICODE_STRING UnicodeString; // [rsp+100h] [rbp-E8h] BYREF
  _UNICODE_STRING v120; // [rsp+110h] [rbp-D8h] BYREF
  BOOL v121; // [rsp+124h] [rbp-C4h]
  BOOL v122; // [rsp+128h] [rbp-C0h]
  _DWORD *v123; // [rsp+130h] [rbp-B8h]
  __int64 v124; // [rsp+138h] [rbp-B0h]
  __int64 v125; // [rsp+140h] [rbp-A8h]
  __int64 v126; // [rsp+148h] [rbp-A0h]
  const GUID *v127; // [rsp+150h] [rbp-98h]
  __int64 v128; // [rsp+158h] [rbp-90h] BYREF
  __int64 v129; // [rsp+160h] [rbp-88h]
  const GUID *v130; // [rsp+168h] [rbp-80h]
  _OWORD v131[3]; // [rsp+178h] [rbp-70h] BYREF

  v107 = a4;
  v8 = a3;
  v106 = a3;
  v102 = a2;
  v9 = a1;
  *(_QWORD *)v92 = a1;
  v111 = a1;
  v129 = a1;
  v110 = a2;
  v125 = a3;
  v126 = a4;
  v115 = a6;
  v116 = a7;
  v99 = 0LL;
  v10 = a3;
  v103 = a3;
  v89 = 0;
  v90 = 0;
  v93 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v93 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == 0;
LABEL_3:
  v11 = 1;
  v12 = 0LL;
  v99 = 0LL;
  v105 = 0;
  LOBYTE(v7) = 0;
  LODWORD(v104) = v7;
  v91 = 0;
  v94 = v93 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)(v10 + 48);
    if ( v13 == v10 + 48 )
    {
LABEL_47:
      if ( *(_QWORD *)(v10 + 48) != v10 + 48 )
      {
        v39 = v102;
        goto LABEL_63;
      }
      if ( v94 && ((*(_DWORD *)(v10 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v9, v10, 0LL);
        NtfsCheckpointCurrentTransaction(v9);
      }
      v36 = *(_QWORD *)(v10 + 64);
      if ( v36 == v10 + 64
        || (v37 = v36 - 168, v128 = v36 - 168, (*(_DWORD *)(v36 + 344) & 0x100000) != 0)
        || *(_DWORD *)(v36 + 40)
        || *(_WORD *)v37 != 1797
        && *(_WORD *)v37 != 1798
        && (FsRtlAcquireHeaderMutex(v37 + 120, v37 + 160),
            v43 = *(_QWORD *)(v36 + 472),
            FsRtlReleaseHeaderMutex(v36 - 48, v36 - 8),
            v43 != v36 + 472) )
      {
LABEL_58:
        v39 = v102;
        if ( *(_QWORD *)(v10 + 64) == v10 + 64 )
        {
          ExAcquirePushLockExclusiveEx(v102 + 656, 0LL);
          v90 = 1;
          if ( !*(_DWORD *)(v10 + 28) )
          {
            if ( v10 == v106 )
              *v116 = 1;
            v9 = *(_QWORD *)v92;
            NtfsDeleteFcb(*(_QWORD *)v92, &v103, &v90);
            v89 = 0;
            v10 = v103;
            v12 = v99;
            goto LABEL_63;
          }
          ExReleasePushLockEx(v39 + 656, 0LL);
          v90 = 0;
        }
        v9 = *(_QWORD *)v92;
        v12 = v99;
LABEL_63:
        if ( !v12 )
          goto LABEL_244;
        if ( v89 )
          NtfsReleaseFcbEx(v9, v10, 0);
        v10 = *(_QWORD *)(v12 + 184);
        v103 = v10;
        v89 = 1;
        v99 = 0LL;
        v7 = 0;
        v118 = 0LL;
        v40 = 0LL;
        while ( 1 )
        {
          while ( 1 )
          {
            v41 = *(_QWORD **)(v10 + 64);
            if ( v41 == (_QWORD *)(v10 + 64) )
            {
              if ( *(_DWORD *)(v10 + 24) )
              {
LABEL_123:
                v12 = v99;
                goto LABEL_124;
              }
              v8 = v106;
              a4 = v107;
              goto LABEL_3;
            }
            if ( v40 )
              v41 = (_QWORD *)v40[21];
            if ( v41 == (_QWORD *)(v10 + 64) )
              goto LABEL_123;
            v40 = v41 - 21;
            if ( v41 == (_QWORD *)168 )
              goto LABEL_123;
            if ( *((_DWORD *)v40 + 64) != 32 || (v40[64] & 0x40) != 0 || *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 72) )
              break;
            v56 = v41;
            v57 = *v41;
            if ( *v41 == v10 + 64 )
              goto LABEL_123;
            v58 = (_QWORD *)v41[1];
            if ( *(_QWORD **)(v57 + 8) != v56 )
              goto LABEL_131;
            if ( (_QWORD *)*v58 != v56 )
              goto LABEL_131;
            *v58 = v57;
            *(_QWORD *)(v57 + 8) = v58;
            v59 = *(_QWORD **)(v10 + 72);
            if ( *v59 != v10 + 64 )
              goto LABEL_131;
            *v56 = v10 + 64;
            v56[1] = v59;
            *v59 = v56;
            *(_QWORD *)(v10 + 72) = v56;
            v40 = 0LL;
            v7 = 0;
            v118 = 0LL;
          }
          v117 = v41 - 21;
          v98 = 0;
          if ( (v40[64] & 0x100000) == 0 && !*((_DWORD *)v40 + 52) )
          {
            if ( *(_WORD *)v40 == 1797
              || *(_WORD *)v40 == 1798
              || (FsRtlAcquireHeaderMutex(v40 + 15, v40 + 20),
                  v60 = (_QWORD *)v40[80],
                  FsRtlReleaseHeaderMutex(v40 + 15, v40 + 20),
                  v60 == v40 + 80) )
            {
              if ( a5 && *(_DWORD *)(v40[36] + 4LL) )
              {
                LOBYTE(a4) = v129 == *(_QWORD *)(*(_QWORD *)v92 + 136LL);
                NtfsAddScbToFspClose(v92[0], (int)v40, 0, a4, 0LL);
              }
              else
              {
                if ( !*((_DWORD *)v40 + 53) )
                {
                  v42 = *(_QWORD *)v92;
LABEL_79:
                  NtfsDeleteScb(v42, (__int64 *)&v117);
                  v98 = 1;
                  v40 = 0LL;
                  v7 = 0;
                  v118 = 0LL;
                  goto LABEL_80;
                }
                if ( v40[35] && (v40[25] & 0x400) == 0 && (*(_DWORD *)(v40[23] + 4LL) & 0x20100) == 0 )
                {
                  v61 = *(_WORD *)(v40[23] + 188LL) == 0;
                  v122 = v61;
                  v62 = 0;
                  v101 = 0;
                  v63 = *(_QWORD *)v92;
                  if ( !v40[2] || (unsigned __int8)NtfsAcquirePagingResourceExclusive(*(_QWORD *)v92, v40, 0LL) )
                  {
                    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v40[23] + 104LL) + 64LL))
                      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(v40[24] + 2160LL))
                      && (*(_DWORD *)(v63 + 16) & 0x40000000) == 0 )
                    {
                      ExAcquirePushLockExclusiveEx(v40[23] + 200LL, 0LL);
                      v62 = 1;
                      v101 = 1;
                    }
                    memset((char *)&v131[1] + 8, 0, 24);
                    v120 = 0LL;
                    v97 = 0;
                    v64 = v40[23];
                    if ( (*(_DWORD *)(v64 + 4) & 0x100) != 0 )
                    {
                      v72 = v40[36];
                      if ( *(_QWORD *)(v72 + 48) )
                      {
                        if ( v62 || (ExAcquirePushLockExclusiveEx(v64 + 200, 0LL), v72 = v40[36], *(_QWORD *)(v72 + 48)) )
                        {
                          v80 = *(struct _MDL **)(v72 + 48);
                          *(_QWORD *)(v72 + 48) = 0LL;
                          NtfsFreeMdl(v80);
                          NtfsRepairGetVolumeId(v63, v40[24], 0, (unsigned int)&v120, (__int64)&v97);
                          v81 = NtfsSystemFileName(v40[23]);
                          v83 = (unsigned __int16 *)&NtfsUnknownFile;
                          if ( v81 )
                            v83 = (unsigned __int16 *)v81;
                          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
                          {
                            if ( v63 && (ActivityIdThread = *(_OWORD **)(v63 + 112)) != 0LL
                              || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v82)) != 0LL )
                            {
                              v131[2] = *ActivityIdThread;
                              ActivityIdThread = &v131[2];
                              v85 = (const GUID *)&v131[2];
                            }
                            else
                            {
                              v85 = 0LL;
                            }
                            *((_QWORD *)&v131[1] + 1) = ActivityIdThread;
                            v130 = v85;
                            McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                              v40[23],
                              *v83 >> 1,
                              v85,
                              v40[24] + 7824LL,
                              v120.Length >> 1,
                              (__int64)v120.Buffer,
                              *(_QWORD *)(v40[23] + 8LL),
                              *v83 >> 1,
                              *((_QWORD *)v83 + 1),
                              1);
                          }
                          if ( !v62 )
                            ExReleasePushLockEx(v40[23] + 200LL, 0LL);
                          if ( v97 )
                            RtlFreeUnicodeString(&v120);
                        }
                        else
                        {
                          ExReleasePushLockEx(v40[23] + 200LL, 0LL);
                        }
                      }
                    }
                    v65 = v40[35];
                    v40[35] = 0LL;
                    v66 = *(_QWORD *)(v65 + 24);
                    if ( v66 && (*(_DWORD *)(v66 + 200) & 0x4000) == 0 )
                    {
                      *(_DWORD *)(v65 + 88) = 0;
                      *(_QWORD *)(v65 + 96) = 0LL;
                    }
                    if ( v62 )
                      ExReleasePushLockEx(v40[23] + 200LL, 0LL);
                    if ( *(_QWORD *)(v65 + 48) )
                    {
                      v67 = &NtfsLarge0;
                      if ( !v61 )
                        v67 = 0LL;
                      CcUninitializeCacheMap((PFILE_OBJECT)v65, v67, 0LL);
                    }
                    if ( v40[2] )
                    {
                      if ( *(_WORD *)v40 == 1794 )
                        v68 = v40;
                      else
                        v68 = (_QWORD *)v40[23];
                      ExReleaseResourceLite((PERESOURCE)v68[14]);
                    }
                    ObfDereferenceObject((PVOID)v65);
                    v63 = *(_QWORD *)v92;
                  }
                  if ( !*((_DWORD *)v40 + 53) )
                  {
                    v42 = v63;
                    goto LABEL_79;
                  }
                }
              }
            }
          }
LABEL_80:
          v9 = *(_QWORD *)v92;
        }
      }
      if ( !*(_DWORD *)(v37 + 212) )
      {
        v38 = *(_QWORD *)v92;
LABEL_57:
        NtfsDeleteScb(v38, &v128);
        goto LABEL_58;
      }
      if ( !*(_QWORD *)(v37 + 280) )
        goto LABEL_58;
      if ( (*(_DWORD *)(v37 + 200) & 0x400) != 0 )
        goto LABEL_58;
      v44 = *(_QWORD *)(v37 + 184);
      if ( (*(_DWORD *)(v44 + 4) & 0x20100) != 0 )
        goto LABEL_58;
      v45 = *(_WORD *)(*(_QWORD *)(v37 + 184) + 188LL) == 0;
      v121 = v45;
      v46 = 0;
      v100 = 0;
      if ( *(_QWORD *)(v37 + 16) )
      {
        v70 = 0;
        v95 = 0;
        if ( *(_WORD *)v37 == 1794 )
          v44 = v37;
        while ( (*(_DWORD *)(v44 + 16) & 0x200) == 0
             || *(_QWORD *)v92
             && ((*(_DWORD *)(*(_QWORD *)v92 + 16LL) & 0x40000000) != 0
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 136LL) + 16LL) & 0x40000000) != 0)
             || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v44 + 96) + 2160LL)) )
        {
          if ( v70 )
            goto LABEL_93;
          v70 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v44 + 112), 0);
          v95 = v70;
          if ( !v70 )
            goto LABEL_242;
        }
        if ( v70 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
          v95 = 0;
        }
LABEL_242:
        v38 = *(_QWORD *)v92;
LABEL_110:
        if ( *(_DWORD *)(v37 + 212) )
          goto LABEL_58;
        goto LABEL_57;
      }
LABEL_93:
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 184) + 104LL) + 64LL)) )
      {
        IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v37 + 192) + 2160LL));
        v38 = *(_QWORD *)v92;
        if ( IsResourceAcquiredSharedLite || (*(_DWORD *)(*(_QWORD *)v92 + 16LL) & 0x40000000) != 0 )
          goto LABEL_95;
      }
      else
      {
        v38 = *(_QWORD *)v92;
      }
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(v37 + 184) + 200LL, 0LL);
      v46 = 1;
      v100 = 1;
LABEL_95:
      memset(v131, 0, 24);
      UnicodeString = 0LL;
      v96 = 0;
      v48 = *(_QWORD *)(v37 + 184);
      if ( (*(_DWORD *)(v48 + 4) & 0x100) != 0 )
      {
        v71 = *(_QWORD *)(v37 + 288);
        if ( *(_QWORD *)(v71 + 48) )
        {
          if ( v46
            || (ExAcquirePushLockExclusiveEx(v48 + 200, 0LL), v71 = *(_QWORD *)(v37 + 288), *(_QWORD *)(v71 + 48)) )
          {
            v73 = *(struct _MDL **)(v71 + 48);
            *(_QWORD *)(v71 + 48) = 0LL;
            NtfsFreeMdl(v73);
            v74 = *(_QWORD *)v92;
            NtfsRepairGetVolumeId(v92[0], *(_QWORD *)(v37 + 192), 0, (unsigned int)&UnicodeString, (__int64)&v96);
            v75 = NtfsSystemFileName(*(_QWORD *)(v37 + 184));
            v77 = (unsigned __int16 *)&NtfsUnknownFile;
            if ( v75 )
              v77 = (unsigned __int16 *)v75;
            if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
            {
              if ( v74 && (v78 = *(_OWORD **)(v74 + 112)) != 0LL || (v78 = (_OWORD *)IoGetActivityIdThread(v76)) != 0LL )
              {
                *(_OWORD *)((char *)v131 + 8) = *v78;
                *(_QWORD *)&v131[0] = (char *)v131 + 8;
                v79 = (const GUID *)((char *)v131 + 8);
              }
              else
              {
                *(_QWORD *)&v131[0] = 0LL;
                v79 = 0LL;
              }
              v127 = v79;
              McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                *(_QWORD *)(v37 + 184),
                *v77 >> 1,
                v79,
                *(_QWORD *)(v37 + 192) + 7824LL,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                *(_QWORD *)(*(_QWORD *)(v37 + 184) + 8LL),
                *v77 >> 1,
                *((_QWORD *)v77 + 1),
                1);
            }
            if ( !v46 )
              ExReleasePushLockEx(*(_QWORD *)(v37 + 184) + 200LL, 0LL);
            if ( v96 )
              RtlFreeUnicodeString(&UnicodeString);
            v38 = *(_QWORD *)v92;
          }
          else
          {
            ExReleasePushLockEx(*(_QWORD *)(v37 + 184) + 200LL, 0LL);
          }
        }
      }
      v49 = *(_QWORD *)(v37 + 280);
      *(_QWORD *)(v37 + 280) = 0LL;
      v50 = *(_QWORD *)(v49 + 24);
      if ( v50 && (*(_DWORD *)(v50 + 200) & 0x4000) == 0 )
      {
        *(_DWORD *)(v49 + 88) = 0;
        *(_QWORD *)(v49 + 96) = 0LL;
      }
      if ( v46 )
        ExReleasePushLockEx(*(_QWORD *)(v37 + 184) + 200LL, 0LL);
      if ( *(_QWORD *)(v49 + 48) )
      {
        v51 = &NtfsLarge0;
        if ( !v45 )
          v51 = 0LL;
        CcUninitializeCacheMap((PFILE_OBJECT)v49, v51, 0LL);
      }
      if ( *(_QWORD *)(v37 + 16) )
      {
        if ( *(_WORD *)v37 == 1794 )
          v52 = v37;
        else
          v52 = *(_QWORD *)(v37 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
      }
      ObfDereferenceObject((PVOID)v49);
      goto LABEL_110;
    }
    if ( v10 == v8 )
      v14 = a4;
    else
      v14 = v13 - 56;
    v109 = v14;
    if ( *(_DWORD *)(v14 + 188) )
    {
LABEL_124:
      v39 = v102;
      goto LABEL_244;
    }
    v15 = (volatile signed __int32 *)(v14 + 4);
    if ( (*(_DWORD *)(v14 + 4) & 3) == 1 )
    {
      MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair((_QWORD *)v14);
      if ( MatchingLcbPair )
      {
        SetFlagInterlocked(MatchingLcbPair + 1, v11);
        ClearFlagInterlocked((unsigned int *)(v14 + 4), v87);
      }
      else
      {
        v88 = *(_QWORD *)(v14 + 24);
        if ( v88 && *(int *)(*(_QWORD *)(v88 + 184) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v14 + 48) + 20LL) )
          goto LABEL_124;
      }
    }
    v16 = *(_QWORD *)(v14 + 24);
    v113 = v16;
    if ( !v16 )
      break;
    v17 = *v15;
    v105 |= *v15;
    if ( v12 )
    {
      v7 = (unsigned __int8)v7;
      if ( v12 != v16 )
        v7 = v11;
      LODWORD(v104) = v7;
      v91 = v7;
    }
    v123 = (_DWORD *)(v14 + 176);
    if ( !*(_DWORD *)(v14 + 176) && (v17 & 0x20) != 0 )
    {
      v18 = *(_DWORD *)(v14 + 184);
      v19 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 96LL) + 4968LL);
      v112 = 0LL;
      v20 = 0;
      v108 = 0;
      if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
      {
        McTemplateU0pdpw_EtwWriteTransfer(
          *(unsigned __int16 *)(v14 + 72) >> 1,
          0LL,
          (__int64)v19,
          v18,
          v14,
          *(_WORD *)(v14 + 72) >> 1,
          *(_QWORD *)(v14 + 80));
      }
      ExAcquirePushLockSharedEx(v19 + 4, 0LL);
      v21 = v18 & (*v19 - 1);
      if ( v21 < v19[1] )
        v21 = v18 & (2 * *v19 - 1);
      v22 = &v19[2 * (v21 >> 10) + 6];
      v104 = v22;
      v23 = 16LL * (v21 & 0x3FF);
      ExAcquirePushLockExclusiveEx(v23 + *v22 + 8LL, 0LL);
      v24 = (_QWORD **)(v23 + *v22);
      v112 = v24;
      while ( 1 )
      {
        v25 = *v24;
        if ( !*v24 )
          break;
        if ( *((_DWORD *)v25 + 4) == v18 && v25[1] == v14 )
        {
          *v24 = (_QWORD *)*v25;
          ExFreePoolWithTag(v25, 0);
        }
        else
        {
          v24 = (_QWORD **)*v24;
          v112 = v25;
          v108 = ++v20;
        }
      }
      if ( v20 > 5 && !v19[2] && *v19 < 0x8000u )
        v19[2] = 1;
      ExReleasePushLockEx(v23 + *v104 + 8LL, 0LL);
      ExReleasePushLockEx(v19 + 4, 0LL);
      *(_DWORD *)(v14 + 184) = 0;
      if ( (*v15 & 0x20) != 0 )
        _InterlockedAnd(v15, 0xFFFFFFDF);
      LOBYTE(v7) = v91;
      LODWORD(v104) = v91;
      v10 = v103;
      v14 = v109;
      v16 = v113;
    }
    FsRtlAcquireHeaderMutex(v16 + 120, v16 + 160);
    if ( *v123 )
    {
      FsRtlReleaseHeaderMutex(v16 + 120, v16 + 160);
      v9 = *(_QWORD *)v92;
      v12 = v99;
      v39 = v102;
      goto LABEL_244;
    }
    if ( v14 == v107 )
      *v115 = 1;
    if ( (*v15 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        *(_QWORD *)v92,
        *(_QWORD *)(*(_QWORD *)(v14 + 48) + 96LL) + 4968LL,
        *(unsigned int *)(v14 + 184),
        v14);
      *(_DWORD *)(v14 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)v15, 32);
      LOBYTE(v7) = (_BYTE)v104;
    }
    NtfsRemovePrefix(v26, v14);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 104LL) + 8LL));
    v27 = *(_QWORD **)(v14 + 120);
    while ( 1 )
    {
      v28 = v27;
      v29 = v27;
      if ( v27 == (_QWORD *)(v14 + 120) )
        break;
      v27 = (_QWORD *)*v27;
      if ( v29[2] )
      {
        v69 = (_QWORD *)v28[1];
        if ( (_QWORD *)v27[1] != v28 || (_QWORD *)*v69 != v28 )
          goto LABEL_131;
        *v69 = v27;
        v27[1] = v69;
        v29[2] = 0LL;
      }
    }
    v30 = *(_QWORD *)(v14 + 8);
    v31 = *(_QWORD **)(v14 + 16);
    if ( *(_QWORD *)(v30 + 8) != v14 + 8
      || *v31 != v14 + 8
      || (*v31 = v30,
          *(_QWORD *)(v30 + 8) = v31,
          v32 = *(_QWORD *)(v14 + 56),
          v33 = *(_QWORD **)(v14 + 64),
          *(_QWORD *)(v32 + 8) != v14 + 56)
      || *v33 != v14 + 56 )
    {
LABEL_131:
      __fastfail(3u);
    }
    *v33 = v32;
    *(_QWORD *)(v32 + 8) = v33;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 104LL) + 8LL));
    v34 = *(void **)(v14 + 192);
    if ( v34 != (void *)(v14 + 144) )
    {
      ExFreePoolWithTag(v34, 0);
      *(_QWORD *)(v14 + 192) = 0LL;
    }
    *(_WORD *)v14 = 0;
    v35 = *(_QWORD *)(v14 + 48);
    if ( v14 != v35 + 1144 && v14 != v35 + 1352 )
    {
      v53 = (void *)v14;
      v124 = v14;
      v54 = 53LL;
      v114 = 53LL;
      if ( (v14 & 4) != 0 )
      {
        *(_DWORD *)v14 = -1163005939;
        v54 = 52LL;
        v114 = 52LL;
        v53 = (void *)(v14 + 4);
        v124 = v14 + 4;
      }
      memset64(v53, 0xBAADF00DBAADF00DuLL, v54 >> 1);
      if ( (v54 & 1) != 0 )
        *((_DWORD *)v53 + v54 - 1) = -1163005939;
      ExFreeToLookasideListEx(&NtfsLcbLookasideList, (PVOID)v14);
    }
    v9 = *(_QWORD *)v92;
    if ( !(_BYTE)v7
      && *(_QWORD *)(v16 + 640) == v16 + 640
      && (v55 = *(_QWORD *)(v16 + 184), *(int *)(v55 + 176) >= 0)
      && NtfsAcquireExclusiveFcb(*(__int64 *)v92, v55, v16, 3) )
    {
      v12 = v16;
      v99 = v16;
    }
    else
    {
      v12 = v99;
    }
    FsRtlReleaseHeaderMutex(v16 + 120, v16 + 160);
    v8 = v106;
    if ( v10 == v106 )
      goto LABEL_47;
    a4 = v107;
    v11 = 1;
  }
  MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
  v39 = v102;
LABEL_244:
  if ( v90 )
    ExReleasePushLockEx(v39 + 656, 0LL);
  if ( v89 )
    NtfsReleaseFcbEx(v9, v10, 0);
  if ( v12 )
    NtfsReleaseFcbEx(v9, *(_QWORD *)(v12 + 184), 0);
}

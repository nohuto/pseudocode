/*
 * XREFs of NtfsTeardownFromLcb
 * Callers:
 *     NtfsTeardownStructures
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     McTemplateU0pdpw_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddScbToFspClose
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsDeleteScb
 *     NtfsFindMatchingLcbPair
 *     NtfsFreeMdl
 *     NtfsReleaseFcbEx
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     NtfsRepairGetVolumeId
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSystemFileName
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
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
  __int64 v19; // rsi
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
  __int64 v40; // r12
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
  __int64 v60; // rdi
  bool v61; // si
  char v62; // bl
  __int64 v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // rdi
  __int64 v66; // rax
  LARGE_INTEGER *v67; // rdx
  __int64 v68; // rcx
  _QWORD *v69; // rax
  BOOLEAN v70; // r12
  __int64 v71; // rax
  __int64 v72; // rax
  _MDL *v73; // rcx
  __int64 v74; // rdi
  char *v75; // rax
  char *v76; // r13
  LPCGUID v77; // rax
  const GUID *v78; // r8
  _MDL *v79; // rcx
  char *v80; // rax
  char *v81; // r14
  LPCGUID ActivityIdThread; // rax
  const GUID *v83; // r8
  unsigned int *MatchingLcbPair; // rax
  int v85; // r10d
  __int64 v86; // rax
  char v87; // [rsp+50h] [rbp-198h]
  char v88; // [rsp+51h] [rbp-197h] BYREF
  unsigned __int8 v89; // [rsp+52h] [rbp-196h]
  int v90[2]; // [rsp+58h] [rbp-190h]
  bool v91; // [rsp+60h] [rbp-188h]
  bool v92; // [rsp+61h] [rbp-187h]
  BOOLEAN v93; // [rsp+62h] [rbp-186h]
  char v94; // [rsp+63h] [rbp-185h] BYREF
  char v95; // [rsp+64h] [rbp-184h] BYREF
  char v96; // [rsp+65h] [rbp-183h]
  __int64 v97; // [rsp+68h] [rbp-180h]
  char v98; // [rsp+70h] [rbp-178h]
  char v99; // [rsp+71h] [rbp-177h]
  __int64 v100; // [rsp+78h] [rbp-170h]
  __int64 v101; // [rsp+80h] [rbp-168h] BYREF
  _QWORD *v102; // [rsp+88h] [rbp-160h]
  int v103; // [rsp+90h] [rbp-158h]
  __int64 v104; // [rsp+98h] [rbp-150h]
  __int64 v105; // [rsp+A0h] [rbp-148h]
  unsigned int v106; // [rsp+A8h] [rbp-140h]
  __int64 v107; // [rsp+B0h] [rbp-138h]
  __int64 v108; // [rsp+B8h] [rbp-130h]
  __int64 v109; // [rsp+C0h] [rbp-128h]
  _QWORD *v110; // [rsp+C8h] [rbp-120h]
  __int64 v111; // [rsp+D0h] [rbp-118h]
  __int64 v112; // [rsp+D8h] [rbp-110h]
  _BYTE *v113; // [rsp+E0h] [rbp-108h]
  _BYTE *v114; // [rsp+E8h] [rbp-100h]
  _QWORD *v115; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 v116; // [rsp+F8h] [rbp-F0h]
  UNICODE_STRING UnicodeString; // [rsp+100h] [rbp-E8h] BYREF
  UNICODE_STRING v118; // [rsp+110h] [rbp-D8h] BYREF
  BOOL v119; // [rsp+124h] [rbp-C4h]
  BOOL v120; // [rsp+128h] [rbp-C0h]
  _DWORD *v121; // [rsp+130h] [rbp-B8h]
  __int64 v122; // [rsp+138h] [rbp-B0h]
  __int64 v123; // [rsp+140h] [rbp-A8h]
  __int64 v124; // [rsp+148h] [rbp-A0h]
  const GUID *v125; // [rsp+150h] [rbp-98h]
  __int64 v126; // [rsp+158h] [rbp-90h] BYREF
  __int64 v127; // [rsp+160h] [rbp-88h]
  const GUID *v128; // [rsp+168h] [rbp-80h]
  _OWORD v129[3]; // [rsp+178h] [rbp-70h] BYREF

  v105 = a4;
  v8 = a3;
  v104 = a3;
  v100 = a2;
  v9 = a1;
  *(_QWORD *)v90 = a1;
  v109 = a1;
  v127 = a1;
  v108 = a2;
  v123 = a3;
  v124 = a4;
  v113 = a6;
  v114 = a7;
  v97 = 0LL;
  v10 = a3;
  v101 = a3;
  v87 = 0;
  v88 = 0;
  v91 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v91 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == 0;
  }
LABEL_3:
  v11 = 1;
  v12 = 0LL;
  v97 = 0LL;
  v103 = 0;
  LOBYTE(v7) = 0;
  LODWORD(v102) = v7;
  v89 = 0;
  v92 = v91 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)(v10 + 48);
    if ( v13 == v10 + 48 )
    {
LABEL_47:
      if ( *(_QWORD *)(v10 + 48) != v10 + 48 )
      {
        v39 = v100;
        goto LABEL_63;
      }
      if ( v92 && ((*(_DWORD *)(v10 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)v9, v10, 0LL);
        NtfsCheckpointCurrentTransaction(v9);
      }
      v36 = *(_QWORD *)(v10 + 64);
      if ( v36 == v10 + 64
        || (v37 = v36 - 168, v126 = v36 - 168, (*(_DWORD *)(v36 + 344) & 0x100000) != 0)
        || *(_DWORD *)(v36 + 40)
        || *(_WORD *)v37 != 1797
        && *(_WORD *)v37 != 1798
        && (FsRtlAcquireHeaderMutex(v37 + 120, v37 + 160),
            v43 = *(_QWORD *)(v36 + 472),
            FsRtlReleaseHeaderMutex(v36 - 48, v36 - 8),
            v43 != v36 + 472) )
      {
LABEL_58:
        v39 = v100;
        if ( *(_QWORD *)(v10 + 64) == v10 + 64 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v100 + 656), 0);
          v88 = 1;
          if ( !*(_DWORD *)(v10 + 28) )
          {
            if ( v10 == v104 )
            {
              *v114 = 1;
            }
            v9 = *(_QWORD *)v90;
            NtfsDeleteFcb(*(__int64 *)v90, &v101, &v88);
            v87 = 0;
            v10 = v101;
            v12 = v97;
            goto LABEL_63;
          }
          ExReleasePushLockEx(v39 + 656, 0LL);
          v88 = 0;
        }
        v9 = *(_QWORD *)v90;
        v12 = v97;
LABEL_63:
        if ( !v12 )
        {
          goto LABEL_244;
        }
        if ( v87 )
        {
          NtfsReleaseFcbEx(v9, v10, 0);
        }
        v10 = *(_QWORD *)(v12 + 184);
        v101 = v10;
        v87 = 1;
        v97 = 0LL;
        v7 = 0;
        v116 = 0LL;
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
                v12 = v97;
                goto LABEL_124;
              }
              v8 = v104;
              a4 = v105;
              goto LABEL_3;
            }
            if ( v40 )
            {
              v41 = *(_QWORD **)(v40 + 168);
            }
            if ( v41 == (_QWORD *)(v10 + 64) )
            {
              goto LABEL_123;
            }
            v40 = (__int64)(v41 - 21);
            if ( v41 == (_QWORD *)168 )
            {
              goto LABEL_123;
            }
            if ( *(_DWORD *)(v40 + 256) != 32
              || (*(_DWORD *)(v40 + 512) & 0x40) != 0
              || *(_QWORD *)(v10 + 64) == *(_QWORD *)(v10 + 72) )
            {
              break;
            }
            v56 = v41;
            v57 = *v41;
            if ( *v41 == v10 + 64 )
            {
              goto LABEL_123;
            }
            v58 = (_QWORD *)v41[1];
            if ( *(_QWORD **)(v57 + 8) != v56 )
            {
              goto LABEL_131;
            }
            if ( (_QWORD *)*v58 != v56 )
            {
              goto LABEL_131;
            }
            *v58 = v57;
            *(_QWORD *)(v57 + 8) = v58;
            v59 = *(_QWORD **)(v10 + 72);
            if ( *v59 != v10 + 64 )
            {
              goto LABEL_131;
            }
            *v56 = v10 + 64;
            v56[1] = v59;
            *v59 = v56;
            *(_QWORD *)(v10 + 72) = v56;
            v40 = 0LL;
            v7 = 0;
            v116 = 0LL;
          }
          v115 = v41 - 21;
          v96 = 0;
          if ( (*(_DWORD *)(v40 + 512) & 0x100000) == 0 && !*(_DWORD *)(v40 + 208) )
          {
            if ( *(_WORD *)v40 == 1797
              || *(_WORD *)v40 == 1798
              || (FsRtlAcquireHeaderMutex(v40 + 120, v40 + 160),
                  v60 = *(_QWORD *)(v40 + 640),
                  FsRtlReleaseHeaderMutex(v40 + 120, v40 + 160),
                  v60 == v40 + 640) )
            {
              if ( a5 && *(_DWORD *)(*(_QWORD *)(v40 + 288) + 4LL) )
              {
                NtfsAddScbToFspClose(
                  *(__int64 *)v90,
                  (_QWORD *)v40,
                  0,
                  v127 == *(_QWORD *)(*(_QWORD *)v90 + 136LL),
                  0LL);
              }
              else
              {
                if ( !*(_DWORD *)(v40 + 212) )
                {
                  v42 = *(_QWORD *)v90;
LABEL_79:
                  NtfsDeleteScb(v42, (__int64 *)&v115);
                  v96 = 1;
                  v40 = 0LL;
                  v7 = 0;
                  v116 = 0LL;
                  goto LABEL_80;
                }
                if ( *(_QWORD *)(v40 + 280)
                  && (*(_DWORD *)(v40 + 200) & 0x400) == 0
                  && (*(_DWORD *)(*(_QWORD *)(v40 + 184) + 4LL) & 0x20100) == 0 )
                {
                  v61 = *(_WORD *)(*(_QWORD *)(v40 + 184) + 188LL) == 0;
                  v120 = v61;
                  v62 = 0;
                  v99 = 0;
                  v63 = *(_QWORD *)v90;
                  if ( !*(_QWORD *)(v40 + 16) || NtfsAcquirePagingResourceExclusive(*(__int64 *)v90, v40, 0) )
                  {
                    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v40 + 184) + 104LL)
                                                                       + 64LL))
                      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v40 + 192) + 2160LL))
                      && (*(_DWORD *)(v63 + 16) & 0x40000000) == 0 )
                    {
                      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v40 + 184) + 200LL), 0);
                      v62 = 1;
                      v99 = 1;
                    }
                    memset((char *)&v129[1] + 8, 0, 24);
                    v118 = 0LL;
                    v95 = 0;
                    v64 = *(_QWORD *)(v40 + 184);
                    if ( (*(_DWORD *)(v64 + 4) & 0x100) != 0 )
                    {
                      v72 = *(_QWORD *)(v40 + 288);
                      if ( *(_QWORD *)(v72 + 48) )
                      {
                        if ( v62
                          || (ExAcquirePushLockExclusiveEx((PULONG_PTR)(v64 + 200), 0),
                              v72 = *(_QWORD *)(v40 + 288),
                              *(_QWORD *)(v72 + 48)) )
                        {
                          v79 = *(_MDL **)(v72 + 48);
                          *(_QWORD *)(v72 + 48) = 0LL;
                          NtfsFreeMdl(v79);
                          NtfsRepairGetVolumeId(v63, *(_QWORD *)(v40 + 192), 0, (__int64)&v118, &v95);
                          v80 = NtfsSystemFileName(*(_QWORD *)(v40 + 184));
                          v81 = (char *)&NtfsUnknownFile;
                          if ( v80 )
                          {
                            v81 = v80;
                          }
                          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
                          {
                            if ( v63 && (ActivityIdThread = *(LPCGUID *)(v63 + 112)) != 0LL
                              || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
                            {
                              v129[2] = *ActivityIdThread;
                              ActivityIdThread = (LPCGUID)&v129[2];
                              v83 = (const GUID *)&v129[2];
                            }
                            else
                            {
                              v83 = 0LL;
                            }
                            *((_QWORD *)&v129[1] + 1) = ActivityIdThread;
                            v128 = v83;
                            McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                              *(_QWORD *)(v40 + 184),
                              *(unsigned __int16 *)v81 >> 1,
                              v83,
                              *(_QWORD *)(v40 + 192) + 7824LL,
                              v118.Length >> 1,
                              (__int64)v118.Buffer,
                              *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL),
                              *(unsigned __int16 *)v81 >> 1,
                              *((_QWORD *)v81 + 1),
                              1);
                          }
                          if ( !v62 )
                          {
                            ExReleasePushLockEx(*(_QWORD *)(v40 + 184) + 200LL, 0LL);
                          }
                          if ( v95 )
                          {
                            RtlFreeUnicodeString(&v118);
                          }
                        }
                        else
                        {
                          ExReleasePushLockEx(*(_QWORD *)(v40 + 184) + 200LL, 0LL);
                        }
                      }
                    }
                    v65 = *(_QWORD *)(v40 + 280);
                    *(_QWORD *)(v40 + 280) = 0LL;
                    v66 = *(_QWORD *)(v65 + 24);
                    if ( v66 && (*(_DWORD *)(v66 + 200) & 0x4000) == 0 )
                    {
                      *(_DWORD *)(v65 + 88) = 0;
                      *(_QWORD *)(v65 + 96) = 0LL;
                    }
                    if ( v62 )
                    {
                      ExReleasePushLockEx(*(_QWORD *)(v40 + 184) + 200LL, 0LL);
                    }
                    if ( *(_QWORD *)(v65 + 48) )
                    {
                      v67 = &NtfsLarge0;
                      if ( !v61 )
                      {
                        v67 = 0LL;
                      }
                      CcUninitializeCacheMap((PFILE_OBJECT)v65, v67, 0LL);
                    }
                    if ( *(_QWORD *)(v40 + 16) )
                    {
                      if ( *(_WORD *)v40 == 1794 )
                      {
                        v68 = v40;
                      }
                      else
                      {
                        v68 = *(_QWORD *)(v40 + 184);
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(v68 + 112));
                    }
                    ObfDereferenceObject((PVOID)v65);
                    v63 = *(_QWORD *)v90;
                  }
                  if ( !*(_DWORD *)(v40 + 212) )
                  {
                    v42 = v63;
                    goto LABEL_79;
                  }
                }
              }
            }
          }
LABEL_80:
          v9 = *(_QWORD *)v90;
        }
      }
      if ( !*(_DWORD *)(v37 + 212) )
      {
        v38 = *(_QWORD *)v90;
LABEL_57:
        NtfsDeleteScb(v38, &v126);
        goto LABEL_58;
      }
      if ( !*(_QWORD *)(v37 + 280) )
      {
        goto LABEL_58;
      }
      if ( (*(_DWORD *)(v37 + 200) & 0x400) != 0 )
      {
        goto LABEL_58;
      }
      v44 = *(_QWORD *)(v37 + 184);
      if ( (*(_DWORD *)(v44 + 4) & 0x20100) != 0 )
      {
        goto LABEL_58;
      }
      v45 = *(_WORD *)(*(_QWORD *)(v37 + 184) + 188LL) == 0;
      v119 = v45;
      v46 = 0;
      v98 = 0;
      if ( *(_QWORD *)(v37 + 16) )
      {
        v70 = 0;
        v93 = 0;
        if ( *(_WORD *)v37 == 1794 )
        {
          v44 = v37;
        }
        while ( (*(_DWORD *)(v44 + 16) & 0x200) == 0
             || *(_QWORD *)v90
             && ((*(_DWORD *)(*(_QWORD *)v90 + 16LL) & 0x40000000) != 0
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 136LL) + 16LL) & 0x40000000) != 0)
             || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v44 + 96) + 2160LL)) )
        {
          if ( v70 )
          {
            goto LABEL_93;
          }
          v70 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v44 + 112), 0);
          v93 = v70;
          if ( !v70 )
          {
            goto LABEL_242;
          }
        }
        if ( v70 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
          v93 = 0;
        }
LABEL_242:
        v38 = *(_QWORD *)v90;
LABEL_110:
        if ( *(_DWORD *)(v37 + 212) )
        {
          goto LABEL_58;
        }
        goto LABEL_57;
      }
LABEL_93:
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 184) + 104LL) + 64LL)) )
      {
        IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v37 + 192) + 2160LL));
        v38 = *(_QWORD *)v90;
        if ( IsResourceAcquiredSharedLite || (*(_DWORD *)(*(_QWORD *)v90 + 16LL) & 0x40000000) != 0 )
        {
          goto LABEL_95;
        }
      }
      else
      {
        v38 = *(_QWORD *)v90;
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v37 + 184) + 200LL), 0);
      v46 = 1;
      v98 = 1;
LABEL_95:
      memset(v129, 0, 24);
      UnicodeString = 0LL;
      v94 = 0;
      v48 = *(_QWORD *)(v37 + 184);
      if ( (*(_DWORD *)(v48 + 4) & 0x100) != 0 )
      {
        v71 = *(_QWORD *)(v37 + 288);
        if ( *(_QWORD *)(v71 + 48) )
        {
          if ( v46
            || (ExAcquirePushLockExclusiveEx((PULONG_PTR)(v48 + 200), 0),
                v71 = *(_QWORD *)(v37 + 288),
                *(_QWORD *)(v71 + 48)) )
          {
            v73 = *(_MDL **)(v71 + 48);
            *(_QWORD *)(v71 + 48) = 0LL;
            NtfsFreeMdl(v73);
            v74 = *(_QWORD *)v90;
            NtfsRepairGetVolumeId(*(__int64 *)v90, *(_QWORD *)(v37 + 192), 0, (__int64)&UnicodeString, &v94);
            v75 = NtfsSystemFileName(*(_QWORD *)(v37 + 184));
            v76 = (char *)&NtfsUnknownFile;
            if ( v75 )
            {
              v76 = v75;
            }
            if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
            {
              if ( v74 && (v77 = *(LPCGUID *)(v74 + 112)) != 0LL || (v77 = IoGetActivityIdThread()) != 0LL )
              {
                *(GUID *)((char *)v129 + 8) = *v77;
                *(_QWORD *)&v129[0] = (char *)v129 + 8;
                v78 = (const GUID *)((char *)v129 + 8);
              }
              else
              {
                *(_QWORD *)&v129[0] = 0LL;
                v78 = 0LL;
              }
              v125 = v78;
              McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                *(_QWORD *)(v37 + 184),
                *(unsigned __int16 *)v76 >> 1,
                v78,
                *(_QWORD *)(v37 + 192) + 7824LL,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                *(_QWORD *)(*(_QWORD *)(v37 + 184) + 8LL),
                *(unsigned __int16 *)v76 >> 1,
                *((_QWORD *)v76 + 1),
                1);
            }
            if ( !v46 )
            {
              ExReleasePushLockEx(*(_QWORD *)(v37 + 184) + 200LL, 0LL);
            }
            if ( v94 )
            {
              RtlFreeUnicodeString(&UnicodeString);
            }
            v38 = *(_QWORD *)v90;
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
      {
        ExReleasePushLockEx(*(_QWORD *)(v37 + 184) + 200LL, 0LL);
      }
      if ( *(_QWORD *)(v49 + 48) )
      {
        v51 = &NtfsLarge0;
        if ( !v45 )
        {
          v51 = 0LL;
        }
        CcUninitializeCacheMap((PFILE_OBJECT)v49, v51, 0LL);
      }
      if ( *(_QWORD *)(v37 + 16) )
      {
        if ( *(_WORD *)v37 == 1794 )
        {
          v52 = v37;
        }
        else
        {
          v52 = *(_QWORD *)(v37 + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
      }
      ObfDereferenceObject((PVOID)v49);
      goto LABEL_110;
    }
    if ( v10 == v8 )
    {
      v14 = a4;
    }
    else
    {
      v14 = v13 - 56;
    }
    v107 = v14;
    if ( *(_DWORD *)(v14 + 188) )
    {
LABEL_124:
      v39 = v100;
      goto LABEL_244;
    }
    v15 = (volatile signed __int32 *)(v14 + 4);
    if ( (*(_DWORD *)(v14 + 4) & 3) == 1 )
    {
      MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair((_QWORD *)v14);
      if ( MatchingLcbPair )
      {
        SetFlagInterlocked(MatchingLcbPair + 1, v11);
        ClearFlagInterlocked((unsigned int *)(v14 + 4), v85);
      }
      else
      {
        v86 = *(_QWORD *)(v14 + 24);
        if ( v86 && *(int *)(*(_QWORD *)(v86 + 184) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v14 + 48) + 20LL) )
        {
          goto LABEL_124;
        }
      }
    }
    v16 = *(_QWORD *)(v14 + 24);
    v111 = v16;
    if ( !v16 )
    {
      break;
    }
    v17 = *v15;
    v103 |= *v15;
    if ( v12 )
    {
      v7 = (unsigned __int8)v7;
      if ( v12 != v16 )
      {
        v7 = v11;
      }
      LODWORD(v102) = v7;
      v89 = v7;
    }
    v121 = (_DWORD *)(v14 + 176);
    if ( !*(_DWORD *)(v14 + 176) && (v17 & 0x20) != 0 )
    {
      v18 = *(_DWORD *)(v14 + 184);
      v19 = *(_QWORD *)(*(_QWORD *)(v14 + 48) + 96LL) + 4968LL;
      v110 = 0LL;
      v20 = 0;
      v106 = 0;
      if ( (!v9 || (*(_DWORD *)(v9 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
      {
        McTemplateU0pdpw_EtwWriteTransfer(
          *(unsigned __int16 *)(v14 + 72) >> 1,
          0LL,
          v19,
          v18,
          v14,
          *(_WORD *)(v14 + 72) >> 1,
          *(_QWORD *)(v14 + 80));
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 16), 0);
      v21 = v18 & (*(_DWORD *)v19 - 1);
      if ( v21 < *(_DWORD *)(v19 + 4) )
      {
        v21 = v18 & (2 * *(_DWORD *)v19 - 1);
      }
      v22 = (_QWORD *)(v19 + 8 * ((v21 >> 10) + 3LL));
      v102 = v22;
      v23 = 16LL * (v21 & 0x3FF);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v23 + *v22 + 8LL), 0);
      v24 = (_QWORD **)(v23 + *v22);
      v110 = v24;
      while ( 1 )
      {
        v25 = *v24;
        if ( !*v24 )
        {
          break;
        }
        if ( *((_DWORD *)v25 + 4) == v18 && v25[1] == v14 )
        {
          *v24 = (_QWORD *)*v25;
          ExFreePoolWithTag(v25, 0);
        }
        else
        {
          v24 = (_QWORD **)*v24;
          v110 = v25;
          v106 = ++v20;
        }
      }
      if ( v20 > 5 && !*(_DWORD *)(v19 + 8) && *(_DWORD *)v19 < 0x8000u )
      {
        *(_DWORD *)(v19 + 8) = 1;
      }
      ExReleasePushLockEx(v23 + *v102 + 8LL, 0LL);
      ExReleasePushLockEx(v19 + 16, 0LL);
      *(_DWORD *)(v14 + 184) = 0;
      if ( (*v15 & 0x20) != 0 )
      {
        _InterlockedAnd(v15, 0xFFFFFFDF);
      }
      LOBYTE(v7) = v89;
      LODWORD(v102) = v89;
      v10 = v101;
      v14 = v107;
      v16 = v111;
    }
    FsRtlAcquireHeaderMutex(v16 + 120, v16 + 160);
    if ( *v121 )
    {
      FsRtlReleaseHeaderMutex(v16 + 120, v16 + 160);
      v9 = *(_QWORD *)v90;
      v12 = v97;
      v39 = v100;
      goto LABEL_244;
    }
    if ( v14 == v105 )
    {
      *v113 = 1;
    }
    if ( (*v15 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        *(__int64 *)v90,
        *(_QWORD *)(*(_QWORD *)(v14 + 48) + 96LL) + 4968LL,
        *(_DWORD *)(v14 + 184),
        v14);
      *(_DWORD *)(v14 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)v15, 32);
      LOBYTE(v7) = (_BYTE)v102;
    }
    NtfsRemovePrefix(v26, v14);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 104LL) + 8LL));
    v27 = *(_QWORD **)(v14 + 120);
    while ( 1 )
    {
      v28 = v27;
      v29 = v27;
      if ( v27 == (_QWORD *)(v14 + 120) )
      {
        break;
      }
      v27 = (_QWORD *)*v27;
      if ( v29[2] )
      {
        v69 = (_QWORD *)v28[1];
        if ( (_QWORD *)v27[1] != v28 || (_QWORD *)*v69 != v28 )
        {
          goto LABEL_131;
        }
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
      v122 = v14;
      v54 = 53LL;
      v112 = 53LL;
      if ( (v14 & 4) != 0 )
      {
        *(_DWORD *)v14 = -1163005939;
        v54 = 52LL;
        v112 = 52LL;
        v53 = (void *)(v14 + 4);
        v122 = v14 + 4;
      }
      memset64(v53, 0xBAADF00DBAADF00DuLL, v54 >> 1);
      if ( (v54 & 1) != 0 )
      {
        *((_DWORD *)v53 + v54 - 1) = -1163005939;
      }
      ExFreeToLookasideListEx(&NtfsLcbLookasideList, (PVOID)v14);
    }
    v9 = *(_QWORD *)v90;
    if ( !(_BYTE)v7
      && *(_QWORD *)(v16 + 640) == v16 + 640
      && (v55 = *(_QWORD *)(v16 + 184), *(int *)(v55 + 176) >= 0)
      && NtfsAcquireExclusiveFcb(*(__int64 *)v90, v55, v16, 3) )
    {
      v12 = v16;
      v97 = v16;
    }
    else
    {
      v12 = v97;
    }
    FsRtlReleaseHeaderMutex(v16 + 120, v16 + 160);
    v8 = v104;
    if ( v10 == v104 )
    {
      goto LABEL_47;
    }
    a4 = v105;
    v11 = 1;
  }
  MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
  v39 = v100;
LABEL_244:
  if ( v88 )
  {
    ExReleasePushLockEx(v39 + 656, 0LL);
  }
  if ( v87 )
  {
    NtfsReleaseFcbEx(v9, v10, 0);
  }
  if ( v12 )
  {
    NtfsReleaseFcbEx(v9, *(_QWORD *)(v12 + 184), 0);
  }
}

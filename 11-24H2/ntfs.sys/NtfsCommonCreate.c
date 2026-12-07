/*
 * XREFs of NtfsCommonCreate
 * Callers:
 *     NtfsCommonCreateCallout
 *     NtfsCommonQueryOpen
 *     NtfsFsdCreate
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     Feature_3528882490__private_IsEnabledDeviceUsageNoInline
 *     FsLibTelemetryAddDeleteFileTableEntry
 *     McTemplateU0pppppeddddd_EtwWriteTransfer
 *     McTemplateU0pppppwddddd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddScbToFspClose
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateNewFile
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDissectName
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindStartingNode
 *     NtfsFspCloseInternal
 *     NtfsGetReparsePointValue
 *     NtfsInsertPrefix
 *     NtfsInsertPrefixHashEntry
 *     NtfsIsFileNameValid
 *     NtfsLookupEntry
 *     NtfsLookupObjectId
 *     NtfsLookupOpenReparseEcp
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPingVolume
 *     NtfsPostRequest
 *     NtfsPrivilegeCheck
 *     NtfsQueryInformationForCreate
 *     NtfsQueryInformationForQueryOpen
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcb
 *     NtfsRemoveFromFileRecordCache
 *     NtfsRepairExceptionFilterForCreate
 *     NtfsReportDirNotify
 *     NtfsSetCcbAccessFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryCreateFile
 *     NtfsTelemetryGuard
 *     NtfsTelemetryNamedStreams
 *     NtfsTelemetryTxf
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateNormalizedName
 *     SetFlagInterlocked
 *     TxfCheckOpenThroughDeletedComponent
 *     TxfCheckPathComponent
 *     TxfGetCurrentFileInfo
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r11
  int v9; // r15d
  int v10; // ebx
  __int64 v11; // r15
  _ECP_LIST *v12; // rcx
  void *v13; // rcx
  __int16 *v14; // rdx
  unsigned __int16 v15; // r8
  __int16 v16; // cx
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 *v19; // rax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  signed int NewFile; // ebx
  __int64 v24; // rdi
  char v25; // r9
  _IRP *v26; // rdx
  unsigned int v27; // r8d
  int v28; // eax
  __int64 v29; // rdi
  char v30; // r9
  _IRP *v31; // rdx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdi
  char v37; // r9
  _IRP *v38; // rdx
  int v39; // eax
  __int64 v40; // rdi
  char v41; // r9
  _IRP *v42; // rdx
  int v43; // eax
  __int64 v44; // rdi
  char v45; // r9
  _IRP *v46; // rdx
  int v47; // eax
  __int64 v48; // rbx
  char v49; // r9
  _IRP *v50; // rdx
  unsigned int v51; // r8d
  KPROCESSOR_MODE v52; // al
  int v53; // eax
  __int64 v54; // rbx
  char v55; // r9
  _IRP *v56; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  int v62; // eax
  __int64 v63; // rdi
  char v64; // r9
  _IRP *v65; // rdx
  void *v66; // rcx
  __int64 v67; // rcx
  PIO_APC_ROUTINE UserApcRoutine; // r8
  int v69; // eax
  __int64 v70; // rbx
  char v71; // r9
  _IRP *v72; // rdx
  int v73; // ecx
  int v74; // eax
  __int64 v75; // rbx
  char v76; // r9
  _IRP *v77; // rdx
  __int128 v78; // xmm0
  int v79; // r8d
  int v80; // r10d
  int v81; // r9d
  unsigned int v82; // r8d
  int v83; // r14d
  __int64 v84; // r8
  unsigned int v85; // eax
  unsigned __int16 v86; // cx
  __int64 v87; // r9
  unsigned __int8 v88; // dl
  __int64 v89; // rcx
  int v90; // r8d
  int v91; // edx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  __int16 v95; // dx
  __int64 *v96; // rax
  __int64 v97; // rax
  __int64 *v98; // rax
  __int64 v99; // r14
  signed int v100; // eax
  int v101; // r8d
  unsigned int v102; // r8d
  unsigned __int16 v103; // ax
  __int64 v104; // rdx
  __int64 v105; // r8
  _WORD *v106; // r9
  __int64 v107; // rax
  unsigned __int64 v108; // r10
  __int64 v109; // rax
  unsigned __int64 v110; // rcx
  __int64 v111; // r13
  int v112; // edx
  unsigned int v113; // edx
  int StartingNode; // eax
  unsigned int v115; // ecx
  UNICODE_STRING v116; // xmm6
  char v117; // bl
  int v118; // eax
  int v119; // eax
  char v120; // r9
  __int64 v121; // r8
  __int64 v122; // rdx
  unsigned int v123; // ecx
  unsigned int v124; // ecx
  __int64 v125; // r8
  __int16 v126; // ax
  __int16 v127; // dx
  __int16 v128; // cx
  int ReparsePointValue; // eax
  __int16 *Scb; // r15
  __int64 v131; // rcx
  __int64 v132; // rdx
  int v133; // ecx
  int v134; // r9d
  __int64 v135; // rdx
  _BYTE *v136; // rdx
  _OWORD *v137; // rbx
  __int64 v138; // rax
  char v139; // r8
  char v140; // al
  int v141; // ecx
  unsigned int v142; // ecx
  int v143; // r10d
  __int64 v144; // rax
  int v145; // r9d
  __int64 v146; // r14
  unsigned int v147; // eax
  int v148; // eax
  USHORT Length; // dx
  signed int v150; // eax
  __int64 v151; // rcx
  __int64 v152; // rax
  ULONG CurrentFileInfo; // eax
  unsigned int v154; // eax
  unsigned int v155; // eax
  int v156; // ecx
  PIRP v157; // r14
  struct _KTHREAD *v158; // rax
  int v159; // r8d
  __int64 v160; // rcx
  struct _KTHREAD *v161; // rdx
  __int64 v162; // rax
  signed int v163; // edx
  __int64 v164; // rax
  __int64 v165; // rdx
  __int64 v166; // rdx
  __int64 v167; // rax
  __int64 v168; // rcx
  struct _KTHREAD *v169; // rdx
  __int64 v170; // rax
  unsigned int *v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rax
  unsigned __int8 v174; // bl
  PEPROCESS CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v177; // r10
  __int64 v178; // rax
  __int64 v179; // rcx
  __int64 v180; // r8
  unsigned int v181; // ecx
  int v182; // edx
  __int64 v183; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v185; // edx
  bool v186; // zf
  __int64 v187; // r14
  int v188; // ecx
  _QWORD *v189; // r9
  __int64 v190; // rdx
  int v191; // eax
  __int64 v192; // r14
  void *v193; // rcx
  _KTRANSACTION *v194; // rcx
  _FILE_OBJECT *v195; // rcx
  int v196; // eax
  __int64 v197; // rdi
  char v198; // r9
  _IRP *v199; // rdx
  __int64 v200; // rbx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-228h]
  __int64 v202; // [rsp+B8h] [rbp-218h]
  __int64 v203; // [rsp+C8h] [rbp-208h]
  int v204; // [rsp+E0h] [rbp-1F0h]
  int v205; // [rsp+E0h] [rbp-1F0h]
  int v206; // [rsp+F8h] [rbp-1D8h]
  unsigned int InformationForQueryOpen; // [rsp+F8h] [rbp-1D8h]
  _LIST_ENTRY *v208; // [rsp+100h] [rbp-1D0h]
  unsigned __int8 v209; // [rsp+108h] [rbp-1C8h]
  __int64 v210; // [rsp+110h] [rbp-1C0h]
  __int64 v211; // [rsp+118h] [rbp-1B8h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-1B0h]
  char v213; // [rsp+128h] [rbp-1A8h] BYREF
  char v214; // [rsp+129h] [rbp-1A7h] BYREF
  unsigned __int8 v215; // [rsp+12Ah] [rbp-1A6h]
  __int64 v216; // [rsp+130h] [rbp-1A0h]
  struct _KTHREAD *v217; // [rsp+138h] [rbp-198h] BYREF
  char v218; // [rsp+140h] [rbp-190h]
  int v219; // [rsp+144h] [rbp-18Ch]
  PVOID Entry; // [rsp+148h] [rbp-188h] BYREF
  PVOID Bcb; // [rsp+150h] [rbp-180h] BYREF
  __int64 v222; // [rsp+158h] [rbp-178h] BYREF
  int v223; // [rsp+160h] [rbp-170h] BYREF
  __int64 v224; // [rsp+168h] [rbp-168h] BYREF
  __int16 v225; // [rsp+170h] [rbp-160h] BYREF
  UNICODE_STRING v226; // [rsp+178h] [rbp-158h] BYREF
  __int64 v227; // [rsp+188h] [rbp-148h]
  __int64 v228; // [rsp+190h] [rbp-140h]
  __int64 v229; // [rsp+198h] [rbp-138h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+1A0h] [rbp-130h] BYREF
  void *v231[2]; // [rsp+1A8h] [rbp-128h] BYREF
  __int64 v232; // [rsp+1B8h] [rbp-118h]
  __int64 v233; // [rsp+1C0h] [rbp-110h] BYREF
  PVOID P[2]; // [rsp+1C8h] [rbp-108h] BYREF
  __int128 v235; // [rsp+1D8h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+1E8h] [rbp-E8h]
  __int64 v237[2]; // [rsp+1F0h] [rbp-E0h] BYREF
  UNICODE_STRING v238; // [rsp+228h] [rbp-A8h]
  __int16 *v239; // [rsp+238h] [rbp-98h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine[2]; // [rsp+248h] [rbp-88h]
  __int64 v241[2]; // [rsp+260h] [rbp-70h] BYREF
  __int64 v242; // [rsp+270h] [rbp-60h]

  v227 = a3;
  v3 = a1;
  v208 = (_LIST_ENTRY *)a1;
  Irp = a2;
  CurrentThread = (struct _KTHREAD *)a2;
  *(_QWORD *)&v235 = a2;
  *(_QWORD *)&v238.Length = a2;
  v6 = a3;
  v210 = a3;
  v219 = 0;
  *(_OWORD *)v237 = 0LL;
  v223 = 0;
  v224 = 0LL;
  v217 = 0LL;
  v209 = 0;
  v215 = 0;
  v225 = 0;
  P[0] = 0LL;
  v233 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v241 = 0LL;
  v242 = 0LL;
  v222 = 0LL;
  Entry = 0LL;
  v214 = 0;
  LOWORD(v211) = 1;
  v229 = a3;
  v228 = a3 + 16;
  v226 = 0LL;
  *(_OWORD *)v231 = 0LL;
  v213 = 0;
  ExtraCreateParameter = 0LL;
  v216 = *(_QWORD *)(a1 + 96);
  v232 = v216;
  v7 = *(_QWORD *)(a3 + 176);
  v8 = *(_QWORD *)(v7 + 48);
  *(_QWORD *)(a3 + 32) = v8;
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 20LL);
  v9 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
  *(_DWORD *)(a3 + 48) = v9;
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  v10 = *(_DWORD *)(v7 + 16);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v7 + 16) & 0x2000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000) != 0 )
    {
      v205 = v9;
      v11 = v216;
      McTemplateU0pppppwddddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v7 + 26),
        *(unsigned __int16 *)(v7 + 24),
        Irp,
        a1,
        v216,
        v8,
        *(_QWORD *)(v8 + 64),
        *(unsigned __int16 *)(v8 + 88) >> 1,
        *(_QWORD *)(v8 + 96),
        v10,
        *(unsigned __int16 *)(v7 + 24),
        v205,
        *(unsigned __int16 *)(v7 + 26),
        *(_DWORD *)(v7 + 32));
      goto LABEL_8;
    }
LABEL_7:
    v11 = v216;
    goto LABEL_8;
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000) == 0 )
  {
    goto LABEL_7;
  }
  v204 = v9;
  v11 = v216;
  McTemplateU0pppppeddddd_EtwWriteTransfer(
    *(unsigned __int16 *)(v7 + 26),
    *(unsigned __int16 *)(v7 + 24),
    a2,
    a1,
    v216,
    v8,
    *(_QWORD *)(v8 + 64),
    *(unsigned __int16 *)(v8 + 88),
    *(_QWORD *)(v8 + 96),
    v10,
    *(unsigned __int16 *)(v7 + 24),
    v204,
    *(unsigned __int16 *)(v7 + 26),
    *(_DWORD *)(v7 + 32));
LABEL_8:
  if ( IoGetIrpExtraCreateParameter(Irp, &ExtraCreateParameter) < 0 )
  {
    goto LABEL_196;
  }
  v12 = ExtraCreateParameter;
  if ( !ExtraCreateParameter )
  {
    goto LABEL_196;
  }
  if ( !Irp->RequestorMode )
  {
    if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
    {
      *(_DWORD *)(v3 + 428) |= 0x100000u;
    }
    v12 = ExtraCreateParameter;
  }
  FsRtlFindExtraCreateParameter(v12, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v6 + 224), 0LL);
  v13 = *(void **)(v6 + 224);
  if ( v13 )
  {
    FsRtlAcknowledgeEcp(v13);
    v14 = *(__int16 **)(v6 + 224);
    v15 = *v14;
    if ( (unsigned __int16)*v14 >= 6u )
    {
      v16 = v14[1];
      if ( (v16 & 2) == 0 || v15 >= 0x10u )
      {
        if ( (v16 & 4) == 0 || v15 >= 0x18u && (v17 = *((_QWORD *)v14 + 2), v17 >= 0) && v17 <= *(_QWORD *)(v11 + 7776) )
        {
          if ( (v16 & 8) == 0
            || v15 >= 0x20u && (v18 = *((_QWORD *)v14 + 3), v18 >= 0) && (v16 & 4) != 0 && v18 <= *((_QWORD *)v14 + 2) )
          {
            if ( (v16 & 0x10) == 0
              || v15 >= 0x28u
              && (v19 = (__int64 *)*((_QWORD *)v14 + 4), *v19 >= -1)
              && v19[1] >= -1
              && v19[2] >= -1
              && v19[3] >= -1 )
            {
              if ( ((v16 & 0x20) == 0 || v15 >= 0x2Cu)
                && ((v16 & 0x800) == 0 || v15 >= 0x30u && (*((_DWORD *)v14 + 11) & 0xFFFFFFF0) == 0) )
              {
                if ( (v16 & 0x40) == 0
                  || v15 >= 0x3Cu
                  && (v20 = *((_DWORD *)v14 + 14), (v20 & 0xFFA50048) == 0)
                  && ((v21 = v20 & 0x180000) == 0 || v21 == 1572864) )
                {
                  if ( (v16 & 0x80u) != 0 && (v15 < 0x44u || (*((_DWORD *)v14 + 15) & 1) != 0 && v15 < 0x58u) )
                  {
                    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                    {
                      NewFile = -1073741811;
                      v24 = (__int64)v208;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA6017u);
                      }
                      v25 = 1;
                      v26 = 0LL;
                    }
                    else
                    {
                      v22 = *(_DWORD *)(v3 + 16);
                      NewFile = -1073741811;
                      if ( (v22 & 1) != 0 )
                      {
                        *(_DWORD *)(v3 + 16) = v22 | 2;
                        goto LABEL_58;
                      }
                      v24 = (__int64)v208;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA602Eu);
                      }
                      v25 = a2 != 0LL;
                      v26 = Irp;
                    }
                    NtfsExtendedCompleteRequestInternal(v24, v26, -1073741811, v25, 0);
LABEL_58:
                    if ( NtfsStatusDebugFlags )
                    {
                      v27 = 658095;
LABEL_746:
                      NtfsStatusTraceAndDebugInternal(0LL, NewFile, v27);
                      return (unsigned int)NewFile;
                    }
                    return (unsigned int)NewFile;
                  }
                  if ( v16 < 0 && v15 < 0x4Cu )
                  {
                    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                    {
                      NewFile = -1073741811;
                      v29 = (__int64)v208;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA6017u);
                      }
                      v30 = 1;
                      v31 = 0LL;
                    }
                    else
                    {
                      v28 = *(_DWORD *)(v3 + 16);
                      NewFile = -1073741811;
                      if ( (v28 & 1) != 0 )
                      {
                        *(_DWORD *)(v3 + 16) = v28 | 2;
                        goto LABEL_73;
                      }
                      v29 = (__int64)v208;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA602Eu);
                      }
                      v30 = a2 != 0LL;
                      v31 = Irp;
                    }
                    NtfsExtendedCompleteRequestInternal(v29, v31, -1073741811, v30, 0);
LABEL_73:
                    if ( NtfsStatusDebugFlags )
                    {
                      v27 = 658110;
                      goto LABEL_746;
                    }
                    return (unsigned int)NewFile;
                  }
                  if ( (v16 & 0x100) == 0 )
                  {
                    v32 = (v16 & 0x80u) == 0 ? 0 : *((_DWORD *)v14 + 15);
                    if ( (v32 & 0xFFFFFFFE) != 0
                      || ((v16 & 0x80u) == 0 ? (LOBYTE(v33) = 0) : (v33 = *((_DWORD *)v14 + 15)),
                          (v33 & 1) == 0 ? (LOBYTE(v34) = 0) : (v34 = *((_DWORD *)v14 + 19)),
                          (v34 & 1) != 0 && (*((_DWORD *)v14 + 20) & 1) != 0 && (dword_140099DD4 & 1) == 0) )
                    {
                      if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                      {
                        NewFile = -1073741637;
                        v36 = (__int64)v208;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v208, 0xC00000BB, 0xA6017u);
                        }
                        v37 = 1;
                        v38 = 0LL;
                      }
                      else
                      {
                        v35 = *(_DWORD *)(v3 + 16);
                        NewFile = -1073741637;
                        if ( (v35 & 1) != 0 )
                        {
                          *(_DWORD *)(v3 + 16) = v35 | 2;
                          goto LABEL_100;
                        }
                        v36 = (__int64)v208;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v208, 0xC00000BB, 0xA602Eu);
                        }
                        v37 = a2 != 0LL;
                        v38 = Irp;
                      }
                      NtfsExtendedCompleteRequestInternal(v36, v38, -1073741637, v37, 0);
LABEL_100:
                      if ( NtfsStatusDebugFlags )
                      {
                        v27 = 658139;
                        goto LABEL_746;
                      }
                      return (unsigned int)NewFile;
                    }
                  }
                  if ( (v16 & 0x100) == 0 )
                  {
                    if ( (v16 & 0x40) == 0 )
                    {
LABEL_134:
                      if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0
                        && ((v16 & 1) != 0
                         || (v16 & 0x40) != 0
                         && ((unsigned __int16)v14[28] & *(_WORD *)(*(_QWORD *)(v6 + 176) + 24LL) & 0xA00) != 0) )
                      {
                        if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                        {
                          v48 = (__int64)v208;
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(v208, 0xC000049A, 0xA6017u);
                          }
                          v49 = 1;
                          v50 = 0LL;
                        }
                        else
                        {
                          v47 = *(_DWORD *)(v3 + 16);
                          if ( (v47 & 1) != 0 )
                          {
                            *(_DWORD *)(v3 + 16) = v47 | 2;
                            goto LABEL_149;
                          }
                          v48 = (__int64)v208;
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(v208, 0xC000049A, 0xA602Eu);
                          }
                          v49 = a2 != 0LL;
                          v50 = Irp;
                        }
                        NtfsExtendedCompleteRequestInternal(v48, v50, -1073740646, v49, 0);
LABEL_149:
                        if ( NtfsStatusDebugFlags )
                        {
                          v51 = 658183;
LABEL_214:
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v51);
                          return 3221226650LL;
                        }
                        return 3221226650LL;
                      }
                      if ( (v16 & 8) != 0
                        && *((__int64 *)v14 + 3) > 0
                        && (v16 & 1) == 0
                        && ((v16 & 0x40) == 0
                         || ((unsigned __int16)v14[28] & *(_WORD *)(*(_QWORD *)(v6 + 176) + 24LL) & 0xA00) == 0) )
                      {
                        v52 = NtfsEffectiveMode((__int64)Irp);
                        if ( !NtfsPrivilegeCheck(
                                28,
                                (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL)
                                                            + 32LL),
                                v52) )
                        {
                          if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                          {
                            v54 = (__int64)v208;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(v208, 0xC0000061, 0xA6017u);
                            }
                            v55 = 1;
                            v56 = 0LL;
                          }
                          else
                          {
                            v53 = *(_DWORD *)(v3 + 16);
                            if ( (v53 & 1) != 0 )
                            {
                              *(_DWORD *)(v3 + 16) = v53 | 2;
LABEL_168:
                              if ( NtfsStatusDebugFlags )
                              {
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B1Au);
                              }
                              return 3221225569LL;
                            }
                            v54 = (__int64)v208;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(v208, 0xC0000061, 0xA602Eu);
                            }
                            v55 = a2 != 0LL;
                            v56 = Irp;
                          }
                          NtfsExtendedCompleteRequestInternal(v54, v56, -1073741727, v55, 0);
                          goto LABEL_168;
                        }
                      }
                      v58 = *(_QWORD *)(v6 + 224);
                      if ( (*(_WORD *)(v58 + 2) & 0x800) != 0 )
                      {
                        *(_DWORD *)(v3 + 264) = *(_DWORD *)(v58 + 44);
                        *(_WORD *)(*(_QWORD *)(v6 + 224) + 4LL) |= 0x400u;
                      }
                      v59 = *(_QWORD *)(v6 + 224);
                      if ( *(char *)(v59 + 2) < 0 )
                      {
                        *(_WORD *)(v59 + 4) |= 0x80u;
                      }
                      v60 = *(_QWORD *)(v6 + 224);
                      if ( *(char *)(v60 + 2) >= 0 )
                      {
                        LOBYTE(v61) = 0;
                      }
                      else
                      {
                        v61 = *(_DWORD *)(v60 + 60);
                      }
                      if ( (v61 & 1) != 0 )
                      {
                        *(_DWORD *)(v60 + 64) |= 1u;
                        *(_DWORD *)(*(_QWORD *)(v6 + 224) + 84LL) = 0;
                      }
                      goto LABEL_193;
                    }
                    if ( (*((_DWORD *)v14 + 14) & 0xFFA54048) != 0 )
                    {
                      *((_DWORD *)v14 + 14) &= 0xFFA54048;
                      *(_WORD *)(*(_QWORD *)(v6 + 224) + 4LL) |= 0x40u;
                      if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                      {
                        NewFile = -1073741637;
                        v40 = (__int64)v208;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v208, 0xC00000BB, 0xA6017u);
                        }
                        v41 = 1;
                        v42 = 0LL;
                      }
                      else
                      {
                        v39 = *(_DWORD *)(v3 + 16);
                        NewFile = -1073741637;
                        if ( (v39 & 1) != 0 )
                        {
                          *(_DWORD *)(v3 + 16) = v39 | 2;
                          goto LABEL_116;
                        }
                        v40 = (__int64)v208;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v208, 0xC00000BB, 0xA602Eu);
                        }
                        v41 = a2 != 0LL;
                        v42 = Irp;
                      }
                      NtfsExtendedCompleteRequestInternal(v40, v42, -1073741637, v41, 0);
LABEL_116:
                      if ( NtfsStatusDebugFlags )
                      {
                        v27 = 658157;
                        goto LABEL_746;
                      }
                      return (unsigned int)NewFile;
                    }
                  }
                  if ( (v16 & 0x40) != 0
                    && (*((_DWORD *)v14 + 14) & 0x800) != 0
                    && _bittest16((const signed __int16 *)(*(_QWORD *)(v6 + 176) + 24LL), 0xEu) )
                  {
                    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                    {
                      NewFile = -1073741637;
                      v44 = (__int64)v208;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v208, 0xC00000BB, 0xA6017u);
                      }
                      v45 = 1;
                      v46 = 0LL;
                    }
                    else
                    {
                      v43 = *(_DWORD *)(v3 + 16);
                      NewFile = -1073741637;
                      if ( (v43 & 1) != 0 )
                      {
                        *(_DWORD *)(v3 + 16) = v43 | 2;
                        goto LABEL_132;
                      }
                      v44 = (__int64)v208;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(v208, 0xC00000BB, 0xA602Eu);
                      }
                      v45 = a2 != 0LL;
                      v46 = Irp;
                    }
                    NtfsExtendedCompleteRequestInternal(v44, v46, -1073741637, v45, 0);
LABEL_132:
                    if ( NtfsStatusDebugFlags )
                    {
                      v27 = 658169;
                      goto LABEL_746;
                    }
                    return (unsigned int)NewFile;
                  }
                  goto LABEL_134;
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
    {
      NewFile = -1073741811;
      v63 = (__int64)v208;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA6017u);
      }
      v64 = 1;
      v65 = 0LL;
    }
    else
    {
      v62 = *(_DWORD *)(v3 + 16);
      NewFile = -1073741811;
      if ( (v62 & 1) != 0 )
      {
        *(_DWORD *)(v3 + 16) = v62 | 2;
        goto LABEL_191;
      }
      v63 = (__int64)v208;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA602Eu);
      }
      v64 = a2 != 0LL;
      v65 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(v63, v65, -1073741811, v64, 0);
LABEL_191:
    if ( NtfsStatusDebugFlags )
    {
      v27 = 658077;
      goto LABEL_746;
    }
    return (unsigned int)NewFile;
  }
LABEL_193:
  FsRtlFindExtraCreateParameter(ExtraCreateParameter, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v6 + 232), 0LL);
  v66 = *(void **)(v6 + 232);
  if ( v66 )
  {
    FsRtlAcknowledgeEcp(v66);
  }
  FsRtlFindExtraCreateParameter(
    ExtraCreateParameter,
    &GUID_ECP_QUERY_ON_CREATE,
    (PVOID *)(v6 + 208),
    (ULONG *)(v6 + 204));
LABEL_196:
  v67 = *(_QWORD *)(v6 + 176);
  if ( (*(_BYTE *)(v67 + 16) & 0x41) == 0x41
    || (UserApcRoutine = Irp->Overlay.AsynchronousParameters.UserApcRoutine,
        (__int64)UserApcRoutine > *(_QWORD *)(v11 + 7776))
    || (__int64)UserApcRoutine < 0 )
  {
    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
    {
      NewFile = -1073741811;
      v197 = (__int64)v208;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA6017u);
      }
      v198 = 1;
      v199 = 0LL;
    }
    else
    {
      v196 = *(_DWORD *)(v3 + 16);
      NewFile = -1073741811;
      if ( (v196 & 1) != 0 )
      {
        *(_DWORD *)(v3 + 16) = v196 | 2;
        goto LABEL_744;
      }
      v197 = (__int64)v208;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v208, 0xC000000D, 0xA602Eu);
      }
      v198 = CurrentThread != 0LL;
      v199 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(v197, v199, -1073741811, v198, 0);
LABEL_744:
    if ( NtfsStatusDebugFlags )
    {
      v27 = 658267;
      goto LABEL_746;
    }
    return (unsigned int)NewFile;
  }
  if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v67 + 24) & 0x4000) != 0 )
    {
      if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
      {
        v70 = (__int64)v208;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v208, 0xC000049A, 0xA6017u);
        }
        v71 = 1;
        v72 = 0LL;
      }
      else
      {
        v69 = *(_DWORD *)(v3 + 16);
        if ( (v69 & 1) != 0 )
        {
          *(_DWORD *)(v3 + 16) = v69 | 2;
          goto LABEL_212;
        }
        v70 = (__int64)v208;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v208, 0xC000049A, 0xA602Eu);
        }
        v71 = *(_QWORD *)&v238.Length != 0LL;
        v72 = Irp;
      }
      NtfsExtendedCompleteRequestInternal(v70, v72, -1073740646, v71, 0);
LABEL_212:
      if ( NtfsStatusDebugFlags )
      {
        v51 = 658281;
        goto LABEL_214;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v67 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v67 + 16) |= 0x8000u;
  }
  v73 = *(_DWORD *)(v3 + 12);
  if ( (v73 & 1) == 0 )
  {
    LOBYTE(UserApcRoutine) = 1;
    return NtfsPostRequest((char *)v3, Irp, (__int64)UserApcRoutine, 0);
  }
  if ( (v73 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v3 + 12) &= ~0x200000u;
    v73 = *(_DWORD *)(v3 + 12);
  }
  if ( !Irp->Cancel )
  {
    *(_QWORD *)(v3 + 200) = v6;
    v78 = *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL);
    *(_OWORD *)v6 = v78;
    *(_OWORD *)v228 = v78;
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
    {
      *(_DWORD *)(v3 + 12) |= 0x100u;
      NtfsFspCloseInternal(0LL, v11, 1, 0, 0);
    }
    else
    {
      if ( *(_BYTE *)(v11 + 8417)
        || *(_DWORD *)(v11 + 8428) + *(_DWORD *)(v11 + 8420) > (unsigned int)NtfsThrottleCreates )
      {
        NtfsFspCloseInternal(0LL, v11, 0, 0, 0);
      }
      v6 = v210;
      v3 = (__int64)v208;
    }
    if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb(v3, v11, 1);
    }
    else
    {
      NtfsAcquireSharedVcb(v3, v11, 1);
    }
    v79 = *(_DWORD *)(v6 + 156) | 0x800;
    *(_DWORD *)(v6 + 156) = v79;
    v80 = *(_DWORD *)(v11 + 4);
    if ( (v80 & 0x802) != 0 )
    {
      if ( (v80 & 0x800) != 0 && (*(_DWORD *)(v3 + 12) & 0x100) == 0 )
      {
        NtfsReleaseVcb(v3, v11);
        *(_DWORD *)(v6 + 156) &= ~0x800u;
        *(_DWORD *)(v3 + 12) |= 0x100u;
        NtfsAcquireExclusiveVcb(v3, v11, 1);
        *(_DWORD *)(v6 + 156) |= 0x800u;
      }
      v81 = *(_DWORD *)(v11 + 4);
      if ( (v81 & 1) != 0 )
      {
        if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v84 = *(_QWORD *)(v11 + 248);
          v85 = *(unsigned __int16 *)(v84 + 6);
          if ( v85 > 0x40 || (v85 & 1) != 0 )
          {
            v86 = 0;
            LODWORD(v216) = 0;
            LOWORD(v85) = 0;
          }
          else
          {
            v86 = *(_WORD *)(v84 + 6);
            LODWORD(v216) = v86;
          }
          *(_QWORD *)&v235 = v86;
          *((_QWORD *)&v235 + 1) = v84 + 32;
          *(_OWORD *)CompletionRoutine = v235;
          CurrentThread = KeGetCurrentThread();
          LODWORD(v203) = v81;
          LODWORD(v202) = (unsigned __int16)v85 >> 1;
          LODWORD(Timeout) = *(unsigned __int16 *)(v11 + 7872) >> 1;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)Timeout,
            &create_c3099,
            CurrentThread,
            v11,
            Timeout,
            *(_QWORD *)(v11 + 7880),
            v202,
            v84 + 32,
            v203);
        }
        NewFile = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_254;
        }
        v82 = 658470;
      }
      else
      {
        NewFile = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_254:
          v206 = NewFile;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          goto LABEL_588;
        }
        v82 = 658455;
      }
LABEL_253:
      NtfsStatusTraceAndDebugInternal(0LL, NewFile, v82);
      goto LABEL_254;
    }
    v87 = *(_QWORD *)(v6 + 176);
    v88 = *(_BYTE *)(v87 + 19);
    v209 = v88;
    if ( *(_DWORD *)(v11 + 272)
      && ((*(_DWORD *)(*(_QWORD *)(v87 + 8) + 16LL) & 0x116) != 0
       || v88 != 1 && v88 < 6u
       || (*(_DWORD *)(v87 + 16) & 0x1000) != 0) )
    {
      NewFile = -1073740589;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_254;
      }
      v82 = 658499;
      goto LABEL_253;
    }
    if ( (v80 & 0x20) != 0 )
    {
      NewFile = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_254;
      }
      v82 = 658509;
      goto LABEL_253;
    }
    if ( *(char *)(v87 + 2) >= 0 )
    {
      *(_DWORD *)(v6 + 156) = v79 | 0x20;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x2000) != 0 )
    {
      *(_DWORD *)(v6 + 156) |= 0x40u;
    }
    if ( *(_QWORD *)(v6 + 224) )
    {
      if ( v88 == 1 )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_254;
        }
        v82 = 658545;
        goto LABEL_253;
      }
      if ( v88 != 2 )
      {
        NewFile = -1073741637;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_254;
        }
        v82 = 658550;
        goto LABEL_253;
      }
    }
    if ( (*(_DWORD *)(v11 + 4) & 1) == 0 || !NtfsPingVolume((_LIST_ENTRY *)v3, v11, 0LL) )
    {
      *(_DWORD *)(v3 + 4) |= 0x200000u;
      NtfsRaiseStatusInternal((__int64)v208, 0xC00000D8, 0LL, 0LL, 658570LL);
    }
    if ( (v209 & 0xFA) == 0 && v209 != 1
      || (v89 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v89 + 16) & 8) != 0)
      || (v90 = *(_DWORD *)(v3 + 428), (v90 & 0x10000) != 0)
      || *(_QWORD *)(v6 + 184)
      && ((v91 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v89 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v89 + 8) + 8LL)
                                                                                         + 24LL),
           (v91 & 0x2000000) != 0)
       || (v90 & 6) != 0
       || (v91 & 0x10D0116) != 0) )
    {
      *(_DWORD *)(v3 + 4) |= 0x10000u;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
    {
      NtfsFspCloseInternal(0LL, v11, 1, 0, 0);
    }
    v92 = *(_QWORD *)(v6 + 32);
    v93 = *(_QWORD *)(v92 + 64);
    if ( v93 )
    {
      *(_QWORD *)(v92 + 16) = *(_QWORD *)(v93 + 16);
      if ( *(_WORD *)v6 && **(_WORD **)(v6 + 8) == 58 && (unsigned __int8)(v209 - 2) <= 1u )
      {
        *(_DWORD *)(v3 + 4) |= 0x10000u;
      }
      v94 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 64LL) + 32LL);
      v92 = *(_QWORD *)(v6 + 32);
      if ( v94 && (*(_DWORD *)(v94 + 8) & 0x10) != 0 )
      {
        *(_DWORD *)(v6 + 156) |= 0x400000u;
      }
    }
    if ( (*(_DWORD *)(v6 + 156) & 0x40) != 0 )
    {
      v95 = *(_WORD *)v6;
      if ( ((*(_WORD *)v6 - 8) & 0xFFFD) != 0 )
      {
        if ( ((v95 - 16) & 0xFFFD) != 0 )
        {
          NewFile = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_254;
          }
          v82 = 658731;
          goto LABEL_253;
        }
        if ( v95 == 16 )
        {
          v96 = *(__int64 **)(v92 + 96);
          if ( !v96[1] )
          {
            v97 = *v96;
LABEL_326:
            v99 = v227;
            v222 = v97;
            goto LABEL_327;
          }
        }
        if ( v95 != 18 || (v98 = *(__int64 **)(v92 + 96), *(__int64 *)((char *)v98 + 10)) )
        {
          if ( !*(_QWORD *)(v11 + 160) )
          {
            NewFile = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_254;
            }
            v82 = 658726;
            goto LABEL_253;
          }
          if ( (int)NtfsLookupObjectId((_LIST_ENTRY *)v3, v11, v6, &v222) < 0 )
          {
            NewFile = -1073741772;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_254;
            }
            v82 = 658717;
            goto LABEL_253;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 8552));
          v99 = v227;
          v92 = *(_QWORD *)(v227 + 32);
          v3 = (__int64)v208;
          v6 = v210;
LABEL_327:
          *(_QWORD *)(v92 + 96) = 0LL;
          *(_WORD *)(*(_QWORD *)(v6 + 32) + 88LL) = 0;
          v100 = NtfsOpenFcbById(v3, Irp, 0LL, v222, &NtfsEmptyString, 0, v6);
          NewFile = v100;
          v206 = v100;
          if ( v100 != 259 && v100 != 871 )
          {
            v101 = *(_DWORD *)(v99 + 156);
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
            {
              v102 = v101 & 0xFFFFFFEF;
            }
            else
            {
              v102 = v101 | 0x10;
            }
            *(_DWORD *)(v99 + 156) = v102;
            *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) = *(_QWORD *)(v6 + 8);
            *(_WORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_WORD *)v6;
          }
LABEL_580:
          v83 = 8;
LABEL_581:
          if ( !NewFile )
          {
            if ( v219 <= 0 || (NewFile = 0, v219 == 264) )
            {
              NewFile = v219;
            }
            v206 = NewFile;
          }
          if ( NewFile == 259 || NewFile == 871 )
          {
            v3 = 0LL;
            v208 = 0LL;
            Irp = 0LL;
            v6 = 0LL;
            v210 = 0LL;
            goto LABEL_593;
          }
LABEL_588:
          *(_DWORD *)(v6 + 156) |= 0x100u;
          v162 = *(_QWORD *)(v3 + 136);
          v163 = *(_DWORD *)(v162 + 20);
          if ( v163 < 0 )
          {
            if ( !NtfsStatusDebugFlags
              || (unsigned int)v163 >= 0xFFFFFFED
              || v163 == -1073741802
              || (unsigned int)(v163 + 2147483643) <= 1
              || v163 == -1073741807
              || v163 == -1073741608 )
            {
              v200 = (__int64)v208;
            }
            else
            {
              v200 = (__int64)v208;
              NtfsStatusTraceAndDebugInternal(v208, v163, 0xA12E6u);
            }
            NtfsRaiseStatusInternal(v200, *(_DWORD *)(*(_QWORD *)(v200 + 136) + 20LL), 0LL, 0LL, 660198LL);
          }
          if ( NewFile < 0 && *(_DWORD *)(v162 + 24) )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v206 < 0xFFFFFFED
              && v206 != -1073741802
              && (unsigned int)(v206 + 2147483643) > 1
              && v206 != -1073741807
              && v206 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v208, v206, 0xA12E6u);
            }
            NtfsRaiseStatusInternal((__int64)v208, v206, 0LL, 0LL, 660198LL);
          }
          NtfsCheckpointCurrentTransaction(v3);
LABEL_593:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( Entry )
          {
            NtfsCleanupIndexContext(v3, (__int64)Entry);
            ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, Entry);
          }
          if ( P[0] )
          {
            ExFreePoolWithTag(P[0], 0);
          }
          if ( NewFile == 259 )
          {
            return (unsigned int)NewFile;
          }
          if ( NewFile != 871 )
          {
            if ( (*(_DWORD *)(v6 + 156) & 0x400) != 0 )
            {
              v164 = *(_QWORD *)(v6 + 128);
              if ( !v164 || (v165 = *(_QWORD *)(v164 + 184), v165 == *(_QWORD *)(v6 + 96)) )
              {
                v166 = *(_QWORD *)(v6 + 96);
                if ( v166 )
                {
                  NtfsReleaseFcbWithPaging(v3, v166);
                  *(_QWORD *)(v6 + 96) = 0LL;
                }
              }
              else
              {
                NtfsReleaseFcbWithPaging(v3, v165);
              }
            }
            if ( NewFile < 0 || NewFile == 260 )
            {
              IsEnabledDeviceUsageNoInline = Feature_3528882490__private_IsEnabledDeviceUsageNoInline();
              v185 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL);
              if ( IsEnabledDeviceUsageNoInline )
              {
                v186 = (v185 & 0x110000) == 0;
              }
              else
              {
                v186 = (v185 & 0x10000) == 0;
              }
              if ( !v186 && NewFile != -1073739511 )
              {
                v187 = *(_QWORD *)(v6 + 104);
                if ( v187 )
                {
                  if ( (v188 = *(_DWORD *)(v187 + 256), v188 == 128) && *(_WORD *)v187 == 1797
                    || v188 == 160
                    && *(_WORD *)(v187 + 264) == 8
                    && !memcmp(*(const void **)(v187 + 272), L"$I30", 8uLL)
                    && (unsigned __int16)(*(_WORD *)v187 - 1795) <= 1u )
                  {
                    FsRtlCheckOplockEx((POPLOCK)(v187 + 88), *(PIRP *)(v3 + 104), 4u, 0LL, 0LL, 0LL);
                  }
                }
              }
              if ( (*(_DWORD *)(v6 + 156) & 0x100) != 0 )
              {
                v189 = *(_QWORD **)(v6 + 104);
                if ( v189 )
                {
                  if ( *(_QWORD *)(v6 + 112) )
                  {
                    NtfsBackoutFailedOpensPriv(
                      v3,
                      *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL),
                      *(_QWORD *)(v6 + 96),
                      v189,
                      (__int64 *)(v6 + 112));
                  }
                }
              }
              v190 = *(_QWORD *)(v6 + 96);
              if ( v190 )
              {
                v191 = *(_DWORD *)(v190 + 8);
                if ( v191 == 6 || !v191 )
                {
                  NtfsReleaseFcbEx(v3, v190, 0);
                }
                else
                {
                  if ( *(_QWORD *)(v6 + 104) )
                  {
                    v190 = *(_QWORD *)(v6 + 104);
                  }
                  NtfsTeardownStructures(v3, v190, v224, *(_DWORD *)(v3 + 24) != 0, 0LL);
                }
              }
              if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
              {
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v6 + 40);
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v6 + 44);
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 16LL) = *(_DWORD *)(v6 + 48);
              }
              v192 = v228;
              v193 = *(void **)(v228 + 8);
              if ( v193 && *(void **)(v229 + 8) != v193 )
              {
                ExFreePoolWithTag(v193, 0);
                *(_QWORD *)(v192 + 8) = 0LL;
              }
              *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_OWORD *)v229;
              *(_DWORD *)(v3 + 4) &= ~1u;
            }
            else
            {
              if ( !BYTE1(v211) )
              {
                v167 = *(_QWORD *)(v6 + 104);
                if ( *(_WORD *)(v167 + 264) && *(_DWORD *)(v167 + 256) == 128 && NtfsTelemetryGuard(0x200u) )
                {
                  NtfsTelemetryNamedStreams(v11, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 32LL));
                }
                if ( NtfsTelemetryGuard(0x200u) )
                {
                  NtfsTelemetryCreateFile(v11, v6, v209);
                }
              }
              if ( *(_QWORD *)(v6 + 208) )
              {
                NtfsQueryInformationForCreate((_LIST_ENTRY *)v3, (__int64)Irp, v6);
              }
              v168 = *(_QWORD *)(v229 + 8);
              if ( v168 && v168 != *(_QWORD *)(v228 + 8) && v168 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) )
              {
                ExFreePoolWithTag((PVOID)v168, 0);
              }
              if ( *(_QWORD *)(v6 + 136) )
              {
                if ( !BYTE1(v211) )
                {
                  InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v3, (__int64)Irp, v6);
                  v183 = *(_QWORD *)(v6 + 104);
                  if ( !*(_DWORD *)(v183 + 208)
                    && !*(_DWORD *)(*(_QWORD *)(v183 + 184) + 268LL)
                    && !NtfsAddScbToFspClose(v3, (_QWORD *)v183, 1, 1, 0LL) )
                  {
                    NtfsTeardownStructures(v3, *(_QWORD *)(v6 + 96), v224, *(_DWORD *)(v3 + 24) != 0, 0LL);
                  }
                  NewFile = InformationForQueryOpen;
                  if ( NtfsStatusDebugFlags
                    && InformationForQueryOpen
                    && InformationForQueryOpen != 294
                    && InformationForQueryOpen - 298 > 1
                    && InformationForQueryOpen < 0xFFFFFFED
                    && InformationForQueryOpen != -1073741802
                    && InformationForQueryOpen + 2147483643 > 1
                    && InformationForQueryOpen != -1073741807
                    && InformationForQueryOpen != 259
                    && InformationForQueryOpen != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 0xA14C8u);
                  }
                  Irp->IoStatus.Status = InformationForQueryOpen;
                  v3 = (__int64)v208;
                  v6 = v210;
                }
              }
              else
              {
                v169 = *(struct _KTHREAD **)(*(_QWORD *)(v6 + 112) + 72LL);
                v217 = v169;
                if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
                {
                  NtfsDeleteInternalAttributeStream(v3, *(_QWORD *)(v6 + 104), 1, 0);
                  v169 = v217;
                }
                if ( (*(_DWORD *)(v3 + 4) & 1) != 0 )
                {
                  v168 = *(unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL);
                  if ( (v168 & 2) != 0 )
                  {
                    if ( v169 )
                    {
                      --*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL);
                      SetFlagInterlocked((unsigned int *)v217 + 1, 1u);
                      if ( (*(_BYTE *)(*((_QWORD *)v217 + 24) + 65LL) & 3) != 0 )
                      {
                        v168 = *((_QWORD *)v217 + 6);
                        *(_DWORD *)(v168 + 4) |= 0x20u;
                        v3 = (__int64)v208;
                        v6 = v210;
                      }
                    }
                  }
                  else
                  {
                    SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 104) + 200LL), 2u);
                  }
                }
                if ( (*(_DWORD *)(v6 + 156) & 0x20) != 0 )
                {
                  SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL), 1u);
                }
                v170 = *(_QWORD *)(v6 + 232);
                if ( v170 && *(_WORD *)v170 >= 8u && (*(_DWORD *)(v170 + 4) & 8) != 0 )
                {
                  SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL), 0x4000000u);
                }
                if ( (*(_DWORD *)(v6 + 156) & 0x10) != 0 )
                {
                  SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL), 0x80u);
                }
                NtfsSetCcbAccessFlags(v168, (__int64)Irp, v6);
                if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x1000) != 0 )
                {
                  v171 = (unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL);
                  if ( (*(_BYTE *)v171 & 0xA) != 0xA )
                  {
                    v172 = *(_QWORD *)(v6 + 96);
                    if ( v172 != *(_QWORD *)(*(_QWORD *)(v11 + 136) + 184LL)
                      && v172 != *(_QWORD *)(*(_QWORD *)(v11 + 152) + 184LL)
                      && v172 != *(_QWORD *)(*(_QWORD *)(v11 + 160) + 184LL) )
                    {
                      *(_DWORD *)(v6 + 156) |= 4u;
                      if ( (*(_DWORD *)(v3 + 4) & 1) == 0 )
                      {
                        SetFlagInterlocked(v171, 0x40000u);
                      }
                      if ( v217 )
                      {
                        v173 = *((_QWORD *)v217 + 3);
                        if ( v173 )
                        {
                          v174 = *(_BYTE *)(*(_QWORD *)(v173 + 184) + 36LL);
                          if ( (unsigned __int8)(v174 - 1) <= 6u )
                          {
                            CurrentProcess = IoGetCurrentProcess();
                            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
                            FsLibTelemetryAddDeleteFileTableEntry(v11 + 9568, ProcessImageFileName, v174);
                          }
                        }
                      }
                    }
                  }
                }
                v177 = *(_QWORD *)(v6 + 112);
                if ( (*(_DWORD *)(v177 + 4) & 8) == 0 )
                {
                  v178 = *(_QWORD *)(v6 + 224);
                  if ( !v178 || (*(_WORD *)(v178 + 2) & 0x400) == 0 )
                  {
                    v179 = *(_QWORD *)(v6 + 104);
                    v180 = v179 + 264;
                    if ( *(_WORD *)(v179 + 264) )
                    {
                      if ( *(_DWORD *)(v179 + 256) == 128 )
                      {
                        v181 = *(_DWORD *)(v179 + 512);
                        if ( (v181 & 0x1A00) != 0 )
                        {
                          if ( (v181 & 0x200) != 0 )
                          {
                            v182 = 512;
                            v83 = 6;
                          }
                          else
                          {
                            v182 = (v181 >> 1) & 0x400 | 0x800;
                            if ( (v181 & 0x1000) == 0 )
                            {
                              v182 = (v181 >> 1) & 0x400;
                            }
                          }
                          NtfsReportDirNotify(
                            v3,
                            *(_QWORD *)(v177 + 72),
                            v11,
                            (unsigned __int16 *)(v177 + 16),
                            *(unsigned __int16 *)(v177 + 32),
                            v180,
                            v182,
                            v83,
                            0LL,
                            0LL);
                        }
                      }
                    }
                  }
                }
                *(_DWORD *)(*(_QWORD *)(v6 + 104) + 512LL) &= ~0x200u;
                NewFile = v206;
                v3 = (__int64)v208;
                v6 = v210;
              }
            }
            if ( (*(_DWORD *)(v6 + 156) & 0x800) != 0 && (*(_DWORD *)(v3 + 16) & 0x20) == 0 )
            {
              NtfsReleaseVcb(v3, v11);
              *(_DWORD *)(v6 + 156) &= ~0x800u;
            }
          }
          if ( NewFile == 259 || NewFile == 871 )
          {
            return (unsigned int)NewFile;
          }
          if ( NewFile < 0 )
          {
            v194 = *(_KTRANSACTION **)(v6 + 184);
            if ( v194 )
            {
              if ( !TmIsTransactionActive(v194) )
              {
                NewFile = -1072103421;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA1580u);
                }
                v3 = (__int64)v208;
                v6 = v210;
              }
            }
          }
          if ( (*(_DWORD *)(v3 + 4) & 1) != 0 )
          {
            if ( NewFile < 0 )
            {
              goto LABEL_732;
            }
            NewFile = NtfsCompleteLargeAllocation(
                        v3,
                        (__int64)Irp,
                        (__int64)v217,
                        *(_QWORD *)(v6 + 104),
                        *(_QWORD *)(v6 + 112),
                        *(_DWORD *)(v6 + 156));
            if ( !NewFile )
            {
              if ( v219 > 0 && v219 != 264 )
              {
                NewFile = 0;
                goto LABEL_730;
              }
              NewFile = v219;
            }
          }
          if ( NewFile >= 0 )
          {
LABEL_730:
            v195 = *(_FILE_OBJECT **)(*(_QWORD *)(v6 + 176) + 48LL);
            if ( v195->SectionObjectPointer )
            {
              NtfsUpdateBackingFileObject(v195, ChangeDataControlArea);
            }
          }
LABEL_732:
          NtfsCompleteCreateRequest(v3, v6, Irp, NewFile);
          return (unsigned int)NewFile;
        }
      }
      else
      {
        v98 = *(__int64 **)(v92 + 96);
        if ( v95 == 8 )
        {
          v97 = *v98;
          goto LABEL_326;
        }
      }
      v97 = *(__int64 *)((char *)v98 + 2);
      goto LABEL_326;
    }
    v103 = *(_WORD *)(v92 + 88);
    v104 = v92;
    v105 = v92;
    if ( v103 > 2u )
    {
      v106 = *(_WORD **)(v92 + 96);
      if ( v106[1] == 92 && *v106 == 92 )
      {
        *(_WORD *)(v92 + 88) = v103 - 2;
        memmove(
          *(void **)(*(_QWORD *)(v6 + 32) + 96LL),
          (const void *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) + 2LL),
          *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 88LL));
        v107 = *(_QWORD *)(v6 + 32);
        v105 = v107;
        v104 = v107;
        if ( *(_WORD *)(v107 + 88) > 2u && *(_WORD *)(*(_QWORD *)(v107 + 96) + 2LL) == 92 )
        {
          NewFile = -1073741773;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_254;
          }
          v82 = 658801;
          goto LABEL_253;
        }
      }
    }
    v108 = *(unsigned __int16 *)(v104 + 88);
    if ( (_WORD)v108 )
    {
      if ( *(_QWORD *)(v104 + 64) && **(_WORD **)(v104 + 96) == 92 )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_254;
        }
        v82 = 658815;
        goto LABEL_253;
      }
      if ( *(_WORD *)(*(_QWORD *)(v104 + 96) + 2 * (v108 >> 1) - 2) == 92 && (unsigned int)v108 > 2 )
      {
        *(_DWORD *)(v6 + 156) |= 8u;
        *(_WORD *)(v105 + 88) -= 2;
        v109 = *(_QWORD *)(v6 + 32);
        v110 = *(unsigned __int16 *)(v109 + 88);
        if ( (_WORD)v110 )
        {
          if ( *(_WORD *)(*(_QWORD *)(v109 + 96) + 2 * (v110 >> 1) - 2) == 92 )
          {
            NewFile = -1073741773;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_254;
            }
            v82 = 658837;
            goto LABEL_253;
          }
        }
      }
    }
    v111 = v227;
    v112 = *(_DWORD *)(v227 + 156);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
    {
      v113 = v112 & 0xFFFFFFEF;
    }
    else
    {
      v113 = v112 | 0x10;
    }
    *(_DWORD *)(v227 + 156) = v113;
    StartingNode = NtfsFindStartingNode(
                     v3,
                     Irp,
                     &v226,
                     v237,
                     (unsigned int *)&v223,
                     &v217,
                     &v224,
                     (unsigned __int16 *)v6);
    NewFile = StartingNode;
    v206 = StartingNode;
    if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
    {
      v83 = 8;
      goto LABEL_581;
    }
    if ( !v226.Length )
    {
      v83 = 8;
      goto LABEL_581;
    }
    v219 = StartingNode;
    v115 = *(_DWORD *)(v6 + 156) | 0x2000;
    *(_DWORD *)(v6 + 156) = v115;
    while ( 1 )
    {
      v116 = 0LL;
      v238 = 0LL;
      if ( (v115 & 0x80000) != 0
        || (v115 & 0x200) != 0
        && (TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 1, 1, *(_QWORD *)(v6 + 184)) & 0x400) != 0 )
      {
        break;
      }
LABEL_401:
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) == 0 )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F06u);
        }
        v206 = -1073741766;
        v83 = 8;
        v3 = (__int64)v208;
        v6 = v210;
        goto LABEL_581;
      }
      NewFile = NtfsDissectName(&v226, (UNICODE_STRING *)v231, &v226);
      v206 = NewFile;
      if ( NewFile < 0 )
      {
        v83 = 8;
        goto LABEL_581;
      }
      if ( LOWORD(v231[0]) > 0x1FEu )
      {
        if ( v226.Length )
        {
          NewFile = -1073741766;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F24u);
          }
          v206 = -1073741766;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
        }
        else
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F20u);
          }
          v206 = -1073741773;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
        }
        goto LABEL_581;
      }
      if ( LOWORD(v231[0]) == 2 && *(_WORD *)v231[1] == 46 )
      {
        if ( v226.Length )
        {
          NewFile = -1073741766;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F32u);
          }
          v206 = -1073741766;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
        }
        else
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F3Au);
          }
          v206 = -1073741773;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
        }
        goto LABEL_581;
      }
      Scb = NtfsCreateScb(v3, *(_QWORD *)(v6 + 96), 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v239 = Scb;
      if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
      {
        v131 = *(_QWORD *)(v6 + 232);
        if ( v131 && *(_WORD *)v131 >= 8u && (*(_DWORD *)(v131 + 4) & 0x10) != 0 )
        {
          NewFile = -1073740614;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0F65u);
          }
          v206 = -1073740614;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          v11 = v216;
          goto LABEL_581;
        }
        *(_DWORD *)(v6 + 156) |= 0x1000u;
      }
      v132 = *(_QWORD *)(v6 + 128);
      if ( v132 && !Scb[328] && *(_WORD *)(v132 + 656) )
      {
        NtfsUpdateNormalizedName((_LIST_ENTRY *)v3, v132, (__int64)Scb, 0LL, 0);
      }
      if ( v217 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v217 + 6) + 4LL) & 0x20100) == 0 )
        {
          v133 = *(_DWORD *)(v6 + 156);
          if ( (v133 & 0x201000) == 0 )
          {
            v134 = *(_DWORD *)(v6 + 84);
            if ( v134 )
            {
              if ( !v226.Length
                && (*((_DWORD *)v217 + 1) & 0x20) == 0
                && (v133 & 1) == 0
                && (*(_BYTE *)(*((_QWORD *)v217 + 24) + 65LL) & 3) != 2 )
              {
                NtfsInsertPrefixHashEntry(v3, v216 + 4968, (__int64)v217, v134, *(_DWORD *)(v6 + 80));
              }
            }
          }
        }
      }
      v135 = *(_QWORD *)(v6 + 128);
      if ( v135 )
      {
        *(_DWORD *)(v6 + 156) &= ~0x400u;
      }
      if ( (*(_DWORD *)(v6 + 156) & 0x2000) == 0 )
      {
        NtfsReleaseFcbWithPaging(v3, *(_QWORD *)(v135 + 184));
        *(_QWORD *)(v6 + 128) = 0LL;
      }
      if ( (*(_DWORD *)(v6 + 156) & 0x10) != 0 )
      {
        NtfsAccessCheck(v3, v6, *(__int64 **)(v6 + 96), 0LL, (__int64)Irp, 32, 1, 0, 1);
      }
      if ( !NtfsIsFileNameValid((unsigned __int16 *)v231, 0) )
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FCCu);
        }
        v206 = -1073741773;
        v83 = 8;
        v3 = (__int64)v208;
        v6 = v210;
        v11 = v216;
        goto LABEL_581;
      }
      v136 = Entry;
      if ( !Entry )
      {
        v137 = ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
        Entry = v137;
        memset((char *)v137 + 88, 0, 0x118uLL);
        *v137 = 0LL;
        v137[1] = 0LL;
        v137[2] = 0LL;
        v137[3] = 0LL;
        v137[4] = 0LL;
        *((_QWORD *)v137 + 10) = 0LL;
        *((_QWORD *)v137 + 12) = v137 + 7;
        *((_WORD *)v137 + 164) = 3;
        v136 = Entry;
      }
      v139 = 0;
      if ( (*(_DWORD *)(v6 + 156) & 0x20) != 0
        && ((v138 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v138 >= 8u && (*(_DWORD *)(v138 + 4) & 8) != 0
         || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
      {
        v139 = 1;
      }
      v140 = NtfsLookupEntry(
               (_LIST_ENTRY *)v3,
               (__int64)Scb,
               v139,
               (unsigned __int16 *)v231,
               (__int64 *)P,
               &v225,
               (__int64)v241,
               &v233,
               &Bcb,
               v136);
      v141 = *(_DWORD *)(v111 + 156);
      if ( v140 )
      {
        v142 = v141 | 0x4000;
      }
      else
      {
        v142 = v141 & 0xFFFFBFFF;
      }
      *(_DWORD *)(v111 + 156) = v142;
      if ( *(_DWORD *)(v3 + 24) )
      {
        NtfsCheckpointCurrentTransaction(v3);
        NtfsReleaseSharedResources(v3);
      }
      v143 = *(_DWORD *)(v6 + 156);
      *(_DWORD *)(v6 + 156) = v143 & 0xFFEFFFFF;
      if ( !*((_QWORD *)Scb + 66) )
      {
        goto LABEL_493;
      }
      v145 = 0;
      if ( (v143 & 0x20) != 0
        && ((v144 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v144 >= 8u && (*(_DWORD *)(v144 + 4) & 8) != 0
         || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
      {
        v145 = 1;
      }
      NewFile = TxfCheckPathComponent(
                  v3,
                  v6,
                  (__int64)Scb,
                  (unsigned __int16 *)v231,
                  v143 & 0x4000,
                  v226.Length == 0,
                  v209,
                  *(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4,
                  v143 & 0x400000,
                  v145,
                  &v222,
                  &v214,
                  &v213);
      v206 = NewFile;
      if ( v213 )
      {
        *(_DWORD *)(v6 + 156) |= 0x200000u;
      }
      if ( NewFile )
      {
        if ( NewFile != -1 )
        {
          v83 = 8;
          v11 = v216;
          goto LABEL_581;
        }
        if ( v214 )
        {
          *(_DWORD *)(v6 + 156) |= 0x400000u;
        }
        *(_DWORD *)(v6 + 156) |= 0x4000u;
        HIDWORD(v241[0]) = 0;
        NtfsRemoveFromFileRecordCache(v3, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v146 = 0LL;
        v233 = 0LL;
        NtfsReleaseFcbWithPaging(v3, *(_QWORD *)(v6 + 96));
        *(_QWORD *)(v6 + 96) = 0LL;
        Scb = 0LL;
        v239 = 0LL;
        v147 = *(_DWORD *)(v6 + 156) & 0xFFFFFBFF;
        *(_DWORD *)(v6 + 156) = v147;
        v148 = v147 | 0x100000;
        *(_DWORD *)(v6 + 156) = v148;
        Length = v226.Length;
        if ( !v226.Length )
        {
          *(_DWORD *)(v6 + 156) = v148 | 0x40;
          v150 = NtfsOpenFcbById(v3, Irp, 0LL, v222, v237, 0, v6);
          NewFile = v150;
          v206 = v150;
          if ( v150 == 259 || v150 == 871 || (v151 = *(_QWORD *)(v6 + 112)) == 0 )
          {
            v83 = 8;
          }
          else
          {
            v83 = 8;
            SetFlagInterlocked((unsigned int *)(v151 + 8), 8u);
          }
          v11 = v216;
          goto LABEL_581;
        }
      }
      else
      {
LABEL_493:
        v146 = v233;
        Length = v226.Length;
      }
      v115 = *(_DWORD *)(v6 + 156);
      if ( (v115 & 0x4000) != 0 )
      {
        if ( (v115 & 0xA0000) != 0x80000 )
        {
          if ( (v115 & 0x100000) == 0
            && (v115 & 0x20) != 0
            && ((v152 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v152 >= 8u && (*(_DWORD *)(v152 + 4) & 8) != 0
             || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
          {
            memmove(v231[1], (const void *)(v146 + 82), LOWORD(v231[0]));
          }
          goto LABEL_524;
        }
        v226 = v116;
        v11 = v216;
      }
      else if ( (v115 & 0xC0000) == 0x80000 )
      {
        v226 = v116;
        v11 = v216;
      }
      else
      {
        if ( Length || (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4) != 0 )
        {
          NewFile = -1073741766;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA1149u);
          }
          v206 = -1073741766;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          v11 = v216;
          goto LABEL_581;
        }
        if ( (TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 1, 1, *(_QWORD *)(v6 + 184)) & 0x400) != 0 )
        {
          CurrentFileInfo = TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 0, 1, *(_QWORD *)(v6 + 184));
          if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
          {
            NewFile = -1073741183;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA115Fu);
            }
            v206 = -1073741183;
            v83 = 8;
            v3 = (__int64)v208;
            v6 = v210;
            v11 = v216;
            goto LABEL_581;
          }
        }
        if ( v209 == 1 || v209 == 4 )
        {
          NewFile = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1164u);
          }
          v206 = -1073741772;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          v11 = v216;
          goto LABEL_581;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 1) != 0 && v209 == 5 )
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA116Cu);
          }
          v206 = -1073741773;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          v11 = v216;
          goto LABEL_581;
        }
        if ( (*(_DWORD *)(v216 + 4) & 0x2000000) != 0 )
        {
          NewFile = -1073741662;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA1171u);
          }
          v206 = -1073741662;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          v11 = v216;
          goto LABEL_581;
        }
LABEL_524:
        v154 = *(_DWORD *)(v6 + 156) & 0xFFF7FFFF;
        *(_DWORD *)(v6 + 156) = v154;
        if ( !v226.Length )
        {
          if ( (v154 & 0x4000) != 0 )
          {
            NtfsCleanupIndexContext(v3, (__int64)Entry);
            ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, Entry);
            Entry = 0LL;
            *(_QWORD *)(v111 + 128) = Scb;
            if ( *(_QWORD *)(v111 + 136) )
            {
              v155 = *(_DWORD *)(v6 + 152) - 68;
              if ( v155 <= 9 )
              {
                v156 = 517;
                if ( _bittest(&v156, v155) )
                {
                  if ( !*(_QWORD *)(v6 + 208) )
                  {
                    LOBYTE(v211) = 0;
                  }
                }
              }
            }
            NewFile = NtfsOpenFile(
                        v3,
                        Irp,
                        (__int64)Scb,
                        v146,
                        &Bcb,
                        (const void **)v231,
                        v237,
                        v223,
                        v241,
                        v6,
                        (struct _KTHREAD *)&v224,
                        (char *)&v211);
            v206 = NewFile;
            if ( NewFile == -1073741792 )
            {
              v206 = NtfsFillStatInfoFromMftRecord(
                       (_LIST_ENTRY *)v3,
                       (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL),
                       *(_QWORD *)(v6 + 136),
                       *(_DWORD **)(v6 + 144),
                       *(_DWORD *)(v6 + 152),
                       (__int64 *)v146);
              if ( v206 < 0 )
              {
                LOBYTE(v211) = 1;
                NewFile = NtfsOpenFile(
                            v3,
                            Irp,
                            (__int64)Scb,
                            v146,
                            &Bcb,
                            (const void **)v231,
                            v237,
                            v223,
                            v241,
                            v6,
                            (struct _KTHREAD *)&v224,
                            (char *)&v211);
                v206 = NewFile;
              }
              else
              {
                BYTE1(v211) = 1;
                NewFile = v206;
                if ( NtfsStatusDebugFlags && v206 && v206 != 294 && (unsigned int)(v206 - 298) > 1 && v206 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v206, 0xA1292u);
                }
                v157 = Irp;
                Irp->IoStatus.Status = v206;
                v6 = v210;
                v157->IoStatus.Information = **(unsigned int **)(v210 + 144);
                v3 = (__int64)v208;
              }
            }
          }
          else
          {
            *(_QWORD *)(v111 + 128) = Scb;
            if ( *(_QWORD *)(v111 + 136) )
            {
              NewFile = -1073741772;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA122Bu);
              }
              v206 = -1073741772;
              v3 = (__int64)v208;
              v6 = v210;
              *(_DWORD *)(v210 + 156) |= 2u;
            }
            else
            {
              NewFile = NtfsCreateNewFile(
                          v3,
                          Irp,
                          (__int64)Scb,
                          (unsigned __int8 *)P[0],
                          (_WORD *)v228,
                          (UNICODE_STRING *)v231,
                          (const UNICODE_STRING *)v237,
                          v223,
                          (__int64)&Entry,
                          v6,
                          (struct _KTHREAD *)&v224);
              v206 = NewFile;
              *(_DWORD *)(v6 + 156) |= 2u;
            }
          }
          v11 = v216;
          if ( NewFile >= 0 && *(_QWORD *)(v6 + 184) && NtfsTelemetryGuard(0x200u) )
          {
            NtfsTelemetryTxf(v11);
          }
          goto LABEL_580;
        }
        if ( (v154 & 0x100000) == 0 )
        {
          NtfsRemoveFromFileRecordCache(v3, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
          v222 = *(_QWORD *)v146;
          v215 = *(_BYTE *)(v146 + 81);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v233 = 0LL;
        }
        NtfsReinitializeIndexContext(v3, (__int64)Entry);
        *(_QWORD *)(v6 + 128) = Scb;
        v158 = (struct _KTHREAD *)NtfsOpenSubdirectory(v3, (__int64)Scb, &v222, (const void **)v231, v215, v6, &v224);
        v217 = v158;
        v160 = *(unsigned int *)(v6 + 156);
        LODWORD(v160) = v160 | 0x200;
        *(_DWORD *)(v6 + 156) = v160;
        if ( v158
          && ((*((_DWORD *)v158 + 1) & 1) != 0
           || (v160 = *((_QWORD *)v158 + 24), (*(_BYTE *)(v160 + 65) & 3) != 0)
           && (v160 = *(unsigned int *)(*((_QWORD *)v158 + 6) + 4LL), (v160 & 0x20) != 0))
          || !*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL) )
        {
          if ( !TxfCheckOpenThroughDeletedComponent(v3, v6, *(_QWORD *)(v6 + 96)) )
          {
            NewFile = -1073741738;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA11DBu);
            }
            v206 = -1073741738;
            v83 = 8;
            v3 = (__int64)v208;
            v6 = v210;
            v11 = v216;
            goto LABEL_581;
          }
        }
        v161 = v217;
        if ( v217 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)v217 + 6) + 4LL) & 0x20100) == 0 && (*(_DWORD *)(v6 + 156) & 0x200000) == 0 )
          {
            NtfsInsertPrefix(v160, (__int64)v217, v159);
            v161 = v217;
          }
          *(_OWORD *)((char *)v161 + 152) = *(_OWORD *)v241;
          *((_QWORD *)v161 + 21) = v242;
          if ( (*(_BYTE *)(*((_QWORD *)v217 + 24) + 65LL) & 3) == 2 )
          {
            *(_DWORD *)(v6 + 156) |= 1u;
          }
          v115 = *(_DWORD *)(v6 + 156) & 0xFFFFDFFF;
        }
        else
        {
          v115 = *(_DWORD *)(v6 + 156) | 0x2000;
        }
        *(_DWORD *)(v6 + 156) = v115;
        v11 = v216;
      }
    }
    v117 = 1;
    v218 = 1;
    v118 = *(_DWORD *)(v6 + 156);
    if ( (v118 & 0x80000) != 0 )
    {
LABEL_383:
      if ( v117 )
      {
        if ( (v118 & 0x10) != 0 )
        {
          v125 = *(_QWORD *)(v6 + 96);
          if ( (*(_DWORD *)(v125 + 176) & 0x10000000) != 0 )
          {
            NtfsAccessCheck(v3, v6, (__int64 *)v125, 0LL, (__int64)Irp, 32, 1, 0, 1);
          }
          else
          {
            NtfsAccessCheck(v3, v6, (__int64 *)v125, 0LL, (__int64)Irp, 1179785, 1, 0, 0);
          }
        }
        if ( *(_QWORD *)(v6 + 136) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0ECBu);
          }
          NewFile = 260;
          v206 = 260;
          v83 = 8;
          v3 = (__int64)v208;
          v6 = v210;
          goto LABEL_581;
        }
        v126 = *(_WORD *)(v6 + 66);
        v127 = *(_WORD *)(v6 + 64);
        v128 = v126 + v127;
        if ( v126 )
        {
          v128 += 4;
        }
        else if ( v127 )
        {
          v128 += 2;
        }
        if ( v226.Length )
        {
          v128 += 2;
        }
        ReparsePointValue = NtfsGetReparsePointValue(v3, v6, (__int64)Irp, *(_QWORD *)(v6 + 96), v226.Length + v128, 0);
        NewFile = ReparsePointValue;
        v206 = ReparsePointValue;
        if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        {
          v83 = 8;
          goto LABEL_581;
        }
      }
      goto LABEL_401;
    }
    v119 = TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 0, 1, *(_QWORD *)(v6 + 184));
    NtfsLookupOpenReparseEcp(v3, v6, v119, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) != 0
      && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(v6 + 200)) )
    {
      v120 = 1;
      v121 = *(_QWORD *)(v6 + 216);
      v122 = v121;
      if ( v121 && (*(_DWORD *)(v121 + 20) & 2) != 0 )
      {
LABEL_368:
        v123 = *(_DWORD *)(v6 + 156) & 0xFFFDFFFF;
        v122 = v121;
        goto LABEL_369;
      }
    }
    else
    {
      v120 = 0;
      v122 = *(_QWORD *)(v6 + 216);
      v121 = v122;
      if ( !v122 || (*(_DWORD *)(v122 + 20) & 0x10) != 0 )
      {
        goto LABEL_368;
      }
    }
    v123 = *(_DWORD *)(v6 + 156) | 0x20000;
LABEL_369:
    *(_DWORD *)(v6 + 156) = v123;
    if ( v120 )
    {
      if ( !v122 || (*(_DWORD *)(v122 + 20) & 4) == 0 )
      {
        goto LABEL_379;
      }
    }
    else if ( v122 && (*(_DWORD *)(v122 + 20) & 0x10) == 0 )
    {
LABEL_379:
      v124 = v123 | 0x40000;
      goto LABEL_380;
    }
    v124 = v123 & 0xFFFBFFFF;
LABEL_380:
    *(_DWORD *)(v6 + 156) = v124;
    LOBYTE(v118) = v124;
    if ( (v124 & 0x60000) != 0 )
    {
      v117 = 0;
      v218 = 0;
      if ( (v124 & 0x60000) != 0x60000 )
      {
        LOBYTE(v118) = v124;
        *(_DWORD *)(v6 + 156) = v124 | 0x80000;
        v116 = v226;
        v238 = v226;
      }
    }
    goto LABEL_383;
  }
  if ( (v73 & 2) != 0 || *(_QWORD *)(v6 + 136) )
  {
    v75 = (__int64)v208;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v208, 0xC0000120, 0xA6017u);
    }
    v76 = 1;
    v77 = 0LL;
    goto LABEL_233;
  }
  v74 = *(_DWORD *)(v3 + 16);
  if ( (v74 & 1) == 0 )
  {
    v75 = (__int64)v208;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v208, 0xC0000120, 0xA602Eu);
    }
    v76 = (_QWORD)v235 != 0LL;
    v77 = Irp;
LABEL_233:
    NtfsExtendedCompleteRequestInternal(v75, v77, -1073741536, v76, 0);
    goto LABEL_234;
  }
  *(_DWORD *)(v3 + 16) = v74 | 2;
LABEL_234:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BACu);
  }
  return 3221225760LL;
}

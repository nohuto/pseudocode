/*
 * XREFs of NtfsCommonCreate @ 0x1401B6BD0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1402454C0 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDissectName @ 0x14000C750 (NtfsDissectName.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsRemoveFromFileRecordCache @ 0x14002A900 (NtfsRemoveFromFileRecordCache.c)
 *     McTemplateU0pppppwddddd_EtwWriteTransfer @ 0x1400407DC (McTemplateU0pppppwddddd_EtwWriteTransfer.c)
 *     McTemplateU0pppppeddddd_EtwWriteTransfer @ 0x140040A48 (McTemplateU0pppppeddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     Feature_3528882490__private_IsEnabledDeviceUsageNoInline @ 0x140045844 (Feature_3528882490__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CD4B4 (NtfsCompleteLargeAllocation.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsLookupEntry @ 0x140144D60 (NtfsLookupEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160230 (NtfsReinitializeIndexContext.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsAccessCheck @ 0x140190870 (NtfsAccessCheck.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x140193D0C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1401A0B34 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCompleteCreateRequest @ 0x1401B3530 (NtfsCompleteCreateRequest.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3D94 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsIsFileNameValid @ 0x1401BA060 (NtfsIsFileNameValid.c)
 *     NtfsFindStartingNode @ 0x1401BA150 (NtfsFindStartingNode.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401BDA10 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 *     TxfGetCurrentFileInfo @ 0x1401C0230 (TxfGetCurrentFileInfo.c)
 *     NtfsSetCcbAccessFlags @ 0x1401C8A00 (NtfsSetCcbAccessFlags.c)
 *     TxfCheckPathComponent @ 0x1401CE96C (TxfCheckPathComponent.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 *     NtfsPrivilegeCheck @ 0x1401E8220 (NtfsPrivilegeCheck.c)
 *     NtfsUpdateBackingFileObject @ 0x1401FBD50 (NtfsUpdateBackingFileObject.c)
 *     NtfsTelemetryCreateFile @ 0x140204710 (NtfsTelemetryCreateFile.c)
 *     NtfsPingVolume @ 0x140204F10 (NtfsPingVolume.c)
 *     NtfsInsertPrefixHashEntry @ 0x1402050C0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsAddScbToFspClose @ 0x1402119F0 (NtfsAddScbToFspClose.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsLookupOpenReparseEcp @ 0x140212EA0 (NtfsLookupOpenReparseEcp.c)
 *     NtfsInsertPrefix @ 0x140218D10 (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1402355E0 (NtfsOpenSubdirectory.c)
 *     NtfsTelemetryNamedStreams @ 0x140247EE4 (NtfsTelemetryNamedStreams.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsRepairExceptionFilterForCreate @ 0x14025D45C (NtfsRepairExceptionFilterForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x14026BA0C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsLookupObjectId @ 0x140273E50 (NtfsLookupObjectId.c)
 *     NtfsTelemetryTxf @ 0x140283510 (NtfsTelemetryTxf.c)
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
  struct _ECP_LIST *v12; // rcx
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
  unsigned __int8 v25; // r9
  PIRP v26; // rdx
  unsigned int v27; // r8d
  int v28; // eax
  __int64 v29; // rdi
  unsigned __int8 v30; // r9
  PIRP v31; // rdx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdi
  unsigned __int8 v37; // r9
  PIRP v38; // rdx
  int v39; // eax
  __int64 v40; // rdi
  unsigned __int8 v41; // r9
  PIRP v42; // rdx
  int v43; // eax
  __int64 v44; // rdi
  unsigned __int8 v45; // r9
  PIRP v46; // rdx
  int v47; // eax
  __int64 v48; // rbx
  unsigned __int8 v49; // r9
  PIRP v50; // rdx
  unsigned int v51; // r8d
  unsigned __int8 v52; // al
  int v53; // eax
  __int64 v54; // rbx
  unsigned __int8 v55; // r9
  PIRP v56; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  int v62; // eax
  __int64 v63; // rdi
  unsigned __int8 v64; // r9
  PIRP v65; // rdx
  void *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // eax
  __int64 v70; // rbx
  unsigned __int8 v71; // r9
  PIRP v72; // rdx
  int v73; // ecx
  int v74; // eax
  __int64 v75; // rbx
  unsigned __int8 v76; // r9
  PIRP v77; // rdx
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
  _UNICODE_STRING v116; // xmm6
  char v117; // bl
  int v118; // eax
  unsigned int CurrentFileInfo; // eax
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
  __int64 v136; // r8
  PVOID v137; // rdx
  _OWORD *v138; // rbx
  __int64 v139; // rax
  char v140; // al
  int v141; // ecx
  unsigned int v142; // ecx
  int v143; // r10d
  __int64 v144; // rax
  BOOL v145; // r9d
  int *v146; // r14
  unsigned int v147; // eax
  int v148; // eax
  USHORT Length; // dx
  signed int v150; // eax
  __int64 v151; // rcx
  __int64 v152; // rax
  unsigned int v153; // eax
  unsigned int v154; // eax
  unsigned int v155; // eax
  int v156; // ecx
  PIRP v157; // r14
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rax
  signed int v161; // edx
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rdx
  __int64 v165; // rax
  _DWORD *v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rax
  unsigned int *v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // rax
  unsigned __int8 v172; // bl
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  __int64 v175; // r10
  __int64 v176; // rax
  __int64 v177; // rcx
  __int64 v178; // r8
  unsigned int v179; // ecx
  int v180; // edx
  int v181; // r9d
  __int64 v182; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v184; // edx
  bool v185; // zf
  __int64 v186; // r14
  int v187; // ecx
  _QWORD *v188; // r9
  __int64 v189; // rdx
  int v190; // eax
  __int64 v191; // r14
  void *v192; // rcx
  struct _KTRANSACTION *v193; // rcx
  _FILE_OBJECT *v194; // rcx
  int v195; // eax
  __int64 v196; // rdi
  unsigned __int8 v197; // r9
  PIRP v198; // rdx
  __int64 v199; // rbx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-228h]
  __int64 v201; // [rsp+B8h] [rbp-218h]
  __int64 v202; // [rsp+C8h] [rbp-208h]
  int v203; // [rsp+E0h] [rbp-1F0h]
  int v204; // [rsp+E0h] [rbp-1F0h]
  int v205; // [rsp+F8h] [rbp-1D8h]
  unsigned int InformationForQueryOpen; // [rsp+F8h] [rbp-1D8h]
  __int64 v207; // [rsp+100h] [rbp-1D0h]
  unsigned __int8 v208; // [rsp+108h] [rbp-1C8h]
  __int64 v209; // [rsp+110h] [rbp-1C0h]
  __int64 v210; // [rsp+118h] [rbp-1B8h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-1B0h]
  char v212; // [rsp+128h] [rbp-1A8h] BYREF
  char v213; // [rsp+129h] [rbp-1A7h] BYREF
  char v214; // [rsp+12Ah] [rbp-1A6h]
  __int64 v215; // [rsp+130h] [rbp-1A0h]
  __int64 v216; // [rsp+138h] [rbp-198h] BYREF
  char v217; // [rsp+140h] [rbp-190h]
  int v218; // [rsp+144h] [rbp-18Ch]
  PVOID Entry; // [rsp+148h] [rbp-188h] BYREF
  PVOID Bcb; // [rsp+150h] [rbp-180h] BYREF
  __int64 v221; // [rsp+158h] [rbp-178h] BYREF
  int v222; // [rsp+160h] [rbp-170h] BYREF
  __int64 v223; // [rsp+168h] [rbp-168h] BYREF
  __int16 v224; // [rsp+170h] [rbp-160h] BYREF
  _UNICODE_STRING v225; // [rsp+178h] [rbp-158h] BYREF
  __int64 v226; // [rsp+188h] [rbp-148h]
  __int64 v227; // [rsp+190h] [rbp-140h]
  __int64 v228; // [rsp+198h] [rbp-138h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+1A0h] [rbp-130h] BYREF
  void *v230[2]; // [rsp+1A8h] [rbp-128h] BYREF
  __int64 v231; // [rsp+1B8h] [rbp-118h]
  __int64 *v232; // [rsp+1C0h] [rbp-110h] BYREF
  PVOID P; // [rsp+1C8h] [rbp-108h] BYREF
  __int128 v234; // [rsp+1D8h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+1E8h] [rbp-E8h]
  __int64 v236[2]; // [rsp+1F0h] [rbp-E0h] BYREF
  _UNICODE_STRING v237; // [rsp+228h] [rbp-A8h]
  __int16 *v238; // [rsp+238h] [rbp-98h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine[2]; // [rsp+248h] [rbp-88h]
  __int64 v240[2]; // [rsp+260h] [rbp-70h] BYREF
  __int64 v241; // [rsp+270h] [rbp-60h]

  v226 = a3;
  v3 = a1;
  v207 = a1;
  Irp = a2;
  CurrentThread = a2;
  *(_QWORD *)&v234 = a2;
  *(_QWORD *)&v237.Length = a2;
  v6 = a3;
  v209 = a3;
  v218 = 0;
  *(_OWORD *)v236 = 0LL;
  v222 = 0;
  v223 = 0LL;
  v216 = 0LL;
  v208 = 0;
  v214 = 0;
  v224 = 0;
  P = 0LL;
  v232 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v240 = 0LL;
  v241 = 0LL;
  v221 = 0LL;
  Entry = 0LL;
  v213 = 0;
  LOWORD(v210) = 1;
  v228 = a3;
  v227 = a3 + 16;
  v225 = 0LL;
  *(_OWORD *)v230 = 0LL;
  v212 = 0;
  ExtraCreateParameter = 0LL;
  v215 = *(_QWORD *)(a1 + 96);
  v231 = v215;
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
    goto LABEL_7;
  if ( (*(_DWORD *)(v7 + 16) & 0x2000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000) != 0 )
    {
      v204 = v9;
      v11 = v215;
      McTemplateU0pppppwddddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v7 + 26),
        *(unsigned __int16 *)(v7 + 24),
        Irp,
        a1,
        v215,
        v8,
        *(_QWORD *)(v8 + 64),
        *(unsigned __int16 *)(v8 + 88) >> 1,
        *(_QWORD *)(v8 + 96),
        v10,
        *(unsigned __int16 *)(v7 + 24),
        v204,
        *(unsigned __int16 *)(v7 + 26),
        *(_DWORD *)(v7 + 32));
      goto LABEL_8;
    }
LABEL_7:
    v11 = v215;
    goto LABEL_8;
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000) == 0 )
    goto LABEL_7;
  v203 = v9;
  v11 = v215;
  McTemplateU0pppppeddddd_EtwWriteTransfer(
    *(unsigned __int16 *)(v7 + 26),
    *(unsigned __int16 *)(v7 + 24),
    a2,
    a1,
    v215,
    v8,
    *(_QWORD *)(v8 + 64),
    *(unsigned __int16 *)(v8 + 88),
    *(_QWORD *)(v8 + 96),
    v10,
    *(unsigned __int16 *)(v7 + 24),
    v203,
    *(unsigned __int16 *)(v7 + 26),
    *(_DWORD *)(v7 + 32));
LABEL_8:
  if ( IoGetIrpExtraCreateParameter(Irp, &ExtraCreateParameter) < 0 )
    goto LABEL_196;
  v12 = ExtraCreateParameter;
  if ( !ExtraCreateParameter )
    goto LABEL_196;
  if ( !*((_BYTE *)Irp + 64) )
  {
    if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      *(_DWORD *)(v3 + 428) |= 0x100000u;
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
                      v24 = v207;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA6017u);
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
LABEL_58:
                        if ( !NtfsStatusDebugFlags )
                          return (unsigned int)NewFile;
                        v27 = 658095;
LABEL_746:
                        NtfsStatusTraceAndDebugInternal(0LL, NewFile, v27);
                        return (unsigned int)NewFile;
                      }
                      v24 = v207;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA602Eu);
                      v25 = a2 != 0LL;
                      v26 = Irp;
                    }
                    NtfsExtendedCompleteRequestInternal(v24, (unsigned __int64)v26, -1073741811, v25, 0);
                    goto LABEL_58;
                  }
                  if ( v16 < 0 && v15 < 0x4Cu )
                  {
                    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                    {
                      NewFile = -1073741811;
                      v29 = v207;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA6017u);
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
LABEL_73:
                        if ( !NtfsStatusDebugFlags )
                          return (unsigned int)NewFile;
                        v27 = 658110;
                        goto LABEL_746;
                      }
                      v29 = v207;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA602Eu);
                      v30 = a2 != 0LL;
                      v31 = Irp;
                    }
                    NtfsExtendedCompleteRequestInternal(v29, (unsigned __int64)v31, -1073741811, v30, 0);
                    goto LABEL_73;
                  }
                  if ( (v16 & 0x100) == 0 )
                  {
                    v32 = (v16 & 0x80u) == 0 ? 0 : *((_DWORD *)v14 + 15);
                    if ( (v32 & 0xFFFFFFFE) != 0
                      || ((v16 & 0x80u) == 0 ? (LOBYTE(v33) = 0) : (v33 = *((_DWORD *)v14 + 15)),
                          (v33 & 1) == 0 ? (LOBYTE(v34) = 0) : (v34 = *((_DWORD *)v14 + 19)),
                          (v34 & 1) != 0 && (*((_DWORD *)v14 + 20) & 1) != 0 && (dword_140099D94 & 1) == 0) )
                    {
                      if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                      {
                        NewFile = -1073741637;
                        v36 = v207;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v207, 0xC00000BB, 0xA6017u);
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
LABEL_100:
                          if ( !NtfsStatusDebugFlags )
                            return (unsigned int)NewFile;
                          v27 = 658139;
                          goto LABEL_746;
                        }
                        v36 = v207;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v207, 0xC00000BB, 0xA602Eu);
                        v37 = a2 != 0LL;
                        v38 = Irp;
                      }
                      NtfsExtendedCompleteRequestInternal(v36, (unsigned __int64)v38, -1073741637, v37, 0);
                      goto LABEL_100;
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
                          v48 = v207;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v207, 0xC000049A, 0xA6017u);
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
                          v48 = v207;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v207, 0xC000049A, 0xA602Eu);
                          v49 = a2 != 0LL;
                          v50 = Irp;
                        }
                        NtfsExtendedCompleteRequestInternal(v48, (unsigned __int64)v50, -1073740646, v49, 0);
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
                        v52 = NtfsEffectiveMode(Irp);
                        if ( !(unsigned __int8)NtfsPrivilegeCheck(
                                                 28LL,
                                                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL,
                                                 v52) )
                        {
                          if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                          {
                            v54 = v207;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(v207, 0xC0000061, 0xA6017u);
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
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B1Au);
                              return 3221225569LL;
                            }
                            v54 = v207;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(v207, 0xC0000061, 0xA602Eu);
                            v55 = a2 != 0LL;
                            v56 = Irp;
                          }
                          NtfsExtendedCompleteRequestInternal(v54, (unsigned __int64)v56, -1073741727, v55, 0);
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
                        *(_WORD *)(v59 + 4) |= 0x80u;
                      v60 = *(_QWORD *)(v6 + 224);
                      if ( *(char *)(v60 + 2) >= 0 )
                        LOBYTE(v61) = 0;
                      else
                        v61 = *(_DWORD *)(v60 + 60);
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
                        v40 = v207;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v207, 0xC00000BB, 0xA6017u);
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
LABEL_116:
                          if ( !NtfsStatusDebugFlags )
                            return (unsigned int)NewFile;
                          v27 = 658157;
                          goto LABEL_746;
                        }
                        v40 = v207;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v207, 0xC00000BB, 0xA602Eu);
                        v41 = a2 != 0LL;
                        v42 = Irp;
                      }
                      NtfsExtendedCompleteRequestInternal(v40, (unsigned __int64)v42, -1073741637, v41, 0);
                      goto LABEL_116;
                    }
                  }
                  if ( (v16 & 0x40) != 0
                    && (*((_DWORD *)v14 + 14) & 0x800) != 0
                    && _bittest16((const signed __int16 *)(*(_QWORD *)(v6 + 176) + 24LL), 0xEu) )
                  {
                    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
                    {
                      NewFile = -1073741637;
                      v44 = v207;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v207, 0xC00000BB, 0xA6017u);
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
LABEL_132:
                        if ( !NtfsStatusDebugFlags )
                          return (unsigned int)NewFile;
                        v27 = 658169;
                        goto LABEL_746;
                      }
                      v44 = v207;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v207, 0xC00000BB, 0xA602Eu);
                      v45 = a2 != 0LL;
                      v46 = Irp;
                    }
                    NtfsExtendedCompleteRequestInternal(v44, (unsigned __int64)v46, -1073741637, v45, 0);
                    goto LABEL_132;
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
      v63 = v207;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA6017u);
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
LABEL_191:
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)NewFile;
        v27 = 658077;
        goto LABEL_746;
      }
      v63 = v207;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA602Eu);
      v64 = a2 != 0LL;
      v65 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(v63, (unsigned __int64)v65, -1073741811, v64, 0);
    goto LABEL_191;
  }
LABEL_193:
  FsRtlFindExtraCreateParameter(ExtraCreateParameter, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v6 + 232), 0LL);
  v66 = *(void **)(v6 + 232);
  if ( v66 )
    FsRtlAcknowledgeEcp(v66);
  FsRtlFindExtraCreateParameter(
    ExtraCreateParameter,
    &GUID_ECP_QUERY_ON_CREATE,
    (PVOID *)(v6 + 208),
    (ULONG *)(v6 + 204));
LABEL_196:
  v67 = *(_QWORD *)(v6 + 176);
  if ( (*(_BYTE *)(v67 + 16) & 0x41) == 0x41 || (v68 = *((_QWORD *)Irp + 11), v68 > *(_QWORD *)(v11 + 7776)) || v68 < 0 )
  {
    if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
    {
      NewFile = -1073741811;
      v196 = v207;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA6017u);
      v197 = 1;
      v198 = 0LL;
    }
    else
    {
      v195 = *(_DWORD *)(v3 + 16);
      NewFile = -1073741811;
      if ( (v195 & 1) != 0 )
      {
        *(_DWORD *)(v3 + 16) = v195 | 2;
LABEL_744:
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)NewFile;
        v27 = 658267;
        goto LABEL_746;
      }
      v196 = v207;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v207, 0xC000000D, 0xA602Eu);
      v197 = CurrentThread != 0LL;
      v198 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(v196, (unsigned __int64)v198, -1073741811, v197, 0);
    goto LABEL_744;
  }
  if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v67 + 24) & 0x4000) != 0 )
    {
      if ( (*(_DWORD *)(v3 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
      {
        v70 = v207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v207, 0xC000049A, 0xA6017u);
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
        v70 = v207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v207, 0xC000049A, 0xA602Eu);
        v71 = *(_QWORD *)&v237.Length != 0LL;
        v72 = Irp;
      }
      NtfsExtendedCompleteRequestInternal(v70, (unsigned __int64)v72, -1073740646, v71, 0);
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
    return NtfsPostRequest((char *)v3, (unsigned __int64)Irp, 1, 0);
  if ( (v73 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v3 + 12) &= ~0x200000u;
    v73 = *(_DWORD *)(v3 + 12);
  }
  if ( *((_BYTE *)Irp + 68) )
  {
    if ( (v73 & 2) != 0 || *(_QWORD *)(v6 + 136) )
    {
      v75 = v207;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v207, 0xC0000120, 0xA6017u);
      v76 = 1;
      v77 = 0LL;
    }
    else
    {
      v74 = *(_DWORD *)(v3 + 16);
      if ( (v74 & 1) != 0 )
      {
        *(_DWORD *)(v3 + 16) = v74 | 2;
LABEL_234:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BACu);
        return 3221225760LL;
      }
      v75 = v207;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v207, 0xC0000120, 0xA602Eu);
      v76 = (_QWORD)v234 != 0LL;
      v77 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(v75, (unsigned __int64)v77, -1073741536, v76, 0);
    goto LABEL_234;
  }
  *(_QWORD *)(v3 + 200) = v6;
  v78 = *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL);
  *(_OWORD *)v6 = v78;
  *(_OWORD *)v227 = v78;
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
  {
    *(_DWORD *)(v3 + 12) |= 0x100u;
    NtfsFspCloseInternal(0LL, v11, 1, 0, 0);
  }
  else
  {
    if ( *(_BYTE *)(v11 + 8417) || *(_DWORD *)(v11 + 8428) + *(_DWORD *)(v11 + 8420) > (unsigned int)NtfsThrottleCreates )
      NtfsFspCloseInternal(0LL, v11, 0, 0, 0);
    v6 = v209;
    v3 = v207;
  }
  if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    NtfsAcquireExclusiveVcb(v3, v11, 1);
  else
    NtfsAcquireSharedVcb(v3, v11, 1);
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
          LODWORD(v215) = 0;
          LOWORD(v85) = 0;
        }
        else
        {
          v86 = *(_WORD *)(v84 + 6);
          LODWORD(v215) = v86;
        }
        *(_QWORD *)&v234 = v86;
        *((_QWORD *)&v234 + 1) = v84 + 32;
        *(_OWORD *)CompletionRoutine = v234;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v202) = v81;
        LODWORD(v201) = (unsigned __int16)v85 >> 1;
        LODWORD(Timeout) = *(unsigned __int16 *)(v11 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)Timeout,
          &create_c3099,
          CurrentThread,
          v11,
          Timeout,
          *(_QWORD *)(v11 + 7880),
          v201,
          v84 + 32,
          v202);
      }
      NewFile = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_254;
      v82 = 658470;
    }
    else
    {
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_254:
        v205 = NewFile;
        v83 = 8;
        v3 = v207;
        v6 = v209;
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
  v208 = v88;
  if ( *(_DWORD *)(v11 + 272)
    && ((*(_DWORD *)(*(_QWORD *)(v87 + 8) + 16LL) & 0x116) != 0
     || v88 != 1 && v88 < 6u
     || (*(_DWORD *)(v87 + 16) & 0x1000) != 0) )
  {
    NewFile = -1073740589;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_254;
    v82 = 658499;
    goto LABEL_253;
  }
  if ( (v80 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_254;
    v82 = 658509;
    goto LABEL_253;
  }
  if ( *(char *)(v87 + 2) >= 0 )
    *(_DWORD *)(v6 + 156) = v79 | 0x20;
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x2000) != 0 )
    *(_DWORD *)(v6 + 156) |= 0x40u;
  if ( *(_QWORD *)(v6 + 224) )
  {
    if ( v88 == 1 )
    {
      NewFile = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_254;
      v82 = 658545;
      goto LABEL_253;
    }
    if ( v88 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_254;
      v82 = 658550;
      goto LABEL_253;
    }
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) == 0 || !(unsigned __int8)NtfsPingVolume(v3, v11, 0LL) )
  {
    *(_DWORD *)(v3 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(v207, -1073741608, 0, 0, 658570LL);
  }
  if ( (v208 & 0xFA) == 0 && v208 != 1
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
    NtfsFspCloseInternal(0LL, v11, 1, 0, 0);
  v92 = *(_QWORD *)(v6 + 32);
  v93 = *(_QWORD *)(v92 + 64);
  if ( v93 )
  {
    *(_QWORD *)(v92 + 16) = *(_QWORD *)(v93 + 16);
    if ( *(_WORD *)v6 && **(_WORD **)(v6 + 8) == 58 && (unsigned __int8)(v208 - 2) <= 1u )
      *(_DWORD *)(v3 + 4) |= 0x10000u;
    v94 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 64LL) + 32LL);
    v92 = *(_QWORD *)(v6 + 32);
    if ( v94 && (*(_DWORD *)(v94 + 8) & 0x10) != 0 )
      *(_DWORD *)(v6 + 156) |= 0x400000u;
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
          goto LABEL_254;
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
          v99 = v226;
          v221 = v97;
LABEL_327:
          *(_QWORD *)(v92 + 96) = 0LL;
          *(_WORD *)(*(_QWORD *)(v6 + 32) + 88LL) = 0;
          v100 = NtfsOpenFcbById(v3, (__int64)&NtfsEmptyString, 0, v6);
          NewFile = v100;
          v205 = v100;
          if ( v100 != 259 && v100 != 871 )
          {
            v101 = *(_DWORD *)(v99 + 156);
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
              v102 = v101 & 0xFFFFFFEF;
            else
              v102 = v101 | 0x10;
            *(_DWORD *)(v99 + 156) = v102;
            *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) = *(_QWORD *)(v6 + 8);
            *(_WORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_WORD *)v6;
          }
LABEL_580:
          v83 = 8;
          goto LABEL_581;
        }
      }
      if ( v95 != 18 || (v98 = *(__int64 **)(v92 + 96), *(__int64 *)((char *)v98 + 10)) )
      {
        if ( !*(_QWORD *)(v11 + 160) )
        {
          NewFile = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_254;
          v82 = 658726;
          goto LABEL_253;
        }
        if ( (int)NtfsLookupObjectId(v3) < 0 )
        {
          NewFile = -1073741772;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_254;
          v82 = 658717;
          goto LABEL_253;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 8552));
        v99 = v226;
        v92 = *(_QWORD *)(v226 + 32);
        v3 = v207;
        v6 = v209;
        goto LABEL_327;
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
          goto LABEL_254;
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
        goto LABEL_254;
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
            goto LABEL_254;
          v82 = 658837;
          goto LABEL_253;
        }
      }
    }
  }
  v111 = v226;
  v112 = *(_DWORD *)(v226 + 156);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v113 = v112 & 0xFFFFFFEF;
  else
    v113 = v112 | 0x10;
  *(_DWORD *)(v226 + 156) = v113;
  StartingNode = NtfsFindStartingNode(
                   v3,
                   (_DWORD)Irp,
                   (unsigned int)&v225,
                   (unsigned int)v236,
                   (__int64)&v222,
                   (__int64)&v216,
                   (__int64)&v223,
                   v6);
  NewFile = StartingNode;
  v205 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v83 = 8;
    goto LABEL_581;
  }
  if ( !v225.Length )
  {
    v83 = 8;
    goto LABEL_581;
  }
  v218 = StartingNode;
  v115 = *(_DWORD *)(v6 + 156) | 0x2000;
  *(_DWORD *)(v6 + 156) = v115;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v116 = 0LL;
        v237 = 0LL;
        if ( (v115 & 0x80000) == 0
          && ((v115 & 0x200) == 0
           || (TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 1, 1, *(_QWORD *)(v6 + 184)) & 0x400) == 0) )
        {
          goto LABEL_401;
        }
        v117 = 1;
        v217 = 1;
        v118 = *(_DWORD *)(v6 + 156);
        if ( (v118 & 0x80000) == 0 )
        {
          CurrentFileInfo = TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 0, 1, *(_QWORD *)(v6 + 184));
          NtfsLookupOpenReparseEcp(v3, v6, CurrentFileInfo, 0LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) != 0
            && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v6 + 200)) )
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
              goto LABEL_368;
          }
          v123 = *(_DWORD *)(v6 + 156) | 0x20000;
LABEL_369:
          *(_DWORD *)(v6 + 156) = v123;
          if ( v120 )
          {
            if ( !v122 || (*(_DWORD *)(v122 + 20) & 4) == 0 )
              goto LABEL_379;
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
            v217 = 0;
            if ( (v124 & 0x60000) != 0x60000 )
            {
              LOBYTE(v118) = v124;
              *(_DWORD *)(v6 + 156) = v124 | 0x80000;
              v116 = v225;
              v237 = v225;
            }
          }
        }
        if ( v117 )
        {
          if ( (v118 & 0x10) != 0 )
          {
            v125 = *(_QWORD *)(v6 + 96);
            if ( (*(_DWORD *)(v125 + 176) & 0x10000000) != 0 )
              NtfsAccessCheck(v3, v6, (_QWORD *)v125, 0LL, (__int64)Irp, 32, 1, 0, 1);
            else
              NtfsAccessCheck(v3, v6, (_QWORD *)v125, 0LL, (__int64)Irp, 1179785, 1, 0, 0);
          }
          if ( *(_QWORD *)(v6 + 136) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0ECBu);
            NewFile = 260;
            v205 = 260;
            v83 = 8;
            v3 = v207;
            v6 = v209;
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
          if ( v225.Length )
            v128 += 2;
          ReparsePointValue = NtfsGetReparsePointValue(
                                v3,
                                v6,
                                (__int64)Irp,
                                *(_QWORD *)(v6 + 96),
                                v225.Length + v128,
                                0);
          NewFile = ReparsePointValue;
          v205 = ReparsePointValue;
          if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
          {
            v83 = 8;
            goto LABEL_581;
          }
        }
LABEL_401:
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) == 0 )
        {
          NewFile = -1073741766;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F06u);
          v205 = -1073741766;
          v83 = 8;
          v3 = v207;
          v6 = v209;
          goto LABEL_581;
        }
        NewFile = NtfsDissectName(&v225, (_UNICODE_STRING *)v230, &v225);
        v205 = NewFile;
        if ( NewFile < 0 )
        {
          v83 = 8;
          goto LABEL_581;
        }
        if ( LOWORD(v230[0]) > 0x1FEu )
        {
          if ( v225.Length )
          {
            NewFile = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F24u);
            v205 = -1073741766;
            v83 = 8;
            v3 = v207;
            v6 = v209;
          }
          else
          {
            NewFile = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F20u);
            v205 = -1073741773;
            v83 = 8;
            v3 = v207;
            v6 = v209;
          }
          goto LABEL_581;
        }
        if ( LOWORD(v230[0]) == 2 && *(_WORD *)v230[1] == 46 )
        {
          if ( v225.Length )
          {
            NewFile = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F32u);
            v205 = -1073741766;
            v83 = 8;
            v3 = v207;
            v6 = v209;
          }
          else
          {
            NewFile = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F3Au);
            v205 = -1073741773;
            v83 = 8;
            v3 = v207;
            v6 = v209;
          }
          goto LABEL_581;
        }
        Scb = NtfsCreateScb(v3, *(_QWORD *)(v6 + 96), 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v238 = Scb;
        if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
        {
          v131 = *(_QWORD *)(v6 + 232);
          if ( v131 && *(_WORD *)v131 >= 8u && (*(_DWORD *)(v131 + 4) & 0x10) != 0 )
          {
            NewFile = -1073740614;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0F65u);
            v205 = -1073740614;
            v83 = 8;
            v3 = v207;
            v6 = v209;
            v11 = v215;
            goto LABEL_581;
          }
          *(_DWORD *)(v6 + 156) |= 0x1000u;
        }
        v132 = *(_QWORD *)(v6 + 128);
        if ( v132 && !Scb[328] && *(_WORD *)(v132 + 656) )
          NtfsUpdateNormalizedName(v3, v132, (_DWORD)Scb, 0, 0);
        if ( v216 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v216 + 48) + 4LL) & 0x20100) == 0 )
          {
            v133 = *(_DWORD *)(v6 + 156);
            if ( (v133 & 0x201000) == 0 )
            {
              v134 = *(_DWORD *)(v6 + 84);
              if ( v134 )
              {
                if ( !v225.Length
                  && (*(_DWORD *)(v216 + 4) & 0x20) == 0
                  && (v133 & 1) == 0
                  && (*(_BYTE *)(*(_QWORD *)(v216 + 192) + 65LL) & 3) != 2 )
                {
                  NtfsInsertPrefixHashEntry(v3, v215 + 4968, v216, v134, *(_DWORD *)(v6 + 80));
                }
              }
            }
          }
        }
        v135 = *(_QWORD *)(v6 + 128);
        if ( v135 )
          *(_DWORD *)(v6 + 156) &= ~0x400u;
        if ( (*(_DWORD *)(v6 + 156) & 0x2000) == 0 )
        {
          NtfsReleaseFcbWithPaging(v3, *(_QWORD *)(v135 + 184));
          *(_QWORD *)(v6 + 128) = 0LL;
        }
        if ( (*(_DWORD *)(v6 + 156) & 0x10) != 0 )
          NtfsAccessCheck(v3, v6, *(_QWORD **)(v6 + 96), 0LL, (__int64)Irp, 32, 1, 0, 1);
        if ( !(unsigned __int8)NtfsIsFileNameValid(v230, 0LL) )
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FCCu);
LABEL_454:
          v205 = -1073741773;
          v83 = 8;
          v3 = v207;
          v6 = v209;
          v11 = v215;
          goto LABEL_581;
        }
        v137 = Entry;
        if ( !Entry )
        {
          v138 = ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
          Entry = v138;
          memset((char *)v138 + 88, 0, 0x118uLL);
          *v138 = 0LL;
          v138[1] = 0LL;
          v138[2] = 0LL;
          v138[3] = 0LL;
          v138[4] = 0LL;
          *((_QWORD *)v138 + 10) = 0LL;
          *((_QWORD *)v138 + 12) = v138 + 7;
          *((_WORD *)v138 + 164) = 3;
          v137 = Entry;
        }
        LOBYTE(v136) = (*(_DWORD *)(v6 + 156) & 0x20) != 0
                    && ((v139 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v139 >= 8u && (*(_DWORD *)(v139 + 4) & 8) != 0
                     || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0);
        v140 = NtfsLookupEntry(
                 v3,
                 (__int64)Scb,
                 v136,
                 (unsigned __int16 *)v230,
                 &P,
                 &v224,
                 (__int64)v240,
                 (__int64)&v232,
                 (__int64)&Bcb,
                 (__int64)v137);
        v141 = *(_DWORD *)(v111 + 156);
        if ( v140 )
          v142 = v141 | 0x4000;
        else
          v142 = v141 & 0xFFFFBFFF;
        *(_DWORD *)(v111 + 156) = v142;
        if ( *(_DWORD *)(v3 + 24) )
        {
          NtfsCheckpointCurrentTransaction(v3);
          NtfsReleaseSharedResources(v3);
        }
        v143 = *(_DWORD *)(v6 + 156);
        *(_DWORD *)(v6 + 156) = v143 & 0xFFEFFFFF;
        if ( !*((_QWORD *)Scb + 66) )
          goto LABEL_493;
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
                    Scb,
                    v230,
                    v143 & 0x4000,
                    v225.Length == 0,
                    v208,
                    *(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4,
                    v143 & 0x400000,
                    v145,
                    &v221,
                    &v213,
                    &v212);
        v205 = NewFile;
        if ( v212 )
          *(_DWORD *)(v6 + 156) |= 0x200000u;
        if ( NewFile )
        {
          if ( NewFile != -1 )
          {
            v83 = 8;
            v11 = v215;
            goto LABEL_581;
          }
          if ( v213 )
            *(_DWORD *)(v6 + 156) |= 0x400000u;
          *(_DWORD *)(v6 + 156) |= 0x4000u;
          HIDWORD(v240[0]) = 0;
          NtfsRemoveFromFileRecordCache(v3, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v146 = 0LL;
          v232 = 0LL;
          NtfsReleaseFcbWithPaging(v3, *(_QWORD *)(v6 + 96));
          *(_QWORD *)(v6 + 96) = 0LL;
          Scb = 0LL;
          v238 = 0LL;
          v147 = *(_DWORD *)(v6 + 156) & 0xFFFFFBFF;
          *(_DWORD *)(v6 + 156) = v147;
          v148 = v147 | 0x100000;
          *(_DWORD *)(v6 + 156) = v148;
          Length = v225.Length;
          if ( !v225.Length )
          {
            *(_DWORD *)(v6 + 156) = v148 | 0x40;
            v150 = NtfsOpenFcbById(v3, (__int64)v236, 0, v6);
            NewFile = v150;
            v205 = v150;
            if ( v150 == 259 || v150 == 871 || (v151 = *(_QWORD *)(v6 + 112)) == 0 )
            {
              v83 = 8;
            }
            else
            {
              v83 = 8;
              SetFlagInterlocked((unsigned int *)(v151 + 8), 8u);
            }
            v11 = v215;
            goto LABEL_581;
          }
        }
        else
        {
LABEL_493:
          v146 = (int *)v232;
          Length = v225.Length;
        }
        v115 = *(_DWORD *)(v6 + 156);
        if ( (v115 & 0x4000) == 0 )
          break;
        if ( (v115 & 0xA0000) != 0x80000 )
        {
          if ( (v115 & 0x100000) == 0
            && (v115 & 0x20) != 0
            && ((v152 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v152 >= 8u && (*(_DWORD *)(v152 + 4) & 8) != 0
             || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
          {
            memmove(v230[1], (char *)v146 + 82, LOWORD(v230[0]));
          }
          goto LABEL_524;
        }
        v225 = v116;
        v11 = v215;
      }
      if ( (v115 & 0xC0000) != 0x80000 )
        break;
      v225 = v116;
      v11 = v215;
    }
    if ( Length || (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4) != 0 )
      break;
    if ( (TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 1, 1, *(_QWORD *)(v6 + 184)) & 0x400) != 0 )
    {
      v153 = TxfGetCurrentFileInfo(v3, *(_QWORD *)(v6 + 96), 0, 1, *(_QWORD *)(v6 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v153) )
      {
        NewFile = -1073741183;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA115Fu);
        v205 = -1073741183;
        v83 = 8;
        v3 = v207;
        v6 = v209;
        v11 = v215;
        goto LABEL_581;
      }
    }
    if ( v208 == 1 || v208 == 4 )
    {
      NewFile = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1164u);
      v205 = -1073741772;
      v83 = 8;
      v3 = v207;
      v6 = v209;
      v11 = v215;
      goto LABEL_581;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 1) != 0 && v208 == 5 )
    {
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA116Cu);
      goto LABEL_454;
    }
    if ( (*(_DWORD *)(v215 + 4) & 0x2000000) != 0 )
    {
      NewFile = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA1171u);
      v205 = -1073741662;
      v83 = 8;
      v3 = v207;
      v6 = v209;
      v11 = v215;
      goto LABEL_581;
    }
LABEL_524:
    v154 = *(_DWORD *)(v6 + 156) & 0xFFF7FFFF;
    *(_DWORD *)(v6 + 156) = v154;
    if ( !v225.Length )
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
                LOBYTE(v210) = 0;
            }
          }
        }
        NewFile = NtfsOpenFile(
                    v3,
                    (__int64)&Bcb,
                    (__int64)v230,
                    (int)v236,
                    v222,
                    (__int64)v240,
                    v6,
                    (__int64)&v223,
                    (__int64)&v210);
        v205 = NewFile;
        if ( NewFile == -1073741792 )
        {
          v205 = NtfsFillStatInfoFromMftRecord(
                   v3,
                   (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL)
                                                      + 32LL),
                   *(_QWORD *)(v6 + 136),
                   *(_DWORD **)(v6 + 144),
                   *(_DWORD *)(v6 + 152),
                   v146);
          if ( v205 < 0 )
          {
            LOBYTE(v210) = 1;
            NewFile = NtfsOpenFile(
                        v3,
                        (__int64)&Bcb,
                        (__int64)v230,
                        (int)v236,
                        v222,
                        (__int64)v240,
                        v6,
                        (__int64)&v223,
                        (__int64)&v210);
            v205 = NewFile;
          }
          else
          {
            BYTE1(v210) = 1;
            NewFile = v205;
            if ( NtfsStatusDebugFlags && v205 && v205 != 294 && (unsigned int)(v205 - 298) > 1 && v205 != 259 )
              NtfsStatusTraceAndDebugInternal(0LL, v205, 0xA1292u);
            v157 = Irp;
            *((_DWORD *)Irp + 12) = v205;
            v6 = v209;
            *((_QWORD *)v157 + 7) = **(unsigned int **)(v209 + 144);
            v3 = v207;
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
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA122Bu);
          v205 = -1073741772;
          v3 = v207;
          v6 = v209;
          *(_DWORD *)(v209 + 156) |= 2u;
        }
        else
        {
          NewFile = NtfsCreateNewFile(v3, v227, (__int64)v230, (__int64)v236, v222, (__int64)&Entry, v6, (__int64)&v223);
          v205 = NewFile;
          *(_DWORD *)(v6 + 156) |= 2u;
        }
      }
      v11 = v215;
      if ( NewFile >= 0 && *(_QWORD *)(v6 + 184) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryTxf(v11);
      goto LABEL_580;
    }
    if ( (v154 & 0x100000) == 0 )
    {
      NtfsRemoveFromFileRecordCache(v3, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
      v221 = *(_QWORD *)v146;
      v214 = *((_BYTE *)v146 + 81);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v232 = 0LL;
    }
    NtfsReinitializeIndexContext(v3, (__int64)Entry);
    *(_QWORD *)(v6 + 128) = Scb;
    v158 = NtfsOpenSubdirectory(v3, v214, v6, (__int64)&v223);
    v216 = v158;
    *(_DWORD *)(v6 + 156) |= 0x200u;
    if ( (v158
       && ((*(_DWORD *)(v158 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v158 + 192) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v158 + 48) + 4LL) & 0x20) != 0)
       || !*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL))
      && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v3, v6, *(_QWORD *)(v6 + 96)) )
    {
      NewFile = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA11DBu);
      v205 = -1073741738;
      v83 = 8;
      v3 = v207;
      v6 = v209;
      v11 = v215;
      goto LABEL_581;
    }
    v159 = v216;
    if ( v216 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v216 + 48) + 4LL) & 0x20100) == 0 && (*(_DWORD *)(v6 + 156) & 0x200000) == 0 )
      {
        NtfsInsertPrefix();
        v159 = v216;
      }
      *(_OWORD *)(v159 + 152) = *(_OWORD *)v240;
      *(_QWORD *)(v159 + 168) = v241;
      if ( (*(_BYTE *)(*(_QWORD *)(v216 + 192) + 65LL) & 3) == 2 )
        *(_DWORD *)(v6 + 156) |= 1u;
      v115 = *(_DWORD *)(v6 + 156) & 0xFFFFDFFF;
    }
    else
    {
      v115 = *(_DWORD *)(v6 + 156) | 0x2000;
    }
    *(_DWORD *)(v6 + 156) = v115;
    v11 = v215;
  }
  NewFile = -1073741766;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA1149u);
  v205 = -1073741766;
  v83 = 8;
  v3 = v207;
  v6 = v209;
  v11 = v215;
LABEL_581:
  if ( !NewFile )
  {
    if ( v218 <= 0 || (NewFile = 0, v218 == 264) )
      NewFile = v218;
    v205 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v3 = 0LL;
    v207 = 0LL;
    Irp = 0LL;
    v6 = 0LL;
    v209 = 0LL;
  }
  else
  {
LABEL_588:
    *(_DWORD *)(v6 + 156) |= 0x100u;
    v160 = *(_QWORD *)(v3 + 136);
    v161 = *(_DWORD *)(v160 + 20);
    if ( v161 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v161 >= 0xFFFFFFED
        || v161 == -1073741802
        || (unsigned int)(v161 + 2147483643) <= 1
        || v161 == -1073741807
        || v161 == -1073741608 )
      {
        v199 = v207;
      }
      else
      {
        v199 = v207;
        NtfsStatusTraceAndDebugInternal(v207, v161, 0xA12E6u);
      }
      NtfsRaiseStatusInternal(v199, *(_DWORD *)(*(_QWORD *)(v199 + 136) + 20LL), 0, 0, 660198LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v160 + 24) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v205 < 0xFFFFFFED
        && v205 != -1073741802
        && (unsigned int)(v205 + 2147483643) > 1
        && v205 != -1073741807
        && v205 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v207, v205, 0xA12E6u);
      }
      NtfsRaiseStatusInternal(v207, v205, 0, 0, 660198LL);
    }
    NtfsCheckpointCurrentTransaction(v3);
  }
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
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    if ( (*(_DWORD *)(v6 + 156) & 0x400) != 0 )
    {
      v162 = *(_QWORD *)(v6 + 128);
      if ( !v162 || (v163 = *(_QWORD *)(v162 + 184), v163 == *(_QWORD *)(v6 + 96)) )
      {
        v164 = *(_QWORD *)(v6 + 96);
        if ( v164 )
        {
          NtfsReleaseFcbWithPaging(v3, v164);
          *(_QWORD *)(v6 + 96) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v3, v163);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      IsEnabledDeviceUsageNoInline = Feature_3528882490__private_IsEnabledDeviceUsageNoInline();
      v184 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL);
      if ( IsEnabledDeviceUsageNoInline )
        v185 = (v184 & 0x110000) == 0;
      else
        v185 = (v184 & 0x10000) == 0;
      if ( !v185 && NewFile != -1073739511 )
      {
        v186 = *(_QWORD *)(v6 + 104);
        if ( v186 )
        {
          if ( (v187 = *(_DWORD *)(v186 + 256), v187 == 128) && *(_WORD *)v186 == 1797
            || v187 == 160
            && *(_WORD *)(v186 + 264) == 8
            && !memcmp(*(const void **)(v186 + 272), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)v186 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v186 + 88), *(PIRP *)(v3 + 104), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*(_DWORD *)(v6 + 156) & 0x100) != 0 )
      {
        v188 = *(_QWORD **)(v6 + 104);
        if ( v188 )
        {
          if ( *(_QWORD *)(v6 + 112) )
            NtfsBackoutFailedOpensPriv(
              v3,
              *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL),
              *(_QWORD *)(v6 + 96),
              v188,
              (__int64 *)(v6 + 112));
        }
      }
      v189 = *(_QWORD *)(v6 + 96);
      if ( v189 )
      {
        v190 = *(_DWORD *)(v189 + 8);
        if ( v190 == 6 || !v190 )
        {
          NtfsReleaseFcbEx(v3, v189, 0);
        }
        else
        {
          if ( *(_QWORD *)(v6 + 104) )
            v189 = *(_QWORD *)(v6 + 104);
          NtfsTeardownStructures(v3, v189, v223, *(_DWORD *)(v3 + 24) != 0, 0LL);
        }
      }
      if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v6 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v6 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 16LL) = *(_DWORD *)(v6 + 48);
      }
      v191 = v227;
      v192 = *(void **)(v227 + 8);
      if ( v192 && *(void **)(v228 + 8) != v192 )
      {
        ExFreePoolWithTag(v192, 0);
        *(_QWORD *)(v191 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_OWORD *)v228;
      *(_DWORD *)(v3 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v210) )
      {
        v165 = *(_QWORD *)(v6 + 104);
        if ( *(_WORD *)(v165 + 264) && *(_DWORD *)(v165 + 256) == 128 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryNamedStreams(v11, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 32LL));
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCreateFile(v11, v6, v208);
      }
      if ( *(_QWORD *)(v6 + 208) )
        NtfsQueryInformationForCreate(v3);
      v166 = *(_DWORD **)(v228 + 8);
      if ( v166 && v166 != *(_DWORD **)(v227 + 8) && v166 != *(_DWORD **)(*(_QWORD *)(v6 + 32) + 96LL) )
        ExFreePoolWithTag(v166, 0);
      if ( *(_QWORD *)(v6 + 136) )
      {
        if ( !BYTE1(v210) )
        {
          InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v3);
          v182 = *(_QWORD *)(v6 + 104);
          if ( !*(_DWORD *)(v182 + 208) && !*(_DWORD *)(*(_QWORD *)(v182 + 184) + 268LL) )
          {
            LOBYTE(v181) = 1;
            if ( !(unsigned __int8)NtfsAddScbToFspClose(v3, v182, 1, v181, 0LL) )
              NtfsTeardownStructures(v3, *(_QWORD *)(v6 + 96), v223, *(_DWORD *)(v3 + 24) != 0, 0LL);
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
          *((_DWORD *)Irp + 12) = InformationForQueryOpen;
          v3 = v207;
          v6 = v209;
        }
      }
      else
      {
        v167 = *(_QWORD *)(*(_QWORD *)(v6 + 112) + 72LL);
        v216 = v167;
        if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
        {
          NtfsDeleteInternalAttributeStream(v3, *(_QWORD *)(v6 + 104), 1, 0);
          v167 = v216;
        }
        if ( (*(_DWORD *)(v3 + 4) & 1) != 0 )
        {
          v166 = (_DWORD *)*(unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL);
          if ( ((unsigned __int8)v166 & 2) != 0 )
          {
            if ( v167 )
            {
              --*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL);
              SetFlagInterlocked((unsigned int *)(v216 + 4), 1u);
              if ( (*(_BYTE *)(*(_QWORD *)(v216 + 192) + 65LL) & 3) != 0 )
              {
                v166 = *(_DWORD **)(v216 + 48);
                v166[1] |= 0x20u;
                v3 = v207;
                v6 = v209;
              }
            }
          }
          else
          {
            SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 104) + 200LL), 2u);
          }
        }
        if ( (*(_DWORD *)(v6 + 156) & 0x20) != 0 )
          SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL), 1u);
        v168 = *(_QWORD *)(v6 + 232);
        if ( v168 && *(_WORD *)v168 >= 8u && (*(_DWORD *)(v168 + 4) & 8) != 0 )
          SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL), 0x4000000u);
        if ( (*(_DWORD *)(v6 + 156) & 0x10) != 0 )
          SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL), 0x80u);
        NtfsSetCcbAccessFlags(v166, Irp, v6);
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x1000) != 0 )
        {
          v169 = (unsigned int *)(*(_QWORD *)(v6 + 112) + 4LL);
          if ( (*(_BYTE *)v169 & 0xA) != 0xA )
          {
            v170 = *(_QWORD *)(v6 + 96);
            if ( v170 != *(_QWORD *)(*(_QWORD *)(v11 + 136) + 184LL)
              && v170 != *(_QWORD *)(*(_QWORD *)(v11 + 152) + 184LL)
              && v170 != *(_QWORD *)(*(_QWORD *)(v11 + 160) + 184LL) )
            {
              *(_DWORD *)(v6 + 156) |= 4u;
              if ( (*(_DWORD *)(v3 + 4) & 1) == 0 )
                SetFlagInterlocked(v169, 0x40000u);
              if ( v216 )
              {
                v171 = *(_QWORD *)(v216 + 24);
                if ( v171 )
                {
                  v172 = *(_BYTE *)(*(_QWORD *)(v171 + 184) + 36LL);
                  if ( (unsigned __int8)(v172 - 1) <= 6u )
                  {
                    CurrentProcess = IoGetCurrentProcess();
                    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
                    FsLibTelemetryAddDeleteFileTableEntry(v11 + 9568, ProcessImageFileName, v172);
                  }
                }
              }
            }
          }
        }
        v175 = *(_QWORD *)(v6 + 112);
        if ( (*(_DWORD *)(v175 + 4) & 8) == 0 )
        {
          v176 = *(_QWORD *)(v6 + 224);
          if ( !v176 || (*(_WORD *)(v176 + 2) & 0x400) == 0 )
          {
            v177 = *(_QWORD *)(v6 + 104);
            v178 = v177 + 264;
            if ( *(_WORD *)(v177 + 264) )
            {
              if ( *(_DWORD *)(v177 + 256) == 128 )
              {
                v179 = *(_DWORD *)(v177 + 512);
                if ( (v179 & 0x1A00) != 0 )
                {
                  if ( (v179 & 0x200) != 0 )
                  {
                    v180 = 512;
                    v83 = 6;
                  }
                  else
                  {
                    v180 = (v179 >> 1) & 0x400 | 0x800;
                    if ( (v179 & 0x1000) == 0 )
                      v180 = (v179 >> 1) & 0x400;
                  }
                  NtfsReportDirNotify(
                    v3,
                    *(_QWORD *)(v175 + 72),
                    v11,
                    (unsigned __int16 *)(v175 + 16),
                    *(unsigned __int16 *)(v175 + 32),
                    v178,
                    v180,
                    v83,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 104) + 512LL) &= ~0x200u;
        NewFile = v205;
        v3 = v207;
        v6 = v209;
      }
    }
    if ( (*(_DWORD *)(v6 + 156) & 0x800) != 0 && (*(_DWORD *)(v3 + 16) & 0x20) == 0 )
    {
      NtfsReleaseVcb(v3, v11);
      *(_DWORD *)(v6 + 156) &= ~0x800u;
    }
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v193 = *(struct _KTRANSACTION **)(v6 + 184);
    if ( v193 )
    {
      if ( !TmIsTransactionActive(v193) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA1580u);
        v3 = v207;
        v6 = v209;
      }
    }
  }
  if ( (*(_DWORD *)(v3 + 4) & 1) == 0 )
    goto LABEL_729;
  if ( NewFile < 0 )
    goto LABEL_732;
  NewFile = NtfsCompleteLargeAllocation(
              v3,
              (__int64)Irp,
              v216,
              *(_QWORD *)(v6 + 104),
              *(_QWORD *)(v6 + 112),
              *(_DWORD *)(v6 + 156));
  if ( NewFile )
  {
LABEL_729:
    if ( NewFile >= 0 )
      goto LABEL_730;
    goto LABEL_732;
  }
  if ( v218 <= 0 || v218 == 264 )
  {
    NewFile = v218;
    goto LABEL_729;
  }
  NewFile = 0;
LABEL_730:
  v194 = *(_FILE_OBJECT **)(*(_QWORD *)(v6 + 176) + 48LL);
  if ( *((_QWORD *)v194 + 5) )
    NtfsUpdateBackingFileObject(v194, ChangeDataControlArea);
LABEL_732:
  NtfsCompleteCreateRequest(v3, v6, (unsigned __int64)Irp, NewFile);
  return (unsigned int)NewFile;
}

/*
 * XREFs of NtfsCommonWrite @ 0x140020060
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsCommonWriteCallout @ 0x140056B70 (NtfsCommonWriteCallout.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1400087E0 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x14000CA40 (NtfsGetIoAtEof.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     NtfsInitializeCacheMap @ 0x14000D040 (NtfsInitializeCacheMap.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPostWriteProcessing @ 0x1400154E0 (NtfsPostWriteProcessing.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001BAD0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsLockFsRtlHeader @ 0x14001F9F0 (NtfsLockFsRtlHeader.c)
 *     NtfsSetIoContextAsync @ 0x140025730 (NtfsSetIoContextAsync.c)
 *     NtfsNonCachedUsaWrite @ 0x1400258C0 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleasePagingRefCount @ 0x140027740 (NtfsReleasePagingRefCount.c)
 *     NtfsReleasePaging @ 0x140027D90 (NtfsReleasePaging.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x14002B470 (NtfsAddAllocationForNonResidentWrite.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     NtfsPreWriteReturn @ 0x140038B20 (NtfsPreWriteReturn.c)
 *     NtfsHeatLogIo @ 0x14003B684 (NtfsHeatLogIo.c)
 *     TxfIsFileObjectWritable @ 0x14003C4DC (TxfIsFileObjectWritable.c)
 *     McTemplateU0ppwwii_EtwWriteTransfer @ 0x14003F7E8 (McTemplateU0ppwwii_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8754 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1401CF630 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateBackingFileObject @ 0x1401FBD50 (NtfsUpdateBackingFileObject.c)
 *     NtfsGetScbFileSizes @ 0x140214460 (NtfsGetScbFileSizes.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsEnforceReservation @ 0x14021F9FC (NtfsEnforceReservation.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x14023D7C0 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsZeroData @ 0x14024CC9C (NtfsZeroData.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x140278460 (TxfSetupTransactionContextFromFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027EC90 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL v5; // edi
  int v6; // ebx
  LARGE_INTEGER *v7; // r15
  int v8; // eax
  int v9; // r13d
  _DWORD *v10; // rcx
  signed int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  PVOID v14; // rbx
  int v16; // edx
  PVOID *v17; // r12
  char v18; // cl
  __int64 v19; // r8
  _DWORD *v20; // r10
  int v21; // edx
  __int64 v22; // r12
  LARGE_INTEGER v23; // rcx
  _DWORD *v24; // rdx
  int v25; // r8d
  char v26; // al
  _DWORD *v27; // r10
  LARGE_INTEGER v28; // rdx
  char v29; // dl
  _DWORD *v30; // r9
  __int64 v31; // rdx
  char v32; // al
  char v33; // r10
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int8 *v36; // r9
  char v37; // r9
  __int64 v38; // rdx
  bool v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // r10
  int v44; // ecx
  NTSTATUS v45; // eax
  _DWORD *v46; // r14
  LONGLONG v47; // rcx
  unsigned __int8 i; // al
  LARGE_INTEGER v49; // rcx
  int v50; // r8d
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // r10
  __int64 *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  LARGE_INTEGER *v57; // rcx
  LARGE_INTEGER v58; // rax
  char v59; // r13
  _DWORD *v60; // rax
  _DWORD **v61; // r14
  _DWORD *v62; // rcx
  FILE_LOCK *v63; // rcx
  int v64; // r13d
  __int64 v65; // rax
  ULONG v66; // r13d
  int v67; // ecx
  ULONG v68; // ebx
  ULONG v69; // r13d
  NTSTATUS v70; // eax
  __int64 v71; // rsi
  void *v72; // rbx
  PIRP v73; // rcx
  _DWORD *v74; // rdx
  size_t v75; // rbx
  __int64 v76; // r13
  __int64 v77; // rdx
  __int64 v78; // rcx
  ULONG v79; // esi
  NTSTATUS *v80; // rbx
  signed int v81; // edx
  PIRP v82; // rcx
  signed int v83; // edx
  NTSTATUS Status; // edx
  __int64 v85; // rcx
  char v86; // cl
  struct _ERESOURCE *v87; // rcx
  __int64 v88; // r8
  _DWORD *v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // r9
  signed __int64 v92; // rdx
  __int64 v93; // rcx
  IO_PRIORITY_HINT v94; // eax
  __int64 v95; // rbx
  __int64 v96; // r8
  LARGE_INTEGER *v97; // rdx
  LARGE_INTEGER v98; // rax
  __int64 v99; // r8
  __int64 v100; // rcx
  __int64 v101; // rax
  int v102; // eax
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v104; // rdx
  char v105; // cl
  char v106; // cl
  __int64 v107; // rdx
  char v108; // al
  int v109; // eax
  PVOID v110; // rbx
  __int64 v111; // rax
  __int64 v112; // rcx
  char v113; // al
  __int64 v114; // rcx
  int v115; // eax
  struct _ERESOURCE *v116; // rcx
  BOOLEAN IsFastIoPossible; // al
  __int64 v118; // rax
  LARGE_INTEGER v119; // rdx
  LONGLONG v120; // r8
  __int64 v121; // rax
  __int64 v122; // rax
  int v123; // ecx
  __int64 v124; // rax
  __int64 v125; // rcx
  IO_PRIORITY_HINT v126; // eax
  IO_PRIORITY_HINT v127; // eax
  IO_PRIORITY_HINT v128; // eax
  int v129; // eax
  char v130; // cl
  int v131; // edx
  __int64 v132; // rax
  PIRP v133; // rcx
  const void *v134; // rax
  int v135; // eax
  __int64 v136; // rax
  PVOID v137; // rbx
  NTSTATUS v138; // ebx
  NTSTATUS v139; // eax
  int v140; // ecx
  NTSTATUS v141; // eax
  int v142; // eax
  int v143; // eax
  unsigned int v144; // eax
  char v145; // r8
  __int64 v146; // r10
  LARGE_INTEGER v147; // r11
  __int64 v148; // r9
  __int64 v149; // rdx
  char v150; // dl
  __int64 v151; // rdx
  __int64 v152; // rcx
  int v153; // eax
  char v154; // al
  __int64 v155; // rcx
  __int64 v156; // rax
  int v157; // eax
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rax
  int v162; // eax
  PVOID v163; // rbx
  PVOID v164; // rbx
  PVOID v165; // rbx
  PVOID v166; // rbx
  NTSTATUS v167; // ebx
  PVOID v168; // rbx
  NTSTATUS v169; // ebx
  PVOID v170; // rbx
  PVOID v171; // rbx
  NTSTATUS v172; // ebx
  _DWORD *v173; // rbx
  _DWORD *v174; // rbx
  NTSTATUS v175; // ebx
  bool v176; // sf
  PIRP v177; // rdx
  bool v178; // zf
  PVOID v179; // rcx
  __int64 v180; // rdx
  __int64 v181; // rdx
  __int64 v182; // r10
  unsigned int v183; // r8d
  _DWORD *v184; // rdi
  int v185; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v187; // rax
  _QWORD *v188; // rax
  _QWORD *v189; // rax
  char v190; // cl
  char v191; // cl
  _QWORD *v192; // rax
  PVOID v193; // rbx
  unsigned int v194; // ebx
  unsigned int v195; // r8d
  PVOID v196; // r14
  char v197; // cl
  _QWORD *v198; // rax
  char v199; // cl
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rax
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // rax
  int v206; // eax
  PVOID v207; // rax
  int v208; // eax
  PVOID v209; // rbx
  __int64 v210; // r11
  __int64 QuadPart; // rcx
  int v212; // r9d
  __int64 v213; // rbx
  ULONG v214; // ebx
  PIRP v215; // r13
  __int64 v216; // rbx
  NTSTATUS v217; // r14d
  unsigned __int32 v218; // edi
  PFILE_OBJECT v219; // r15
  PVOID v220; // rcx
  __int64 v221; // rcx
  unsigned int j; // ecx
  char *v223; // rdx
  __int64 v224; // rax
  __int64 v225; // rdx
  __int64 v226; // rcx
  int v227; // ecx
  __int64 v228; // r8
  int v229; // edx
  signed __int64 v230; // r9
  signed __int64 v231; // rcx
  unsigned __int64 v232; // rax
  __int64 v233; // rdx
  _DWORD *v234; // rax
  PVOID v235; // rax
  _BYTE *v236; // rax
  __int64 v237; // rax
  PVOID v238; // rbx
  unsigned int k; // ecx
  char *v240; // rdx
  __int64 v241; // rax
  __int64 v242; // rcx
  _DWORD *v243; // rax
  __int64 v244; // rcx
  __int64 v245; // rax
  int v246; // eax
  PVOID v247; // rbx
  __int64 v248; // rax
  NTSTATUS v249; // eax
  __int64 v250; // rcx
  PVOID v251; // rcx
  __int64 v252; // rdx
  __int64 v253; // rax
  unsigned __int16 v254; // dx
  PVOID v255; // rbx
  __int64 v256; // rcx
  PVOID v257; // rbx
  BOOL PostIrpRoutine; // [rsp+20h] [rbp-1B8h]
  ULONG Retrying; // [rsp+28h] [rbp-1B0h]
  int v260; // [rsp+40h] [rbp-198h]
  void *v261; // [rsp+48h] [rbp-190h]
  int v262; // [rsp+50h] [rbp-188h] BYREF
  int v263[2]; // [rsp+58h] [rbp-180h] BYREF
  int v264; // [rsp+60h] [rbp-178h] BYREF
  PVOID Context; // [rsp+68h] [rbp-170h]
  NTSTATUS Exception; // [rsp+70h] [rbp-168h]
  ULONG v267; // [rsp+74h] [rbp-164h]
  int v268[2]; // [rsp+78h] [rbp-160h]
  PVOID Context1; // [rsp+80h] [rbp-158h]
  PIRP Irp; // [rsp+88h] [rbp-150h]
  ULONG Length; // [rsp+90h] [rbp-148h]
  char v272; // [rsp+94h] [rbp-144h]
  char v273; // [rsp+95h] [rbp-143h]
  char v274; // [rsp+96h] [rbp-142h]
  unsigned __int8 v275; // [rsp+97h] [rbp-141h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-140h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-138h]
  __int64 v278; // [rsp+A8h] [rbp-130h] BYREF
  int v279[2]; // [rsp+B0h] [rbp-128h]
  int v280[2]; // [rsp+B8h] [rbp-120h]
  int v281; // [rsp+C0h] [rbp-118h]
  __int64 v282; // [rsp+C8h] [rbp-110h] BYREF
  __int64 v283; // [rsp+D0h] [rbp-108h] BYREF
  int v284; // [rsp+D8h] [rbp-100h]
  DWORD v285; // [rsp+DCh] [rbp-FCh]
  int v286; // [rsp+E0h] [rbp-F8h]
  int v287; // [rsp+E4h] [rbp-F4h]
  int v288[2]; // [rsp+E8h] [rbp-F0h]
  int v289[2]; // [rsp+F0h] [rbp-E8h]
  __int64 v290; // [rsp+F8h] [rbp-E0h]
  BOOL v291; // [rsp+100h] [rbp-D8h]
  __int64 v292; // [rsp+108h] [rbp-D0h]
  __int64 v293; // [rsp+110h] [rbp-C8h]
  LARGE_INTEGER v294; // [rsp+118h] [rbp-C0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v296; // [rsp+130h] [rbp-A8h]
  __int64 v297; // [rsp+138h] [rbp-A0h]
  LONGLONG v298; // [rsp+148h] [rbp-90h]
  __int64 v299; // [rsp+150h] [rbp-88h]
  __int64 v300; // [rsp+158h] [rbp-80h]
  __int128 v301; // [rsp+160h] [rbp-78h] BYREF
  __int64 v302; // [rsp+170h] [rbp-68h]
  __int128 v303; // [rsp+178h] [rbp-60h] BYREF
  __int64 v304; // [rsp+188h] [rbp-50h]

  v290 = a3;
  Context = (PVOID)a1;
  Irp = (PIRP)a2;
  v5 = 0;
  v283 = 0LL;
  v278 = 0LL;
  *(_QWORD *)v263 = 0LL;
  v282 = 0LL;
  v285 = 0;
  v301 = 0LL;
  v302 = 0LL;
  v287 = 0;
  v286 = 0;
  LOBYTE(v264) = 0;
  v272 = 0;
  v303 = 0LL;
  v304 = 0LL;
  *(_QWORD *)v280 = 0LL;
  v273 = 0;
  v262 = 0;
  v6 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v288 = *(_QWORD *)(a2 + 184);
  v296 = *(_QWORD *)v288;
  v7 = *(LARGE_INTEGER **)(*(_QWORD *)v288 + 48LL);
  FileObject = (PFILE_OBJECT)v7;
  v292 = (__int64)v7;
  v8 = NtfsDecodeFileObject(a1, (__int64)v7, &v283, &v278, v263, &v282, 1);
  v9 = v8;
  if ( ((v8 - 2) & 0xFFFFFFFC) != 0 || v8 == 3 )
  {
    v257 = Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000010, 0x2604ACu);
    NtfsExtendedCompleteRequestInternal((__int64)v257, (unsigned __int64)Irp, -1073741808, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2604ADu);
    return 3221225488LL;
  }
  else
  {
    v10 = *(_DWORD **)(a1 + 136);
    v11 = v10[5];
    v12 = *(_QWORD *)v263;
    if ( v11 < 0
      && (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x2000) == 0
      && *(_QWORD *)v263 != *(_QWORD *)(v283 + 64)
      && (v10[107] & 0x80u) == 0 )
    {
      Exception = v10[5];
      v175 = v11;
      if ( (v10[1] & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v11, 0x2604C3u);
        }
        PostIrpRoutine = v11 >= 0;
        goto LABEL_750;
      }
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && (unsigned int)(v11 + 2147483643) > 1 )
      {
        if ( v11 == -1073741608 )
          goto LABEL_1003;
        NtfsStatusTraceAndDebugInternal(0LL, v11, 0x2604CCu);
      }
      if ( v11 != -1073741400 && v11 != -1073741608 && v11 != -1073741432 )
      {
LABEL_1006:
        v175 = Exception;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)Exception >= 0xFFFFFFED
          || Exception == -1073741802
          || Exception == -1073741807
          || (unsigned int)(Exception + 2147483643) <= 1
          || Exception == -1073741608 )
        {
          goto LABEL_749;
        }
        v183 = 2491605;
LABEL_783:
        NtfsStatusTraceAndDebugInternal((__int64)Context, v175, v183);
LABEL_749:
        PostIrpRoutine = v175 >= 0;
LABEL_750:
        v178 = a2 == 0;
        v177 = Irp;
        goto LABEL_734;
      }
LABEL_1003:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2604D2u);
      Exception = -1073741823;
      goto LABEL_1006;
    }
    v13 = v283;
    if ( (*(_DWORD *)(v283 + 4) & 0xA000021) != 1 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      v208 = *(_DWORD *)(v13 + 4);
      if ( (v208 & 0x20) != 0 )
      {
        v194 = -1073741431;
        v196 = Context;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_970;
        v195 = 2491642;
LABEL_969:
        NtfsStatusTraceAndDebugInternal((__int64)v196, v194, v195);
LABEL_970:
        NtfsExtendedCompleteRequestInternal((__int64)v196, (unsigned __int64)Irp, v194, a2 != 0, 0);
        return v194;
      }
      if ( (v208 & 0x8000000) != 0 || (v208 & 1) == 0 && v9 != 4 )
      {
        v194 = -1073741202;
        v196 = Context;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_970;
        v195 = 2491654;
        goto LABEL_969;
      }
      if ( (v208 & 0x2000000) != 0 )
      {
        v209 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x260510u);
        NtfsExtendedCompleteRequestInternal((__int64)v209, (unsigned __int64)Irp, -1073741662, a2 != 0, 0);
        return 3221225634LL;
      }
      v12 = *(_QWORD *)v263;
    }
    if ( (*(_DWORD *)(v12 + 512) & 0x1000000) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      v14 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x260520u);
      NtfsExtendedCompleteRequestInternal((__int64)v14, (unsigned __int64)Irp, -1073741816, a2 != 0, 0);
      return 3221225480LL;
    }
    BYTE2(v262) = BYTE2(v262) & 0xFE | *(_BYTE *)(a1 + 12) & 1;
    v16 = *(_DWORD *)(a2 + 16);
    LOBYTE(v262) = v262 & 0xFD | (2 * (v16 & 1));
    BYTE1(v262) = BYTE1(v262) & 0xDE | ((v16 & 2) != 0) | (16 * (v7[10].LowPart & 2));
    v17 = (PVOID *)Context;
    if ( v17 == v17[17] && *(_BYTE *)IoGetTopLevelIrp() )
      v18 = 8;
    else
      v18 = 0;
    LOBYTE(v262) = v18 | v262 & 0xF7;
    if ( (v262 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x1000000) != 0 )
    {
      v236 = v17[17];
      if ( v236[28] != 13
        || (v237 = *((_QWORD *)v236 + 13)) == 0
        || *(_DWORD *)(*(_QWORD *)(v237 + 184) + 24LL) != 590047 )
      {
        v238 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000810, 0x26054Au);
        NtfsExtendedCompleteRequestInternal((__int64)v238, (unsigned __int64)Irp, -1073739760, a2 != 0, 0);
        return 3221227536LL;
      }
    }
    if ( v282 && (*(_DWORD *)(v282 + 4) & 0x2000) != 0 && (v262 & 0x100) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v194 = -1073741811;
        v195 = 2491734;
        v196 = Context;
        goto LABEL_969;
      }
LABEL_825:
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, a2 != 0, 0);
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 192LL) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x20) == 0
      && ((*(_WORD *)(*(_QWORD *)v263 + 460LL) & 0xC0FF) != 0 || (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 8) != 0)
      && *(_DWORD *)(*(_QWORD *)v263 + 256LL) == 128
      && !*(_DWORD *)(*(_QWORD *)v263 + 448LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v193 = Context;
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x260578u);
        goto LABEL_821;
      }
      goto LABEL_820;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x20000) != 0 )
    {
      if ( (v262 & 0x100) != 0 )
      {
        if ( (*((_DWORD *)Context + 4) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(&NtfsLog_Context, &write_c1425, *(_QWORD *)v263);
        }
        if ( NtfsStatusDebugFlags )
        {
          v193 = Context;
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x260597u);
          goto LABEL_821;
        }
        goto LABEL_820;
      }
      if ( (v262 & 2) != 0 )
        LOBYTE(v262) = v262 & 0xFD;
    }
    if ( !*(_DWORD *)(*(_QWORD *)v263 + 544LL) )
    {
      NtfsUpdateFileTimestampsFromNonpagedFcb(v278, 0LL);
      if ( (v262 & 0x10000) != 0 || (v262 & 0x100) == 0 )
      {
        v20 = Context;
        Context1 = Context;
      }
      else
      {
        Context1 = Context;
        if ( *((PVOID *)Context1 + 17) == Context1 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
        {
          v20 = Context1;
          if ( *(__int16 *)(*(_QWORD *)v263 + 460LL) < 0 )
          {
            BYTE2(v262) |= 1u;
            *((_DWORD *)Context1 + 3) |= 1u;
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 8) != 0 || *(__int16 *)(*(_QWORD *)v263 + 460LL) < 0 )
        {
          v20 = Context1;
          BYTE2(v262) |= 1u;
          *((_DWORD *)Context1 + 3) |= 1u;
        }
        else
        {
          v20 = Context;
          Context1 = Context;
          if ( NtfsDebugForceSynchronous )
          {
            BYTE2(v262) |= 1u;
            *((_DWORD *)Context + 3) |= 1u;
          }
        }
      }
      v21 = v20[3];
      v22 = *(_QWORD *)v288;
      if ( (v21 & 0x20000) != 0
        && *(_QWORD *)(*(_QWORD *)v263 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v288 + 24LL)
                                                                + *(unsigned int *)(*(_QWORD *)v288 + 8LL)) )
      {
        v20[3] = v21 & 0xFFFDFFFF;
        *(_QWORD *)(v22 + 24) = -1LL;
      }
      v23 = *(LARGE_INTEGER *)(v22 + 24);
      FileOffset = v23;
      Length = *(_DWORD *)(v22 + 8);
      if ( 0x7FFFFFFFFFFFFFFFLL - v23.QuadPart < Length && v23.QuadPart >= 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v194 = -1073741811;
          v195 = 2491907;
          v196 = Context;
          goto LABEL_969;
        }
        goto LABEL_825;
      }
      *(_QWORD *)v279 = Length + v23.QuadPart;
      if ( !Length )
      {
        *((_QWORD *)v20 + 61) = 17LL;
        *((_QWORD *)Irp + 7) = 0LL;
        goto LABEL_901;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v263 + 528LL) )
        goto LABEL_27;
      Exception = 0;
      if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x200040) != 0 )
      {
        if ( (v262 & 0x100) == 0 )
        {
          if ( v282 )
          {
            v248 = *(_QWORD *)(v282 + 80);
            if ( v248 )
            {
              if ( (*(_DWORD *)(v248 + 4) & 2) == 0 )
              {
                v249 = TxfSetupTransactionContextFromCcb((_DWORD)v20, (_DWORD)FileObject, 1, 0, 0LL);
                if ( v249 >= 0 )
                  v249 = 0;
                Exception = v249;
              }
            }
          }
        }
        v179 = Context1;
        v180 = *((_QWORD *)Context1 + 25);
        if ( v180 && (*((_DWORD *)Context1 + 3) & 0x80000010) != 0 )
          *(_QWORD *)(v180 + 80) = 3LL;
        NtfsPreWriteReturn(v179, *(_QWORD *)v263, 0LL, &v262);
        v175 = Exception;
        if ( !NtfsStatusDebugFlags
          || !Exception
          || Exception == 294
          || (unsigned int)(Exception - 298) <= 1
          || (unsigned int)Exception >= 0xFFFFFFED
          || Exception == -1073741608
          || Exception == -1073741802
          || Exception == -1073741807
          || (unsigned int)(Exception + 2147483643) <= 1
          || Exception == 259 )
        {
          goto LABEL_749;
        }
        v183 = 2492036;
        goto LABEL_783;
      }
      if ( *(_DWORD *)(*(_QWORD *)v263 + 256LL) != 128 )
      {
LABEL_27:
        if ( *(_BYTE *)(*(_QWORD *)v263 + 460LL) || (v262 & 0x4000) != 0 )
        {
          BYTE2(v262) |= 1u;
          *((_DWORD *)Context1 + 3) |= 1u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x10000000) != 0 )
        {
          v220 = Context1;
          *((_DWORD *)Context1 + 3) |= 0x10000000u;
          NtfsLockUserBuffer((__int64)v220, (__int64)Irp, IoReadAccess, Length);
        }
        v24 = Context1;
        if ( (v262 & 0x4000) != 0 && (*((_DWORD *)Context1 + 1) & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL)
                                                                                  + 328LL)
                                                                      + 24LL)
                                                          + 312LL));
          v24 = Context;
          Context1 = Context;
        }
        v25 = v24[3];
        if ( (((v25 & 8) == 0) & (unsigned __int8)~((unsigned __int8)v262 >> 1)) != 0
          && !CcCanIWrite(FileObject, Length, (v25 & 0x41) == 1, (v24[1] & 8) != 0) )
        {
          v184 = Context1;
          v185 = *((_DWORD *)Context1 + 1);
          NtfsPrePostIrpInternal((__int64)Context1, (__int64)Irp, 1, 0, 1);
          v184[1] |= 8u;
          if ( (v185 & 8) == 0 )
          {
            if ( *(_BYTE *)(v283 + 10496) )
            {
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              v184 = Context;
              *((LARGE_INTEGER *)Context + 61) = PerformanceCounter;
            }
            else
            {
              v184 = Context;
            }
          }
          if ( (v262 & 0x4000) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL)
                                                                                    + 328LL)
                                                                        + 24LL)
                                                            + 312LL));
            v184 = Context;
          }
          CcDeferWrite(FileObject, (PCC_POST_DEFERRED_WRITE)NtfsAddToWorkque, v184, Irp, Length, (v185 & 8) != 0);
          NtfsPreWriteReturn(v184, *(_QWORD *)v263, *(_QWORD *)v280, &v262);
          return 259LL;
        }
        NtfsInitializeIoContext((__int64)Context1, (_OWORD *)v290, BYTE1(v262) & 1);
        *(_QWORD *)v288 = *((_QWORD *)Context1 + 25);
        v290 = *(_QWORD *)v288;
        v26 = *(_BYTE *)(v283 + 10496);
        v27 = Context;
        *(_QWORD *)v268 = Context;
        if ( v26 )
        {
          if ( (*((_DWORD *)Context + 1) & 8) == 0
            || (v28 = *(LARGE_INTEGER *)((char *)Context + 488), v28.QuadPart <= 23) )
          {
            v28 = KeQueryPerformanceCounter(0LL);
            v27 = *(_DWORD **)v268;
          }
          *(LARGE_INTEGER *)(*((_QWORD *)Context1 + 25) + 80LL) = v28;
          LODWORD(Context1) = 0;
          if ( (v262 & 0x100) != 0 || (v262 & 2) != 0 )
            v29 = 0;
          else
            v29 = 4;
          BYTE3(Context1) = BYTE2(v262) & 1 | (v27[3] >> 2) & 2 | v29 | (8 * (BYTE1(v262) & 1));
          **((_DWORD **)v27 + 25) |= (unsigned int)Context1;
        }
        if ( v9 != 4 )
        {
          if ( (v262 & 0x100) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 1) != 0 )
            {
              FileOffset.QuadPart += *(_QWORD *)(v283 + 1952);
              *(_QWORD *)v279 = FileOffset.QuadPart + *(unsigned int *)(v22 + 8);
            }
            v181 = *(_QWORD *)(v283 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v182 = Length;
            v267 = Length;
            if ( (*(_DWORD *)(v278 + 4) & 0x100) != 0 )
            {
              if ( *(_QWORD *)v263 == *(_QWORD *)(v283 + 64) )
              {
                ++*(_QWORD *)(v181 + 432);
                *(_QWORD *)(v181 + 440) += v182;
              }
              else
              {
                ++*(_QWORD *)(v181 + 80);
                *(_QWORD *)(v181 + 88) += v182;
              }
              v187 = *(_QWORD *)(v283 + 48);
              v30 = Context;
              *(_QWORD *)v268 = Context;
              if ( *(_QWORD *)v263 == v187 )
              {
                ++*(_QWORD *)(v181 + 128);
                *(_QWORD *)(v181 + 136) += v182;
                v188 = (_QWORD *)*((_QWORD *)v30 + 17);
                if ( v30 == (_DWORD *)v188 )
                {
                  ++*(_DWORD *)(v181 + 164);
                }
                else if ( v188[24] )
                {
                  ++*(_DWORD *)(v181 + 160);
                }
                else
                {
                  ++*(_DWORD *)(v181 + 168);
                  v191 = *(_BYTE *)(*((_QWORD *)v30 + 17) + 28LL);
                  if ( v191 )
                  {
                    switch ( v191 )
                    {
                      case 4:
                        ++*(_DWORD *)(v181 + 144);
                        break;
                      case 6:
                        ++*(_DWORD *)(v181 + 152);
                        break;
                      case 9:
                        ++*(_DWORD *)(v181 + 156);
                        break;
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)(v181 + 148);
                  }
                }
              }
              else if ( *(_QWORD *)v263 == *(_QWORD *)(v283 + 56) )
              {
                ++*(_QWORD *)(v181 + 176);
                *(_QWORD *)(v181 + 184) += v182;
                v198 = (_QWORD *)*((_QWORD *)v30 + 17);
                if ( v30 == (_DWORD *)v198 )
                {
                  ++*(_DWORD *)(v181 + 212);
                }
                else if ( v198[24] )
                {
                  ++*(_DWORD *)(v181 + 208);
                }
                else
                {
                  ++*(_DWORD *)(v181 + 216);
                  v199 = *(_BYTE *)(*((_QWORD *)v30 + 17) + 28LL);
                  if ( v199 )
                  {
                    switch ( v199 )
                    {
                      case 4:
                        ++*(_DWORD *)(v181 + 192);
                        break;
                      case 6:
                        ++*(_DWORD *)(v181 + 200);
                        break;
                      case 9:
                        ++*(_DWORD *)(v181 + 204);
                        break;
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)(v181 + 196);
                  }
                }
              }
              else if ( *(_QWORD *)v263 == *(_QWORD *)(v283 + 32) )
              {
                ++*(_QWORD *)(v181 + 240);
                *(_QWORD *)(v181 + 248) += v182;
              }
              else if ( *(_QWORD *)v263 == *(_QWORD *)(v283 + 72) )
              {
                ++*(_QWORD *)(v181 + 272);
                *(_QWORD *)(v181 + 280) += v182;
                v192 = (_QWORD *)*((_QWORD *)v30 + 17);
                if ( v30 == (_DWORD *)v192 )
                {
                  ++*(_DWORD *)(v181 + 292);
                }
                else if ( v192[24] )
                {
                  ++*(_DWORD *)(v181 + 288);
                }
                else
                {
                  ++*(_DWORD *)(v181 + 296);
                  v197 = *(_BYTE *)(*((_QWORD *)v30 + 17) + 28LL);
                  if ( v197 )
                  {
                    switch ( v197 )
                    {
                      case 4:
                        ++*(_DWORD *)(v181 + 300);
                        break;
                      case 6:
                        ++*(_DWORD *)(v181 + 308);
                        break;
                      case 9:
                        ++*(_DWORD *)(v181 + 312);
                        break;
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)(v181 + 304);
                  }
                }
              }
              else if ( *(_QWORD *)v263 == *(_QWORD *)(v283 + 208) )
              {
                ++*(_QWORD *)(v181 + 336);
                *(_QWORD *)(v181 + 344) += v182;
                v189 = (_QWORD *)*((_QWORD *)v30 + 17);
                if ( v30 == (_DWORD *)v189 )
                {
                  ++*(_DWORD *)(v181 + 356);
                }
                else if ( v189[24] )
                {
                  ++*(_DWORD *)(v181 + 352);
                }
                else
                {
                  ++*(_DWORD *)(v181 + 360);
                  v190 = *(_BYTE *)(*((_QWORD *)v30 + 17) + 28LL);
                  if ( v190 )
                  {
                    switch ( v190 )
                    {
                      case 4:
                        ++*(_DWORD *)(v181 + 364);
                        break;
                      case 6:
                        ++*(_DWORD *)(v181 + 372);
                        break;
                      case 9:
                        ++*(_DWORD *)(v181 + 376);
                        break;
                    }
                  }
                  else
                  {
                    ++*(_DWORD *)(v181 + 368);
                  }
                }
              }
            }
            else
            {
              v30 = Context;
              *(_QWORD *)v268 = Context;
              if ( *(_DWORD *)(*(_QWORD *)v263 + 256LL) == 128 )
              {
                ++*(_QWORD *)(v181 + 32);
                *(_QWORD *)(v181 + 40) += v182;
              }
              else
              {
                ++*(_QWORD *)(v181 + 400);
                *(_QWORD *)(v181 + 408) += v182;
              }
            }
          }
          else
          {
            v267 = Length;
            v30 = *(_DWORD **)v268;
          }
          if ( (v262 & 0x100) != 0 || (v31 = (unsigned __int8)v262, (v262 & 2) == 0) )
          {
            *(_DWORD *)(*(_QWORD *)v263 + 224LL) = 0;
            v31 = (unsigned __int8)v262;
          }
          Exception = 0;
          if ( (v262 & 0x100) == 0 )
          {
            if ( v282 )
            {
              v30[66] = *(_DWORD *)(v282 + 100);
              v31 = (unsigned __int8)v262;
            }
            if ( (v31 & 0x10) != 0 )
              goto LABEL_78;
            v275 = 0;
            if ( (v262 & 0x10000) == 0 )
            {
              if ( (v262 & 0x2000) != 0
                || (v31 & 2) == 0
                || (IoPriorityHint = IoGetIoPriorityHint(Irp), LOBYTE(v31) = v262, IoPriorityHint >= IoPriorityNormal) )
              {
                v32 = 0;
                v30 = *(_DWORD **)v268;
                goto LABEL_50;
              }
              v30 = *(_DWORD **)v268;
            }
            v32 = 2;
LABEL_50:
            v33 = v32 | BYTE2(v262) & 0xFD;
            BYTE2(v262) = v33;
            if ( (v30[3] & 0x100) != 0
              || *(_BYTE *)(*(_QWORD *)v263 + 460LL) && !*(_QWORD *)(*(_QWORD *)v263 + 280LL)
              || v9 != 5 && (v31 & 2) != 0 && (v262 & 0x4000) == 0 && **((_QWORD **)FileObject + 5)
              || ((v31 & 2) == 0 || (v262 & 0x4000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
              || (v31 & 2) != 0 && (v262 & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v263 + 280LL)
              || (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) != 0
              && ((v34 = *(_QWORD *)(*(_QWORD *)v263 + 184LL), (v35 = *(_QWORD *)(v34 + 328)) == 0)
               || !*(_QWORD *)(v35 + 24))
              && (*(_DWORD *)(v34 + 4) & 0x20020100) == 0x20000000 )
            {
              v88 = (v33 & 2) != 0;
              v89 = v30;
              goto LABEL_250;
            }
            if ( (v31 & 2) == 0
              || (v262 & 0x4000) != 0
              || (*(_WORD *)(*(_QWORD *)v263 + 460LL) & 0x40FF) != 0
              || (v94 = IoGetIoPriorityHint(Irp), v33 = BYTE2(v262), v94 < IoPriorityNormal) )
            {
              v36 = 0LL;
            }
            else
            {
              v36 = &v275;
            }
            v37 = v262 & 0xEF | (16
                               * (NtfsAcquirePagingShared(*(_QWORD *)v268, *(_QWORD *)v263, (v33 & 2) != 0, v36) & 1));
            LOBYTE(v262) = v37;
            if ( (v37 & 0x10) == 0 )
              goto LABEL_661;
            if ( *(_BYTE *)(*(_QWORD *)v263 + 460LL) && !*(_QWORD *)(*(_QWORD *)v263 + 280LL) )
            {
LABEL_249:
              NtfsReleasePaging(*(_QWORD *)v268, *(_QWORD *)v288, *(_QWORD *)v263, v275);
              v275 = 0;
              v88 = BYTE2(v262);
              LOBYTE(v88) = (v262 & 0x20000) != 0;
              v89 = *(_DWORD **)v268;
LABEL_250:
              v37 = v262 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v89, *(_QWORD *)v263, v88) & 1)) | 0x40;
              LOBYTE(v262) = v37;
              goto LABEL_76;
            }
            if ( v9 != 5 && (v37 & 2) != 0 )
            {
              v38 = BYTE1(v262);
              if ( (v262 & 0x4000) == 0 && **((_QWORD **)FileObject + 5) )
                goto LABEL_249;
            }
            else
            {
              v38 = BYTE1(v262);
            }
            v39 = (v37 & 2) != 0;
            if ( (v39 && (v38 & 0x40) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
              && (!v39 || (v38 & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)v263 + 280LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) == 0 )
              {
                v267 = Length;
                v37 = v262;
                *(_QWORD *)v268 = Context;
LABEL_76:
                if ( (v37 & 0x10) != 0 )
                {
                  v31 = v275;
                  LOBYTE(v31) = v37 & 0xDF | (32 * (v275 & 1));
                  LOBYTE(v262) = v31;
LABEL_78:
                  if ( *(_DWORD *)(*(_QWORD *)v263 + 516LL) == 3 && *(_DWORD *)(*(_QWORD *)v263 + 256LL) == 128 )
                  {
                    v137 = Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x260A09u);
                    NtfsRaiseStatusInternal((__int64)v137, -1073740637, 0, 0, 2492937LL);
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v263 + 256LL) == 128
                    && (unsigned __int8)*(_WORD *)(*(_QWORD *)v263 + 460LL) >= 2u )
                  {
                    v164 = Context;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x260A0Fu);
                    NtfsRaiseStatusInternal((__int64)v164, -1073741637, 0, 0, 2492943LL);
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x4000000) != 0 )
                  {
                    v64 = -1073741431;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x260A21u);
                    goto LABEL_242;
                  }
                  if ( (v31 & 2) == 0 || (v262 & 0x4000) != 0 )
                    goto LABEL_83;
                  v43 = *(_QWORD *)v268;
                  v99 = *(_QWORD *)(*(_QWORD *)v268 + 136LL);
                  if ( *(_QWORD *)v268 != v99 )
                  {
                    if ( _bittest16((const signed __int16 *)(*(_QWORD *)v263 + 460LL), 0xEu) )
                    {
                      if ( *(_BYTE *)(v99 + 28) == 13 )
                      {
                        v122 = *(_QWORD *)(v99 + 104);
                        if ( v122 )
                        {
                          v299 = *(_QWORD *)(v122 + 184);
                          v123 = v287;
                          if ( *(_DWORD *)(v299 + 24) == 590047 )
                            v123 = 2;
                          v287 = v123;
                        }
                      }
                    }
                  }
                  if ( v9 == 5 || !**((_QWORD **)FileObject + 5) || *(_BYTE *)(*(_QWORD *)v263 + 460LL) )
                    goto LABEL_84;
                  if ( *(_DWORD *)(*(_QWORD *)v263 + 216LL) )
                  {
                    v64 = -1073740747;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x260A6Cu);
                    goto LABEL_242;
                  }
                  LODWORD(Context1) = NtfsCacheCoherencyFlush(
                                        v268[0],
                                        (_DWORD)Irp,
                                        v263[0],
                                        FileOffset.LowPart,
                                        v267,
                                        1,
                                        *(_DWORD *)(*(_QWORD *)v263 + 220LL) == 0);
                  Exception = (int)Context1;
                  if ( (int)Context1 >= 0 )
                  {
                    if ( *((_QWORD *)FileObject + 6) )
                      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                    v31 = (unsigned __int8)v262;
LABEL_83:
                    v43 = *(_QWORD *)v268;
LABEL_84:
                    if ( v282 && (*(_DWORD *)(v282 + 4) & 0x8000) != 0 )
                    {
                      v165 = Context;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000128, 0x260AACu);
                      NtfsRaiseStatusInternal((__int64)v165, -1073741528, 0, 0, 2493100LL);
                    }
                    v44 = *(_DWORD *)(*(_QWORD *)v263 + 512LL);
                    if ( (v44 & 0x40) != 0 )
                    {
                      v166 = Context;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 0x260AB5u);
                      NtfsRaiseStatusInternal((__int64)v166, -1073741533, 0, 0, 2493109LL);
                    }
                    if ( (v44 & 0x10000) != 0 )
                      v45 = -1073741202;
                    else
                      v45 = (v44 & 0x1000000) != 0 ? 0xC0000008 : 0;
                    LODWORD(Context1) = v45;
                    Exception = v45;
                    if ( v45 < 0 )
                    {
                      v167 = Exception;
                      if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x260ABCu);
                      NtfsRaiseStatusInternal((__int64)Context, v167, 0, 0, 2493116LL);
                    }
                    if ( (*(_DWORD *)(v43 + 12) & 0x400000) == 0
                      && (*(_BYTE *)(*(_QWORD *)v263 + 460LL) || (v262 & 0x4000) != 0 && (v31 & 2) != 0)
                      && !*(_QWORD *)(*(_QWORD *)v263 + 280LL) )
                    {
                      NtfsLockFsRtlHeader(v43, *(__int64 *)v263);
                      NtfsCreateInternalAttributeStream(
                        v268[0],
                        v263[0],
                        0,
                        0,
                        (__int64)&asc_140065130[8 * (((unsigned __int64)BYTE1(v262) >> 6) & 1)],
                        0LL);
                      NtfsUnlockFsRtlHeader(*(_QWORD *)v268, *(_QWORD *)v263);
                      v31 = (unsigned __int8)v262;
                      v43 = *(_QWORD *)v268;
                    }
                    if ( (*(_BYTE *)(*(_QWORD *)v263 + 460LL) || (v262 & 0x4000) != 0) && (v31 & 2) != 0 )
                    {
                      LOBYTE(v262) = v31 & 0xFD;
                      *(_BYTE *)(*(_QWORD *)(v43 + 200) + 3LL) |= 4u;
                      if ( (v262 & 0x4000) != 0 )
                      {
                        *((_DWORD *)FileObject + 20) &= ~0x10u;
                        *(_DWORD *)(a1 + 12) &= ~8u;
                        v112 = *(_QWORD *)(a1 + 200);
                        v113 = *(_BYTE *)(v112 + 3) & 0xFD;
                      }
                      else
                      {
                        FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v263 + 280LL);
                        *((_DWORD *)FileObject + 20) |= 0x10u;
                        *(_DWORD *)(a1 + 12) |= 8u;
                        v112 = *(_QWORD *)(a1 + 200);
                        v113 = *(_BYTE *)(v112 + 3) | 2;
                      }
                      *(_BYTE *)(v112 + 3) = v113;
                      v31 = (unsigned __int8)v262;
                    }
                    v46 = *(_DWORD **)v268;
                    if ( (((unsigned __int8)v31 >> 6) & ((*(_DWORD *)(*(_QWORD *)v268 + 12LL) & 0x100) == 0)) != 0
                      && (!*(_BYTE *)(*(_QWORD *)v263 + 460LL) || *(_QWORD *)(*(_QWORD *)v263 + 280LL))
                      && (v9 == 5 || (v31 & 2) == 0 || (v262 & 0x4000) != 0 || !**((_QWORD **)FileObject + 5)) )
                    {
                      if ( (LOBYTE(v31) = (v31 & 2) != 0, (_BYTE)v31) && (v262 & 0x4000) == 0
                        || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL) )
                      {
                        if ( !(_BYTE)v31 || (v262 & 0x4000) == 0 || *(_QWORD *)(*(_QWORD *)v263 + 280LL) )
                        {
                          if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) == 0
                            || (v100 = *(_QWORD *)(*(_QWORD *)v263 + 184LL), (v101 = *(_QWORD *)(v100 + 328)) != 0)
                            && *(_QWORD *)(v101 + 24)
                            || (v102 = *(_DWORD *)(v100 + 4), (v102 & 0x20100) != 0)
                            || (v102 & 0x20000000) == 0
                            && ((v102 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v100, v31)) )
                          {
                            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 112LL));
                            LOBYTE(v262) = v262 & 0x3F | 0x80;
                          }
                          LODWORD(Context1) = Exception;
                          v267 = Length;
                          v46 = Context;
                        }
                      }
                    }
                    if ( FileOffset.QuadPart < 0 )
                    {
                      FsRtlAcquireHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
                      v272 = 1;
                      v111 = v267;
                      *(_QWORD *)v268 = v267;
                      do
                      {
                        LODWORD(Context1) = NtfsGetIoAtEof(
                                              (__int64)v46,
                                              *(__int64 *)v263,
                                              *(_QWORD *)(*(_QWORD *)v263 + 32LL),
                                              v111,
                                              1,
                                              &v264);
                        Exception = (int)Context1;
                        v111 = *(_QWORD *)v268;
                      }
                      while ( !(_BYTE)v264 );
                      v46[3] |= 0x20000u;
                      *(_QWORD *)(v22 + 24) = *(_QWORD *)(*(_QWORD *)v263 + 32LL);
                      FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v263 + 32LL);
                      v47 = FileOffset.QuadPart + v267;
                      *(_QWORD *)v268 = v47;
                      *(_QWORD *)v279 = v47;
                      if ( __OFSUB__(v47, FileOffset.QuadPart) )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
                        v64 = -1073741811;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x260B6Bu);
                        goto LABEL_242;
                      }
                    }
                    else
                    {
                      v47 = *(_QWORD *)v279;
                      *(_QWORD *)v268 = *(_QWORD *)v279;
                    }
                    if ( v47 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 192LL) + 7776LL) )
                    {
                      if ( v272 )
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
                      v64 = -1073741811;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x260B7Bu);
                      goto LABEL_242;
                    }
                    for ( i = v272; ; i = 1 )
                    {
                      NtfsGetScbFileSizes(*(_QWORD *)v263, &v303, i);
                      v49 = *(LARGE_INTEGER *)((char *)&v303 + 8);
                      v293 = *((_QWORD *)&v303 + 1);
                      v300 = *((_QWORD *)&v303 + 1);
                      if ( (v46[3] & 0x20000) != 0 || *(__int64 *)v268 <= v304 )
                        break;
                      if ( v272 )
                      {
                        LODWORD(Context1) = NtfsGetIoAtEof(
                                              (__int64)v46,
                                              *(__int64 *)v263,
                                              FileOffset.QuadPart,
                                              v267,
                                              1,
                                              &v264);
                        Exception = (int)Context1;
                        v49.QuadPart = v293;
                        break;
                      }
                      FsRtlAcquireHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
                      v272 = 1;
                    }
                    v50 = v286;
                    if ( *(__int64 *)v268 > v49.QuadPart )
                      v50 = 2;
                    v286 = v50;
                    if ( FileOffset.QuadPart < v49.QuadPart )
                      v286 |= 1u;
                    if ( v272 )
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
                    v51 = *((_QWORD *)v46 + 17);
                    v52 = *(_DWORD *)(v51 + 4);
                    if ( (v52 & 2) == 0 )
                    {
                      *(_DWORD *)(v51 + 4) = v52 | 2;
                      BYTE1(v262) |= 0x10u;
                    }
                    goto LABEL_113;
                  }
                  v71 = *(_QWORD *)v279;
                  v46 = *(_DWORD **)v268;
LABEL_666:
                  v64 = (int)Context1;
                  goto LABEL_163;
                }
LABEL_661:
                LOBYTE(v262) = v37 & 0xBF;
                NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2492925LL);
              }
              v40 = *(_QWORD *)(*(_QWORD *)v263 + 184LL);
              v41 = *(_QWORD *)(v40 + 328);
              if ( v41 && *(_QWORD *)(v41 + 24)
                || (v42 = *(_DWORD *)(v40 + 4), (v42 & 0x20100) != 0)
                || (v42 & 0x20000000) == 0
                && ((v42 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v40, v38)) )
              {
                v267 = Length;
                v37 = v262;
                *(_QWORD *)v268 = Context;
                goto LABEL_76;
              }
              v267 = Length;
              *(_QWORD *)v268 = Context;
            }
            goto LABEL_249;
          }
          v46 = *(_DWORD **)v268;
          if ( v282 && (*(_DWORD *)(v282 + 8) & 0x2000) != 0 )
            *(_DWORD *)(*(_QWORD *)v268 + 264LL) = *(_DWORD *)(v282 + 100);
          if ( v46 == *((_DWORD **)v46 + 17) && *(_BYTE *)IoGetTopLevelIrp() )
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 104LL)
                                                           + 64LL))
              || *(_QWORD *)(*(_QWORD *)v263 + 16LL)
              && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 112LL)) )
            {
              *(_BYTE *)IoGetTopLevelIrp() = 0;
            }
          }
          else if ( (*(_DWORD *)(*((_QWORD *)v46 + 17) + 12LL) & 8) != 0
                 && ((*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x20) == 0 || (dword_140099978 & 0x200000) != 0) )
          {
            v46[3] |= 8u;
            *(_BYTE *)(*((_QWORD *)v46 + 25) + 3LL) |= 2u;
          }
          if ( !*(_QWORD *)(*(_QWORD *)v263 + 16LL)
            || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 112LL))
            || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 104LL)
                                                         + 64LL)) )
          {
            goto LABEL_552;
          }
          if ( *(_BYTE *)(*(_QWORD *)v263 + 460LL) && !*(_QWORD *)(*(_QWORD *)v263 + 280LL)
            || (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) != 0
            && ((v158 = *(_QWORD *)(*(_QWORD *)v263 + 184LL), (v159 = *(_QWORD *)(v158 + 328)) == 0)
             || !*(_QWORD *)(v159 + 24))
            && (*(_DWORD *)(v158 + 4) & 0x20020100) == 0x20000000 )
          {
            v150 = v262 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v46, *(_QWORD *)v263, 0LL) & 1)) | 0x40;
            LOBYTE(v262) = v150;
            goto LABEL_582;
          }
          v150 = v262 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v46, *(_QWORD *)v263, 0LL) & 1));
          LOBYTE(v262) = v150;
          if ( (v150 & 0x10) == 0 )
            goto LABEL_583;
          v151 = *(_QWORD *)v263;
          if ( *(_BYTE *)(*(_QWORD *)v263 + 460LL) && !*(_QWORD *)(*(_QWORD *)v263 + 280LL) )
          {
LABEL_648:
            NtfsReleasePagingResourcePriv((__int64)v46, v151);
            v150 = v262 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v46, *(_QWORD *)v263, 0LL) & 1)) | 0x40;
            LOBYTE(v262) = v150;
            goto LABEL_582;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) != 0 )
          {
            v151 = *(_QWORD *)v263;
            v160 = *(_QWORD *)(*(_QWORD *)v263 + 184LL);
            v161 = *(_QWORD *)(v160 + 328);
            if ( !v161 || !*(_QWORD *)(v161 + 24) )
            {
              v162 = *(_DWORD *)(v160 + 4);
              if ( (v162 & 0x20100) == 0 )
              {
                if ( (v162 & 0x20000000) != 0 )
                {
LABEL_647:
                  v46 = Context;
                  v267 = Length;
                  goto LABEL_648;
                }
                if ( (v162 & 0x10000000) == 0 && (unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)() )
                {
                  v151 = *(_QWORD *)v263;
                  goto LABEL_647;
                }
              }
            }
          }
          v267 = Length;
          v150 = v262;
          v46 = Context;
LABEL_582:
          if ( (v150 & 0x10) == 0 )
          {
LABEL_583:
            LOBYTE(v262) = v150 & 0xBF;
            v64 = -1073741740;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260C48u);
            goto LABEL_242;
          }
          v46[4] |= 0x400000u;
          if ( (v262 & 0x40) != 0 && (!*(_BYTE *)(*(_QWORD *)v263 + 460LL) || *(_QWORD *)(*(_QWORD *)v263 + 280LL)) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) == 0
              || (v155 = *(_QWORD *)(*(_QWORD *)v263 + 184LL), (v156 = *(_QWORD *)(v155 + 328)) != 0)
              && *(_QWORD *)(v156 + 24)
              || (v157 = *(_DWORD *)(v155 + 4), (v157 & 0x20100) != 0)
              || (v157 & 0x20000000) == 0
              && ((v157 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
            {
              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 112LL));
              LOBYTE(v262) = v262 & 0x3F | 0x80;
            }
            v267 = Length;
            v46 = Context;
          }
LABEL_552:
          if ( *(_DWORD *)(*(_QWORD *)v263 + 516LL) == 3 && *(_DWORD *)(*(_QWORD *)v263 + 256LL) == 128 )
          {
            v163 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00004A3, 0x260C68u);
            NtfsRaiseStatusInternal((__int64)v163, -1073740637, 0, 0, 2493544LL);
          }
          v140 = *(_DWORD *)(*(_QWORD *)v263 + 512LL);
          if ( (v140 & 0x40) != 0 )
          {
            v168 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 0x260C71u);
            NtfsRaiseStatusInternal((__int64)v168, -1073741533, 0, 0, 2493553LL);
          }
          if ( (v140 & 0x10000) != 0 )
            v141 = -1073741202;
          else
            v141 = (v140 & 0x1000000) != 0 ? 0xC0000008 : 0;
          LODWORD(Context1) = v141;
          Exception = v141;
          if ( v141 < 0 )
          {
            v169 = Exception;
            if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x260C78u);
            NtfsRaiseStatusInternal((__int64)Context, v169, 0, 0, 2493560LL);
          }
          if ( *(_DWORD *)(*(_QWORD *)v263 + 256LL) == 128 && (unsigned __int8)*(_WORD *)(*(_QWORD *)v263 + 460LL) >= 2u )
          {
            v170 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x260C7Eu);
            NtfsRaiseStatusInternal((__int64)v170, -1073741637, 0, 0, 2493566LL);
          }
          if ( (v262 & 0x10000) == 0 && *(_DWORD *)(*(_QWORD *)v263 + 452LL) && *(_BYTE *)(*(_QWORD *)v263 + 460LL) )
          {
            BYTE2(v262) |= 1u;
            v46[3] |= 1u;
            *(_BYTE *)(*((_QWORD *)v46 + 25) + 3LL) |= 1u;
          }
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            v142 = v46[3] | 0x800;
            v46[3] = v142;
            v46[3] = v142 & 0xFFFFFFF7;
            *(_BYTE *)(*((_QWORD *)v46 + 25) + 3LL) &= ~2u;
            v143 = *((_DWORD *)FileObject + 20);
            if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x100) != 0 )
              v144 = v143 | 0x8000;
            else
              v144 = v143 & 0xFFFF7FFF;
            *((_DWORD *)FileObject + 20) = v144;
            LODWORD(Context1) = Exception;
            v267 = Length;
            v46 = Context;
          }
          else
          {
            v152 = *((_QWORD *)v46 + 17);
            v153 = *(_DWORD *)(v152 + 4);
            if ( (v153 & 2) != 0 )
            {
              BYTE1(v262) |= 4u;
            }
            else
            {
              *(_DWORD *)(v152 + 4) = v153 | 2;
              BYTE1(v262) |= 0x10u;
            }
            if ( (*(_DWORD *)(*((_QWORD *)v46 + 17) + 4LL) & 0x1000000) != 0 )
              LOBYTE(v262) = v262 | 4;
          }
          FsRtlAcquireHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
          v145 = BYTE1(v262);
          v146 = *(_QWORD *)v263;
          v147 = FileOffset;
          if ( (v262 & 0x400) != 0 )
            goto LABEL_114;
          if ( (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x20) == 0
            && FileOffset.QuadPart + v267 > *(_QWORD *)(*(_QWORD *)v263 + 40LL) )
          {
            v154 = (v262 & 8) != 0 || (v262 & 4) == 0 && v46 != *((_DWORD **)v46 + 17);
            LODWORD(Context1) = NtfsGetIoAtEof((__int64)v46, *(__int64 *)v263, FileOffset.QuadPart, v267, v154, &v264);
            Exception = (int)Context1;
            if ( (int)Context1 < 0 )
            {
              FsRtlReleaseHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
              if ( (v262 & 4) != 0 )
              {
                v64 = -1073741245;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x260D33u);
                goto LABEL_242;
              }
              v71 = *(_QWORD *)v279;
              goto LABEL_666;
            }
            v146 = *(_QWORD *)v263;
            v147 = FileOffset;
            v145 = BYTE1(v262);
          }
          if ( (v46[3] & 0x800) == 0 )
          {
LABEL_114:
            *(_QWORD *)v268 = *(_QWORD *)v279;
          }
          else
          {
            v148 = *(_QWORD *)(v146 + 40);
            v149 = -*(_DWORD *)(v283 + 376) & (unsigned __int64)(v148 + *(_DWORD *)(v283 + 376) - 1);
            v293 = v149;
            if ( (*(_BYTE *)(v146 + 4) & 0x20) != 0 && (*(_DWORD *)(v146 + 200) & 0x40000) != 0 )
            {
              *(_QWORD *)v268 = *(_QWORD *)v279;
              if ( *(__int64 *)v279 > v148
                && v147.QuadPart < *(_QWORD *)(v146 + 32)
                && *(__int64 *)v279 > (__int64)((v148 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
              {
                FsRtlReleaseHeaderMutex(v146 + 120, v146 + 160);
                v64 = -1073741740;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260D71u);
                goto LABEL_242;
              }
            }
            else
            {
              if ( v147.QuadPart >= v148 )
              {
                *(_QWORD *)(*((_QWORD *)v46 + 25) + 80LL) = 2LL;
                if ( (v46[4] & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000000LL) != 0 )
                {
                  McTemplateU0ppp_EtwWriteTransfer(
                    (unsigned int)&NtfsLog_Context,
                    (unsigned int)&write_c3453,
                    FileOffset.LowPart,
                    *(_QWORD *)(*(_QWORD *)v263 + 40LL),
                    v263[0]);
                }
                LOBYTE(v264) = 0;
                *((_QWORD *)Irp + 7) = 0LL;
                FsRtlReleaseHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
                v64 = 0;
                Exception = 0;
                v71 = *(_QWORD *)v279;
                goto LABEL_163;
              }
              *(_QWORD *)v268 = *(_QWORD *)v279;
              if ( *(__int64 *)v279 > v149 )
              {
                if ( (v46[4] & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000000LL) != 0 )
                {
                  McTemplateU0ppp_EtwWriteTransfer(
                    (unsigned int)&NtfsLog_Context,
                    (unsigned int)&write_c3475,
                    v279[0],
                    v149,
                    v146);
                  v146 = *(_QWORD *)v263;
                  v147 = FileOffset;
                  v145 = BYTE1(v262);
                  v149 = v293;
                }
                *(_QWORD *)v268 = v149;
                *(_QWORD *)v279 = v149;
                v267 = v149 - v147.LowPart;
                Length = v149 - v147.LowPart;
              }
            }
          }
          v54 = (__int64 *)(v146 + 24);
          *(_QWORD *)v289 = v146 + 24;
          v55 = *(_QWORD *)(v146 + 24);
          v56 = *(_QWORD *)v268;
          if ( *(__int64 *)v268 > v55 )
          {
            if ( v147.QuadPart >= v55 )
            {
              *((_QWORD *)Irp + 7) = 0LL;
              *(_QWORD *)(*((_QWORD *)v46 + 25) + 80LL) = 2LL;
              v71 = *v54;
              *(_QWORD *)v279 = *v54;
              LOBYTE(v264) = 0;
              FsRtlReleaseHeaderMutex(*(_QWORD *)v263 + 120LL, *(_QWORD *)v263 + 160LL);
              v64 = 0;
              Exception = 0;
              goto LABEL_163;
            }
            v267 = v55 - v147.LowPart;
            Length = v55 - v147.LowPart;
            *(_QWORD *)v268 = v55;
            *(_QWORD *)v279 = v55;
            v56 = v55;
          }
          v57 = (LARGE_INTEGER *)(v146 + 32);
          *(_QWORD *)v289 = v146 + 32;
          if ( (v145 & 4) != 0 )
          {
            v91 = *((_QWORD *)v46 + 17);
            if ( (*(_DWORD *)(v91 + 4) & 2) != 0 )
            {
              if ( *(_QWORD *)(v91 + 216) )
                v57 = *(LARGE_INTEGER **)(v91 + 216);
              *(_QWORD *)v289 = v57;
            }
          }
          v58 = *v57;
          if ( v56 > v57->QuadPart )
          {
            if ( v58.QuadPart > v147.QuadPart )
              v285 = v58.LowPart - v147.LowPart;
            BYTE1(v262) = v145 | 2;
          }
          FsRtlReleaseHeaderMutex(v146 + 120, v146 + 160);
          v53 = *(_QWORD *)v263;
          if ( (*(_BYTE *)(*(_QWORD *)v263 + 4LL) & 0x20) == 0
            || (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x40000) == 0
            || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 4LL) & 0x20100) != 0
            || (!*(_QWORD *)(*(_QWORD *)v263 + 528LL) || (v6 & 2) != 0)
            && (v90 = *(_QWORD *)(v278 + 328)) != 0
            && *(_QWORD *)(v90 + 24)
            || (*(_DWORD *)(*((_QWORD *)v46 + 17) + 4LL) & 4) != 0
            && *((_QWORD *)Irp + 1)
            && (v115 = MmMdlPagesAreZero(), v53 = *(_QWORD *)v263, v115) )
          {
LABEL_119:
            if ( (*(_DWORD *)(v53 + 200) & 0x20) == 0 && *(_DWORD *)(v53 + 256) != 160 )
            {
              NtfsAcquireResourceShared((__int64)v46, v53, 1u);
              BYTE1(v262) |= 8u;
              NtfsUpdateScbFromAttribute(v46, *(_QWORD *)v263, 0LL);
              if ( **(_WORD **)v263 == 1794 )
                v116 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 104LL) + 64LL);
              else
                v116 = *(struct _ERESOURCE **)(*(_QWORD *)v263 + 8LL);
              ExReleaseResourceLite(v116);
              BYTE1(v262) &= ~8u;
              v53 = *(_QWORD *)v263;
            }
            if ( (_BYTE)v264 )
            {
              if ( (v262 & 0x10000) == 0 && (v262 & 2) != 0 || *(_BYTE *)(v53 + 460) )
              {
                BYTE2(v262) |= 1u;
                v46[3] |= 1u;
                *(_BYTE *)(*((_QWORD *)v46 + 25) + 3LL) |= 1u;
                v53 = *(_QWORD *)v263;
              }
              if ( (*(_DWORD *)(v53 + 200) & 0x20) == 0 )
              {
                NtfsAcquireResourceShared((__int64)v46, v53, 1u);
                BYTE1(v262) |= 8u;
                NtfsUpdateScbFromAttribute(v46, *(_QWORD *)v263, 0LL);
                if ( **(_WORD **)v263 == 1794 )
                  v87 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 104LL) + 64LL);
                else
                  v87 = *(struct _ERESOURCE **)(*(_QWORD *)v263 + 8LL);
                ExReleaseResourceLite(v87);
                BYTE1(v262) &= ~8u;
                v53 = *(_QWORD *)v263;
              }
            }
            if ( (v262 & 0x100) != 0 || v9 != 2 )
            {
              v64 = (int)Context1;
              v65 = v267;
              goto LABEL_141;
            }
            BYTE1(v281) = 0;
            v59 = 0;
            LOBYTE(v284) = 0;
            if ( IoGetIoPriorityHint(Irp) < IoPriorityNormal )
              v60 = (_DWORD *)(v283 + 5304);
            else
              v60 = (_DWORD *)(v283 + 5256);
            if ( *v60 >= (unsigned int)dword_140099D80 || IoIsOperationSynchronous(Irp) )
            {
              v61 = (_DWORD **)Context;
              if ( (*((_DWORD *)Context + 3) & 0x40) == 0
                && Context == *((PVOID *)Context + 17)
                && *(_BYTE *)IoGetTopLevelIrp() )
              {
                *v61[25] |= 8u;
                BYTE1(v281) = 1;
              }
            }
            else
            {
              v61 = (_DWORD **)Context;
            }
            if ( (v262 & 0x1000) != 0 )
            {
              v62 = v61[17];
              if ( v62 != (_DWORD *)v61 )
              {
                v62[1] &= ~2u;
                BYTE1(v262) &= ~0x10u;
                v59 = 1;
                LOBYTE(v284) = 1;
              }
            }
            Exception = FsRtlCheckOplock(
                          (POPLOCK)(*(_QWORD *)v263 + 88LL),
                          Irp,
                          v61,
                          NtfsOplockComplete,
                          NtfsWriteOplockPrePostIrp);
            if ( !Exception )
            {
              if ( v59 )
              {
                v61[17][1] |= 2u;
                BYTE1(v262) |= 0x10u;
              }
              if ( !*(_BYTE *)(*(_QWORD *)v263 + 5LL) )
              {
                v104 = *(_QWORD *)v263;
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 192LL) + 4LL) & 0x4000005) == 1
                  && **(_WORD **)v263 == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v263 + 88LL)),
                      v104 = *(_QWORD *)v263,
                      IsFastIoPossible) )
                {
                  if ( *(_DWORD *)(*(_QWORD *)v263 + 452LL)
                    || (v124 = *(_QWORD *)(*(_QWORD *)v263 + 584LL)) != 0 && *(_BYTE *)(v124 + 16)
                    || (v125 = *(_QWORD *)(*(_QWORD *)v263 + 192LL), (*(_DWORD *)(v125 + 4) & 0x2000000) != 0)
                    || (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 0x4000000) != 0
                    || *(_QWORD *)(*(_QWORD *)v263 + 528LL)
                    || *(_QWORD *)(v125 + 40) )
                  {
                    *(_BYTE *)(*(_QWORD *)v263 + 5LL) = 2;
                  }
                  else
                  {
                    *(_BYTE *)(*(_QWORD *)v263 + 5LL) = 1;
                  }
                }
                else
                {
                  *(_BYTE *)(v104 + 5) = 0;
                }
              }
              v53 = *(_QWORD *)v263;
              v63 = *(FILE_LOCK **)(*(_QWORD *)v263 + 584LL);
              if ( v63 )
              {
                if ( !FsRtlCheckLockForWriteAccess(v63, Irp) )
                {
                  v64 = -1073741740;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260F28u);
                  goto LABEL_242;
                }
                v53 = *(_QWORD *)v263;
              }
              v64 = Exception;
              *(_QWORD *)v268 = *(_QWORD *)v279;
              v65 = Length;
              v267 = Length;
              v46 = Context;
LABEL_141:
              if ( v286 )
              {
                NtfsPostUsnChangeWithOverrideOption((_DWORD)v46, v53, v286, 0, FileOffset.QuadPart, v65, 0LL);
                NtfsReleaseExclusiveFcbList((__int64)v46);
                v53 = *(_QWORD *)v263;
              }
              if ( !(_BYTE)v264 || (v46[3] & 0x800) != 0 )
                goto LABEL_144;
              v85 = *(_QWORD *)v268;
              if ( *(__int64 *)v268 > *(_QWORD *)(v53 + 24)
                || (*(_DWORD *)(v53 + 200) & 8) != 0 && *(__int64 *)v268 > *(_QWORD *)(v53 + 32) )
              {
                if ( (v262 & 0x10000) != 0
                  || (v262 & 0x2000) == 0
                  && (v262 & 2) != 0
                  && (v126 = IoGetIoPriorityHint(Irp), v53 = *(_QWORD *)v263, v126 < IoPriorityNormal) )
                {
                  v86 = 2;
                }
                else
                {
                  v86 = 0;
                }
                BYTE2(v262) = v86 | BYTE2(v262) & 0xFD;
                NtfsAcquireExclusiveScbEx((__int64)v46, v53, 2 * (BYTE2(v262) & 2));
                BYTE1(v262) |= 8u;
                v53 = *(_QWORD *)v263;
                v85 = *(_QWORD *)v268;
              }
              if ( v85 <= *(_QWORD *)(v53 + 24)
                && ((v262 & 0x100) != 0 || (*(_DWORD *)(v53 + 200) & 8) == 0 || v85 <= *(_QWORD *)(v53 + 32)) )
              {
LABEL_144:
                if ( (v262 & 0x4000) == 0 || (v262 & 2) == 0 )
                  goto LABEL_145;
                if ( (*(_BYTE *)(v53 + 4) & 0x20) != 0 )
                {
                  v118 = *(_QWORD *)(v53 + 528);
                  if ( v118 )
                  {
                    if ( (*(_DWORD *)(v118 + 24) & 0x800) != 0 && (v6 & 4) == 0 )
                    {
                      BYTE1(v284) = 0;
                      v119.QuadPart = 0LL;
                      v294.QuadPart = 0LL;
                      v120 = v267;
                      v298 = v267;
                      if ( (v262 & 0x400) != 0 )
                      {
                        v121 = *((_QWORD *)v46 + 17);
                        if ( *(_BYTE *)(v121 + 28) == 4 )
                        {
                          v119.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v121 + 104) + 184LL) + 24LL)
                                        + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v121 + 104) + 184LL) + 8LL);
                          v294 = v119;
                        }
                      }
                      if ( v119.QuadPart < *(_QWORD *)(v53 + 32) )
                        v119 = *(LARGE_INTEGER *)(v53 + 32);
                      v294 = v119;
                      if ( v267 + FileOffset.QuadPart <= v119.QuadPart )
                        goto LABEL_439;
                      if ( FileOffset.QuadPart < v119.QuadPart )
                      {
                        v120 = v119.QuadPart - FileOffset.QuadPart;
                        v298 = v119.QuadPart - FileOffset.QuadPart;
LABEL_439:
                        v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                v46,
                                FileObject,
                                *(_QWORD *)v280,
                                (LARGE_INTEGER)FileOffset.QuadPart,
                                v120,
                                Irp,
                                1,
                                0);
                        Exception = v64;
                        v53 = *(_QWORD *)v263;
                        goto LABEL_414;
                      }
                      BYTE1(v284) = 1;
                    }
                  }
                }
LABEL_414:
                if ( v64 < 0 )
                  goto LABEL_365;
                if ( (v6 & 8) == 0 )
                {
                  v66 = v267;
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                    v46,
                    FileObject,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    v267);
                  v53 = *(_QWORD *)v263;
LABEL_146:
                  if ( (*(_DWORD *)(v53 + 200) & 8) == 0 && (*(_DWORD *)(v53 + 512) & 0x4000) == 0 )
                  {
LABEL_148:
                    if ( (v262 & 2) != 0 )
                    {
                      v67 = *(_DWORD *)(v283 + 364);
                      v68 = v267;
                      v69 = -v67 & (v67 + v267 - 1);
                      if ( (v46[3] & 0x800) != 0
                        || ((v67 - 1) & FileOffset.LowPart) == 0
                        && (v69 == v267 || *(__int64 *)v268 >= *(_QWORD *)(v53 + 40)) )
                      {
                        if ( (*(_DWORD *)(v283 + 8204) & 2) != 0 )
                        {
                          v128 = IoGetIoPriorityHint(Irp);
                          v53 = *(_QWORD *)v263;
                          if ( v128 > IoPriorityLow )
                          {
                            if ( (v129 = *(_DWORD *)(*(_QWORD *)v263 + 256LL), v129 == 128)
                              && !*(_WORD *)(*(_QWORD *)v263 + 264LL)
                              || v129 == 160 )
                            {
                              if ( ((*(_DWORD *)(v278 + 8) - 2) & 0xFFFFFFFB) != 0 )
                              {
                                NtfsHeatLogIo(Irp);
                                v53 = *(_QWORD *)v263;
                              }
                            }
                          }
                        }
                        if ( (_BYTE)v264 && (v46[3] & 0x800) == 0 )
                        {
                          v97 = (LARGE_INTEGER *)(v53 + 464);
                          if ( *(_QWORD *)(v53 + 40) > *(_QWORD *)(v53 + 464) )
                            v97 = (LARGE_INTEGER *)(v53 + 40);
                          *(_QWORD *)v289 = v97;
                          if ( (v262 & 0x100) == 0
                            || (v98 = *(LARGE_INTEGER *)(v53 + 32), FileOffset.QuadPart <= v98.QuadPart) )
                          {
                            v98 = FileOffset;
                          }
                          if ( v98.QuadPart > v97->QuadPart )
                          {
                            if ( !(unsigned __int8)NtfsZeroData(v46, v53, FileObject) )
                              NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2494803LL);
                            v53 = *(_QWORD *)v263;
                          }
                        }
                        if ( (*(_DWORD *)(v53 + 512) & 8) != 0 )
                        {
                          NtfsNonCachedUsaWrite((int)v46, (int)Irp, v53, FileOffset.LowPart, v69);
                        }
                        else
                        {
                          if ( (v262 & 0x10000) == 0 )
                          {
                            if ( (v262 & 0x100) != 0 )
                            {
                              if ( (v262 & 0x200) != 0 )
                              {
                                if ( (v262 & 0x10) != 0 )
                                  v114 = *(_QWORD *)(v53 + 16);
                                else
                                  v114 = 0LL;
                                NtfsSetIoContextAsync((_DWORD)v46, v53, v285, v282, v114, (v262 & 0x20) != 0);
                              }
                              else
                              {
                                if ( (v262 & 0x10) != 0 )
                                  v93 = *(_QWORD *)(v53 + 16);
                                else
                                  v93 = 0LL;
                                NtfsSetIoContextAsync(
                                  (_DWORD)v46,
                                  v53,
                                  *(_DWORD *)(v22 + 8),
                                  v282,
                                  v93,
                                  (v262 & 0x20) != 0);
                              }
                            }
                            else
                            {
                              NtfsSetIoContextAsync(
                                (_DWORD)v46,
                                v53,
                                *(_DWORD *)(v22 + 8),
                                v282,
                                *(_QWORD *)(v53 + 16),
                                (v262 & 0x20) != 0);
                            }
                            LODWORD(v53) = v263[0];
                          }
                          if ( *(_QWORD *)(v278 + 224) )
                          {
                            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v278 + 104) + 8LL));
                            v95 = *(_QWORD *)(v278 + 224);
                            *(_QWORD *)(v278 + 224) = 0LL;
                            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v278 + 104) + 8LL));
                            LOBYTE(v96) = 1;
                            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v283 + 232), v95, v96, 0LL);
                            LODWORD(v53) = v263[0];
                            v68 = v267;
                          }
                          v70 = NtfsNonCachedIo((int)v46, (int)Irp, v53, v69, v287);
                          v64 = v70;
                          Exception = v70;
                          if ( v70 == 259 )
                          {
                            if ( (v262 & 0x1000) != 0 )
                              *(_DWORD *)(*((_QWORD *)v46 + 17) + 4LL) &= ~2u;
                            *((_QWORD *)v46 + 25) = 0LL;
                            LOBYTE(v262) = v262 & 0xEF;
                            Irp = 0LL;
                            v71 = *(_QWORD *)v268;
                            goto LABEL_163;
                          }
                          if ( v70 >= 0 )
                            *(_BYTE *)(*((_QWORD *)v46 + 25) + 3LL) |= 1u;
                        }
                        BYTE1(v262) |= 0x80u;
                        v64 = *((_DWORD *)Irp + 12);
                        Exception = v64;
                        if ( v64 < 0 )
                        {
                          v46[5] = v64;
                          v138 = Exception;
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)Exception < 0xFFFFFFED
                            && Exception != -1073741802
                            && Exception != -1073741807
                            && (unsigned int)(Exception + 2147483643) > 1
                            && Exception != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x261239u);
                          }
                          v139 = FsRtlNormalizeNtstatus(v138, -1073741591);
                          ExRaiseStatus(v139);
                        }
                        if ( v285 )
                          *(_QWORD *)(a2 + 56) = v285;
                        else
                          *(_QWORD *)(a2 + 56) = v68;
                        v71 = *(_QWORD *)v268;
LABEL_163:
                        v53 = *(_QWORD *)v263;
LABEL_164:
                        v72 = *(void **)v280;
LABEL_165:
                        if ( Irp )
                        {
                          if ( (v262 & 0x2000) != 0 && (v262 & 0x100) == 0 )
                          {
                            if ( (v64 & 0xC0000000) == 0xC0000000 )
                              v7[13] = FileOffset;
                            else
                              v7[13].QuadPart = FileOffset.QuadPart + *((_QWORD *)Irp + 7);
                          }
                          v73 = Irp;
                          *((_DWORD *)Irp + 12) = v64;
                          if ( v64 >= 0 && (v262 & 0x200) != 0 )
                            *((_QWORD *)v73 + 7) = v285;
                          v74 = (_DWORD *)*((_QWORD *)v46 + 25);
                          if ( (v262 & 1) != 0 )
                            NtfsPostWriteProcessing(
                              (__int64)v46,
                              v74,
                              (__int64)Irp,
                              *(__int64 *)v263,
                              *(_QWORD *)(*(_QWORD *)v263 + 40LL),
                              v71,
                              &v262,
                              v264);
                          else
                            NtfsPostWriteProcessing(
                              (__int64)v46,
                              v74,
                              (__int64)Irp,
                              *(__int64 *)v263,
                              v71,
                              v71,
                              &v262,
                              v264);
                          if ( v64 >= 0 )
                          {
                            LOBYTE(v264) = 0;
                            if ( v282 )
                            {
                              if ( (*(_DWORD *)(v282 + 8) & 0x4000) == 0 )
                              {
                                SetFlagInterlocked((unsigned int *)(v282 + 8), 0x4000u);
                                v92 = *(_QWORD *)(v282 + 128);
                                if ( v92 )
                                {
                                  if ( !_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)(*(_QWORD *)v263 + 536LL),
                                          v92,
                                          0LL) )
                                  {
                                    *(_QWORD *)(v282 + 128) = 0LL;
                                    if ( qword_140099A48 )
                                    {
                                      qword_140099A48(*(_QWORD *)(*(_QWORD *)v263 + 536LL));
                                      _InterlockedIncrement64((volatile signed __int64 *)(v283 + 8776));
                                    }
                                  }
                                  v64 = Exception;
                                  v46 = Context;
                                }
                              }
                            }
                          }
                          v53 = *(_QWORD *)v263;
                          if ( *(_QWORD *)v263 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 192LL) + 64LL) )
                          {
                            NtfsCleanupTransaction((__int64)v46, v64, 0);
                            v53 = *(_QWORD *)v263;
                          }
                        }
                        if ( v72 )
                        {
                          TxfDereferenceTxfVscb(v72);
                          v53 = *(_QWORD *)v263;
                        }
                        if ( !(_BYTE)v264 || v64 == 259 )
                          goto LABEL_723;
                        if ( (v262 & 0x10) != 0 )
                        {
                          if ( (v262 & 0x20) != 0 )
                          {
                            ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v278 + 112), 0);
                            if ( (v46[3] & 0x80000010) != 0 )
                              v221 = *((_QWORD *)v46 + 25);
                            else
                              v221 = 0LL;
                            NtfsReleasePagingRefCount(v221, *(_QWORD *)(v278 + 104));
                            LOBYTE(v262) = v262 & 0xDF;
                            v53 = *(_QWORD *)v263;
                          }
                          for ( j = 0; j < 2; ++j )
                          {
                            v223 = (char *)&v46[2 * j];
                            v224 = *((_QWORD *)v223 + 5);
                            if ( !v224 || v224 == v278 )
                            {
                              *((_QWORD *)v223 + 5) = v278;
                              v53 = *(_QWORD *)v263;
                              break;
                            }
                          }
                          LOBYTE(v262) = v262 & 0xEF;
                        }
                        if ( (v262 & 0x100) != 0 )
                        {
LABEL_723:
                          if ( (v262 & 0x10) != 0 )
                          {
                            if ( v46 && v46[6] )
                            {
                              if ( (v262 & 0x20) != 0 )
                              {
                                ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v278 + 112), 0);
                                if ( (v46[3] & 0x80000010) != 0 )
                                  v242 = *((_QWORD *)v46 + 25);
                                else
                                  v242 = 0LL;
                                NtfsReleasePagingRefCount(v242, *(_QWORD *)(v278 + 104));
                                LOBYTE(v262) = v262 & 0xDF;
                                v53 = *(_QWORD *)v263;
                              }
                              for ( k = 0; k < 2; ++k )
                              {
                                v240 = (char *)&v46[2 * k];
                                v241 = *((_QWORD *)v240 + 5);
                                if ( !v241 || v241 == v278 )
                                {
                                  *((_QWORD *)v240 + 5) = v278;
                                  v53 = *(_QWORD *)v263;
                                  break;
                                }
                              }
                            }
                            else
                            {
                              NtfsReleasePaging(v46, *(_QWORD *)v288, v53, (v262 & 0x20) != 0);
                              LOBYTE(v262) = v262 & 0xDF;
                              v53 = *(_QWORD *)v263;
                            }
                          }
                          if ( v273 )
                          {
                            v46[4] &= ~0x800000u;
                            v53 = *(_QWORD *)v263;
                          }
                          if ( Irp )
                          {
                            if ( (v262 & 0x800) != 0 )
                              NtfsReleaseFcbEx((__int64)v46, *(_QWORD *)(v53 + 184), 0);
                            if ( (v262 & 0x1000) != 0 )
                            {
                              *(_QWORD *)(*((_QWORD *)v46 + 17) + 216LL) = 0LL;
                              *(_DWORD *)(*((_QWORD *)v46 + 17) + 4LL) &= ~2u;
                            }
                          }
                          v175 = Exception;
                          if ( NtfsStatusDebugFlags )
                          {
                            v176 = Exception < 0;
                            if ( !Exception )
                              goto LABEL_733;
                            if ( Exception != 294
                              && (unsigned int)(Exception - 298) > 1
                              && (unsigned int)Exception < 0xFFFFFFED
                              && Exception != -1073741608
                              && Exception != -1073741802
                              && Exception != -1073741807
                              && (unsigned int)(Exception + 2147483643) > 1
                              && Exception != 259 )
                            {
                              NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x2615CBu);
                            }
                          }
                          v176 = v175 < 0;
LABEL_733:
                          LOBYTE(v5) = !v176;
                          v177 = Irp;
                          v178 = Irp == 0LL;
                          PostIrpRoutine = v5;
LABEL_734:
                          NtfsExtendedCompleteRequestInternal(
                            (__int64)Context,
                            (unsigned __int64)v177,
                            v175,
                            !v178,
                            PostIrpRoutine);
                          return (unsigned int)v175;
                        }
                        if ( *(_QWORD *)(v53 + 464) > *(_QWORD *)(v53 + 32) )
                        {
                          if ( (v262 & 0x800) != 0 )
                          {
                            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v53 + 184)
                                                                                           + 104LL)
                                                                               + 64LL)) )
                            {
                              NtfsReleaseFcbEx((__int64)v46, *(_QWORD *)(*(_QWORD *)v263 + 184LL), 0);
                              BYTE1(v262) &= ~8u;
                            }
                            v53 = *(_QWORD *)v263;
                          }
                          NtfsAcquireExclusiveFcb((__int64)v46, v278, v53, 4);
                          v225 = *(_QWORD *)v263;
                          v226 = *(_QWORD *)(*(_QWORD *)v263 + 32LL);
                          if ( *(_QWORD *)(*(_QWORD *)v263 + 464LL) > v226
                            && (*(_BYTE *)(*(_QWORD *)v263 + 460LL) || (*(_DWORD *)(*(_QWORD *)v263 + 512LL) & 1) != 0) )
                          {
                            *(_QWORD *)(*(_QWORD *)v263 + 464LL) = v226;
                            v225 = *(_QWORD *)v263;
                          }
                          NtfsReleaseFcbEx((__int64)v46, *(_QWORD *)(v225 + 184), 0);
                          v53 = *(_QWORD *)v263;
                        }
                        FsRtlAcquireHeaderMutex(v53 + 120, v53 + 160);
                        v227 = v46[3];
                        v228 = *(_QWORD *)v263;
                        if ( (v227 & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)v263 + 32LL) == *(_QWORD *)(v22 + 24) )
                        {
                          v46[3] = v227 & 0xFFFDFFFF;
                          *(_QWORD *)(v22 + 24) = -1LL;
                          v228 = *(_QWORD *)v263;
                        }
                        if ( *(_QWORD *)(v228 + 40) <= *(_QWORD *)(v228 + 32) )
                        {
LABEL_944:
                          v233 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                          if ( v233 )
                          {
                            *(_QWORD *)(v233 + 8) = *(_QWORD *)(v228 + 32);
                            v228 = *(_QWORD *)v263;
                          }
                          FsRtlReleaseHeaderMutex(v228 + 120, v228 + 160);
                          v53 = *(_QWORD *)v263;
                          goto LABEL_723;
                        }
                        if ( (*(_DWORD *)(v228 + 200) & 0x200) != 0 )
                        {
                          v228 = *(_QWORD *)v263;
                          v46 = Context;
                        }
                        v229 = *(_DWORD *)(v228 + 200);
                        if ( (v229 & 0x20000) == 0 )
                          goto LABEL_943;
                        v230 = *(_QWORD *)(v228 + 464);
                        v231 = *(_QWORD *)(v228 + 32);
                        if ( v230 < v231 )
                        {
                          if ( (v229 & 0x200) != 0 )
                            goto LABEL_1144;
                        }
                        else
                        {
                          if ( *(_QWORD *)(v228 + 40) <= v231 )
                            goto LABEL_943;
                          if ( !*(_QWORD *)(*(_QWORD *)(v228 + 288) + 16LL) )
                          {
                            if ( (v229 & 0x200) == 0 || v230 == v231 )
                              goto LABEL_1110;
                            goto LABEL_1144;
                          }
                          if ( v231 != 0x7FFFFFFFFFFFFFFFLL )
                          {
                            if ( (__int64)((v231 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v230 )
                            {
                              if ( (v229 & 0x200) != 0 )
                              {
                                v228 = *(_QWORD *)v263;
                                v46 = Context;
                              }
                              v232 = (*(_QWORD *)(v228 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                              goto LABEL_942;
                            }
LABEL_943:
                            *(_QWORD *)(v228 + 40) = *(_QWORD *)(v228 + 32);
                            v228 = *(_QWORD *)v263;
                            goto LABEL_944;
                          }
                          if ( (v229 & 0x200) != 0 && v230 != 0x7FFFFFFFFFFFFFFFLL )
                          {
LABEL_1144:
                            v228 = *(_QWORD *)v263;
                            v46 = Context;
                          }
                        }
LABEL_1110:
                        v232 = *(_QWORD *)(v228 + 32);
LABEL_942:
                        *(_QWORD *)(v228 + 464) = v232;
                        v228 = *(_QWORD *)v263;
                        goto LABEL_943;
                      }
                      v64 = -1073741822;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x2610DEu);
LABEL_242:
                      Exception = v64;
                      v71 = *(_QWORD *)v279;
                      v46 = Context;
                      goto LABEL_163;
                    }
LABEL_179:
                    if ( (*(_DWORD *)(v53 + 200) & 8) == 0 )
                      BYTE1(v262) = BYTE1(v262) & 0x7F | (16 * (v46[3] & 0xF8));
                    if ( !*((_QWORD *)FileObject + 6) )
                    {
                      if ( !(_BYTE)v264 )
                      {
                        NtfsLockFsRtlHeader((__int64)v46, v53);
                        v53 = *(_QWORD *)v263;
                      }
                      if ( *(_QWORD *)(v53 + 32) > *(_QWORD *)(v53 + 24) )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v46, 2, 2495116, 0, v278 + 8, v278, 0);
                        NtfsAttachRepairInfoPriv(v46, 256LL, 0LL, 0xA70026128CLL);
                        v171 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x26128Cu);
                        NtfsRaiseStatusInternal((__int64)v171, -1073741566, v278 + 8, v278, 2495116LL);
                      }
                      NtfsInitializeCacheMap((__int64)v46, (__int64)FileObject, v53 + 24, 0, v53);
                      NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                      if ( !(_BYTE)v264 )
                        NtfsUnlockFsRtlHeader(v46, *(_QWORD *)v263);
                      CcSetReadAheadGranularity(FileObject, 0x10000u);
                      CcSetParallelFlushFile(FileObject, 1u);
                      v53 = *(_QWORD *)v263;
                    }
                    if ( (v262 & 0x4000) != 0 && (v6 & 4) == 0 )
                    {
                      v130 = *(_BYTE *)(v53 + 4);
                      if ( (v130 & 0x20) == 0
                        || (v136 = *(_QWORD *)(v53 + 528)) == 0
                        || (v131 = 1, (*(_DWORD *)(v136 + 24) & 0x800) == 0) )
                      {
                        v131 = 0;
                      }
                      if ( (*((_BYTE *)v46 + 29) & 2) != 0
                        || (v130 & 0x20) != 0
                        && (v132 = *(_QWORD *)(v53 + 528)) != 0
                        && (*(_DWORD *)(v132 + 24) & 0x800) != 0 )
                      {
                        v133 = 0LL;
                      }
                      else
                      {
                        v133 = Irp;
                      }
                      v72 = *(void **)v280;
                      v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                              v46,
                              FileObject,
                              *(_QWORD *)v280,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              v66,
                              v133,
                              v131,
                              0);
                      Exception = v64;
                      v53 = *(_QWORD *)v263;
                      if ( v64 < 0 )
                      {
                        v71 = *(_QWORD *)v268;
                        goto LABEL_165;
                      }
                    }
                    if ( (((unsigned __int8)v262 >> 6) & ((v46[3] & 0x100) == 0)) != 0 )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v53 + 184) + 112LL));
                      LOBYTE(v262) = v262 & 0x3F | 0x80;
                      v53 = *(_QWORD *)v263;
                    }
                    if ( (_BYTE)v264 )
                    {
                      v301 = *(_OWORD *)(v53 + 24);
                      v302 = *(_QWORD *)(v53 + 40);
                      v71 = *(_QWORD *)v268;
                      if ( *(__int64 *)v268 <= *(_QWORD *)(v53 + 32) )
                      {
                        v75 = v267;
                      }
                      else
                      {
                        *((_QWORD *)&v301 + 1) = *(_QWORD *)v268;
                        v7[10].LowPart |= 0x2000u;
                        v53 = *(_QWORD *)v263;
                        v71 = *(_QWORD *)v279;
                        *(_QWORD *)v268 = *(_QWORD *)v279;
                        v75 = Length;
                        v267 = Length;
                        v46 = Context;
                      }
                      NtfsSetBothCacheSizes(v46, FileObject, &v301, v53);
                      if ( (v262 & 0x1000) != 0 )
                        *(_QWORD *)(*((_QWORD *)v46 + 17) + 216LL) = (char *)&v301 + 8;
                      v53 = *(_QWORD *)v263;
                      if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x20000) == 0 )
                      {
                        v76 = *(_QWORD *)v263 + 464LL;
                        v77 = *(_QWORD *)(*(_QWORD *)v263 + 40LL);
                        v78 = *(_QWORD *)(*(_QWORD *)v263 + 464LL);
                        if ( v77 > v78 )
                          v76 = *(_QWORD *)v263 + 40LL;
                        *(_QWORD *)v289 = v76;
                        if ( v77 <= v78 )
                          v77 = v78;
                        if ( FileOffset.QuadPart > v77 )
                        {
                          if ( FileOffset.QuadPart - v77 > 0x400000 && (unsigned int)v75 <= 8 )
                          {
                            v291 = 0;
                            v134 = (const void *)NtfsMapUserBuffer(Irp, 16LL);
                            v135 = memcmp(v134, &NtfsLarge0, v75);
                            v291 = v135 == 0;
                            if ( !v135 )
                            {
                              *(_QWORD *)(*((_QWORD *)v46 + 25) + 80LL) = 4LL;
                              LOBYTE(v262) = v262 | 1;
                              *((_QWORD *)Irp + 7) = v267;
                              v64 = 0;
                              Exception = 0;
                              goto LABEL_163;
                            }
                            v53 = *(_QWORD *)v263;
                          }
                          if ( !(unsigned __int8)NtfsZeroData(v46, v53, FileObject) )
                            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2495418LL);
                          v53 = *(_QWORD *)v263;
                        }
                      }
                    }
                    if ( !*(_DWORD *)(v53 + 452) || (v109 = *(_DWORD *)(v53 + 512), (v109 & 0x40000) != 0) )
                    {
                      v79 = v267;
                    }
                    else
                    {
                      if ( (v109 & 0x2000) == 0 )
                      {
                        NtfsAcquireExclusiveScbEx((__int64)v46, v53, 0);
                        BYTE1(v262) |= 8u;
                        Exception = NtfsEnforceReservation((_DWORD)v46);
                        if ( Exception < 0 )
                        {
                          v172 = Exception;
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)Exception < 0xFFFFFFED
                            && Exception != -1073741802
                            && Exception != -1073741807
                            && (unsigned int)(Exception + 2147483643) > 1
                            && Exception != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x2613DDu);
                          }
                          NtfsRaiseStatusInternal((__int64)Context, v172, 0, 0, 2495453LL);
                        }
                        NtfsReleaseFcbEx((__int64)v46, *(_QWORD *)(*(_QWORD *)v263 + 184LL), 0);
                        BYTE1(v262) &= ~8u;
                      }
                      v79 = v267;
                      if ( !(unsigned __int8)NtfsReserveClusters((int)v46, 0) )
                      {
                        v110 = Context;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000007F, 0x2613E6u);
                        NtfsRaiseStatusInternal((__int64)v110, -1073741697, 0, 0, 2495462LL);
                      }
                    }
                    if ( (*((_BYTE *)v46 + 29) & 2) != 0 )
                    {
                      v80 = (NTSTATUS *)((char *)Irp + 48);
                      CcPrepareMdlWrite(FileObject, &FileOffset, v79, (PMDL *)Irp + 1, (PIO_STATUS_BLOCK)Irp + 3);
                      v64 = *v80;
                      Exception = *v80;
                      v71 = *(_QWORD *)v268;
                      LODWORD(v80) = v267;
                    }
                    else
                    {
                      v292 = NtfsMapUserBuffer(Irp, 16LL);
                      v46 = Context;
                      if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                      {
                        *((_DWORD *)Context + 4) |= 0x800000u;
                        v273 = 1;
                      }
                      v80 = (NTSTATUS *)Length;
                      if ( !(unsigned __int8)CcCopyWriteEx(
                                               FileObject,
                                               &FileOffset,
                                               Length,
                                               v46[3] & 1,
                                               v292,
                                               *((_QWORD *)Irp + 19)) )
                        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2495499LL);
                      v81 = v46[5];
                      if ( v81 < 0 )
                      {
                        if ( !NtfsStatusDebugFlags
                          || (unsigned int)v81 >= 0xFFFFFFED
                          || v81 == -1073741802
                          || v81 == -1073741807
                          || (unsigned int)(v81 + 2147483643) <= 1
                          || v81 == -1073741608 )
                        {
                          v173 = Context;
                        }
                        else
                        {
                          v173 = Context;
                          NtfsStatusTraceAndDebugInternal((__int64)Context, v81, 0x26140Fu);
                        }
                        NtfsRaiseStatusInternal((__int64)v173, v173[5], 0, 0, 2495503LL);
                      }
                      if ( v273 )
                      {
                        v46[4] &= ~0x800000u;
                        v273 = 0;
                      }
                      v82 = Irp;
                      *((_DWORD *)Irp + 12) = 0;
                      *((_QWORD *)v82 + 7) = v80;
                      v64 = 0;
                      Exception = 0;
                      v71 = *(_QWORD *)v279;
                    }
                    v53 = *(_QWORD *)v263;
                    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 192LL) + 4LL) & 0x4000000) == 0
                      || (unsigned int)v80 < 0x10000 )
                    {
                      goto LABEL_164;
                    }
                    IoStatus = 0LL;
                    CcFlushCache(
                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v263 + 288LL) + 16LL),
                      &FileOffset,
                      (ULONG)v80,
                      &IoStatus);
                    v83 = v46[5];
                    if ( v83 < 0 )
                    {
                      if ( !NtfsStatusDebugFlags
                        || (unsigned int)v83 >= 0xFFFFFFED
                        || v83 == -1073741802
                        || v83 == -1073741807
                        || (unsigned int)(v83 + 2147483643) <= 1
                        || v83 == -1073741608 )
                      {
                        v174 = Context;
                      }
                      else
                      {
                        v174 = Context;
                        NtfsStatusTraceAndDebugInternal((__int64)Context, v83, 0x261466u);
                      }
                      NtfsRaiseStatusInternal((__int64)v174, v174[5], 0, 0, 2495590LL);
                    }
                    if ( IoStatus.Status < 0 )
                    {
                      Status = IoStatus.Status;
                      if ( NtfsStatusDebugFlags
                        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                        && IoStatus.Status < 0xFFFFFFED
                        && IoStatus.Status != -1073741608
                        && IoStatus.Status != -1073741802
                        && IoStatus.Status != -1073741807
                        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)Context, IoStatus.Status, 0x26146Au);
                        Status = IoStatus.Status;
                      }
                      NtfsRaiseStatusInternal((__int64)Context, Status, 0, 0, 2495594LL);
                    }
                    goto LABEL_163;
                  }
                  if ( (v262 & 2) == 0 )
                    goto LABEL_179;
                  if ( (v262 & 0x10000) != 0
                    || (v262 & 0x2000) == 0
                    && (v127 = IoGetIoPriorityHint(Irp), v53 = *(_QWORD *)v263, v127 < IoPriorityNormal) )
                  {
                    v105 = 2;
                  }
                  else
                  {
                    v105 = 0;
                  }
                  BYTE2(v262) = v105 | BYTE2(v262) & 0xFD;
                  NtfsAcquireExclusiveScbEx((__int64)v46, v53, 2 * (BYTE2(v262) & 2));
                  v106 = BYTE1(v262) | 8;
                  BYTE1(v262) |= 8u;
                  v107 = *(_QWORD *)v263;
                  if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x20) == 0 )
                  {
                    NtfsUpdateScbFromAttribute(v46, *(_QWORD *)v263, 0LL);
                    v107 = *(_QWORD *)v263;
                    v106 = BYTE1(v262);
                  }
                  if ( (*(_DWORD *)(v107 + 200) & 8) == 0 )
                  {
                    NtfsReleaseFcbEx((__int64)v46, *(_QWORD *)(v107 + 184), 0);
                    BYTE1(v262) &= ~8u;
                    v53 = *(_QWORD *)v263;
                    goto LABEL_148;
                  }
                  v108 = (v46[3] & 8) != 0 || (v106 & 0x40) != 0;
                  v64 = NtfsResidentWrite((_DWORD)v46, v66, (__int64)&v262, v264, v108);
                  Exception = v64;
                  v53 = *(_QWORD *)v263;
LABEL_365:
                  v71 = *(_QWORD *)v268;
                  goto LABEL_164;
                }
LABEL_145:
                v66 = v267;
                goto LABEL_146;
              }
              if ( (*(_DWORD *)(v53 + 200) & 8) != 0 )
              {
                if ( !(unsigned __int8)NtfsAddAllocationForResidentWrite(
                                         (int)v46,
                                         (int)Irp,
                                         (int)FileObject,
                                         v53,
                                         FileOffset.QuadPart,
                                         v267,
                                         (v262 & 2) != 0,
                                         (v262 & 0x4000) != 0,
                                         v260,
                                         v261,
                                         v262,
                                         v263[0],
                                         v264,
                                         (int)Context,
                                         Exception,
                                         v268[0],
                                         (int)Context1,
                                         (int)Irp,
                                         Length,
                                         FileOffset.LowPart,
                                         (int)FileObject,
                                         v278,
                                         v279[0],
                                         v280[0],
                                         v281,
                                         v282,
                                         v283,
                                         v284,
                                         v286,
                                         v288[0],
                                         v289[0],
                                         v290) )
                {
LABEL_224:
                  NtfsCheckpointCurrentTransaction(v46);
                  NtfsReleaseExclusiveFcbList((__int64)v46);
                  NtfsReleaseSharedResources((__int64)v46);
                  BYTE1(v262) &= ~8u;
                  v53 = *(_QWORD *)v263;
                  goto LABEL_144;
                }
                v53 = *(_QWORD *)v263;
                v85 = *(_QWORD *)v268;
              }
              if ( v85 > *(_QWORD *)(v53 + 24) )
                NtfsAddAllocationForNonResidentWrite((_DWORD)v46, FileOffset.QuadPart, v85);
              goto LABEL_224;
            }
            v64 = Exception;
            if ( NtfsStatusDebugFlags
              && (((Exception - 294) & 0xFFFFFFFA) != 0 || Exception == 295)
              && (unsigned int)Exception < 0xFFFFFFED
              && Exception != -1073741608
              && Exception != -1073741802
              && Exception != -1073741807
              && (unsigned int)(Exception + 2147483643) > 1 )
            {
              if ( Exception == 259 )
                goto LABEL_423;
              NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x260EFAu);
            }
            if ( v64 != 259 )
            {
LABEL_427:
              BYTE1(v262) &= ~8u;
              Irp = 0LL;
              v46 = 0LL;
              Context = 0LL;
              LOBYTE(v264) = 0;
              v71 = *(_QWORD *)v279;
              goto LABEL_163;
            }
LABEL_423:
            if ( BYTE1(v281) )
            {
              v64 = 871;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260EFEu);
              Exception = 871;
            }
            goto LABEL_427;
          }
          NtfsPostUsnChangeWithOverrideOption((_DWORD)v46, v53, 1, 0, FileOffset.QuadPart, v267, 0LL);
LABEL_113:
          v53 = *(_QWORD *)v263;
          goto LABEL_119;
        }
        if ( (*(_DWORD *)(v283 + 4) & 2) == 0 && (*(_DWORD *)(v283 + 24) & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v193 = Context;
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x2608AAu);
            goto LABEL_821;
          }
LABEL_820:
          v193 = Context;
LABEL_821:
          NtfsExtendedCompleteRequestInternal((__int64)v193, (unsigned __int64)Irp, -1073740646, a2 != 0, 0);
          return 3221226650LL;
        }
        if ( (*(_DWORD *)(v283 + 4) & 2) != 0 || (*(_BYTE *)(v22 + 2) & 0x10) != 0 )
        {
          v210 = *(_QWORD *)v263;
          QuadPart = FileOffset.QuadPart;
        }
        else
        {
          QuadPart = FileOffset.QuadPart;
          v210 = *(_QWORD *)v263;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v263 + 32LL)
            && *(__int64 *)v279 > (unsigned int)(16 * *(_DWORD *)(v283 + 364)) )
          {
            NtfsPreWriteReturn(v27, *(_QWORD *)v263, *(_QWORD *)v280, &v262);
            if ( (*(_DWORD *)(*(_QWORD *)v268 + 16LL) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v253 = *(_QWORD *)(v283 + 248);
              v254 = *(_WORD *)(v253 + 6);
              if ( v254 > 0x40u || (v254 & 1) != 0 )
                v254 = 0;
              v297 = v253 + 32;
              McTemplateU0ppwwii_EtwWriteTransfer(
                (unsigned int)&NtfsLog_Context,
                (unsigned int)&write_c2238,
                (unsigned int)KeGetCurrentThread(),
                v283,
                *(_WORD *)(v283 + 7872) >> 1,
                *(_QWORD *)(v283 + 7880),
                v254 >> 1,
                v253 + 32,
                v279[0],
                16 * *(_BYTE *)(v283 + 364));
            }
            v255 = Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x2608CAu);
            NtfsExtendedCompleteRequestInternal((__int64)v255, (unsigned __int64)Irp, -1073741790, a2 != 0, 0);
            return 3221225506LL;
          }
        }
        v212 = v282;
        if ( (*(_DWORD *)(v282 + 4) & 0x100) != 0 )
          goto LABEL_1131;
        if ( QuadPart >= 0 )
        {
          v213 = *(_QWORD *)(v210 + 32);
          if ( v213 > QuadPart )
          {
            if ( v213 < *(__int64 *)v279 )
            {
              v214 = v213 - QuadPart;
LABEL_882:
              if ( (v262 & 0x10000) == 0 )
              {
                NtfsSetIoContextAsync((_DWORD)v27, v210, v214, v282, 0LL, 0);
                LODWORD(v210) = v263[0];
                v212 = v282;
                QuadPart = FileOffset.QuadPart;
              }
              Retrying = v214;
              v215 = Irp;
              v216 = *(_QWORD *)v268;
              v217 = NtfsVolumeDasdIo(v268[0], (_DWORD)Irp, v210, v212, QuadPart, Retrying);
              v218 = v217;
              Exception = v217;
              v219 = FileObject;
              if ( v217 >= 0 )
                NtfsUpdateFileTimestampsForModification(FileObject, v278, v282);
              if ( (v262 & 0x2000) != 0 && (v262 & 0x100) == 0 && v217 >= 0 )
                *((_QWORD *)v219 + 13) = FileOffset.QuadPart + *((_QWORD *)v215 + 7);
              NtfsPreWriteReturn(v216, *(_QWORD *)v263, *(_QWORD *)v280, &v262);
              if ( (v262 & 0x10000) != 0 )
              {
                v218 = Exception;
                if ( NtfsStatusDebugFlags
                  && Exception
                  && Exception != 294
                  && (unsigned int)(Exception - 298) > 1
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != -1073741608
                  && Exception != -1073741802
                  && Exception != -1073741807
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != 259 )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x260931u);
                }
                NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v218, a2 != 0, v217 >= 0);
              }
              return v218;
            }
LABEL_1131:
            v214 = Length;
            goto LABEL_882;
          }
        }
        v256 = *((_QWORD *)v27 + 25);
        if ( v256 && (v27[3] & 0x80000010) != 0 )
        {
          *(_QWORD *)(v256 + 80) = 3LL;
          v210 = *(_QWORD *)v263;
        }
        NtfsPreWriteReturn(v27, v210, *(_QWORD *)v280, &v262);
LABEL_901:
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, a2 != 0, 1);
        return 0LL;
      }
      v274 = 0;
      if ( (v262 & 0x100) == 0 )
      {
        NtfsAcquireExclusiveScbEx((__int64)v20, *(__int64 *)v263, 0);
        BYTE1(v262) |= 8u;
        v6 = 2;
        if ( v282 )
        {
          if ( *(_QWORD *)(v282 + 80) )
          {
            Exception = TxfSetupTransactionContextFromCcb((_DWORD)Context1, (_DWORD)FileObject, 1, 0, 0LL);
            if ( Exception >= 0 )
              v6 = 0;
          }
        }
LABEL_952:
        v234 = Context1;
        if ( *((_DWORD *)Context1 + 6) )
        {
          NtfsCheckpointCurrentTransaction(Context1);
          v234 = Context1;
        }
        if ( (v262 & 0x100) != 0
          || v274
          || (v234[107] & 0x80008) != 0
          || (unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v263, v282) )
        {
          v235 = Context1;
        }
        else
        {
          *((_QWORD *)Irp + 7) = 0LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x260745u);
          Exception = -1072103423;
          v274 = 1;
          v235 = Context;
          Context1 = Context;
        }
        if ( (v262 & 0x800) != 0 )
        {
          NtfsReleaseExclusiveFcbList((__int64)v235);
          BYTE1(v262) &= ~8u;
        }
        if ( Exception < 0 || v274 )
        {
          v251 = Context1;
          v252 = *((_QWORD *)Context1 + 25);
          if ( v252 && (*((_DWORD *)Context1 + 3) & 0x80000010) != 0 )
            *(_QWORD *)(v252 + 80) = 3LL;
          NtfsPreWriteReturn(v251, *(_QWORD *)v263, 0LL, &v262);
          v175 = Exception;
          if ( NtfsStatusDebugFlags
            && Exception
            && Exception != 294
            && (unsigned int)(Exception - 298) > 1
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != -1073741608
            && Exception != -1073741802
            && Exception != -1073741807
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, Exception, 0x26076Cu);
          }
          goto LABEL_749;
        }
        if ( !v6 || (v6 & 0xC) == 4 )
        {
          LOBYTE(v19) = 1;
          *(_QWORD *)v280 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v263 + 528LL), 0LL, v19);
          BYTE1(v262) |= 0x40u;
        }
        else if ( (v6 & 1) != 0 )
        {
          v250 = *((_QWORD *)Context1 + 25);
          if ( v250 && (*((_DWORD *)Context1 + 3) & 0x80000010) != 0 )
            *(_QWORD *)(v250 + 80) = 3LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, a2 != 0, 1);
          NtfsPreWriteReturn(Context, *(_QWORD *)v263, 0LL, &v262);
          return 0LL;
        }
        goto LABEL_27;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v263 + 16LL)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 112LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 104LL) + 64LL)) )
      {
LABEL_995:
        if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v263 + 288LL) + 16LL )
        {
          v6 = TxfSetupTransactionContextFromFcb(Context1, v278, *(_QWORD *)v263, (char *)Context1 + 392);
        }
        else
        {
          Exception = 0;
          v274 = 1;
        }
        goto LABEL_952;
      }
      v200 = *(_QWORD *)v263;
      if ( *(_BYTE *)(*(_QWORD *)v263 + 460LL) && !*(_QWORD *)(*(_QWORD *)v263 + 280LL) )
        goto LABEL_980;
      if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) != 0 )
      {
        v201 = *(_QWORD *)(*(_QWORD *)v263 + 184LL);
        v202 = *(_QWORD *)(v201 + 328);
        if ( (!v202 || !*(_QWORD *)(v202 + 24)) && (*(_DWORD *)(v201 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_980;
      }
      LOBYTE(v262) = v262 & 0xEF | (16
                                  * (NtfsAcquirePagingResourceSharedStarveExclusive(Context1, *(_QWORD *)v263, 0LL) & 1));
      if ( (v262 & 0x10) == 0 )
      {
LABEL_981:
        v243 = Context1;
LABEL_982:
        if ( (v262 & 0x10) == 0 )
        {
          LOBYTE(v262) = v262 & 0xBF;
          *((_QWORD *)Irp + 7) = 0LL;
          v194 = -1073741740;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x2606FBu);
          NtfsPreWriteReturn(Context, *(_QWORD *)v263, 0LL, &v262);
          v196 = Context;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_970;
          v195 = 2492158;
          goto LABEL_969;
        }
        v243[4] |= 0x400000u;
        if ( (v262 & 0x40) != 0 && (!*(_BYTE *)(*(_QWORD *)v263 + 460LL) || *(_QWORD *)(*(_QWORD *)v263 + 280LL)) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) == 0
            || (v244 = *(_QWORD *)(*(_QWORD *)v263 + 184LL), (v245 = *(_QWORD *)(v244 + 328)) != 0)
            && *(_QWORD *)(v245 + 24)
            || (v246 = *(_DWORD *)(v244 + 4), (v246 & 0x20100) != 0)
            || (v246 & 0x20000000) == 0
            && ((v246 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
          {
            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v263 + 184LL) + 112LL));
            LOBYTE(v262) = v262 & 0x3F | 0x80;
          }
          Context1 = Context;
        }
        goto LABEL_995;
      }
      v203 = *(_QWORD *)v263;
      if ( *(_BYTE *)(*(_QWORD *)v263 + 460LL) && !*(_QWORD *)(*(_QWORD *)v263 + 280LL) )
      {
        v207 = Context1;
        goto LABEL_866;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v263 + 200LL) & 0x10) != 0 )
      {
        v203 = *(_QWORD *)v263;
        v204 = *(_QWORD *)(*(_QWORD *)v263 + 184LL);
        v205 = *(_QWORD *)(v204 + 328);
        if ( !v205 || !*(_QWORD *)(v205 + 24) )
        {
          v206 = *(_DWORD *)(v204 + 4);
          if ( (v206 & 0x20100) == 0 )
          {
            if ( (v206 & 0x20000000) != 0 )
            {
LABEL_865:
              v207 = Context;
              Context1 = Context;
LABEL_866:
              NtfsReleasePagingResourcePriv((__int64)v207, v203);
              v200 = *(_QWORD *)v263;
LABEL_980:
              LOBYTE(v262) = v262 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(Context1, v200, 0LL) & 1 | 4));
              goto LABEL_981;
            }
            if ( (v206 & 0x10000000) == 0 && (unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)() )
            {
              v203 = *(_QWORD *)v263;
              goto LABEL_865;
            }
          }
        }
      }
      v243 = Context;
      Context1 = Context;
      goto LABEL_982;
    }
    v247 = Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000048D, 0x2605B2u);
    NtfsExtendedCompleteRequestInternal((__int64)v247, (unsigned __int64)Irp, -1073740659, a2 != 0, 0);
    return 3221226637LL;
  }
}

/*
 * XREFs of NtfsCommonWrite
 * Callers:
 *     NtfsCommonWriteCallout
 *     NtfsFsdWrite
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     McTemplateU0ppwwii_EtwWriteTransfer
 *     memcmp
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsEnforceReservation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsHeatLogIo
 *     NtfsInitializeCacheMap
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLockUserBuffer
 *     NtfsMapUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNonCachedUsaWrite
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPostWriteProcessing
 *     NtfsPrePostIrpInternal
 *     NtfsPreWriteReturn
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePaging
 *     NtfsReleasePagingRefCount
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsReserveClusters
 *     NtfsResidentWrite
 *     NtfsSetBothCacheSizes
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsVolumeDasdIo
 *     NtfsZeroData
 *     SetFlagInterlocked
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfIsFileObjectWritable
 *     TxfLogPriorToWrite
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, PIRP Irp, __int64 a3)
{
  BOOL v5; // edi
  int v6; // ebx
  _FILE_OBJECT *v7; // r15
  int v8; // eax
  int v9; // r13d
  _DWORD *v10; // rcx
  signed int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  PVOID v14; // rbx
  ULONG Flags; // edx
  PVOID *v17; // r12
  char v18; // cl
  _DWORD *v19; // r10
  int v20; // edx
  __int64 v21; // r12
  LARGE_INTEGER v22; // rcx
  _DWORD *v23; // rdx
  int v24; // r8d
  char v25; // al
  _QWORD *v26; // r10
  LARGE_INTEGER v27; // rdx
  char v28; // dl
  _QWORD *v29; // r9
  unsigned __int8 v30; // dl
  char v31; // al
  char v32; // r10
  __int64 v33; // rax
  __int64 v34; // rcx
  char *v35; // r9
  char v36; // r9
  char v37; // dl
  bool v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r10
  int v44; // ecx
  NTSTATUS v45; // eax
  __int64 v46; // r14
  LONGLONG v47; // rcx
  char i; // al
  LARGE_INTEGER v49; // rcx
  int v50; // r8d
  __int64 v51; // rcx
  int v52; // eax
  unsigned __int64 v53; // r10
  LARGE_INTEGER *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 *v57; // rcx
  LARGE_INTEGER v58; // rax
  char v59; // r13
  _DWORD *v60; // rax
  _DWORD **v61; // r14
  _DWORD *v62; // rcx
  FILE_LOCK *v63; // rcx
  NTSTATUS Status; // r13d
  __int64 v65; // rax
  ULONG v66; // r13d
  int v67; // ecx
  ULONG v68; // ebx
  ULONG v69; // r13d
  NTSTATUS v70; // eax
  LARGE_INTEGER v71; // rsi
  volatile signed __int32 *v72; // rbx
  PIRP v73; // rcx
  _DWORD *v74; // rdx
  size_t v75; // rbx
  char **v76; // r13
  __int64 v77; // rdx
  __int64 v78; // rcx
  ULONG v79; // esi
  IO_STATUS_BLOCK *p_IoStatus; // rbx
  signed int v81; // edx
  PIRP v82; // rcx
  signed int v83; // edx
  NTSTATUS v84; // edx
  __int64 v85; // rcx
  char v86; // cl
  _ERESOURCE *v87; // rcx
  BOOLEAN v88; // r8
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // r9
  signed __int64 v92; // rdx
  struct _KTHREAD *v93; // rcx
  IO_PRIORITY_HINT v94; // eax
  __int64 v95; // rbx
  char **v96; // rdx
  LARGE_INTEGER v97; // rax
  __int64 v98; // r8
  bool v99; // dl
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
  struct _KTHREAD *v114; // rcx
  _MDL *MdlAddress; // rcx
  LOGICAL v116; // eax
  _ERESOURCE *v117; // rcx
  BOOLEAN IsFastIoPossible; // al
  __int64 v119; // rax
  LARGE_INTEGER v120; // rdx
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
  PVOID v134; // rax
  int v135; // eax
  __int64 v136; // rax
  PVOID v137; // rbx
  NTSTATUS v138; // ebx
  NTSTATUS v139; // eax
  int v140; // ecx
  NTSTATUS v141; // eax
  int v142; // eax
  ULONG v143; // eax
  ULONG v144; // eax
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
  _IRP *v177; // rdx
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
  _LIST_ENTRY *v196; // r14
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
  __int64 v212; // r9
  __int64 v213; // rbx
  ULONG v214; // ebx
  PIRP v215; // r13
  __int64 v216; // rbx
  NTSTATUS v217; // r14d
  unsigned __int32 v218; // edi
  PFILE_OBJECT v219; // r15
  PVOID v220; // rcx
  _DWORD *v221; // rcx
  unsigned int j; // ecx
  __int64 v223; // rdx
  __int64 v224; // rax
  __int64 v225; // rdx
  __int64 v226; // rcx
  int v227; // ecx
  __int64 v228; // r8
  int v229; // edx
  signed __int64 v230; // r9
  signed __int64 v231; // rcx
  unsigned __int64 v232; // rax
  _QWORD *SharedCacheMap; // rdx
  _DWORD *v234; // rax
  PVOID v235; // rax
  _BYTE *v236; // rax
  __int64 v237; // rax
  PVOID v238; // rbx
  unsigned int k; // ecx
  __int64 v240; // rdx
  __int64 v241; // rax
  _DWORD *v242; // rcx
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
  PVOID v253; // rbx
  __int64 v254; // rcx
  PVOID v255; // rbx
  BOOL PostIrpRoutine; // [rsp+20h] [rbp-1B8h]
  PETHREAD IoIssuerThread; // [rsp+28h] [rbp-1B0h]
  int v258; // [rsp+50h] [rbp-188h] BYREF
  int v259[2]; // [rsp+58h] [rbp-180h] BYREF
  int v260; // [rsp+60h] [rbp-178h] BYREF
  PVOID Context; // [rsp+68h] [rbp-170h]
  NTSTATUS Exception; // [rsp+70h] [rbp-168h]
  ULONG v263; // [rsp+74h] [rbp-164h]
  int v264[2]; // [rsp+78h] [rbp-160h]
  PVOID Context1; // [rsp+80h] [rbp-158h]
  PIRP Irpa; // [rsp+88h] [rbp-150h]
  ULONG Length; // [rsp+90h] [rbp-148h]
  char v268; // [rsp+94h] [rbp-144h]
  char v269; // [rsp+95h] [rbp-143h]
  char v270; // [rsp+96h] [rbp-142h]
  char v271; // [rsp+97h] [rbp-141h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-140h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-138h]
  __int64 v274; // [rsp+A8h] [rbp-130h] BYREF
  int v275[2]; // [rsp+B0h] [rbp-128h]
  int v276[2]; // [rsp+B8h] [rbp-120h]
  char v277; // [rsp+C1h] [rbp-117h]
  __int64 v278; // [rsp+C8h] [rbp-110h] BYREF
  __int64 v279; // [rsp+D0h] [rbp-108h] BYREF
  char v280; // [rsp+D8h] [rbp-100h]
  char v281; // [rsp+D9h] [rbp-FFh]
  unsigned int v282; // [rsp+DCh] [rbp-FCh]
  int v283; // [rsp+E0h] [rbp-F8h]
  int v284; // [rsp+E4h] [rbp-F4h]
  int v285[2]; // [rsp+E8h] [rbp-F0h]
  int v286[2]; // [rsp+F0h] [rbp-E8h]
  __int64 v287; // [rsp+F8h] [rbp-E0h]
  BOOL v288; // [rsp+100h] [rbp-D8h]
  PVOID Buffer; // [rsp+108h] [rbp-D0h]
  __int64 v290; // [rsp+110h] [rbp-C8h]
  LARGE_INTEGER v291; // [rsp+118h] [rbp-C0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v293; // [rsp+130h] [rbp-A8h]
  __int64 v294; // [rsp+138h] [rbp-A0h]
  LONGLONG v295; // [rsp+148h] [rbp-90h]
  __int64 v296; // [rsp+150h] [rbp-88h]
  __int64 v297; // [rsp+158h] [rbp-80h]
  _CC_FILE_SIZES v298; // [rsp+160h] [rbp-78h] BYREF
  __int128 v299; // [rsp+178h] [rbp-60h] BYREF
  __int64 v300; // [rsp+188h] [rbp-50h]

  v287 = a3;
  Context = (PVOID)a1;
  Irpa = Irp;
  v5 = 0;
  v279 = 0LL;
  v274 = 0LL;
  *(_QWORD *)v259 = 0LL;
  v278 = 0LL;
  v282 = 0;
  memset(&v298, 0, sizeof(v298));
  v284 = 0;
  v283 = 0;
  LOBYTE(v260) = 0;
  v268 = 0;
  v299 = 0LL;
  v300 = 0LL;
  *(_QWORD *)v276 = 0LL;
  v269 = 0;
  v258 = 0;
  v6 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(Irp) )
  {
    IoClearFsTrackOffsetState(Irp);
  }
  *(_QWORD *)v285 = Irp->Tail.Overlay.CurrentStackLocation;
  v293 = *(_QWORD *)v285;
  v7 = *(_FILE_OBJECT **)(*(_QWORD *)v285 + 48LL);
  FileObject = v7;
  Buffer = v7;
  v8 = NtfsDecodeFileObject(a1, (__int64)v7, &v279, &v274, v259, &v278, 1);
  v9 = v8;
  if ( ((v8 - 2) & 0xFFFFFFFC) != 0 || v8 == 3 )
  {
    v255 = Context;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000010, 0x2604ACu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v255, Irpa, -1073741808, Irp != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2604ADu);
    }
    return 3221225488LL;
  }
  else
  {
    v10 = *(_DWORD **)(a1 + 136);
    v11 = v10[5];
    v12 = *(_QWORD *)v259;
    if ( v11 < 0
      && (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x2000) == 0
      && *(_QWORD *)v259 != *(_QWORD *)(v279 + 64)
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v11, 0x2604C3u);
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
        {
          goto LABEL_1003;
        }
        NtfsStatusTraceAndDebugInternal(0LL, v11, 0x2604CCu);
      }
      if ( v11 != -1073741400 && v11 != -1073741608 && v11 != -1073741432 )
      {
LABEL_1006:
        v175 = Exception;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)Exception >= 0xFFFFFFED
          || Exception == STATUS_MORE_PROCESSING_REQUIRED
          || Exception == STATUS_END_OF_FILE
          || (unsigned int)(Exception + 2147483643) <= 1
          || Exception == STATUS_CANT_WAIT )
        {
          goto LABEL_749;
        }
        v183 = 2491605;
LABEL_783:
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v175, v183);
LABEL_749:
        PostIrpRoutine = v175 >= 0;
LABEL_750:
        v178 = Irp == 0LL;
        v177 = Irpa;
        goto LABEL_734;
      }
LABEL_1003:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2604D2u);
      }
      Exception = STATUS_UNSUCCESSFUL;
      goto LABEL_1006;
    }
    v13 = v279;
    if ( (*(_DWORD *)(v279 + 4) & 0xA000021) != 1 )
    {
      Irp->IoStatus.Information = 0LL;
      v208 = *(_DWORD *)(v13 + 4);
      if ( (v208 & 0x20) != 0 )
      {
        v194 = -1073741431;
        v196 = (_LIST_ENTRY *)Context;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_970;
        }
        v195 = 2491642;
LABEL_969:
        NtfsStatusTraceAndDebugInternal(v196, v194, v195);
LABEL_970:
        NtfsExtendedCompleteRequestInternal((__int64)v196, Irpa, v194, Irp != 0LL, 0);
        return v194;
      }
      if ( (v208 & 0x8000000) != 0 || (v208 & 1) == 0 && v9 != 4 )
      {
        v194 = -1073741202;
        v196 = (_LIST_ENTRY *)Context;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_970;
        }
        v195 = 2491654;
        goto LABEL_969;
      }
      if ( (v208 & 0x2000000) != 0 )
      {
        v209 = Context;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00000A2, 0x260510u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v209, Irpa, -1073741662, Irp != 0LL, 0);
        return 3221225634LL;
      }
      v12 = *(_QWORD *)v259;
    }
    if ( (*(_DWORD *)(v12 + 512) & 0x1000000) != 0 )
    {
      Irp->IoStatus.Information = 0LL;
      v14 = Context;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000008, 0x260520u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v14, Irpa, -1073741816, Irp != 0LL, 0);
      return 3221225480LL;
    }
    BYTE2(v258) = BYTE2(v258) & 0xFE | *(_BYTE *)(a1 + 12) & 1;
    Flags = Irp->Flags;
    LOBYTE(v258) = v258 & 0xFD | (2 * (Flags & 1));
    BYTE1(v258) = BYTE1(v258) & 0xDE | ((Flags & 2) != 0) | (16 * (v7->Flags & 2));
    v17 = (PVOID *)Context;
    if ( v17 == v17[17] && LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      v18 = 8;
    }
    else
    {
      v18 = 0;
    }
    LOBYTE(v258) = v18 | v258 & 0xF7;
    if ( (v258 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x1000000) != 0 )
    {
      v236 = v17[17];
      if ( v236[28] != 13
        || (v237 = *((_QWORD *)v236 + 13)) == 0
        || *(_DWORD *)(*(_QWORD *)(v237 + 184) + 24LL) != 590047 )
      {
        v238 = Context;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000810, 0x26054Au);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v238, Irpa, -1073739760, Irp != 0LL, 0);
        return 3221227536LL;
      }
    }
    if ( v278 && (*(_DWORD *)(v278 + 4) & 0x2000) != 0 && (v258 & 0x100) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v194 = -1073741811;
        v195 = 2491734;
        v196 = (_LIST_ENTRY *)Context;
        goto LABEL_969;
      }
LABEL_825:
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irpa, -1073741811, Irp != 0LL, 0);
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 192LL) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x20) == 0
      && ((*(_WORD *)(*(_QWORD *)v259 + 460LL) & 0xC0FF) != 0 || (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 8) != 0)
      && *(_DWORD *)(*(_QWORD *)v259 + 256LL) == 128
      && !*(_DWORD *)(*(_QWORD *)v259 + 448LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v193 = Context;
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000049A, 0x260578u);
        goto LABEL_821;
      }
      goto LABEL_820;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x20000) != 0 )
    {
      if ( (v258 & 0x100) != 0 )
      {
        if ( (*((_DWORD *)Context + 4) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer((__int64)&NtfsLog_Context, &write_c1425, *(__int64 *)v259);
        }
        if ( NtfsStatusDebugFlags )
        {
          v193 = Context;
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000049A, 0x260597u);
          goto LABEL_821;
        }
        goto LABEL_820;
      }
      if ( (v258 & 2) != 0 )
      {
        LOBYTE(v258) = v258 & 0xFD;
      }
    }
    if ( !*(_DWORD *)(*(_QWORD *)v259 + 544LL) )
    {
      NtfsUpdateFileTimestampsFromNonpagedFcb(v274, 0LL);
      if ( (v258 & 0x10000) != 0 || (v258 & 0x100) == 0 )
      {
        v19 = Context;
        Context1 = Context;
      }
      else
      {
        Context1 = Context;
        if ( *((PVOID *)Context1 + 17) == Context1 && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)3 )
        {
          v19 = Context1;
          if ( *(__int16 *)(*(_QWORD *)v259 + 460LL) < 0 )
          {
            BYTE2(v258) |= 1u;
            *((_DWORD *)Context1 + 3) |= 1u;
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 8) != 0 || *(__int16 *)(*(_QWORD *)v259 + 460LL) < 0 )
        {
          v19 = Context1;
          BYTE2(v258) |= 1u;
          *((_DWORD *)Context1 + 3) |= 1u;
        }
        else
        {
          v19 = Context;
          Context1 = Context;
          if ( NtfsDebugForceSynchronous )
          {
            BYTE2(v258) |= 1u;
            *((_DWORD *)Context + 3) |= 1u;
          }
        }
      }
      v20 = v19[3];
      v21 = *(_QWORD *)v285;
      if ( (v20 & 0x20000) != 0
        && *(_QWORD *)(*(_QWORD *)v259 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v285 + 24LL)
                                                                + *(unsigned int *)(*(_QWORD *)v285 + 8LL)) )
      {
        v19[3] = v20 & 0xFFFDFFFF;
        *(_QWORD *)(v21 + 24) = -1LL;
      }
      v22 = *(LARGE_INTEGER *)(v21 + 24);
      FileOffset = v22;
      Length = *(_DWORD *)(v21 + 8);
      if ( 0x7FFFFFFFFFFFFFFFLL - v22.QuadPart < Length && v22.QuadPart >= 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v194 = -1073741811;
          v195 = 2491907;
          v196 = (_LIST_ENTRY *)Context;
          goto LABEL_969;
        }
        goto LABEL_825;
      }
      *(_QWORD *)v275 = Length + v22.QuadPart;
      if ( !Length )
      {
        *((_QWORD *)v19 + 61) = 17LL;
        Irpa->IoStatus.Information = 0LL;
        goto LABEL_901;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v259 + 528LL) )
      {
        goto LABEL_27;
      }
      Exception = 0;
      if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x200040) != 0 )
      {
        if ( (v258 & 0x100) == 0 )
        {
          if ( v278 )
          {
            v248 = *(_QWORD *)(v278 + 80);
            if ( v248 )
            {
              if ( (*(_DWORD *)(v248 + 4) & 2) == 0 )
              {
                v249 = TxfSetupTransactionContextFromCcb((__int64)v19, (__int64)FileObject, 1, 0, 0LL);
                if ( v249 >= 0 )
                {
                  v249 = 0;
                }
                Exception = v249;
              }
            }
          }
        }
        v179 = Context1;
        v180 = *((_QWORD *)Context1 + 25);
        if ( v180 && (*((_DWORD *)Context1 + 3) & 0x80000010) != 0 )
        {
          *(_QWORD *)(v180 + 80) = 3LL;
        }
        NtfsPreWriteReturn((__int64)v179, *(__int64 *)v259, 0LL, &v258);
        v175 = Exception;
        if ( !NtfsStatusDebugFlags
          || !Exception
          || Exception == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          || (unsigned int)(Exception - 298) <= 1
          || (unsigned int)Exception >= 0xFFFFFFED
          || Exception == STATUS_CANT_WAIT
          || Exception == STATUS_MORE_PROCESSING_REQUIRED
          || Exception == STATUS_END_OF_FILE
          || (unsigned int)(Exception + 2147483643) <= 1
          || Exception == STATUS_PENDING )
        {
          goto LABEL_749;
        }
        v183 = 2492036;
        goto LABEL_783;
      }
      if ( *(_DWORD *)(*(_QWORD *)v259 + 256LL) != 128 )
      {
LABEL_27:
        if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) || (v258 & 0x4000) != 0 )
        {
          BYTE2(v258) |= 1u;
          *((_DWORD *)Context1 + 3) |= 1u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x10000000) != 0 )
        {
          v220 = Context1;
          *((_DWORD *)Context1 + 3) |= 0x10000000u;
          NtfsLockUserBuffer((__int64)v220, Irpa, IoReadAccess, Length);
        }
        v23 = Context1;
        if ( (v258 & 0x4000) != 0 && (*((_DWORD *)Context1 + 1) & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL)
                                                                                  + 328LL)
                                                                      + 24LL)
                                                          + 312LL));
          v23 = Context;
          Context1 = Context;
        }
        v24 = v23[3];
        if ( (((v24 & 8) == 0) & (unsigned __int8)~((unsigned __int8)v258 >> 1)) != 0
          && !CcCanIWrite(FileObject, Length, (v24 & 0x41) == 1, (v23[1] & 8) != 0) )
        {
          v184 = Context1;
          v185 = *((_DWORD *)Context1 + 1);
          NtfsPrePostIrpInternal((__int64)Context1, Irpa, 1, 0, 1);
          v184[1] |= 8u;
          if ( (v185 & 8) == 0 )
          {
            if ( *(_BYTE *)(v279 + 10496) )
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
          if ( (v258 & 0x4000) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL)
                                                                                    + 328LL)
                                                                        + 24LL)
                                                            + 312LL));
            v184 = Context;
          }
          CcDeferWrite(FileObject, NtfsAddToWorkque, v184, Irpa, Length, (v185 & 8) != 0);
          NtfsPreWriteReturn((__int64)v184, *(__int64 *)v259, *(volatile signed __int32 **)v276, &v258);
          return 259LL;
        }
        NtfsInitializeIoContext((__int64)Context1, (_OWORD *)v287, BYTE1(v258) & 1);
        *(_QWORD *)v285 = *((_QWORD *)Context1 + 25);
        v287 = *(_QWORD *)v285;
        v25 = *(_BYTE *)(v279 + 10496);
        v26 = Context;
        *(_QWORD *)v264 = Context;
        if ( v25 )
        {
          if ( (*((_DWORD *)Context + 1) & 8) == 0
            || (v27 = *(LARGE_INTEGER *)((char *)Context + 488), v27.QuadPart <= 23) )
          {
            v27 = KeQueryPerformanceCounter(0LL);
            v26 = *(_QWORD **)v264;
          }
          *(LARGE_INTEGER *)(*((_QWORD *)Context1 + 25) + 80LL) = v27;
          LODWORD(Context1) = 0;
          if ( (v258 & 0x100) != 0 || (v258 & 2) != 0 )
          {
            v28 = 0;
          }
          else
          {
            v28 = 4;
          }
          BYTE3(Context1) = BYTE2(v258) & 1 | (*((_DWORD *)v26 + 3) >> 2) & 2 | v28 | (8 * (BYTE1(v258) & 1));
          *(_DWORD *)v26[25] |= (unsigned int)Context1;
        }
        if ( v9 != 4 )
        {
          if ( (v258 & 0x100) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 1) != 0 )
            {
              FileOffset.QuadPart += *(_QWORD *)(v279 + 1952);
              *(_QWORD *)v275 = FileOffset.QuadPart + *(unsigned int *)(v21 + 8);
            }
            v181 = *(_QWORD *)(v279 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v182 = Length;
            v263 = Length;
            if ( (*(_DWORD *)(v274 + 4) & 0x100) != 0 )
            {
              if ( *(_QWORD *)v259 == *(_QWORD *)(v279 + 64) )
              {
                ++*(_QWORD *)(v181 + 432);
                *(_QWORD *)(v181 + 440) += v182;
              }
              else
              {
                ++*(_QWORD *)(v181 + 80);
                *(_QWORD *)(v181 + 88) += v182;
              }
              v187 = *(_QWORD *)(v279 + 48);
              v29 = Context;
              *(_QWORD *)v264 = Context;
              if ( *(_QWORD *)v259 == v187 )
              {
                ++*(_QWORD *)(v181 + 128);
                *(_QWORD *)(v181 + 136) += v182;
                v188 = (_QWORD *)v29[17];
                if ( v29 == v188 )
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
                  v191 = *(_BYTE *)(v29[17] + 28LL);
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
              else if ( *(_QWORD *)v259 == *(_QWORD *)(v279 + 56) )
              {
                ++*(_QWORD *)(v181 + 176);
                *(_QWORD *)(v181 + 184) += v182;
                v198 = (_QWORD *)v29[17];
                if ( v29 == v198 )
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
                  v199 = *(_BYTE *)(v29[17] + 28LL);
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
              else if ( *(_QWORD *)v259 == *(_QWORD *)(v279 + 32) )
              {
                ++*(_QWORD *)(v181 + 240);
                *(_QWORD *)(v181 + 248) += v182;
              }
              else if ( *(_QWORD *)v259 == *(_QWORD *)(v279 + 72) )
              {
                ++*(_QWORD *)(v181 + 272);
                *(_QWORD *)(v181 + 280) += v182;
                v192 = (_QWORD *)v29[17];
                if ( v29 == v192 )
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
                  v197 = *(_BYTE *)(v29[17] + 28LL);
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
              else if ( *(_QWORD *)v259 == *(_QWORD *)(v279 + 208) )
              {
                ++*(_QWORD *)(v181 + 336);
                *(_QWORD *)(v181 + 344) += v182;
                v189 = (_QWORD *)v29[17];
                if ( v29 == v189 )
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
                  v190 = *(_BYTE *)(v29[17] + 28LL);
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
              v29 = Context;
              *(_QWORD *)v264 = Context;
              if ( *(_DWORD *)(*(_QWORD *)v259 + 256LL) == 128 )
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
            v263 = Length;
            v29 = *(_QWORD **)v264;
          }
          if ( (v258 & 0x100) != 0 || (v30 = v258, (v258 & 2) == 0) )
          {
            *(_DWORD *)(*(_QWORD *)v259 + 224LL) = 0;
            v30 = v258;
          }
          Exception = 0;
          if ( (v258 & 0x100) == 0 )
          {
            if ( v278 )
            {
              *((_DWORD *)v29 + 66) = *(_DWORD *)(v278 + 100);
              v30 = v258;
            }
            if ( (v30 & 0x10) != 0 )
            {
              goto LABEL_78;
            }
            v271 = 0;
            if ( (v258 & 0x10000) == 0 )
            {
              if ( (v258 & 0x2000) != 0
                || (v30 & 2) == 0
                || (IoPriorityHint = IoGetIoPriorityHint(Irpa), v30 = v258, IoPriorityHint >= IoPriorityNormal) )
              {
                v31 = 0;
                v29 = *(_QWORD **)v264;
                goto LABEL_50;
              }
              v29 = *(_QWORD **)v264;
            }
            v31 = 2;
LABEL_50:
            v32 = v31 | BYTE2(v258) & 0xFD;
            BYTE2(v258) = v32;
            if ( (*((_DWORD *)v29 + 3) & 0x100) != 0
              || *(_BYTE *)(*(_QWORD *)v259 + 460LL) && !*(_QWORD *)(*(_QWORD *)v259 + 280LL)
              || v9 != 5
              && (v30 & 2) != 0
              && (v258 & 0x4000) == 0
              && FileObject->SectionObjectPointer->DataSectionObject
              || ((v30 & 2) == 0 || (v258 & 0x4000) != 0) && !FileObject->SectionObjectPointer->SharedCacheMap
              || (v30 & 2) != 0 && (v258 & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v259 + 280LL)
              || (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) != 0
              && ((v33 = *(_QWORD *)(*(_QWORD *)v259 + 184LL), (v34 = *(_QWORD *)(v33 + 328)) == 0)
               || !*(_QWORD *)(v34 + 24))
              && (*(_DWORD *)(v33 + 4) & 0x20020100) == 0x20000000 )
            {
              v88 = (v32 & 2) != 0;
              v89 = (__int64)v29;
              goto LABEL_250;
            }
            if ( (v30 & 2) == 0
              || (v258 & 0x4000) != 0
              || (*(_WORD *)(*(_QWORD *)v259 + 460LL) & 0x40FF) != 0
              || (v94 = IoGetIoPriorityHint(Irpa), v32 = BYTE2(v258), v94 < IoPriorityNormal) )
            {
              v35 = 0LL;
            }
            else
            {
              v35 = &v271;
            }
            v36 = v258 & 0xEF | (16
                               * (NtfsAcquirePagingShared(*(__int64 *)v264, *(__int64 *)v259, (v32 & 2) != 0, v35) & 1));
            LOBYTE(v258) = v36;
            if ( (v36 & 0x10) == 0 )
            {
              goto LABEL_661;
            }
            if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) && !*(_QWORD *)(*(_QWORD *)v259 + 280LL) )
            {
LABEL_249:
              NtfsReleasePaging(*(__int64 *)v264, *(_DWORD **)v285, *(__int64 *)v259, v271);
              v271 = 0;
              v88 = (v258 & 0x20000) != 0;
              v89 = *(_QWORD *)v264;
LABEL_250:
              v36 = v258 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v89, *(__int64 *)v259, v88) & 1)) | 0x40;
              LOBYTE(v258) = v36;
              goto LABEL_76;
            }
            if ( v9 != 5 && (v36 & 2) != 0 )
            {
              v37 = BYTE1(v258);
              if ( (v258 & 0x4000) == 0 && FileObject->SectionObjectPointer->DataSectionObject )
              {
                goto LABEL_249;
              }
            }
            else
            {
              v37 = BYTE1(v258);
            }
            v38 = (v36 & 2) != 0;
            if ( (v38 && (v37 & 0x40) == 0 || FileObject->SectionObjectPointer->SharedCacheMap)
              && (!v38 || (v37 & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)v259 + 280LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) == 0 )
              {
                v263 = Length;
                v36 = v258;
                *(_QWORD *)v264 = Context;
LABEL_76:
                if ( (v36 & 0x10) != 0 )
                {
                  v30 = v36 & 0xDF | (32 * (v271 & 1));
                  LOBYTE(v258) = v30;
LABEL_78:
                  if ( *(_DWORD *)(*(_QWORD *)v259 + 516LL) == 3 && *(_DWORD *)(*(_QWORD *)v259 + 256LL) == 128 )
                  {
                    v137 = Context;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00004A3, 0x260A09u);
                    }
                    NtfsRaiseStatusInternal((__int64)v137, 0xC00004A3, 0LL, 0LL, 2492937LL);
                  }
                  v42 = *(_QWORD *)v259;
                  if ( *(_DWORD *)(*(_QWORD *)v259 + 256LL) == 128
                    && (unsigned __int8)*(_WORD *)(*(_QWORD *)v259 + 460LL) >= 2u )
                  {
                    v164 = Context;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00000BB, 0x260A0Fu);
                    }
                    NtfsRaiseStatusInternal((__int64)v164, 0xC00000BB, 0LL, 0LL, 2492943LL);
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x4000000) != 0 )
                  {
                    Status = STATUS_TOO_LATE;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x260A21u);
                    }
                    goto LABEL_242;
                  }
                  if ( (v30 & 2) == 0 || (v258 & 0x4000) != 0 )
                  {
                    goto LABEL_83;
                  }
                  v43 = *(_QWORD *)v264;
                  v98 = *(_QWORD *)(*(_QWORD *)v264 + 136LL);
                  if ( *(_QWORD *)v264 != v98 )
                  {
                    if ( _bittest16((const signed __int16 *)(*(_QWORD *)v259 + 460LL), 0xEu) )
                    {
                      if ( *(_BYTE *)(v98 + 28) == 13 )
                      {
                        v122 = *(_QWORD *)(v98 + 104);
                        if ( v122 )
                        {
                          v296 = *(_QWORD *)(v122 + 184);
                          v123 = v284;
                          if ( *(_DWORD *)(v296 + 24) == 590047 )
                          {
                            v123 = 2;
                          }
                          v284 = v123;
                        }
                      }
                    }
                  }
                  if ( v9 == 5 )
                  {
                    goto LABEL_84;
                  }
                  if ( !FileObject->SectionObjectPointer->DataSectionObject )
                  {
                    goto LABEL_84;
                  }
                  v42 = *(_QWORD *)v259;
                  if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) )
                  {
                    goto LABEL_84;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v259 + 216LL) )
                  {
                    Status = STATUS_PURGE_FAILED;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x260A6Cu);
                    }
                    goto LABEL_242;
                  }
                  LODWORD(Context1) = NtfsCacheCoherencyFlush(
                                        *(__int64 *)v264,
                                        (__int64)Irpa,
                                        *(__int64 *)v259,
                                        FileOffset.QuadPart,
                                        v263,
                                        1,
                                        *(_DWORD *)(*(_QWORD *)v259 + 220LL) == 0);
                  Exception = (int)Context1;
                  if ( (int)Context1 >= 0 )
                  {
                    if ( FileObject->PrivateCacheMap )
                    {
                      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                    }
                    v30 = v258;
LABEL_83:
                    v43 = *(_QWORD *)v264;
LABEL_84:
                    if ( v278 && (*(_DWORD *)(v278 + 4) & 0x8000) != 0 )
                    {
                      v165 = Context;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000128, 0x260AACu);
                      }
                      NtfsRaiseStatusInternal((__int64)v165, 0xC0000128, 0LL, 0LL, 2493100LL);
                    }
                    v44 = *(_DWORD *)(*(_QWORD *)v259 + 512LL);
                    if ( (v44 & 0x40) != 0 )
                    {
                      v166 = Context;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000123, 0x260AB5u);
                      }
                      NtfsRaiseStatusInternal((__int64)v166, 0xC0000123, 0LL, 0LL, 2493109LL);
                    }
                    if ( (v44 & 0x10000) != 0 )
                    {
                      v45 = STATUS_VOLUME_DISMOUNTED;
                    }
                    else
                    {
                      v45 = (v44 & 0x1000000) != 0 ? 0xC0000008 : 0;
                    }
                    LODWORD(Context1) = v45;
                    Exception = v45;
                    if ( v45 < 0 )
                    {
                      v167 = Exception;
                      if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x260ABCu);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, v167, 0LL, 0LL, 2493116LL);
                    }
                    if ( (*(_DWORD *)(v43 + 12) & 0x400000) == 0
                      && (*(_BYTE *)(*(_QWORD *)v259 + 460LL) || (v258 & 0x4000) != 0 && (v30 & 2) != 0)
                      && !*(_QWORD *)(*(_QWORD *)v259 + 280LL) )
                    {
                      NtfsLockFsRtlHeader(v43, *(__int64 *)v259);
                      NtfsCreateInternalAttributeStream(
                        *(__int64 *)v264,
                        *(__int64 *)v259,
                        0,
                        0,
                        (__int64)&asc_140065130[8 * (((unsigned __int64)BYTE1(v258) >> 6) & 1)],
                        0LL);
                      NtfsUnlockFsRtlHeader(*(__int64 *)v264, *(__int64 *)v259);
                      v30 = v258;
                      v43 = *(_QWORD *)v264;
                    }
                    if ( (*(_BYTE *)(*(_QWORD *)v259 + 460LL) || (v258 & 0x4000) != 0) && (v30 & 2) != 0 )
                    {
                      LOBYTE(v258) = v30 & 0xFD;
                      *(_BYTE *)(*(_QWORD *)(v43 + 200) + 3LL) |= 4u;
                      if ( (v258 & 0x4000) != 0 )
                      {
                        FileObject->Flags &= ~0x10u;
                        *(_DWORD *)(a1 + 12) &= ~8u;
                        v112 = *(_QWORD *)(a1 + 200);
                        v113 = *(_BYTE *)(v112 + 3) & 0xFD;
                      }
                      else
                      {
                        FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v259 + 280LL);
                        FileObject->Flags |= 0x10u;
                        *(_DWORD *)(a1 + 12) |= 8u;
                        v112 = *(_QWORD *)(a1 + 200);
                        v113 = *(_BYTE *)(v112 + 3) | 2;
                      }
                      *(_BYTE *)(v112 + 3) = v113;
                      v30 = v258;
                    }
                    v46 = *(_QWORD *)v264;
                    if ( ((v30 >> 6) & ((*(_DWORD *)(*(_QWORD *)v264 + 12LL) & 0x100) == 0)) != 0
                      && (!*(_BYTE *)(*(_QWORD *)v259 + 460LL) || *(_QWORD *)(*(_QWORD *)v259 + 280LL))
                      && (v9 == 5
                       || (v30 & 2) == 0
                       || (v258 & 0x4000) != 0
                       || !FileObject->SectionObjectPointer->DataSectionObject)
                      && ((v99 = (v30 & 2) != 0) && (v258 & 0x4000) == 0
                       || FileObject->SectionObjectPointer->SharedCacheMap)
                      && (!v99 || (v258 & 0x4000) == 0 || *(_QWORD *)(*(_QWORD *)v259 + 280LL)) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) == 0
                        || (v100 = *(_QWORD *)(*(_QWORD *)v259 + 184LL), (v101 = *(_QWORD *)(v100 + 328)) != 0)
                        && *(_QWORD *)(v101 + 24)
                        || (v102 = *(_DWORD *)(v100 + 4), (v102 & 0x20100) != 0)
                        || (v102 & 0x20000000) == 0 && ((v102 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v100)) )
                      {
                        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 112LL));
                        LOBYTE(v258) = v258 & 0x3F | 0x80;
                      }
                      LODWORD(Context1) = Exception;
                      v263 = Length;
                      v46 = (__int64)Context;
                    }
                    if ( FileOffset.QuadPart < 0 )
                    {
                      FsRtlAcquireHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
                      v268 = 1;
                      v111 = v263;
                      *(_QWORD *)v264 = v263;
                      do
                      {
                        LODWORD(Context1) = NtfsGetIoAtEof(
                                              v46,
                                              *(__int64 *)v259,
                                              *(_QWORD *)(*(_QWORD *)v259 + 32LL),
                                              v111,
                                              1,
                                              &v260);
                        Exception = (int)Context1;
                        v111 = *(_QWORD *)v264;
                      }
                      while ( !(_BYTE)v260 );
                      *(_DWORD *)(v46 + 12) |= 0x20000u;
                      *(_QWORD *)(v21 + 24) = *(_QWORD *)(*(_QWORD *)v259 + 32LL);
                      FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v259 + 32LL);
                      v47 = FileOffset.QuadPart + v263;
                      *(_QWORD *)v264 = v47;
                      *(_QWORD *)v275 = v47;
                      if ( __OFSUB__(v47, FileOffset.QuadPart) )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
                        Status = STATUS_INVALID_PARAMETER;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x260B6Bu);
                        }
                        goto LABEL_242;
                      }
                    }
                    else
                    {
                      v47 = *(_QWORD *)v275;
                      *(_QWORD *)v264 = *(_QWORD *)v275;
                    }
                    v42 = *(_QWORD *)v259;
                    if ( v47 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 192LL) + 7776LL) )
                    {
                      if ( v268 )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
                      }
                      Status = STATUS_INVALID_PARAMETER;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x260B7Bu);
                      }
                      goto LABEL_242;
                    }
                    for ( i = v268; ; i = 1 )
                    {
                      NtfsGetScbFileSizes(*(__int64 *)v259, &v299, i);
                      v49 = *(LARGE_INTEGER *)((char *)&v299 + 8);
                      v290 = *((_QWORD *)&v299 + 1);
                      v297 = *((_QWORD *)&v299 + 1);
                      if ( (*(_DWORD *)(v46 + 12) & 0x20000) != 0 || *(__int64 *)v264 <= v300 )
                      {
                        break;
                      }
                      if ( v268 )
                      {
                        LODWORD(Context1) = NtfsGetIoAtEof(v46, *(__int64 *)v259, FileOffset.QuadPart, v263, 1, &v260);
                        Exception = (int)Context1;
                        v49.QuadPart = v290;
                        break;
                      }
                      FsRtlAcquireHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
                      v268 = 1;
                    }
                    v50 = v283;
                    if ( *(__int64 *)v264 > v49.QuadPart )
                    {
                      v50 = 2;
                    }
                    v283 = v50;
                    if ( FileOffset.QuadPart < v49.QuadPart )
                    {
                      v283 |= 1u;
                    }
                    if ( v268 )
                    {
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
                    }
                    v51 = *(_QWORD *)(v46 + 136);
                    v52 = *(_DWORD *)(v51 + 4);
                    if ( (v52 & 2) == 0 )
                    {
                      *(_DWORD *)(v51 + 4) = v52 | 2;
                      BYTE1(v258) |= 0x10u;
                    }
                    goto LABEL_113;
                  }
                  v71 = *(LARGE_INTEGER *)v275;
                  v46 = *(_QWORD *)v264;
LABEL_666:
                  Status = (int)Context1;
                  goto LABEL_163;
                }
LABEL_661:
                LOBYTE(v258) = v36 & 0xBF;
                NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2492925LL);
              }
              v39 = *(_QWORD *)(*(_QWORD *)v259 + 184LL);
              v40 = *(_QWORD *)(v39 + 328);
              if ( v40 && *(_QWORD *)(v40 + 24)
                || (v41 = *(_DWORD *)(v39 + 4), (v41 & 0x20100) != 0)
                || (v41 & 0x20000000) == 0 && ((v41 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v39)) )
              {
                v263 = Length;
                v36 = v258;
                *(_QWORD *)v264 = Context;
                goto LABEL_76;
              }
              v263 = Length;
              *(_QWORD *)v264 = Context;
            }
            goto LABEL_249;
          }
          v46 = *(_QWORD *)v264;
          if ( v278 && (*(_DWORD *)(v278 + 8) & 0x2000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)v264 + 264LL) = *(_DWORD *)(v278 + 100);
          }
          if ( v46 == *(_QWORD *)(v46 + 136) && LOBYTE(IoGetTopLevelIrp()->Type) )
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 104LL)
                                                           + 64LL))
              || *(_QWORD *)(*(_QWORD *)v259 + 16LL)
              && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 112LL)) )
            {
              LOBYTE(IoGetTopLevelIrp()->Type) = 0;
            }
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(v46 + 136) + 12LL) & 8) != 0
                 && ((*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x20) == 0 || (dword_140099978 & 0x200000) != 0) )
          {
            *(_DWORD *)(v46 + 12) |= 8u;
            *(_BYTE *)(*(_QWORD *)(v46 + 200) + 3LL) |= 2u;
          }
          if ( !*(_QWORD *)(*(_QWORD *)v259 + 16LL)
            || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 112LL))
            || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 104LL)
                                                         + 64LL)) )
          {
            goto LABEL_552;
          }
          if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) && !*(_QWORD *)(*(_QWORD *)v259 + 280LL)
            || (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) != 0
            && ((v158 = *(_QWORD *)(*(_QWORD *)v259 + 184LL), (v159 = *(_QWORD *)(v158 + 328)) == 0)
             || !*(_QWORD *)(v159 + 24))
            && (*(_DWORD *)(v158 + 4) & 0x20020100) == 0x20000000 )
          {
            v150 = v258 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v46, *(__int64 *)v259, 0) & 1)) | 0x40;
            LOBYTE(v258) = v150;
            goto LABEL_582;
          }
          v150 = v258 & 0xEF | (16 * (NtfsAcquirePagingResourceSharedStarveExclusive(v46, *(__int64 *)v259, 0) & 1));
          LOBYTE(v258) = v150;
          if ( (v150 & 0x10) == 0 )
          {
            goto LABEL_583;
          }
          v151 = *(_QWORD *)v259;
          if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) && !*(_QWORD *)(*(_QWORD *)v259 + 280LL) )
          {
LABEL_648:
            NtfsReleasePagingResourcePriv(v46, v151);
            v150 = v258 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v46, *(__int64 *)v259, 0) & 1)) | 0x40;
            LOBYTE(v258) = v150;
            goto LABEL_582;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) != 0 )
          {
            v151 = *(_QWORD *)v259;
            v160 = *(_QWORD *)(*(_QWORD *)v259 + 184LL);
            v161 = *(_QWORD *)(v160 + 328);
            if ( !v161 || !*(_QWORD *)(v161 + 24) )
            {
              v162 = *(_DWORD *)(v160 + 4);
              if ( (v162 & 0x20100) == 0 )
              {
                if ( (v162 & 0x20000000) != 0 )
                {
LABEL_647:
                  v46 = (__int64)Context;
                  v263 = Length;
                  goto LABEL_648;
                }
                if ( (v162 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v160) )
                {
                  v151 = *(_QWORD *)v259;
                  goto LABEL_647;
                }
              }
            }
          }
          v263 = Length;
          v150 = v258;
          v46 = (__int64)Context;
LABEL_582:
          if ( (v150 & 0x10) == 0 )
          {
LABEL_583:
            LOBYTE(v258) = v150 & 0xBF;
            Status = STATUS_FILE_LOCK_CONFLICT;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260C48u);
            }
            goto LABEL_242;
          }
          *(_DWORD *)(v46 + 16) |= 0x400000u;
          if ( (v258 & 0x40) != 0 && (!*(_BYTE *)(*(_QWORD *)v259 + 460LL) || *(_QWORD *)(*(_QWORD *)v259 + 280LL)) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) == 0
              || (v155 = *(_QWORD *)(*(_QWORD *)v259 + 184LL), (v156 = *(_QWORD *)(v155 + 328)) != 0)
              && *(_QWORD *)(v156 + 24)
              || (v157 = *(_DWORD *)(v155 + 4), (v157 & 0x20100) != 0)
              || (v157 & 0x20000000) == 0 && ((v157 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v155)) )
            {
              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 112LL));
              LOBYTE(v258) = v258 & 0x3F | 0x80;
            }
            v263 = Length;
            v46 = (__int64)Context;
          }
LABEL_552:
          if ( *(_DWORD *)(*(_QWORD *)v259 + 516LL) == 3 && *(_DWORD *)(*(_QWORD *)v259 + 256LL) == 128 )
          {
            v163 = Context;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00004A3, 0x260C68u);
            }
            NtfsRaiseStatusInternal((__int64)v163, 0xC00004A3, 0LL, 0LL, 2493544LL);
          }
          v140 = *(_DWORD *)(*(_QWORD *)v259 + 512LL);
          if ( (v140 & 0x40) != 0 )
          {
            v168 = Context;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000123, 0x260C71u);
            }
            NtfsRaiseStatusInternal((__int64)v168, 0xC0000123, 0LL, 0LL, 2493553LL);
          }
          if ( (v140 & 0x10000) != 0 )
          {
            v141 = STATUS_VOLUME_DISMOUNTED;
          }
          else
          {
            v141 = (v140 & 0x1000000) != 0 ? 0xC0000008 : 0;
          }
          LODWORD(Context1) = v141;
          Exception = v141;
          if ( v141 < 0 )
          {
            v169 = Exception;
            if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x260C78u);
            }
            NtfsRaiseStatusInternal((__int64)Context, v169, 0LL, 0LL, 2493560LL);
          }
          if ( *(_DWORD *)(*(_QWORD *)v259 + 256LL) == 128 && (unsigned __int8)*(_WORD *)(*(_QWORD *)v259 + 460LL) >= 2u )
          {
            v170 = Context;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC00000BB, 0x260C7Eu);
            }
            NtfsRaiseStatusInternal((__int64)v170, 0xC00000BB, 0LL, 0LL, 2493566LL);
          }
          if ( (v258 & 0x10000) == 0 && *(_DWORD *)(*(_QWORD *)v259 + 452LL) && *(_BYTE *)(*(_QWORD *)v259 + 460LL) )
          {
            BYTE2(v258) |= 1u;
            *(_DWORD *)(v46 + 12) |= 1u;
            *(_BYTE *)(*(_QWORD *)(v46 + 200) + 3LL) |= 1u;
          }
          if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
          {
            v142 = *(_DWORD *)(v46 + 12) | 0x800;
            *(_DWORD *)(v46 + 12) = v142;
            *(_DWORD *)(v46 + 12) = v142 & 0xFFFFFFF7;
            *(_BYTE *)(*(_QWORD *)(v46 + 200) + 3LL) &= ~2u;
            v143 = FileObject->Flags;
            if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x100) != 0 )
            {
              v144 = v143 | 0x8000;
            }
            else
            {
              v144 = v143 & 0xFFFF7FFF;
            }
            FileObject->Flags = v144;
            LODWORD(Context1) = Exception;
            v263 = Length;
            v46 = (__int64)Context;
          }
          else
          {
            v152 = *(_QWORD *)(v46 + 136);
            v153 = *(_DWORD *)(v152 + 4);
            if ( (v153 & 2) != 0 )
            {
              BYTE1(v258) |= 4u;
            }
            else
            {
              *(_DWORD *)(v152 + 4) = v153 | 2;
              BYTE1(v258) |= 0x10u;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v46 + 136) + 4LL) & 0x1000000) != 0 )
            {
              LOBYTE(v258) = v258 | 4;
            }
          }
          FsRtlAcquireHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
          v145 = BYTE1(v258);
          v146 = *(_QWORD *)v259;
          v147 = FileOffset;
          if ( (v258 & 0x400) != 0 )
          {
            goto LABEL_114;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x20) == 0
            && FileOffset.QuadPart + v263 > *(_QWORD *)(*(_QWORD *)v259 + 40LL) )
          {
            v154 = (v258 & 8) != 0 || (v258 & 4) == 0 && v46 != *(_QWORD *)(v46 + 136);
            LODWORD(Context1) = NtfsGetIoAtEof(v46, *(__int64 *)v259, FileOffset.QuadPart, v263, v154, &v260);
            Exception = (int)Context1;
            if ( (int)Context1 < 0 )
            {
              FsRtlReleaseHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
              if ( (v258 & 4) != 0 )
              {
                Status = STATUS_USER_MAPPED_FILE;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x260D33u);
                }
                goto LABEL_242;
              }
              v71 = *(LARGE_INTEGER *)v275;
              goto LABEL_666;
            }
            v146 = *(_QWORD *)v259;
            v147 = FileOffset;
            v145 = BYTE1(v258);
          }
          if ( (*(_DWORD *)(v46 + 12) & 0x800) == 0 )
          {
LABEL_114:
            *(_QWORD *)v264 = *(_QWORD *)v275;
          }
          else
          {
            v148 = *(_QWORD *)(v146 + 40);
            v149 = -*(_DWORD *)(v279 + 376) & (unsigned __int64)(v148 + *(_DWORD *)(v279 + 376) - 1);
            v290 = v149;
            if ( (*(_BYTE *)(v146 + 4) & 0x20) != 0 && (*(_DWORD *)(v146 + 200) & 0x40000) != 0 )
            {
              *(_QWORD *)v264 = *(_QWORD *)v275;
              if ( *(__int64 *)v275 > v148
                && v147.QuadPart < *(_QWORD *)(v146 + 32)
                && *(__int64 *)v275 > (__int64)((v148 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
              {
                FsRtlReleaseHeaderMutex(v146 + 120, v146 + 160);
                Status = STATUS_FILE_LOCK_CONFLICT;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260D71u);
                }
                goto LABEL_242;
              }
            }
            else
            {
              if ( v147.QuadPart >= v148 )
              {
                *(_QWORD *)(*(_QWORD *)(v46 + 200) + 80LL) = 2LL;
                if ( (*(_DWORD *)(v46 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000000LL) != 0 )
                {
                  McTemplateU0ppp_EtwWriteTransfer(
                    (__int64)&NtfsLog_Context,
                    &write_c3453,
                    FileOffset.QuadPart,
                    *(_QWORD *)(*(_QWORD *)v259 + 40LL),
                    *(_QWORD *)v259);
                }
                LOBYTE(v260) = 0;
                Irpa->IoStatus.Information = 0LL;
                FsRtlReleaseHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
                Status = 0;
                Exception = 0;
                v71 = *(LARGE_INTEGER *)v275;
                goto LABEL_163;
              }
              *(_QWORD *)v264 = *(_QWORD *)v275;
              if ( *(__int64 *)v275 > v149 )
              {
                if ( (*(_DWORD *)(v46 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000000LL) != 0 )
                {
                  McTemplateU0ppp_EtwWriteTransfer((__int64)&NtfsLog_Context, &write_c3475, *(_QWORD *)v275, v149, v146);
                  v146 = *(_QWORD *)v259;
                  v147 = FileOffset;
                  v145 = BYTE1(v258);
                  v149 = v290;
                }
                *(_QWORD *)v264 = v149;
                *(_QWORD *)v275 = v149;
                v263 = v149 - v147.LowPart;
                Length = v149 - v147.LowPart;
              }
            }
          }
          v54 = (LARGE_INTEGER *)(v146 + 24);
          *(_QWORD *)v286 = v146 + 24;
          v55 = *(_QWORD *)(v146 + 24);
          v56 = *(_QWORD *)v264;
          if ( *(__int64 *)v264 > v55 )
          {
            if ( v147.QuadPart >= v55 )
            {
              Irpa->IoStatus.Information = 0LL;
              *(_QWORD *)(*(_QWORD *)(v46 + 200) + 80LL) = 2LL;
              v71 = *v54;
              *(LARGE_INTEGER *)v275 = *v54;
              LOBYTE(v260) = 0;
              FsRtlReleaseHeaderMutex(*(_QWORD *)v259 + 120LL, *(_QWORD *)v259 + 160LL);
              Status = 0;
              Exception = 0;
              goto LABEL_163;
            }
            v263 = v55 - v147.LowPart;
            Length = v55 - v147.LowPart;
            *(_QWORD *)v264 = v55;
            *(_QWORD *)v275 = v55;
            v56 = v55;
          }
          v57 = (__int64 *)(v146 + 32);
          *(_QWORD *)v286 = v146 + 32;
          if ( (v145 & 4) != 0 )
          {
            v91 = *(_QWORD *)(v46 + 136);
            if ( (*(_DWORD *)(v91 + 4) & 2) != 0 )
            {
              if ( *(_QWORD *)(v91 + 216) )
              {
                v57 = *(__int64 **)(v91 + 216);
              }
              *(_QWORD *)v286 = v57;
            }
          }
          v58.QuadPart = *v57;
          if ( v56 > *v57 )
          {
            if ( v58.QuadPart > v147.QuadPart )
            {
              v282 = v58.LowPart - v147.LowPart;
            }
            BYTE1(v258) = v145 | 2;
          }
          FsRtlReleaseHeaderMutex(v146 + 120, v146 + 160);
          v53 = *(_QWORD *)v259;
          if ( (*(_BYTE *)(*(_QWORD *)v259 + 4LL) & 0x20) == 0
            || (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x40000) == 0
            || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 4LL) & 0x20100) != 0
            || (!*(_QWORD *)(*(_QWORD *)v259 + 528LL) || (v6 & 2) != 0)
            && (v90 = *(_QWORD *)(v274 + 328)) != 0
            && *(_QWORD *)(v90 + 24)
            || (*(_DWORD *)(*(_QWORD *)(v46 + 136) + 4LL) & 4) != 0
            && (MdlAddress = Irpa->MdlAddress) != 0LL
            && (v116 = MmMdlPagesAreZero(MdlAddress), v53 = *(_QWORD *)v259, v116) )
          {
LABEL_119:
            if ( (*(_DWORD *)(v53 + 200) & 0x20) == 0 && *(_DWORD *)(v53 + 256) != 160 )
            {
              NtfsAcquireResourceShared(v46, v53, 1u);
              BYTE1(v258) |= 8u;
              NtfsUpdateScbFromAttribute(v46, *(__int64 *)v259, 0LL);
              if ( **(_WORD **)v259 == 1794 )
              {
                v117 = (_ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 104LL) + 64LL);
              }
              else
              {
                v117 = *(_ERESOURCE **)(*(_QWORD *)v259 + 8LL);
              }
              ExReleaseResourceLite(v117);
              BYTE1(v258) &= ~8u;
              v53 = *(_QWORD *)v259;
            }
            if ( (_BYTE)v260 )
            {
              if ( (v258 & 0x10000) == 0 && (v258 & 2) != 0 || *(_BYTE *)(v53 + 460) )
              {
                BYTE2(v258) |= 1u;
                *(_DWORD *)(v46 + 12) |= 1u;
                *(_BYTE *)(*(_QWORD *)(v46 + 200) + 3LL) |= 1u;
                v53 = *(_QWORD *)v259;
              }
              if ( (*(_DWORD *)(v53 + 200) & 0x20) == 0 )
              {
                NtfsAcquireResourceShared(v46, v53, 1u);
                BYTE1(v258) |= 8u;
                NtfsUpdateScbFromAttribute(v46, *(__int64 *)v259, 0LL);
                if ( **(_WORD **)v259 == 1794 )
                {
                  v87 = (_ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 104LL) + 64LL);
                }
                else
                {
                  v87 = *(_ERESOURCE **)(*(_QWORD *)v259 + 8LL);
                }
                ExReleaseResourceLite(v87);
                BYTE1(v258) &= ~8u;
                v53 = *(_QWORD *)v259;
              }
            }
            if ( (v258 & 0x100) != 0 || v9 != 2 )
            {
              Status = (int)Context1;
              v65 = v263;
              goto LABEL_141;
            }
            v277 = 0;
            v59 = 0;
            v280 = 0;
            if ( IoGetIoPriorityHint(Irpa) < IoPriorityNormal )
            {
              v60 = (_DWORD *)(v279 + 5304);
            }
            else
            {
              v60 = (_DWORD *)(v279 + 5256);
            }
            if ( *v60 >= (unsigned int)dword_140099D80 || IoIsOperationSynchronous(Irpa) )
            {
              v61 = (_DWORD **)Context;
              if ( (*((_DWORD *)Context + 3) & 0x40) == 0
                && Context == *((PVOID *)Context + 17)
                && LOBYTE(IoGetTopLevelIrp()->Type) )
              {
                *v61[25] |= 8u;
                v277 = 1;
              }
            }
            else
            {
              v61 = (_DWORD **)Context;
            }
            if ( (v258 & 0x1000) != 0 )
            {
              v62 = v61[17];
              if ( v62 != (_DWORD *)v61 )
              {
                v62[1] &= ~2u;
                BYTE1(v258) &= ~0x10u;
                v59 = 1;
                v280 = 1;
              }
            }
            Exception = FsRtlCheckOplock(
                          (POPLOCK)(*(_QWORD *)v259 + 88LL),
                          Irpa,
                          v61,
                          NtfsOplockComplete,
                          NtfsWriteOplockPrePostIrp);
            if ( !Exception )
            {
              if ( v59 )
              {
                v61[17][1] |= 2u;
                BYTE1(v258) |= 0x10u;
              }
              if ( !*(_BYTE *)(*(_QWORD *)v259 + 5LL) )
              {
                v104 = *(_QWORD *)v259;
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 192LL) + 4LL) & 0x4000005) == 1
                  && **(_WORD **)v259 == 1797
                  && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v259 + 88LL)),
                      v104 = *(_QWORD *)v259,
                      IsFastIoPossible) )
                {
                  if ( *(_DWORD *)(*(_QWORD *)v259 + 452LL)
                    || (v124 = *(_QWORD *)(*(_QWORD *)v259 + 584LL)) != 0 && *(_BYTE *)(v124 + 16)
                    || (v125 = *(_QWORD *)(*(_QWORD *)v259 + 192LL), (*(_DWORD *)(v125 + 4) & 0x2000000) != 0)
                    || (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 0x4000000) != 0
                    || *(_QWORD *)(*(_QWORD *)v259 + 528LL)
                    || *(_QWORD *)(v125 + 40) )
                  {
                    *(_BYTE *)(*(_QWORD *)v259 + 5LL) = 2;
                  }
                  else
                  {
                    *(_BYTE *)(*(_QWORD *)v259 + 5LL) = 1;
                  }
                }
                else
                {
                  *(_BYTE *)(v104 + 5) = 0;
                }
              }
              v53 = *(_QWORD *)v259;
              v63 = *(FILE_LOCK **)(*(_QWORD *)v259 + 584LL);
              if ( v63 )
              {
                if ( !FsRtlCheckLockForWriteAccess(v63, Irpa) )
                {
                  Status = STATUS_FILE_LOCK_CONFLICT;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x260F28u);
                  }
                  goto LABEL_242;
                }
                v53 = *(_QWORD *)v259;
              }
              Status = Exception;
              *(_QWORD *)v264 = *(_QWORD *)v275;
              v65 = Length;
              v263 = Length;
              v46 = (__int64)Context;
LABEL_141:
              v42 = (unsigned int)v283;
              if ( v283 )
              {
                NtfsPostUsnChangeWithOverrideOption(v46, v53, v283, 0, FileOffset.QuadPart, v65, 0LL);
                NtfsReleaseExclusiveFcbList(v46);
                v53 = *(_QWORD *)v259;
              }
              if ( !(_BYTE)v260 || (*(_DWORD *)(v46 + 12) & 0x800) != 0 )
              {
                goto LABEL_144;
              }
              v85 = *(_QWORD *)v264;
              if ( *(__int64 *)v264 > *(_QWORD *)(v53 + 24)
                || (*(_DWORD *)(v53 + 200) & 8) != 0 && *(__int64 *)v264 > *(_QWORD *)(v53 + 32) )
              {
                if ( (v258 & 0x10000) != 0
                  || (v258 & 0x2000) == 0
                  && (v258 & 2) != 0
                  && (v126 = IoGetIoPriorityHint(Irpa), v53 = *(_QWORD *)v259, v126 < IoPriorityNormal) )
                {
                  v86 = 2;
                }
                else
                {
                  v86 = 0;
                }
                BYTE2(v258) = v86 | BYTE2(v258) & 0xFD;
                NtfsAcquireExclusiveScbEx((_QWORD *)v46, v53, 2 * (BYTE2(v258) & 2));
                BYTE1(v258) |= 8u;
                v53 = *(_QWORD *)v259;
                v85 = *(_QWORD *)v264;
              }
              if ( v85 <= *(_QWORD *)(v53 + 24)
                && ((v258 & 0x100) != 0 || (*(_DWORD *)(v53 + 200) & 8) == 0 || v85 <= *(_QWORD *)(v53 + 32)) )
              {
LABEL_144:
                if ( (v258 & 0x4000) == 0 || (v258 & 2) == 0 )
                {
                  goto LABEL_145;
                }
                if ( (*(_BYTE *)(v53 + 4) & 0x20) != 0 )
                {
                  v119 = *(_QWORD *)(v53 + 528);
                  if ( v119 )
                  {
                    if ( (*(_DWORD *)(v119 + 24) & 0x800) != 0 && (v6 & 4) == 0 )
                    {
                      v281 = 0;
                      v120.QuadPart = 0LL;
                      v291.QuadPart = 0LL;
                      v42 = v263;
                      v295 = v263;
                      if ( (v258 & 0x400) != 0 )
                      {
                        v121 = *(_QWORD *)(v46 + 136);
                        if ( *(_BYTE *)(v121 + 28) == 4 )
                        {
                          v120.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v121 + 104) + 184LL) + 24LL)
                                        + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v121 + 104) + 184LL) + 8LL);
                          v291 = v120;
                        }
                      }
                      if ( v120.QuadPart < *(_QWORD *)(v53 + 32) )
                      {
                        v120 = *(LARGE_INTEGER *)(v53 + 32);
                      }
                      v291 = v120;
                      if ( v263 + FileOffset.QuadPart <= v120.QuadPart )
                      {
                        goto LABEL_439;
                      }
                      if ( FileOffset.QuadPart < v120.QuadPart )
                      {
                        v42 = v120.QuadPart - FileOffset.QuadPart;
                        v295 = v120.QuadPart - FileOffset.QuadPart;
LABEL_439:
                        Status = TxfLogPriorToWrite(
                                   v46,
                                   (__int64)FileObject,
                                   *(__int64 *)v276,
                                   FileOffset.QuadPart,
                                   v42,
                                   (__int64)Irpa,
                                   1,
                                   0);
                        Exception = Status;
                        v53 = *(_QWORD *)v259;
                        goto LABEL_414;
                      }
                      v281 = 1;
                    }
                  }
                }
LABEL_414:
                if ( Status < 0 )
                {
                  goto LABEL_365;
                }
                if ( (v6 & 8) == 0 )
                {
                  v66 = v263;
                  TxfFlushUndoPriorToDiskWrite(v46, (__int64)FileObject, FileOffset.QuadPart, v263);
                  v53 = *(_QWORD *)v259;
LABEL_146:
                  if ( (*(_DWORD *)(v53 + 200) & 8) == 0 && (*(_DWORD *)(v53 + 512) & 0x4000) == 0 )
                  {
LABEL_148:
                    if ( (v258 & 2) != 0 )
                    {
                      v67 = *(_DWORD *)(v279 + 364);
                      v68 = v263;
                      v69 = -v67 & (v67 + v263 - 1);
                      if ( (*(_DWORD *)(v46 + 12) & 0x800) != 0
                        || ((v67 - 1) & FileOffset.LowPart) == 0
                        && (v69 == v263 || *(__int64 *)v264 >= *(_QWORD *)(v53 + 40)) )
                      {
                        if ( (*(_DWORD *)(v279 + 8204) & 2) != 0 )
                        {
                          v128 = IoGetIoPriorityHint(Irpa);
                          v53 = *(_QWORD *)v259;
                          if ( v128 > IoPriorityLow )
                          {
                            if ( (v129 = *(_DWORD *)(*(_QWORD *)v259 + 256LL), v129 == 128)
                              && !*(_WORD *)(*(_QWORD *)v259 + 264LL)
                              || v129 == 160 )
                            {
                              if ( ((*(_DWORD *)(v274 + 8) - 2) & 0xFFFFFFFB) != 0 )
                              {
                                NtfsHeatLogIo(Irpa, v274);
                                v53 = *(_QWORD *)v259;
                              }
                            }
                          }
                        }
                        if ( (_BYTE)v260 && (*(_DWORD *)(v46 + 12) & 0x800) == 0 )
                        {
                          v96 = (char **)(v53 + 464);
                          if ( *(_QWORD *)(v53 + 40) > *(_QWORD *)(v53 + 464) )
                          {
                            v96 = (char **)(v53 + 40);
                          }
                          *(_QWORD *)v286 = v96;
                          if ( (v258 & 0x100) == 0
                            || (v97 = *(LARGE_INTEGER *)(v53 + 32), FileOffset.QuadPart <= v97.QuadPart) )
                          {
                            v97 = FileOffset;
                          }
                          if ( v97.QuadPart > (__int64)*v96 )
                          {
                            if ( !NtfsZeroData(v46, v53, FileObject, *v96, v97.QuadPart - (_QWORD)*v96, 0LL, 0LL) )
                            {
                              NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2494803LL);
                            }
                            v53 = *(_QWORD *)v259;
                          }
                        }
                        if ( (*(_DWORD *)(v53 + 512) & 8) != 0 )
                        {
                          NtfsNonCachedUsaWrite(v46, (__int64)Irpa, v53, FileOffset, v69);
                        }
                        else
                        {
                          if ( (v258 & 0x10000) == 0 )
                          {
                            if ( (v258 & 0x100) != 0 )
                            {
                              if ( (v258 & 0x200) != 0 )
                              {
                                if ( (v258 & 0x10) != 0 )
                                {
                                  v114 = *(struct _KTHREAD **)(v53 + 16);
                                }
                                else
                                {
                                  v114 = 0LL;
                                }
                                NtfsSetIoContextAsync(v46, v53, v282, v278, v114, (v258 & 0x20) != 0);
                              }
                              else
                              {
                                if ( (v258 & 0x10) != 0 )
                                {
                                  v93 = *(struct _KTHREAD **)(v53 + 16);
                                }
                                else
                                {
                                  v93 = 0LL;
                                }
                                NtfsSetIoContextAsync(v46, v53, *(_DWORD *)(v21 + 8), v278, v93, (v258 & 0x20) != 0);
                              }
                            }
                            else
                            {
                              NtfsSetIoContextAsync(
                                v46,
                                v53,
                                *(_DWORD *)(v21 + 8),
                                v278,
                                *(struct _KTHREAD **)(v53 + 16),
                                (v258 & 0x20) != 0);
                            }
                            v53 = *(_QWORD *)v259;
                          }
                          if ( *(_QWORD *)(v274 + 224) )
                          {
                            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v274 + 104) + 8LL));
                            v95 = *(_QWORD *)(v274 + 224);
                            *(_QWORD *)(v274 + 224) = 0LL;
                            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v274 + 104) + 8LL));
                            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v279 + 232), v95, 1, 0LL);
                            v53 = *(_QWORD *)v259;
                            v68 = v263;
                          }
                          v70 = NtfsNonCachedIo(v46, (__int64)Irpa, v53, FileOffset, v69, v284);
                          Status = v70;
                          Exception = v70;
                          if ( v70 == STATUS_PENDING )
                          {
                            if ( (v258 & 0x1000) != 0 )
                            {
                              *(_DWORD *)(*(_QWORD *)(v46 + 136) + 4LL) &= ~2u;
                            }
                            *(_QWORD *)(v46 + 200) = 0LL;
                            LOBYTE(v258) = v258 & 0xEF;
                            Irpa = 0LL;
                            v71 = *(LARGE_INTEGER *)v264;
                            goto LABEL_163;
                          }
                          if ( v70 >= 0 )
                          {
                            *(_BYTE *)(*(_QWORD *)(v46 + 200) + 3LL) |= 1u;
                          }
                        }
                        BYTE1(v258) |= 0x80u;
                        Status = Irpa->IoStatus.Status;
                        Exception = Status;
                        if ( Status < 0 )
                        {
                          *(_DWORD *)(v46 + 20) = Status;
                          v138 = Exception;
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)Exception < 0xFFFFFFED
                            && Exception != STATUS_MORE_PROCESSING_REQUIRED
                            && Exception != STATUS_END_OF_FILE
                            && (unsigned int)(Exception + 2147483643) > 1
                            && Exception != STATUS_CANT_WAIT )
                          {
                            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x261239u);
                          }
                          v139 = FsRtlNormalizeNtstatus(v138, STATUS_UNEXPECTED_IO_ERROR);
                          ExRaiseStatus(v139);
                        }
                        if ( v282 )
                        {
                          Irp->IoStatus.Information = v282;
                        }
                        else
                        {
                          Irp->IoStatus.Information = v68;
                        }
                        v71 = *(LARGE_INTEGER *)v264;
LABEL_163:
                        v53 = *(_QWORD *)v259;
LABEL_164:
                        v72 = *(volatile signed __int32 **)v276;
LABEL_165:
                        if ( Irpa )
                        {
                          if ( (v258 & 0x2000) != 0 && (v258 & 0x100) == 0 )
                          {
                            if ( (Status & 0xC0000000) == 0xC0000000 )
                            {
                              v7->CurrentByteOffset = FileOffset;
                            }
                            else
                            {
                              v7->CurrentByteOffset.QuadPart = FileOffset.QuadPart + Irpa->IoStatus.Information;
                            }
                          }
                          v73 = Irpa;
                          Irpa->IoStatus.Status = Status;
                          if ( Status >= 0 && (v258 & 0x200) != 0 )
                          {
                            v73->IoStatus.Information = v282;
                          }
                          v74 = *(_DWORD **)(v46 + 200);
                          if ( (v258 & 1) != 0 )
                          {
                            NtfsPostWriteProcessing(
                              v46,
                              v74,
                              (__int64)Irpa,
                              *(__int64 *)v259,
                              *(LARGE_INTEGER *)(*(_QWORD *)v259 + 40LL),
                              v71.QuadPart,
                              &v258,
                              v260);
                          }
                          else
                          {
                            NtfsPostWriteProcessing(
                              v46,
                              v74,
                              (__int64)Irpa,
                              *(__int64 *)v259,
                              v71,
                              v71.QuadPart,
                              &v258,
                              v260);
                          }
                          if ( Status >= 0 )
                          {
                            LOBYTE(v260) = 0;
                            if ( v278 )
                            {
                              if ( (*(_DWORD *)(v278 + 8) & 0x4000) == 0 )
                              {
                                SetFlagInterlocked((unsigned int *)(v278 + 8), 0x4000u);
                                v92 = *(_QWORD *)(v278 + 128);
                                if ( v92 )
                                {
                                  if ( !_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)(*(_QWORD *)v259 + 536LL),
                                          v92,
                                          0LL) )
                                  {
                                    *(_QWORD *)(v278 + 128) = 0LL;
                                    if ( qword_140099A48 )
                                    {
                                      qword_140099A48(*(_QWORD *)(*(_QWORD *)v259 + 536LL));
                                      _InterlockedIncrement64((volatile signed __int64 *)(v279 + 8776));
                                    }
                                  }
                                  Status = Exception;
                                  v46 = (__int64)Context;
                                }
                              }
                            }
                          }
                          v53 = *(_QWORD *)v259;
                          if ( *(_QWORD *)v259 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 192LL) + 64LL) )
                          {
                            NtfsCleanupTransaction(v46, Status, 0);
                            v53 = *(_QWORD *)v259;
                          }
                        }
                        if ( v72 )
                        {
                          LOBYTE(v42) = 6;
                          TxfDereferenceTxfVscb(v72, 0, v42, 0);
                          v53 = *(_QWORD *)v259;
                        }
                        if ( !(_BYTE)v260 || Status == STATUS_PENDING )
                        {
                          goto LABEL_723;
                        }
                        if ( (v258 & 0x10) != 0 )
                        {
                          if ( (v258 & 0x20) != 0 )
                          {
                            ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v274 + 112), 0);
                            if ( (*(_DWORD *)(v46 + 12) & 0x80000010) != 0 )
                            {
                              v221 = *(_DWORD **)(v46 + 200);
                            }
                            else
                            {
                              v221 = 0LL;
                            }
                            NtfsReleasePagingRefCount(v221, *(_QWORD *)(v274 + 104), 0LL);
                            LOBYTE(v258) = v258 & 0xDF;
                            v53 = *(_QWORD *)v259;
                          }
                          for ( j = 0; j < 2; ++j )
                          {
                            v223 = v46 + 8LL * j;
                            v224 = *(_QWORD *)(v223 + 40);
                            if ( !v224 || v224 == v274 )
                            {
                              *(_QWORD *)(v223 + 40) = v274;
                              v53 = *(_QWORD *)v259;
                              break;
                            }
                          }
                          LOBYTE(v258) = v258 & 0xEF;
                        }
                        if ( (v258 & 0x100) != 0 )
                        {
LABEL_723:
                          if ( (v258 & 0x10) != 0 )
                          {
                            if ( v46 && *(_DWORD *)(v46 + 24) )
                            {
                              if ( (v258 & 0x20) != 0 )
                              {
                                ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v274 + 112), 0);
                                if ( (*(_DWORD *)(v46 + 12) & 0x80000010) != 0 )
                                {
                                  v242 = *(_DWORD **)(v46 + 200);
                                }
                                else
                                {
                                  v242 = 0LL;
                                }
                                NtfsReleasePagingRefCount(v242, *(_QWORD *)(v274 + 104), 0LL);
                                LOBYTE(v258) = v258 & 0xDF;
                                v53 = *(_QWORD *)v259;
                              }
                              for ( k = 0; k < 2; ++k )
                              {
                                v240 = v46 + 8LL * k;
                                v241 = *(_QWORD *)(v240 + 40);
                                if ( !v241 || v241 == v274 )
                                {
                                  *(_QWORD *)(v240 + 40) = v274;
                                  v53 = *(_QWORD *)v259;
                                  break;
                                }
                              }
                            }
                            else
                            {
                              NtfsReleasePaging(v46, *(_DWORD **)v285, v53, (v258 & 0x20) != 0);
                              LOBYTE(v258) = v258 & 0xDF;
                              v53 = *(_QWORD *)v259;
                            }
                          }
                          if ( v269 )
                          {
                            *(_DWORD *)(v46 + 16) &= ~0x800000u;
                            v53 = *(_QWORD *)v259;
                          }
                          if ( Irpa )
                          {
                            if ( (v258 & 0x800) != 0 )
                            {
                              NtfsReleaseFcbEx(v46, *(_QWORD *)(v53 + 184), 0);
                            }
                            if ( (v258 & 0x1000) != 0 )
                            {
                              *(_QWORD *)(*(_QWORD *)(v46 + 136) + 216LL) = 0LL;
                              *(_DWORD *)(*(_QWORD *)(v46 + 136) + 4LL) &= ~2u;
                            }
                          }
                          v175 = Exception;
                          if ( NtfsStatusDebugFlags )
                          {
                            v176 = Exception < 0;
                            if ( !Exception )
                            {
                              goto LABEL_733;
                            }
                            if ( Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                              && (unsigned int)(Exception - 298) > 1
                              && (unsigned int)Exception < 0xFFFFFFED
                              && Exception != STATUS_CANT_WAIT
                              && Exception != STATUS_MORE_PROCESSING_REQUIRED
                              && Exception != STATUS_END_OF_FILE
                              && (unsigned int)(Exception + 2147483643) > 1
                              && Exception != STATUS_PENDING )
                            {
                              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x2615CBu);
                            }
                          }
                          v176 = v175 < 0;
LABEL_733:
                          LOBYTE(v5) = !v176;
                          v177 = Irpa;
                          v178 = Irpa == 0LL;
                          PostIrpRoutine = v5;
LABEL_734:
                          NtfsExtendedCompleteRequestInternal((__int64)Context, v177, v175, !v178, PostIrpRoutine);
                          return (unsigned int)v175;
                        }
                        if ( *(_QWORD *)(v53 + 464) > *(_QWORD *)(v53 + 32) )
                        {
                          if ( (v258 & 0x800) != 0 )
                          {
                            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v53 + 184)
                                                                                           + 104LL)
                                                                               + 64LL)) )
                            {
                              NtfsReleaseFcbEx(v46, *(_QWORD *)(*(_QWORD *)v259 + 184LL), 0);
                              BYTE1(v258) &= ~8u;
                            }
                            v53 = *(_QWORD *)v259;
                          }
                          NtfsAcquireExclusiveFcb(v46, v274, v53, 4);
                          v225 = *(_QWORD *)v259;
                          v226 = *(_QWORD *)(*(_QWORD *)v259 + 32LL);
                          if ( *(_QWORD *)(*(_QWORD *)v259 + 464LL) > v226
                            && (*(_BYTE *)(*(_QWORD *)v259 + 460LL) || (*(_DWORD *)(*(_QWORD *)v259 + 512LL) & 1) != 0) )
                          {
                            *(_QWORD *)(*(_QWORD *)v259 + 464LL) = v226;
                            v225 = *(_QWORD *)v259;
                          }
                          NtfsReleaseFcbEx(v46, *(_QWORD *)(v225 + 184), 0);
                          v53 = *(_QWORD *)v259;
                        }
                        FsRtlAcquireHeaderMutex(v53 + 120, v53 + 160);
                        v227 = *(_DWORD *)(v46 + 12);
                        v228 = *(_QWORD *)v259;
                        if ( (v227 & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)v259 + 32LL) == *(_QWORD *)(v21 + 24) )
                        {
                          *(_DWORD *)(v46 + 12) = v227 & 0xFFFDFFFF;
                          *(_QWORD *)(v21 + 24) = -1LL;
                          v228 = *(_QWORD *)v259;
                        }
                        if ( *(_QWORD *)(v228 + 40) <= *(_QWORD *)(v228 + 32) )
                        {
LABEL_944:
                          SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
                          if ( SharedCacheMap )
                          {
                            SharedCacheMap[1] = *(_QWORD *)(v228 + 32);
                            v228 = *(_QWORD *)v259;
                          }
                          FsRtlReleaseHeaderMutex(v228 + 120, v228 + 160);
                          v53 = *(_QWORD *)v259;
                          goto LABEL_723;
                        }
                        if ( (*(_DWORD *)(v228 + 200) & 0x200) != 0 )
                        {
                          v228 = *(_QWORD *)v259;
                          v46 = (__int64)Context;
                        }
                        v229 = *(_DWORD *)(v228 + 200);
                        if ( (v229 & 0x20000) == 0 )
                        {
                          goto LABEL_943;
                        }
                        v230 = *(_QWORD *)(v228 + 464);
                        v231 = *(_QWORD *)(v228 + 32);
                        if ( v230 < v231 )
                        {
                          if ( (v229 & 0x200) != 0 )
                          {
                            goto LABEL_1141;
                          }
                        }
                        else
                        {
                          if ( *(_QWORD *)(v228 + 40) <= v231 )
                          {
                            goto LABEL_943;
                          }
                          if ( !*(_QWORD *)(*(_QWORD *)(v228 + 288) + 16LL) )
                          {
                            if ( (v229 & 0x200) == 0 || v230 == v231 )
                            {
                              goto LABEL_1107;
                            }
                            goto LABEL_1141;
                          }
                          if ( v231 != 0x7FFFFFFFFFFFFFFFLL )
                          {
                            if ( (__int64)((v231 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v230 )
                            {
                              if ( (v229 & 0x200) != 0 )
                              {
                                v228 = *(_QWORD *)v259;
                                v46 = (__int64)Context;
                              }
                              v232 = (*(_QWORD *)(v228 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                              goto LABEL_942;
                            }
LABEL_943:
                            *(_QWORD *)(v228 + 40) = *(_QWORD *)(v228 + 32);
                            v228 = *(_QWORD *)v259;
                            goto LABEL_944;
                          }
                          if ( (v229 & 0x200) != 0 && v230 != 0x7FFFFFFFFFFFFFFFLL )
                          {
LABEL_1141:
                            v228 = *(_QWORD *)v259;
                            v46 = (__int64)Context;
                          }
                        }
LABEL_1107:
                        v232 = *(_QWORD *)(v228 + 32);
LABEL_942:
                        *(_QWORD *)(v228 + 464) = v232;
                        v228 = *(_QWORD *)v259;
                        goto LABEL_943;
                      }
                      Status = STATUS_NOT_IMPLEMENTED;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 0x2610DEu);
                      }
LABEL_242:
                      Exception = Status;
                      v71 = *(LARGE_INTEGER *)v275;
                      v46 = (__int64)Context;
                      goto LABEL_163;
                    }
LABEL_179:
                    if ( (*(_DWORD *)(v53 + 200) & 8) == 0 )
                    {
                      BYTE1(v258) = BYTE1(v258) & 0x7F | (16 * (*(_BYTE *)(v46 + 12) & 0xF8));
                    }
                    if ( !FileObject->PrivateCacheMap )
                    {
                      if ( !(_BYTE)v260 )
                      {
                        NtfsLockFsRtlHeader(v46, v53);
                        v53 = *(_QWORD *)v259;
                      }
                      if ( *(_QWORD *)(v53 + 32) > *(_QWORD *)(v53 + 24) )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(v46, 2, 0xA70026128CLL, 0LL, (_DWORD *)(v274 + 8), v274, 0);
                        NtfsAttachRepairInfoPriv(v46, 256, 0LL, (_LIST_ENTRY *)0xA70026128CLL);
                        v171 = Context;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000102, 0x26128Cu);
                        }
                        NtfsRaiseStatusInternal((__int64)v171, 0xC0000102, (__int64 *)(v274 + 8), v274, 2495116LL);
                      }
                      NtfsInitializeCacheMap(v46, FileObject, (_CC_FILE_SIZES *)(v53 + 24), 0, (_DWORD *)v53);
                      NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                      if ( !(_BYTE)v260 )
                      {
                        NtfsUnlockFsRtlHeader(v46, *(__int64 *)v259);
                      }
                      CcSetReadAheadGranularity(FileObject, 0x10000u);
                      CcSetParallelFlushFile(FileObject, 1u);
                      v53 = *(_QWORD *)v259;
                    }
                    if ( (v258 & 0x4000) != 0 && (v6 & 4) == 0 )
                    {
                      v130 = *(_BYTE *)(v53 + 4);
                      if ( (v130 & 0x20) == 0
                        || (v136 = *(_QWORD *)(v53 + 528)) == 0
                        || (v131 = 1, (*(_DWORD *)(v136 + 24) & 0x800) == 0) )
                      {
                        v131 = 0;
                      }
                      if ( (*(_BYTE *)(v46 + 29) & 2) != 0
                        || (v130 & 0x20) != 0
                        && (v132 = *(_QWORD *)(v53 + 528)) != 0
                        && (*(_DWORD *)(v132 + 24) & 0x800) != 0 )
                      {
                        v133 = 0LL;
                      }
                      else
                      {
                        v133 = Irpa;
                      }
                      v72 = *(volatile signed __int32 **)v276;
                      Status = TxfLogPriorToWrite(
                                 v46,
                                 (__int64)FileObject,
                                 *(__int64 *)v276,
                                 FileOffset.QuadPart,
                                 v66,
                                 (__int64)v133,
                                 v131,
                                 0);
                      Exception = Status;
                      v53 = *(_QWORD *)v259;
                      if ( Status < 0 )
                      {
                        v71 = *(LARGE_INTEGER *)v264;
                        goto LABEL_165;
                      }
                    }
                    if ( (((unsigned __int8)v258 >> 6) & ((*(_DWORD *)(v46 + 12) & 0x100) == 0)) != 0 )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v53 + 184) + 112LL));
                      LOBYTE(v258) = v258 & 0x3F | 0x80;
                      v53 = *(_QWORD *)v259;
                    }
                    if ( (_BYTE)v260 )
                    {
                      v298 = *(_CC_FILE_SIZES *)(v53 + 24);
                      v71 = *(LARGE_INTEGER *)v264;
                      if ( *(__int64 *)v264 <= *(_QWORD *)(v53 + 32) )
                      {
                        v75 = v263;
                      }
                      else
                      {
                        v298.FileSize.QuadPart = *(_QWORD *)v264;
                        v7->Flags |= 0x2000u;
                        v53 = *(_QWORD *)v259;
                        v71 = *(LARGE_INTEGER *)v275;
                        *(_QWORD *)v264 = *(_QWORD *)v275;
                        v75 = Length;
                        v263 = Length;
                        v46 = (__int64)Context;
                      }
                      NtfsSetBothCacheSizes(v46, FileObject, &v298, v53);
                      if ( (v258 & 0x1000) != 0 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v46 + 136) + 216LL) = &v298.FileSize;
                      }
                      v53 = *(_QWORD *)v259;
                      if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x20000) == 0 )
                      {
                        v76 = (char **)(*(_QWORD *)v259 + 464LL);
                        v77 = *(_QWORD *)(*(_QWORD *)v259 + 40LL);
                        v78 = *(_QWORD *)(*(_QWORD *)v259 + 464LL);
                        if ( v77 > v78 )
                        {
                          v76 = (char **)(*(_QWORD *)v259 + 40LL);
                        }
                        *(_QWORD *)v286 = v76;
                        if ( v77 <= v78 )
                        {
                          v77 = v78;
                        }
                        if ( FileOffset.QuadPart > v77 )
                        {
                          if ( FileOffset.QuadPart - v77 > 0x400000 && (unsigned int)v75 <= 8 )
                          {
                            v288 = 0;
                            v134 = NtfsMapUserBuffer((__int64)Irpa, 16);
                            v135 = memcmp(v134, &NtfsLarge0, v75);
                            v288 = v135 == 0;
                            if ( !v135 )
                            {
                              *(_QWORD *)(*(_QWORD *)(v46 + 200) + 80LL) = 4LL;
                              LOBYTE(v258) = v258 | 1;
                              Irpa->IoStatus.Information = v263;
                              Status = 0;
                              Exception = 0;
                              goto LABEL_163;
                            }
                            v53 = *(_QWORD *)v259;
                          }
                          if ( !NtfsZeroData(v46, v53, FileObject, *v76, FileOffset.QuadPart - (_QWORD)*v76, 0LL, 0LL) )
                          {
                            NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2495418LL);
                          }
                          v53 = *(_QWORD *)v259;
                        }
                      }
                    }
                    if ( !*(_DWORD *)(v53 + 452) || (v109 = *(_DWORD *)(v53 + 512), (v109 & 0x40000) != 0) )
                    {
                      v79 = v263;
                    }
                    else
                    {
                      if ( (v109 & 0x2000) == 0 )
                      {
                        NtfsAcquireExclusiveScbEx((_QWORD *)v46, v53, 0);
                        BYTE1(v258) |= 8u;
                        Exception = NtfsEnforceReservation((_LIST_ENTRY *)v46, *(__int64 *)v259);
                        if ( Exception < 0 )
                        {
                          v172 = Exception;
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)Exception < 0xFFFFFFED
                            && Exception != STATUS_MORE_PROCESSING_REQUIRED
                            && Exception != STATUS_END_OF_FILE
                            && (unsigned int)(Exception + 2147483643) > 1
                            && Exception != STATUS_CANT_WAIT )
                          {
                            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x2613DDu);
                          }
                          NtfsRaiseStatusInternal((__int64)Context, v172, 0LL, 0LL, 2495453LL);
                        }
                        NtfsReleaseFcbEx(v46, *(_QWORD *)(*(_QWORD *)v259 + 184LL), 0);
                        BYTE1(v258) &= ~8u;
                        v53 = *(_QWORD *)v259;
                      }
                      v79 = v263;
                      if ( !NtfsReserveClusters(v46, v53, FileOffset.QuadPart, v263, 0) )
                      {
                        v110 = Context;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000007F, 0x2613E6u);
                        }
                        NtfsRaiseStatusInternal((__int64)v110, 0xC000007F, 0LL, 0LL, 2495462LL);
                      }
                    }
                    if ( (*(_BYTE *)(v46 + 29) & 2) != 0 )
                    {
                      p_IoStatus = &Irpa->IoStatus;
                      CcPrepareMdlWrite(FileObject, &FileOffset, v79, &Irpa->MdlAddress, &Irpa->IoStatus);
                      Status = p_IoStatus->Status;
                      Exception = p_IoStatus->Status;
                      v71 = *(LARGE_INTEGER *)v264;
                      LODWORD(p_IoStatus) = v263;
                    }
                    else
                    {
                      Buffer = NtfsMapUserBuffer((__int64)Irpa, 16);
                      v46 = (__int64)Context;
                      if ( (FileObject->Flags & 0x10) != 0 )
                      {
                        *((_DWORD *)Context + 4) |= 0x800000u;
                        v269 = 1;
                      }
                      p_IoStatus = (IO_STATUS_BLOCK *)Length;
                      if ( !CcCopyWriteEx(
                              FileObject,
                              &FileOffset,
                              Length,
                              *(_BYTE *)(v46 + 12) & 1,
                              Buffer,
                              Irpa->Tail.Overlay.Thread) )
                      {
                        NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 2495499LL);
                      }
                      v81 = *(_DWORD *)(v46 + 20);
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
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v81, 0x26140Fu);
                        }
                        NtfsRaiseStatusInternal((__int64)v173, v173[5], 0LL, 0LL, 2495503LL);
                      }
                      if ( v269 )
                      {
                        *(_DWORD *)(v46 + 16) &= ~0x800000u;
                        v269 = 0;
                      }
                      v82 = Irpa;
                      Irpa->IoStatus.Status = 0;
                      v82->IoStatus.Information = (ULONG_PTR)p_IoStatus;
                      Status = 0;
                      Exception = 0;
                      v71 = *(LARGE_INTEGER *)v275;
                    }
                    v53 = *(_QWORD *)v259;
                    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 192LL) + 4LL) & 0x4000000) == 0
                      || (unsigned int)p_IoStatus < 0x10000 )
                    {
                      goto LABEL_164;
                    }
                    IoStatus = 0LL;
                    CcFlushCache(
                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v259 + 288LL) + 16LL),
                      &FileOffset,
                      (ULONG)p_IoStatus,
                      &IoStatus);
                    v83 = *(_DWORD *)(v46 + 20);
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
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v83, 0x261466u);
                      }
                      NtfsRaiseStatusInternal((__int64)v174, v174[5], 0LL, 0LL, 2495590LL);
                    }
                    if ( IoStatus.Status < 0 )
                    {
                      v84 = IoStatus.Status;
                      if ( NtfsStatusDebugFlags
                        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                        && IoStatus.Status < 0xFFFFFFED
                        && IoStatus.Status != STATUS_CANT_WAIT
                        && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
                        && IoStatus.Status != STATUS_END_OF_FILE
                        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, IoStatus.Status, 0x26146Au);
                        v84 = IoStatus.Status;
                      }
                      NtfsRaiseStatusInternal((__int64)Context, v84, 0LL, 0LL, 2495594LL);
                    }
                    goto LABEL_163;
                  }
                  if ( (v258 & 2) == 0 )
                  {
                    goto LABEL_179;
                  }
                  if ( (v258 & 0x10000) != 0
                    || (v258 & 0x2000) == 0
                    && (v127 = IoGetIoPriorityHint(Irpa), v53 = *(_QWORD *)v259, v127 < IoPriorityNormal) )
                  {
                    v105 = 2;
                  }
                  else
                  {
                    v105 = 0;
                  }
                  BYTE2(v258) = v105 | BYTE2(v258) & 0xFD;
                  NtfsAcquireExclusiveScbEx((_QWORD *)v46, v53, 2 * (BYTE2(v258) & 2));
                  v106 = BYTE1(v258) | 8;
                  BYTE1(v258) |= 8u;
                  v107 = *(_QWORD *)v259;
                  if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x20) == 0 )
                  {
                    NtfsUpdateScbFromAttribute(v46, *(__int64 *)v259, 0LL);
                    v107 = *(_QWORD *)v259;
                    v106 = BYTE1(v258);
                  }
                  if ( (*(_DWORD *)(v107 + 200) & 8) == 0 )
                  {
                    NtfsReleaseFcbEx(v46, *(_QWORD *)(v107 + 184), 0);
                    BYTE1(v258) &= ~8u;
                    v53 = *(_QWORD *)v259;
                    goto LABEL_148;
                  }
                  v108 = (*(_DWORD *)(v46 + 12) & 8) != 0 || (v106 & 0x40) != 0;
                  Status = NtfsResidentWrite(
                             (_LIST_ENTRY *)v46,
                             (__int64)Irpa,
                             v107,
                             FileOffset.LowPart,
                             v66,
                             (__int64)&v258,
                             v260,
                             v108);
                  Exception = Status;
                  v53 = *(_QWORD *)v259;
LABEL_365:
                  v71 = *(LARGE_INTEGER *)v264;
                  goto LABEL_164;
                }
LABEL_145:
                v66 = v263;
                goto LABEL_146;
              }
              if ( (*(_DWORD *)(v53 + 200) & 8) != 0 )
              {
                if ( !NtfsAddAllocationForResidentWrite(
                        v46,
                        (__int64)Irpa,
                        (__int64)FileObject,
                        v53,
                        FileOffset.QuadPart,
                        v263,
                        (v258 & 2) != 0,
                        (v258 & 0x4000) != 0) )
                {
LABEL_224:
                  NtfsCheckpointCurrentTransaction(v46);
                  NtfsReleaseExclusiveFcbList(v46);
                  NtfsReleaseSharedResources(v46);
                  BYTE1(v258) &= ~8u;
                  v53 = *(_QWORD *)v259;
                  goto LABEL_144;
                }
                v53 = *(_QWORD *)v259;
                v85 = *(_QWORD *)v264;
              }
              if ( v85 > *(_QWORD *)(v53 + 24) )
              {
                NtfsAddAllocationForNonResidentWrite(v46, FileObject, v53, v278, FileOffset.QuadPart, v85);
              }
              goto LABEL_224;
            }
            Status = Exception;
            if ( NtfsStatusDebugFlags
              && (((Exception - 294) & 0xFFFFFFFA) != 0 || Exception == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
              && (unsigned int)Exception < 0xFFFFFFED
              && Exception != STATUS_CANT_WAIT
              && Exception != STATUS_MORE_PROCESSING_REQUIRED
              && Exception != STATUS_END_OF_FILE
              && (unsigned int)(Exception + 2147483643) > 1 )
            {
              if ( Exception == STATUS_PENDING )
              {
                goto LABEL_423;
              }
              NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x260EFAu);
            }
            if ( Status != STATUS_PENDING )
            {
LABEL_427:
              BYTE1(v258) &= ~8u;
              Irpa = 0LL;
              v46 = 0LL;
              Context = 0LL;
              LOBYTE(v260) = 0;
              v71 = *(LARGE_INTEGER *)v275;
              goto LABEL_163;
            }
LABEL_423:
            if ( v277 )
            {
              Status = STATUS_WAIT_FOR_OPLOCK;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x260EFEu);
              }
              Exception = STATUS_WAIT_FOR_OPLOCK;
            }
            goto LABEL_427;
          }
          NtfsPostUsnChangeWithOverrideOption(v46, v53, 1, 0, FileOffset.QuadPart, v263, 0LL);
LABEL_113:
          v53 = *(_QWORD *)v259;
          goto LABEL_119;
        }
        if ( (*(_DWORD *)(v279 + 4) & 2) == 0 && (*(_DWORD *)(v279 + 24) & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v193 = Context;
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000049A, 0x2608AAu);
            goto LABEL_821;
          }
LABEL_820:
          v193 = Context;
LABEL_821:
          NtfsExtendedCompleteRequestInternal((__int64)v193, Irpa, -1073740646, Irp != 0LL, 0);
          return 3221226650LL;
        }
        if ( (*(_DWORD *)(v279 + 4) & 2) != 0 || (*(_BYTE *)(v21 + 2) & 0x10) != 0 )
        {
          v210 = *(_QWORD *)v259;
          QuadPart = FileOffset.QuadPart;
        }
        else
        {
          QuadPart = FileOffset.QuadPart;
          v210 = *(_QWORD *)v259;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v259 + 32LL)
            && *(__int64 *)v275 > (unsigned int)(16 * *(_DWORD *)(v279 + 364)) )
          {
            NtfsPreWriteReturn((__int64)v26, *(__int64 *)v259, *(volatile signed __int32 **)v276, &v258);
            if ( (*(_DWORD *)(*(_QWORD *)v264 + 16LL) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v294 = *(_QWORD *)(v279 + 248) + 32LL;
              McTemplateU0ppwwii_EtwWriteTransfer(
                (__int64)&NtfsLog_Context,
                (__int64)&write_c2238,
                KeGetCurrentThread());
            }
            v253 = Context;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC0000022, 0x2608CAu);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v253, Irpa, -1073741790, Irp != 0LL, 0);
            return 3221225506LL;
          }
        }
        v212 = v278;
        if ( (*(_DWORD *)(v278 + 4) & 0x100) != 0 )
        {
          goto LABEL_1128;
        }
        if ( QuadPart >= 0 )
        {
          v213 = *(_QWORD *)(v210 + 32);
          if ( v213 > QuadPart )
          {
            if ( v213 < *(__int64 *)v275 )
            {
              v214 = v213 - QuadPart;
LABEL_882:
              if ( (v258 & 0x10000) == 0 )
              {
                NtfsSetIoContextAsync((__int64)v26, v210, v214, v278, 0LL, 0);
                v210 = *(_QWORD *)v259;
                v212 = v278;
                QuadPart = FileOffset.QuadPart;
              }
              LODWORD(IoIssuerThread) = v214;
              v215 = Irpa;
              v216 = *(_QWORD *)v264;
              v217 = NtfsVolumeDasdIo(*(__int64 *)v264, Irpa, v210, v212, QuadPart, (ULONG64)IoIssuerThread);
              v218 = v217;
              Exception = v217;
              v219 = FileObject;
              if ( v217 >= 0 )
              {
                NtfsUpdateFileTimestampsForModification((__int64)FileObject, v274, v278);
              }
              if ( (v258 & 0x2000) != 0 && (v258 & 0x100) == 0 && v217 >= 0 )
              {
                v219->CurrentByteOffset.QuadPart = FileOffset.QuadPart + v215->IoStatus.Information;
              }
              NtfsPreWriteReturn(v216, *(__int64 *)v259, *(volatile signed __int32 **)v276, &v258);
              if ( (v258 & 0x10000) != 0 )
              {
                v218 = Exception;
                if ( NtfsStatusDebugFlags
                  && Exception
                  && Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                  && (unsigned int)(Exception - 298) > 1
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != STATUS_CANT_WAIT
                  && Exception != STATUS_MORE_PROCESSING_REQUIRED
                  && Exception != STATUS_END_OF_FILE
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != STATUS_PENDING )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x260931u);
                }
                NtfsExtendedCompleteRequestInternal((__int64)Context, Irpa, v218, Irp != 0LL, v217 >= 0);
              }
              return v218;
            }
LABEL_1128:
            v214 = Length;
            goto LABEL_882;
          }
        }
        v254 = v26[25];
        if ( v254 && (*((_DWORD *)v26 + 3) & 0x80000010) != 0 )
        {
          *(_QWORD *)(v254 + 80) = 3LL;
          v210 = *(_QWORD *)v259;
        }
        NtfsPreWriteReturn((__int64)v26, v210, *(volatile signed __int32 **)v276, &v258);
LABEL_901:
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irpa, 0, Irp != 0LL, 1);
        return 0LL;
      }
      v270 = 0;
      if ( (v258 & 0x100) == 0 )
      {
        NtfsAcquireExclusiveScbEx(v19, *(__int64 *)v259, 0);
        BYTE1(v258) |= 8u;
        v6 = 2;
        if ( v278 )
        {
          if ( *(_QWORD *)(v278 + 80) )
          {
            Exception = TxfSetupTransactionContextFromCcb((__int64)Context1, (__int64)FileObject, 1, 0, 0LL);
            if ( Exception >= 0 )
            {
              v6 = 0;
            }
          }
        }
LABEL_952:
        v234 = Context1;
        if ( *((_DWORD *)Context1 + 6) )
        {
          NtfsCheckpointCurrentTransaction((__int64)Context1);
          v234 = Context1;
        }
        if ( (v258 & 0x100) != 0
          || v270
          || (v234[107] & 0x80008) != 0
          || TxfIsFileObjectWritable((__int64)FileObject, *(__int64 *)v259, v278) )
        {
          v235 = Context1;
        }
        else
        {
          Irpa->IoStatus.Information = 0LL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x260745u);
          }
          Exception = STATUS_TRANSACTIONAL_CONFLICT;
          v270 = 1;
          v235 = Context;
          Context1 = Context;
        }
        if ( (v258 & 0x800) != 0 )
        {
          NtfsReleaseExclusiveFcbList((__int64)v235);
          BYTE1(v258) &= ~8u;
        }
        if ( Exception < 0 || v270 )
        {
          v251 = Context1;
          v252 = *((_QWORD *)Context1 + 25);
          if ( v252 && (*((_DWORD *)Context1 + 3) & 0x80000010) != 0 )
          {
            *(_QWORD *)(v252 + 80) = 3LL;
          }
          NtfsPreWriteReturn((__int64)v251, *(__int64 *)v259, 0LL, &v258);
          v175 = Exception;
          if ( NtfsStatusDebugFlags
            && Exception
            && Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
            && (unsigned int)(Exception - 298) > 1
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != STATUS_CANT_WAIT
            && Exception != STATUS_MORE_PROCESSING_REQUIRED
            && Exception != STATUS_END_OF_FILE
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != STATUS_PENDING )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, Exception, 0x26076Cu);
          }
          goto LABEL_749;
        }
        if ( !v6 || (v6 & 0xC) == 4 )
        {
          *(_QWORD *)v276 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v259 + 528LL), 0, 1);
          BYTE1(v258) |= 0x40u;
        }
        else if ( (v6 & 1) != 0 )
        {
          v250 = *((_QWORD *)Context1 + 25);
          if ( v250 && (*((_DWORD *)Context1 + 3) & 0x80000010) != 0 )
          {
            *(_QWORD *)(v250 + 80) = 3LL;
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irpa, 0, Irp != 0LL, 1);
          NtfsPreWriteReturn((__int64)Context, *(__int64 *)v259, 0LL, &v258);
          return 0LL;
        }
        goto LABEL_27;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v259 + 16LL)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 112LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 104LL) + 64LL)) )
      {
LABEL_995:
        if ( FileObject->SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v259 + 288LL) + 16LL) )
        {
          v6 = TxfSetupTransactionContextFromFcb((__int64)Context1, v274, *(__int64 *)v259, (__int64)Context1 + 392);
        }
        else
        {
          Exception = 0;
          v270 = 1;
        }
        goto LABEL_952;
      }
      v200 = *(_QWORD *)v259;
      if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) && !*(_QWORD *)(*(_QWORD *)v259 + 280LL) )
      {
        goto LABEL_980;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) != 0 )
      {
        v201 = *(_QWORD *)(*(_QWORD *)v259 + 184LL);
        v202 = *(_QWORD *)(v201 + 328);
        if ( (!v202 || !*(_QWORD *)(v202 + 24)) && (*(_DWORD *)(v201 + 4) & 0x20020100) == 0x20000000 )
        {
          goto LABEL_980;
        }
      }
      LOBYTE(v258) = v258 & 0xEF | (16
                                  * (NtfsAcquirePagingResourceSharedStarveExclusive(
                                       (__int64)Context1,
                                       *(__int64 *)v259,
                                       0) & 1));
      if ( (v258 & 0x10) == 0 )
      {
LABEL_981:
        v243 = Context1;
LABEL_982:
        if ( (v258 & 0x10) == 0 )
        {
          LOBYTE(v258) = v258 & 0xBF;
          Irpa->IoStatus.Information = 0LL;
          v194 = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x2606FBu);
          }
          NtfsPreWriteReturn((__int64)Context, *(__int64 *)v259, 0LL, &v258);
          v196 = (_LIST_ENTRY *)Context;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_970;
          }
          v195 = 2492158;
          goto LABEL_969;
        }
        v243[4] |= 0x400000u;
        if ( (v258 & 0x40) != 0 && (!*(_BYTE *)(*(_QWORD *)v259 + 460LL) || *(_QWORD *)(*(_QWORD *)v259 + 280LL)) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) == 0
            || (v244 = *(_QWORD *)(*(_QWORD *)v259 + 184LL), (v245 = *(_QWORD *)(v244 + 328)) != 0)
            && *(_QWORD *)(v245 + 24)
            || (v246 = *(_DWORD *)(v244 + 4), (v246 & 0x20100) != 0)
            || (v246 & 0x20000000) == 0 && ((v246 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v244)) )
          {
            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v259 + 184LL) + 112LL));
            LOBYTE(v258) = v258 & 0x3F | 0x80;
          }
          Context1 = Context;
        }
        goto LABEL_995;
      }
      v203 = *(_QWORD *)v259;
      if ( *(_BYTE *)(*(_QWORD *)v259 + 460LL) && !*(_QWORD *)(*(_QWORD *)v259 + 280LL) )
      {
        v207 = Context1;
        goto LABEL_866;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v259 + 200LL) & 0x10) != 0 )
      {
        v203 = *(_QWORD *)v259;
        v204 = *(_QWORD *)(*(_QWORD *)v259 + 184LL);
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
              v200 = *(_QWORD *)v259;
LABEL_980:
              LOBYTE(v258) = v258 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive((__int64)Context1, v200, 0) & 1 | 4));
              goto LABEL_981;
            }
            if ( (v206 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v204) )
            {
              v203 = *(_QWORD *)v259;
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
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, 0xC000048D, 0x2605B2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v247, Irpa, -1073740659, Irp != 0LL, 0);
    return 3221226637LL;
  }
}

/*
 * XREFs of NtfsMountVolume
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     EfsNotifyVolumeMount
 *     Feature_3194384699__private_IsEnabledDeviceUsageNoInline
 *     IoPerfInitializeEntityData
 *     IoPerfPrintTimeInterval
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20dti_EtwWriteTransfer
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable
 *     NtfsCatchCorruptionExceptionFilter
 *     NtfsCheckFileRecord
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCheckSecurityFragmentation
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsCloseAttributesFromRestart
 *     NtfsComputeTrimLimitsForVolume
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsForEachVcb
 *     NtfsGetNextChildScb
 *     NtfsGetTrueSectorsPerCluster
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeMftViewCounts
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializePerVolumeTelemetry
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeRestartTable
 *     NtfsInitializeSecurityFile
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsInitializeUsnJournal
 *     NtfsIsBootSectorNtfs
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapStream
 *     NtfsMarkQuotaCorrupt
 *     NtfsOpenRootDirectory
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformPrefetch
 *     NtfsPinMappedData
 *     NtfsPinStream
 *     NtfsPostSpecial
 *     NtfsPostVcbIsCorrupt
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessAttachedCorruptions
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReadMftRecord
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairGetVolumeId
 *     NtfsRestartVolume
 *     NtfsScanMftBitmap
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetCcFileSizes
 *     NtfsSetIrpContextVcb
 *     NtfsSetVcbCorruptionHandlingFlags
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsSetVcbTieringVolumeFlags
 *     NtfsSetVolumeInformationFlags
 *     NtfsShutdownVolume
 *     NtfsStartLogFile
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSynchronizeBootSectors
 *     NtfsTelemetryFailedMount
 *     NtfsTelemetryFillVcbMountGuid
 *     NtfsTelemetryFillVcbVolumeState
 *     NtfsTelemetryGuard
 *     NtfsTelemetryMount
 *     NtfsTriggerSpotVerify
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateDisableLastAccessValue
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateOatVersion
 *     NtfsUpdateProjectedCorruptionState
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeSecurity
 *     NtfsWriteFileSizes
 *     TxfSetupTxfRmcbForFcb
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, PIRP Irp, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS ActivityIdIrp; // eax
  unsigned __int8 *Data4; // rcx
  LPCGUID ActivityIdThread; // rax
  unsigned int v9; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 SecurityContext; // r15
  __int64 v12; // rdx
  signed int v14; // ebx
  char *v15; // r14
  __int64 v16; // rdx
  PVOID *v17; // r15
  int BootSector; // r12d
  unsigned int v19; // r8d
  PVOID *v20; // r15
  int v21; // ebx
  unsigned __int8 v22; // cl
  int v23; // eax
  unsigned int v24; // ecx
  char v25; // r8
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  char v29; // cl
  PVOID *v30; // rdx
  PVOID *v31; // r10
  int v32; // eax
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  int v35; // eax
  unsigned int v36; // eax
  int v37; // edx
  int v38; // ecx
  int v39; // r8d
  char v40; // r9
  int v41; // edx
  unsigned int v42; // eax
  unsigned int v43; // ecx
  int v44; // eax
  __int64 v45; // rax
  PVOID *v46; // rcx
  __int64 v47; // r15
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rax
  const void **v52; // rbx
  __int64 v53; // rax
  PVOID v54; // rax
  unsigned int v55; // edx
  int v56; // ecx
  unsigned __int64 v57; // r15
  unsigned int v58; // r9d
  __int64 v59; // r12
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  unsigned int v63; // ecx
  unsigned int v64; // r8d
  __int64 v65; // rcx
  ULONG v66; // edx
  char *v67; // rbx
  __int64 v68; // rcx
  int v69; // r15d
  unsigned int v70; // eax
  int v71; // edx
  int v72; // ecx
  int v73; // r8d
  int v74; // ebx
  int v75; // r9d
  int v76; // r10d
  int v77; // r12d
  int v78; // r11d
  char *v79; // r14
  char v80; // bl
  __int64 v81; // rcx
  char *v82; // rcx
  char *v83; // rdx
  char v84; // cl
  ULONG v85; // edx
  unsigned int v86; // eax
  unsigned int v87; // ecx
  unsigned int v88; // edx
  unsigned int v89; // ebx
  unsigned int v90; // r8d
  __int64 v91; // r15
  PVOID v92; // rcx
  int v93; // r9d
  NTSTATUS Status; // edx
  signed __int64 v95; // rdx
  __int64 v96; // rax
  int v97; // ecx
  __int64 v98; // r8
  int v99; // r9d
  signed __int64 v100; // rdx
  __int64 v101; // rax
  int v102; // r10d
  char *v103; // r15
  signed __int64 v104; // r9
  __int64 v105; // rcx
  bool v106; // zf
  signed __int64 v107; // r8
  __int64 v108; // rax
  int v109; // r9d
  signed __int64 v110; // rdx
  signed __int64 v111; // r8
  __int64 v112; // rcx
  bool v113; // zf
  signed __int64 v114; // rdx
  unsigned __int64 v115; // rdx
  unsigned int v116; // r15d
  unsigned int v117; // eax
  unsigned int v118; // r10d
  unsigned int v119; // edx
  unsigned int v120; // r11d
  __int64 v121; // r8
  unsigned int v122; // ebx
  unsigned int v123; // ecx
  unsigned int v124; // r12d
  unsigned int v125; // r9d
  __int64 v126; // rbx
  __int64 v127; // r12
  _MDL *Mdl; // rax
  __int64 v129; // rbx
  _MDL *v130; // rax
  _CC_FILE_SIZES *v131; // rbx
  _CC_FILE_SIZES *NextChildScb; // rax
  _FILE_OBJECT *QuadPart; // rcx
  int v134; // ecx
  __int64 v135; // r8
  __int64 v136; // rax
  __int64 v137; // rax
  __int64 v138; // rax
  unsigned int v139; // eax
  int v140; // ecx
  unsigned int v141; // ebx
  unsigned int v142; // edx
  PVOID v143; // rcx
  __int64 v144; // r15
  _MDL *v145; // rbx
  char *v146; // r15
  ULONG v147; // edx
  char *v148; // r14
  __int64 v149; // rbx
  int v150; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  POOL_TYPE v152; // ecx
  unsigned int v153; // edx
  __int64 *v154; // rbx
  unsigned int *v155; // r15
  __int64 v156; // r8
  int v157; // r9d
  unsigned int v158; // ecx
  int v159; // eax
  __int64 v160; // rcx
  __int64 v161; // rdx
  int v162; // r10d
  int v163; // r11d
  int v164; // ebx
  int v165; // edi
  int v166; // r14d
  __int64 v167; // rsi
  __int64 v168; // r12
  PVOID *v169; // r15
  __int64 v170; // r8
  __int64 v171; // rdx
  __int64 v172; // rax
  int v173; // ecx
  __int64 v174; // r8
  __int64 v175; // rax
  int v176; // r9d
  __int64 v177; // rcx
  __int64 v178; // rax
  int v179; // r11d
  char *v180; // rbx
  __int64 v181; // r10
  __int64 v182; // r8
  bool v183; // zf
  signed __int64 v184; // r9
  __int64 v185; // rax
  int v186; // r10d
  __int64 v187; // r9
  __int64 v188; // rcx
  __int64 v189; // r8
  bool v190; // zf
  signed __int64 v191; // rcx
  unsigned __int64 v192; // rcx
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // r8
  int v196; // eax
  __int64 v197; // rcx
  __int64 v198; // rax
  int v199; // r10d
  __int64 v200; // r9
  __int64 v201; // rdx
  bool v202; // zf
  signed __int64 v203; // r8
  __int64 v204; // r8
  ULONG v205; // ecx
  int v206; // r9d
  unsigned int v207; // eax
  char v208; // cl
  char v209; // al
  char v210; // al
  unsigned __int8 v211; // bl
  __int64 v212; // r9
  bool v213; // bl
  int v214; // ecx
  unsigned __int8 v215; // cf
  __int64 v216; // rdx
  __int64 v217; // rdx
  char *v218; // rdx
  int v219; // eax
  unsigned int v220; // eax
  unsigned int v221; // eax
  unsigned int v222; // eax
  unsigned int v223; // eax
  int v224; // ecx
  unsigned int v225; // ecx
  void *v226; // rcx
  CCHAR v227; // dl
  __int64 v228; // rcx
  char v229; // al
  char v230; // dl
  char v231; // r12
  __int64 v232; // rbx
  __int64 v233; // rax
  PVOID v234; // rcx
  PMDL v235; // r15
  __int64 v236; // rax
  __int64 v237; // rax
  __int64 v238; // rax
  __int64 v239; // rax
  __int64 v240; // rax
  __int64 v241; // rax
  __int64 v242; // rax
  __int64 v243; // rax
  __int64 v244; // rax
  __int64 v245; // rax
  __int64 v246; // rax
  __int64 v247; // rax
  int v248; // edx
  int v249; // r9d
  __int64 v250; // rax
  __int64 v251; // rcx
  int v252; // ecx
  __int64 v253; // r12
  int v254; // eax
  int v255; // r8d
  int v256; // r10d
  int v257; // r11d
  int v258; // ebx
  int v259; // esi
  __int64 v260; // r15
  ULONGLONG v261; // rbx
  int v262; // ecx
  _QWORD *v263; // rcx
  unsigned __int16 *v264; // r12
  __int64 v265; // r9
  unsigned __int16 v266; // cx
  unsigned __int16 v267; // dx
  __int64 v268; // r8
  unsigned __int64 v269; // r15
  unsigned __int64 v270; // r14
  unsigned __int64 v271; // rbx
  int v272; // r9d
  unsigned __int64 v273; // rdx
  int v274; // edx
  int v275; // r9d
  __int64 v276; // rax
  __int64 v277; // rcx
  int v278; // ecx
  int v279; // eax
  int v280; // r11d
  int v281; // ebx
  int v282; // edi
  int v283; // esi
  int v284; // r15d
  __int64 v285; // r13
  char v286; // r8
  unsigned int v287; // edx
  int v288; // edx
  _QWORD *v289; // rax
  _QWORD *v290; // rdx
  __int64 v291; // rdx
  signed __int64 v292; // rdx
  signed __int64 v293; // rcx
  signed __int64 v294; // rax
  _QWORD *v295; // r9
  signed __int64 v296; // r8
  signed __int64 v297; // rax
  char *v298; // rbx
  PIRP Irpa; // [rsp+20h] [rbp-728h]
  int v300; // [rsp+28h] [rbp-720h]
  PETHREAD IoIssuerThread; // [rsp+30h] [rbp-718h]
  __int16 v302[2]; // [rsp+170h] [rbp-5D8h] BYREF
  _BYTE v303[4]; // [rsp+174h] [rbp-5D4h] BYREF
  __int64 v304; // [rsp+178h] [rbp-5D0h]
  PVOID Context; // [rsp+180h] [rbp-5C8h]
  char v306; // [rsp+188h] [rbp-5C0h]
  char v307; // [rsp+189h] [rbp-5BFh]
  char v308; // [rsp+18Ah] [rbp-5BEh]
  unsigned int v309; // [rsp+18Ch] [rbp-5BCh]
  char v310; // [rsp+190h] [rbp-5B8h] BYREF
  char v311; // [rsp+191h] [rbp-5B7h]
  char v312; // [rsp+192h] [rbp-5B6h]
  char v313; // [rsp+193h] [rbp-5B5h]
  _BYTE v314[2]; // [rsp+194h] [rbp-5B4h] BYREF
  char v315; // [rsp+196h] [rbp-5B2h]
  char v316; // [rsp+197h] [rbp-5B1h]
  char v317; // [rsp+198h] [rbp-5B0h] BYREF
  char v318; // [rsp+199h] [rbp-5AFh]
  char v319[2]; // [rsp+19Ah] [rbp-5AEh] BYREF
  int v320; // [rsp+19Ch] [rbp-5ACh]
  __int64 v321; // [rsp+1A0h] [rbp-5A8h]
  char v322; // [rsp+1A8h] [rbp-5A0h]
  __int64 v323; // [rsp+1B0h] [rbp-598h]
  char v324; // [rsp+1B8h] [rbp-590h]
  char updated; // [rsp+1B9h] [rbp-58Fh]
  unsigned int v326; // [rsp+1BCh] [rbp-58Ch]
  char restarted; // [rsp+1C0h] [rbp-588h]
  char v328; // [rsp+1C1h] [rbp-587h]
  __int64 v329; // [rsp+1C8h] [rbp-580h]
  char *v330; // [rsp+1D0h] [rbp-578h]
  unsigned int v331; // [rsp+1D8h] [rbp-570h]
  unsigned __int8 v332; // [rsp+1DDh] [rbp-56Bh]
  PVOID *v333; // [rsp+1E0h] [rbp-568h]
  __int64 v334; // [rsp+1E8h] [rbp-560h]
  unsigned __int64 v335; // [rsp+1F0h] [rbp-558h]
  _IRP *v336; // [rsp+1F8h] [rbp-550h]
  PVOID VirtualAddress; // [rsp+200h] [rbp-548h] BYREF
  ULONG ReturnLength; // [rsp+208h] [rbp-540h] BYREF
  __int64 v339; // [rsp+210h] [rbp-538h]
  int v340[2]; // [rsp+218h] [rbp-530h] BYREF
  __int64 v341; // [rsp+220h] [rbp-528h] BYREF
  PVOID *v342; // [rsp+228h] [rbp-520h]
  UNICODE_STRING UnicodeString; // [rsp+230h] [rbp-518h] BYREF
  void *Src; // [rsp+240h] [rbp-508h] BYREF
  __int16 v345; // [rsp+248h] [rbp-500h]
  int v346; // [rsp+250h] [rbp-4F8h]
  int v347; // [rsp+254h] [rbp-4F4h]
  int v348; // [rsp+258h] [rbp-4F0h]
  int v349; // [rsp+25Ch] [rbp-4ECh]
  char v350; // [rsp+260h] [rbp-4E8h]
  char *v351; // [rsp+268h] [rbp-4E0h] BYREF
  int v352; // [rsp+270h] [rbp-4D8h] BYREF
  int v353; // [rsp+274h] [rbp-4D4h]
  __int64 v354; // [rsp+278h] [rbp-4D0h] BYREF
  LARGE_INTEGER Lsn; // [rsp+280h] [rbp-4C8h] BYREF
  __int64 v356; // [rsp+288h] [rbp-4C0h] BYREF
  __int64 v357; // [rsp+290h] [rbp-4B8h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+298h] [rbp-4B0h]
  PVOID PoolWithTag; // [rsp+2A0h] [rbp-4A8h]
  __int64 v360; // [rsp+2A8h] [rbp-4A0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+2B0h] [rbp-498h]
  PVOID P; // [rsp+2B8h] [rbp-490h]
  __int128 v363; // [rsp+2C0h] [rbp-488h]
  PVOID v364; // [rsp+2D0h] [rbp-478h]
  int v365; // [rsp+2D8h] [rbp-470h]
  _QWORD *v366; // [rsp+2E0h] [rbp-468h]
  int v367; // [rsp+2E8h] [rbp-460h]
  __int64 v368; // [rsp+2F0h] [rbp-458h]
  PVOID v369; // [rsp+2F8h] [rbp-450h]
  __int64 v370; // [rsp+300h] [rbp-448h]
  int v371; // [rsp+308h] [rbp-440h]
  _QWORD *v372; // [rsp+310h] [rbp-438h]
  __int64 v373; // [rsp+318h] [rbp-430h]
  PIRP v374; // [rsp+320h] [rbp-428h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+330h] [rbp-418h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+340h] [rbp-408h] BYREF
  __int64 v377; // [rsp+348h] [rbp-400h] BYREF
  unsigned __int64 v378; // [rsp+350h] [rbp-3F8h]
  unsigned __int16 v379; // [rsp+358h] [rbp-3F0h]
  unsigned __int16 v380; // [rsp+35Ah] [rbp-3EEh]
  int v381; // [rsp+35Ch] [rbp-3ECh]
  __int64 v382; // [rsp+360h] [rbp-3E8h]
  int v383; // [rsp+378h] [rbp-3D0h]
  unsigned int v384; // [rsp+37Ch] [rbp-3CCh]
  char *v385; // [rsp+380h] [rbp-3C8h]
  __int64 v386; // [rsp+388h] [rbp-3C0h] BYREF
  unsigned __int64 v387; // [rsp+390h] [rbp-3B8h]
  ULONGLONG v388; // [rsp+398h] [rbp-3B0h]
  int v389[36]; // [rsp+3A0h] [rbp-3A8h] BYREF
  _CC_FILE_SIZES *v390; // [rsp+430h] [rbp-318h]
  GUID Guid[2]; // [rsp+450h] [rbp-2F8h] BYREF
  PVOID Bcb[2]; // [rsp+470h] [rbp-2D8h] BYREF
  __int128 v393; // [rsp+480h] [rbp-2C8h]
  __int128 v394; // [rsp+490h] [rbp-2B8h]
  __int128 v395; // [rsp+4A0h] [rbp-2A8h]
  PMDL MemoryDescriptorList[2]; // [rsp+4B0h] [rbp-298h]
  __int128 v397; // [rsp+4C0h] [rbp-288h]
  __int128 v398; // [rsp+4D0h] [rbp-278h]
  __int128 v399; // [rsp+4E0h] [rbp-268h]
  _QWORD v400[12]; // [rsp+4F0h] [rbp-258h] BYREF
  __int64 v401; // [rsp+550h] [rbp-1F8h]
  __int64 v402; // [rsp+558h] [rbp-1F0h]
  __int64 v403; // [rsp+560h] [rbp-1E8h]
  __int64 v404; // [rsp+568h] [rbp-1E0h]
  __int64 v405; // [rsp+570h] [rbp-1D8h]
  __int64 v406; // [rsp+578h] [rbp-1D0h]
  __int64 v407; // [rsp+580h] [rbp-1C8h]
  __int64 v408; // [rsp+588h] [rbp-1C0h]
  __int64 v409; // [rsp+590h] [rbp-1B8h]
  __int64 v410; // [rsp+598h] [rbp-1B0h]
  __int64 v411; // [rsp+5A0h] [rbp-1A8h]
  wchar_t v412[8]; // [rsp+5B0h] [rbp-198h] BYREF
  __int64 v413; // [rsp+620h] [rbp-128h] BYREF
  wchar_t v414[56]; // [rsp+690h] [rbp-B8h] BYREF

  v336 = Irp;
  v321 = a1;
  v323 = a1;
  v5 = a1;
  v329 = a1;
  v335 = (unsigned __int64)Irp;
  v374 = Irp;
  v366 = a3;
  v372 = a4;
  v309 = 0;
  v346 = 0;
  v347 = 0;
  v310 = 0;
  v351 = 0LL;
  Context = 0LL;
  v369 = 0LL;
  v342 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v393 = 0LL;
  v394 = 0LL;
  v395 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v397 = 0LL;
  v398 = 0LL;
  v399 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v319[0] = 0;
  v306 = 0;
  v311 = 0;
  v324 = 0;
  v307 = 1;
  v313 = 0;
  v308 = 0;
  v314[0] = 0;
  updated = 0;
  v316 = 0;
  v318 = 0;
  v302[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v389, 0, 0x58uLL);
  memset(Guid, 0, 24);
  UnicodeString = 0LL;
  v303[0] = 0;
  v312 = 0;
  v360 = 0LL;
  v304 = 4588706LL;
  v400[0] = KeQueryUnbiasedInterruptTime();
  v370 = v400[0];
  v373 = v400[0];
  v333 = *(PVOID **)&SharedUserData.SystemTime.LowPart;
  if ( Irp )
  {
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)Guid[0].Data4);
    Data4 = Guid[0].Data4;
    if ( ActivityIdIrp < 0 )
    {
      Data4 = 0LL;
    }
    *(_QWORD *)&Guid[0].Data1 = Data4;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)Guid[0].Data4 = *ActivityIdThread;
      *(_QWORD *)&Guid[0].Data1 = Guid[0].Data4;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000014F, 0x4604C9u);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225807LL;
    }
    v9 = 4588746;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v9);
    return 3221225807LL;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  UnbiasedInterruptTime = (ULONGLONG)CurrentStackLocation;
  TargetDevice = CurrentStackLocation->Parameters.MountVolume.DeviceObject;
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v334 = SecurityContext;
  v339 = SecurityContext;
  v12 = *(_QWORD *)(SecurityContext + 16);
  if ( (*(_DWORD *)(v12 + 52) & 4) != 0 )
  {
    Irp->IoStatus.Information = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000014F, 0x4604DEu);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225807LL;
    }
    v9 = 4588767;
    goto LABEL_22;
  }
  *(_DWORD *)(v12 + 48) &= ~2u;
  if ( (PUNICODE_STRING)NtfsDisableDevice == CurrentStackLocation->Parameters.QueryDirectory.FileName )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000014F, 0x4604EAu);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225807LL;
    }
    v9 = 4588779;
    goto LABEL_22;
  }
  if ( (dword_140099978 & 0x1000) == 0 )
  {
    v15 = 0LL;
    Context = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v363 = 0LL;
    v364 = 0LL;
    v365 = 0;
    v309 = NtfsInitializeDevice(v5, SecurityContext, TargetDevice, v319, (PDEVICE_OBJECT *)&v351);
    if ( (v309 & 0x80000000) != 0 )
    {
      goto LABEL_529;
    }
    v15 = *(char **)(v5 + 96);
    Context = v15;
    v330 = v15;
    *((_DWORD *)v15 + 2133) = HIDWORD(v333);
    *((_DWORD *)v15 + 2132) = SharedUserData.SystemTime.LowPart;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)528,
                    (unsigned int)(*(_DWORD *)(*((_QWORD *)v15 + 28) + 152LL) + *((_DWORD *)v15 + 91) + 1),
                    'oMtN');
    v16 = *(int *)(*((_QWORD *)v15 + 28) + 152LL);
    v17 = (PVOID *)(~(_DWORD)v16 & ((unsigned __int64)PoolWithTag + v16));
    v342 = v17;
    v333 = v17;
    BootSector = NtfsReadBootSector(v5, Irp, (__int64)v15, v17, 3);
    v383 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)v17, (__int64)v15) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4588855;
LABEL_526:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v19);
        goto LABEL_527;
      }
      goto LABEL_527;
    }
    v318 = 1;
    NtfsInitializePerVolumeTelemetry((__int64)v15);
    v304 = 0x1B300460553LL;
    NtfsFillVcbVolumeGuid(v5);
    NtfsFillVcbVolumeName(v5, (__int64)v15, 0);
    NtfsTelemetryFillVcbMountGuid((UUID *)v15);
    v20 = v342;
    LOWORD(v363) = *(_WORD *)((char *)v342 + 11);
    v21 = (unsigned __int16)v363;
    BYTE2(v363) = *((_BYTE *)v342 + 13);
    v22 = BYTE2(v363);
    WORD2(v363) = *((_WORD *)v342 + 7);
    BYTE6(v363) = *((_BYTE *)v342 + 16);
    DWORD2(v363) = *(_DWORD *)((char *)v342 + 17);
    BYTE12(v363) = *((_BYTE *)v342 + 21);
    HIWORD(v363) = *((_WORD *)v342 + 11);
    v364 = v342[3];
    v365 = *((_DWORD *)v342 + 8);
    *((_DWORD *)v15 + 91) = (unsigned __int16)v363;
    v23 = v21 * NtfsGetTrueSectorsPerCluster(v22);
    *((_DWORD *)v15 + 89) = v23;
    if ( (unsigned int)(v23 - 512) > 0x1FFE00 || ((v23 - 1) & v23) != 0 )
    {
      v304 = 0x1B400460597LL;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4588952;
        goto LABEL_526;
      }
      goto LABEL_527;
    }
    NtfsComputeTrimLimitsForVolume(v15);
    *((_QWORD *)v15 + 53) = v20[5];
    *((_QWORD *)v15 + 51) = v20[6];
    *((_QWORD *)v15 + 52) = v20[7];
    v304 = 0x1B5004605B3LL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
    {
      NtfsSynchronizeBootSectors((_LIST_ENTRY *)v5, v336, v15, v20, BootSector);
    }
    if ( (dword_140099978 & 0x20) != 0 )
    {
      *((_DWORD *)v15 + 1655) |= 1u;
    }
    if ( (dword_140099978 & 0x800) != 0 )
    {
      *((_DWORD *)v15 + 1655) |= 2u;
    }
    v24 = *((_DWORD *)v15 + 89);
    *((_DWORD *)v15 + 120) = v24 - 1;
    *(_QWORD *)(v15 + 484) = ~(v24 - 1);
    v25 = 0;
    while ( 1 )
    {
      v326 = v24;
      v26 = *((_DWORD *)v15 + 122);
      if ( v24 <= 1 )
      {
        break;
      }
      v25 = v26 + 1;
      *((_DWORD *)v15 + 122) = v26 + 1;
      v24 >>= 1;
    }
    v27 = 4096 >> v26;
    *((_DWORD *)v15 + 101) = v27;
    if ( !v27 )
    {
      *((_DWORD *)v15 + 101) = 1;
    }
    v28 = *((unsigned int *)v15 + 120);
    v29 = v15[488];
    *((_DWORD *)v15 + 2040) = (v28 + *((_QWORD *)v15 + 1019)) >> v29;
    *((_QWORD *)v15 + 70) = (v28 + *((_QWORD *)v15 + 69)) >> v29;
    v30 = v342;
    v31 = v333;
    v32 = *((char *)v333 + 64);
    if ( *((char *)v342 + 64) >= 0 )
    {
      *((_DWORD *)v15 + 90) = v32 << v25;
      v35 = *((char *)v30 + 64);
    }
    else
    {
      v33 = 1 << -(char)v32;
      *((_DWORD *)v15 + 90) = v33;
      v34 = *((_DWORD *)v15 + 89);
      if ( v33 < v34 )
      {
        *((_DWORD *)v15 + 99) = v34 / v33;
        goto LABEL_53;
      }
      v35 = v33 / v34;
    }
    *((_DWORD *)v15 + 98) = v35;
LABEL_53:
    v36 = *((_DWORD *)v15 + 90);
    if ( v36 > 0x40000 )
    {
      v304 = 0x22700460622LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460623u);
      }
      v309 = -1073741774;
      goto LABEL_528;
    }
    *((_DWORD *)v15 + 123) = 0;
    v37 = 0;
    while ( 1 )
    {
      v326 = v36;
      v38 = *((_DWORD *)v15 + 123);
      if ( v36 <= 1 )
      {
        break;
      }
      v37 = v38 + 1;
      *((_DWORD *)v15 + 123) = v38 + 1;
      v36 >>= 1;
    }
    v39 = *((_DWORD *)v15 + 122);
    *((_DWORD *)v15 + 124) = v38 - v39;
    if ( !*((_DWORD *)v15 + 98) )
    {
      *((_DWORD *)v15 + 124) = v39 - v37;
    }
    v40 = v15[488];
    *((_DWORD *)v15 + 100) = 0x100000000LL >> v40;
    v41 = *((char *)v31 + 68);
    if ( *((char *)v342 + 68) >= 0 )
    {
      *((_DWORD *)v15 + 87) = v41;
      *((_DWORD *)v15 + 88) = v41 << v39;
    }
    else
    {
      v42 = 1 << -(char)v41;
      *((_DWORD *)v15 + 88) = v42;
      v43 = *((_DWORD *)v15 + 89);
      if ( v42 >= v43 )
      {
        v44 = v42 / v43;
      }
      else
      {
        v44 = v42 >> 9;
      }
      *((_DWORD *)v15 + 87) = v44;
    }
    v45 = (__int64)(*((_QWORD *)v15 + 53) * *((unsigned int *)v15 + 91)) >> v40;
    *((_QWORD *)v15 + 37) = v45;
    *((_QWORD *)v15 + 42) = v45;
    *((_WORD *)v15 + 388) = -1;
    if ( *((_DWORD *)v15 + 89) > 0x1000u )
    {
      *((_WORD *)v15 + 388) = -256;
    }
    *((_DWORD *)v15 + 86) = (unsigned int)(5 * *((_DWORD *)v15 + 90)) >> 4;
    v46 = v342;
    *((_QWORD *)v15 + 55) = v342[9];
    v47 = v334;
    *(_DWORD *)(v334 + 24) = *((_DWORD *)v46 + 18);
    v48 = *((unsigned int *)v15 + 89);
    v49 = (unsigned int)v48;
    if ( (unsigned int)v48 < 0x10000 )
    {
      v49 = 0x10000LL;
    }
    *((_DWORD *)v15 + 1202) = v49;
    *((_DWORD *)v15 + 1203) = (unsigned int)(v49 + *((_DWORD *)v15 + 120)) >> *((_DWORD *)v15 + 122);
    v50 = (v48 << 32) - v49;
    *((_QWORD *)v15 + 972) = v50;
    *((_QWORD *)v15 + 973) = v50 - 0x40000000;
    *((_QWORD *)v15 + 602) = v50 >> v15[488];
    if ( (*(_DWORD *)(*(_QWORD *)(v47 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v15 + 70);
      dword_140099978 |= 0x100000u;
    }
    if ( (dword_140099978 & 0x8000) == 0 && (*((_DWORD *)v15 + 6) & 0x10000000) == 0 )
    {
      *((_DWORD *)v15 + 1381) |= 1u;
    }
    if ( byte_140099D93 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x8000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x8000000u);
      }
      v15 = (char *)Context;
    }
    NtfsInitializeMftViewCounts((__int64)v15);
    v304 = 0x1B6004606F0LL;
    v309 = ObQueryNameString(*(PVOID *)(v47 + 16), 0LL, 0, &ReturnLength);
    if ( v309 == -1073741820 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 'oMtN');
      v309 = ObQueryNameString(*(PVOID *)(v47 + 16), (POBJECT_NAME_INFORMATION)P, ReturnLength, &ReturnLength);
    }
    if ( (v309 & 0x80000000) != 0 )
    {
      v51 = 0x1B70046071ALL;
LABEL_85:
      v304 = v51;
      goto LABEL_529;
    }
    v304 = 0x1B80046071ELL;
    v52 = (const void **)P;
    *((_WORD *)v15 + 3928) = *(_WORD *)P;
    v53 = (unsigned __int16)(*(_WORD *)v52 + 2);
    *((_WORD *)v15 + 3929) = v53;
    v54 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v53, 'oMtN');
    *((_QWORD *)v15 + 983) = v54;
    memmove(v54, v52[1], *(unsigned __int16 *)v52);
    *(_WORD *)(*((_QWORD *)v15 + 983) + 2 * ((unsigned __int64)*((unsigned __int16 *)v15 + 3928) >> 1)) = 0;
    v400[1] = KeQueryUnbiasedInterruptTime();
    v55 = 4 * *((_DWORD *)v15 + 90);
    v56 = *((_DWORD *)v15 + 122);
    v57 = (v55 + *((_DWORD *)v15 + 120)) >> v56;
    v331 = (v55 + *((_DWORD *)v15 + 120)) >> v56;
    v384 = v55;
    v58 = *((_DWORD *)v15 + 89);
    v59 = v58;
    if ( v55 >= v58 )
    {
      v59 = v55;
    }
    v60 = *((_QWORD *)v15 + 51);
    v61 = *((_QWORD *)v15 + 52);
    v62 = v60 - v61;
    if ( v60 <= v61 )
    {
      v62 = *((_QWORD *)v15 + 52) - v60;
    }
    if ( v62 << v15[488] < v59 )
    {
      v304 = 0x1B900460762LL;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4589411;
        goto LABEL_526;
      }
LABEL_527:
      v309 = -1073741489;
      goto LABEL_528;
    }
    if ( v58 > dword_140099C48 )
    {
      v309 = NtfsReallocateReservedCompressionBuffers(v5, (__int64)v15);
      if ( (v309 & 0x80000000) != 0 )
      {
        v304 = 0x22300460772LL;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_528;
        }
        v63 = v309;
        if ( v309 >= 0xFFFFFFED
          || v309 == -1073741802
          || v309 + 2147483643 <= 1
          || v309 == -1073741807
          || v309 == -1073741608 )
        {
          goto LABEL_528;
        }
        v64 = 4589427;
        goto LABEL_102;
      }
    }
    v65 = *((_QWORD *)v15 + 689);
    if ( *((_DWORD *)v15 + 89) > *(_DWORD *)(v65 + 144) && (char *)v65 == byte_140099C98 )
    {
      v309 = NtfsReallocateReservedUsaBuffer(v5, (__int64)v15);
      if ( (v309 & 0x80000000) != 0 )
      {
        v304 = 0x20F0046077FLL;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_528;
        }
        v63 = v309;
        if ( v309 >= 0xFFFFFFED
          || v309 == -1073741802
          || v309 + 2147483643 <= 1
          || v309 == -1073741807
          || v309 == -1073741608 )
        {
          goto LABEL_528;
        }
        v64 = 4589440;
LABEL_102:
        NtfsStatusTraceAndDebugInternal(0LL, v63, v64);
        goto LABEL_528;
      }
    }
    if ( (*((_DWORD *)v15 + 6) & 0x10) == 0 && *((_QWORD *)v15 + 37) << v15[488] >= 0xC0000000uLL )
    {
      IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)(v15 + 10496), (__int64)v15, dword_140099DA4);
    }
    *((_QWORD *)v15 + 588) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v15 + 1178) = 17;
    v304 = 0x1BA0046079BLL;
    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v15 + 6, (__int64)v15, 0, v59, 128, 1);
    v66 = 54;
    if ( !NtfsDiskAccountingEnabled )
    {
      v66 = 38;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v330 + 6) + 280LL), v66);
    Lsn.QuadPart = v57;
    v304 = 0x1BB004607B6LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 6) + 400LL, 0LL, *((_QWORD *)v15 + 51), v57, 0, 1u) )
    {
      v304 = 0x1BC004607BFLL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x4607C0u);
      }
      NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 4589504LL);
    }
    v304 = 0x1BD004607C7LL;
    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v15 + 7, (__int64)v15, 1, v59, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 7) + 280LL), 1u, 1u);
    v304 = 0x1BE004607D3LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 7) + 400LL, 0LL, *((_QWORD *)v15 + 52), v57, 0, 1u) )
    {
      v304 = 0x1BF004607DCLL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x4607DDu);
      }
      NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 4589533LL);
    }
    v304 = 0x1C100460805LL;
    v67 = v15 + 192;
    NtfsOpenSystemFile(
      (_LIST_ENTRY *)v5,
      (_WORD **)v15 + 24,
      (__int64)v15,
      3,
      *((_QWORD *)v15 + 37) << v15[488],
      128,
      0);
    v304 = 0x1C20046080FLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 24) + 400LL, 0LL, 0LL, *((_QWORD *)v15 + 37), 0, 1u) )
    {
      v304 = 0x1C300460818LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x460819u);
      }
      NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 4589593LL);
    }
    v68 = *(_QWORD *)(*(_QWORD *)v67 + 184LL);
    if ( !*(_QWORD *)(v68 + 320) )
    {
      TxfSetupTxfRmcbForFcb(v68, &RootIndexFileReference, 0);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67 + 184LL) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67 + 184LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67 + 184LL) + 188LL) = 1;
    v304 = 0x1C400460833LL;
    v69 = 0;
    v326 = 0;
    v70 = 0;
    v71 = 0;
    v72 = 0;
    v73 = 0;
    v74 = 0;
    v75 = 0;
    v320 = 0;
    v76 = 0;
    v77 = 0;
    v78 = 0;
    v79 = (char *)Context;
    while ( v70 < 4 )
    {
      v328 = 0;
      v352 = 0;
      v340[1] = 0;
      v340[0] = v69;
      if ( v71 )
      {
        HIWORD(v340[1]) = v69;
      }
      else
      {
        HIWORD(v340[1]) = 1;
        v72 = v73;
        v74 = v75;
        v320 = v76;
        v77 = v78;
      }
      NtfsReadMftRecord(v5, (__int64)Context, v340, 0LL, 0, 2, &Bcb[2 * v72], &VirtualAddress);
      NtfsMapStream(
        (_LIST_ENTRY *)v5,
        *((_QWORD *)Context + 7),
        (LARGE_INTEGER)(unsigned int)(*((_DWORD *)Context + 90) * v74),
        *((unsigned int *)Context + 90),
        &Bcb[2 * v77 + 1],
        &Src);
      v80 = NtfsCheckFileRecord(v5, (__int64)VirtualAddress, (__int64)v340, 0LL, 0, &v352);
      v328 = v80;
      if ( v80 && !v320 )
      {
        memset(v389, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)v5,
                *(_QWORD *)(*((_QWORD *)Context + 6) + 184LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 6) + 184LL) + 8LL),
                32LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v389) )
        {
          if ( NtfsLookupInFileRecord(
                 (_LIST_ENTRY *)v5,
                 *(_QWORD *)(*((_QWORD *)Context + 6) + 184LL),
                 (_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 6) + 184LL) + 8LL),
                 48LL,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v389) )
          {
            v81 = *(unsigned __int16 *)(*(_QWORD *)v389 + 20LL);
            if ( *(_BYTE *)(v81 + *(_QWORD *)v389 + 64) != 3
              || *(_DWORD *)(v81 + *(_QWORD *)v389 + 66) != 5046308
              || *(_WORD *)(v81 + *(_QWORD *)v389 + 70) != 70 )
            {
              v80 = 0;
              v328 = 0;
            }
          }
        }
        NtfsCleanupAttributeContext(v5, v389);
      }
      if ( !v80 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(v5, (__int64)Src, (__int64)v340, 0LL, 0, &v352)
          || (*((_DWORD *)Context + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 0x6004608ABLL, 0LL, v340, 0LL, 0);
          NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x6004608ABLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x4608ABu);
          }
          NtfsRaiseStatusInternal(v5, 0xC0000032, (__int64 *)v340, 0LL, 4589739LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(
          v5,
          *((_QWORD *)Context + 6),
          (LARGE_INTEGER)(unsigned int)(v69 * *((_DWORD *)Context + 90)),
          *((unsigned int *)Context + 90),
          &Bcb[2 * v69]);
        memmove(VirtualAddress, Src, *((unsigned int *)Context + 90));
        CcSetDirtyPinnedData(Bcb[2 * v69], &Lsn);
      }
      v77 = ++v69;
      v70 = v69;
      v326 = v69;
      v71 = v69;
      v72 = v69;
      v73 = v69;
      v74 = v69;
      v75 = v69;
      v320 = v69;
      v76 = v69;
      v78 = v69;
    }
    v82 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v385 = v82;
    v304 = 0x1C5004608B6LL;
    while ( 1 )
    {
      v82 += *((unsigned int *)v82 + 1);
      v385 = v82;
      if ( *(_DWORD *)v82 == 112 )
      {
        break;
      }
      if ( *(_DWORD *)v82 == -1 )
      {
        v304 = 0x1C700460931LL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000012, 0x460932u);
        }
        NtfsRaiseStatusInternal(v5, 0xC0000012, 0LL, 0LL, 4589874LL);
      }
    }
    v83 = &v82[*((unsigned __int16 *)v82 + 10)];
    v345 = *((_WORD *)v83 + 5);
    v302[0] = v345;
    v84 = v83[8];
    *((_BYTE *)Context + 778) = v84;
    v79[779] = v83[9];
    v332 = v84;
    if ( (unsigned __int8)(v84 - 1) > 2u )
    {
      v304 = 0x1C6004608D4LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000012, 0x4608D5u);
      }
      NtfsRaiseStatusInternal(v5, 0xC0000012, 0LL, 0LL, 4589781LL);
    }
    LOBYTE(v320) = (unsigned __int8)v84 > 1u;
    if ( (*((_DWORD *)v79 + 6) & 0x40000) != 0 )
    {
      *((_DWORD *)v351 + 12) |= 0x10000000u;
    }
    if ( _bittest16((const signed __int16 *)v83 + 5, 0xAu) || (*((_DWORD *)v79 + 6) & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v79 + 6) & 0x100000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v79 + 6, 0x100000u);
      }
      v79 = (char *)Context;
      if ( (*((_DWORD *)Context + 6) & 0x40000) != 0 )
      {
        *((_DWORD *)v351 + 12) &= ~0x40000u;
      }
    }
    v400[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v79 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v79 + 1064));
    NtfsUpdateOatVersion((__int64)v79, 1);
    *((_DWORD *)v79 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v79);
    v304 = 0x1CA00460986LL;
    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v79 + 8, (__int64)v79, 2, 0LL, 128, 1);
    *((_QWORD *)v79 + 27) = *(_QWORD *)(*((_QWORD *)v79 + 8) + 280LL);
    v85 = 23;
    if ( !NtfsDiskAccountingEnabled )
    {
      v85 = 7;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v330 + 8) + 280LL), v85);
    v304 = 0x1CB004609A7LL;
    NtfsPreloadAllocationInternal(v5, *((_QWORD *)v79 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v326 = 0;
    v86 = 0;
    v87 = 0;
    v88 = 0;
    v89 = 0;
    v90 = 0;
    while ( v86 < 8 )
    {
      v91 = v90;
      v92 = Bcb[v87];
      if ( v92 )
      {
        CcUnpinData(v92);
        Bcb[v91] = 0LL;
        v88 = v89;
      }
      v86 = v88 + 1;
      v90 = v86;
      v326 = v88 + 1;
      v87 = ++v88;
      v89 = v86;
    }
    NtfsPurgeFileRecordCache(v5);
    NtfsPurgeCacheSection(v5, *((__int64 **)v79 + 6), 0LL, 0, 0);
    v400[3] = KeQueryUnbiasedInterruptTime();
    if ( (*((_DWORD *)v79 + 1) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v79 + 1, 0x10u);
    }
    v353 = *(_DWORD *)(v5 + 12) & 0x800000;
    if ( v353 )
    {
      if ( (*((_DWORD *)Context + 1) & 0x20000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)Context + 1, 0x20000000u);
      }
      v93 = *(_DWORD *)(v321 + 448);
      v15 = (char *)Context;
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 31) + 16LL) + 48LL) & 0x100) != 0 )
      {
        NtfsForceFullChkdsk(v5, 2, 0x7004609F3LL, v93);
      }
      else
      {
        NtfsForceProactiveScan(v5, 2, 0x1B0004609FALL, v93);
      }
    }
    else
    {
      v15 = (char *)Context;
    }
    v304 = 0x1CC00460A01LL;
    v309 = 0;
    v314[0] = 0;
    NtfsStartLogFile(v5, *((_QWORD *)v15 + 8), (__int64)v15, v5 + 448);
    if ( (unsigned int)(*(_DWORD *)(v5 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x20) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x20u);
      }
      v15 = (char *)Context;
    }
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v15 + 6) + 280LL),
      *((_QWORD *)v15 + 29),
      (__int64)LfsFlushToLsn,
      (__int64)NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v15 + 8) + 280LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v15 + 7) + 280LL),
      *((_QWORD *)v15 + 29),
      (__int64)LfsFlushToLsn,
      (__int64)NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v15 + 8) + 280LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v15 + 29), *((unsigned int *)v15 + 204));
    v313 = 1;
    v304 = 0x1CD00460A26LL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume((_LIST_ENTRY *)v5, (__int64)v15, v314);
      if ( restarted )
      {
        if ( (*((_DWORD *)v15 + 6) & 0x40) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x40u);
        }
        v15 = (char *)Context;
      }
    }
    if ( !v353 && (*(_DWORD *)(v5 + 12) & 0x800000) != 0 )
    {
      v304 = 0x1CF00460A65LL;
      *(_DWORD *)(v5 + 20) = -1073741608;
      NtfsRaiseStatusInternal(v5, 0xC00000D8, 0LL, 0LL, 4590183LL);
    }
    if ( v314[0] )
    {
      FileOffset.QuadPart = 0LL;
      NtfsSetAndGetVolumeTimes((_LIST_ENTRY *)v5, v15, 1);
      *(_DWORD *)(v5 + 20) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v15 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 288LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v15 + 90),
        0LL);
      if ( (v309 & 0x80000000) != 0 )
      {
        v51 = 0x1D100460A96LL;
        goto LABEL_85;
      }
    }
    v400[4] = KeQueryUnbiasedInterruptTime();
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 7) + 288LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(v5, Status, 1);
    ClearFlagInterlocked((unsigned int *)v15 + 1, 16);
    v95 = (unsigned __int64)v331 << *((_DWORD *)v15 + 122);
    v96 = *((_QWORD *)v15 + 6);
    v97 = *(_DWORD *)(v96 + 200);
    if ( (v97 & 0x20000) != 0 && *(_QWORD *)(v96 + 24) > v95 && *(_QWORD *)(v96 + 464) > v95 )
    {
      if ( (v97 & 0x200) != 0 )
      {
        v15 = (char *)Context;
      }
      *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v95;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 24LL) = v95;
    v98 = *((_QWORD *)v15 + 6);
    v99 = *(_DWORD *)(v98 + 200);
    if ( (v99 & 0x20000) == 0 )
    {
      goto LABEL_216;
    }
    v100 = (unsigned __int64)v331 << *((_DWORD *)v15 + 122);
    if ( *(_QWORD *)(v98 + 32) >= v100 )
    {
      goto LABEL_216;
    }
    if ( v100 >= *(_QWORD *)(v98 + 464) )
    {
      v100 = *(_QWORD *)(v98 + 464);
    }
    if ( v100 <= *(_QWORD *)(v98 + 40) )
    {
LABEL_216:
      v103 = v330;
LABEL_217:
      *(_QWORD *)(*((_QWORD *)v15 + 6) + 32LL) = (unsigned __int64)v331 << *((_DWORD *)v15 + 122);
      if ( (*(_DWORD *)(*((_QWORD *)v15 + 6) + 200LL) & 0x200) != 0 )
      {
        v15 = (char *)Context;
      }
      v108 = *((_QWORD *)v15 + 6);
      v109 = *(_DWORD *)(v108 + 200);
      if ( (v109 & 0x20000) == 0 )
      {
        goto LABEL_236;
      }
      v110 = (unsigned __int64)v331 << *((_DWORD *)v15 + 122);
      v111 = *(_QWORD *)(v108 + 464);
      v112 = *((_QWORD *)v103 + 6);
      if ( v111 >= v110 )
      {
        if ( *(_QWORD *)(v112 + 40) <= v110 )
        {
          goto LABEL_236;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v108 + 288) + 16LL) && v110 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v114 = (v110 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v114 >= *(_QWORD *)(v112 + 464) )
          {
            goto LABEL_236;
          }
          if ( (v109 & 0x200) != 0 && v111 != v114 )
          {
            v15 = (char *)Context;
          }
          v115 = (((unsigned __int64)v331 << *((_DWORD *)v15 + 122)) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_235:
          *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v115;
LABEL_236:
          *(_QWORD *)(*((_QWORD *)v15 + 6) + 40LL) = (unsigned __int64)v331 << *((_DWORD *)v15 + 122);
          v304 = 0x1D200460AC9LL;
          v116 = 0;
          v326 = 0;
          v117 = 0;
          v118 = 0;
          v119 = 0;
          v120 = 0;
          v121 = 0LL;
          v122 = 0;
          v123 = 0;
          v124 = 0;
          v125 = 0;
          LODWORD(v323) = 0;
          while ( v117 < 4 )
          {
            LODWORD(v354) = 0;
            v341 = v116;
            if ( v118 )
            {
              HIWORD(v341) = v116;
            }
            else
            {
              HIWORD(v341) = 1;
              v119 = v120;
              v121 = v122;
              v123 = v124;
              v125 = v323;
            }
            LODWORD(v323) = 2 * v123;
            v126 = 2 * v119;
            v333 = &Bcb[v126];
            v127 = v125;
            NtfsPinStream(
              v5,
              *((_QWORD *)v15 + 6),
              (LARGE_INTEGER)(v121 << *((_DWORD *)v15 + 123)),
              *((unsigned int *)v15 + 90),
              v333,
              &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, *((_DWORD *)v15 + 90), 0, 0, 0LL);
            MemoryDescriptorList[v126] = Mdl;
            if ( !Mdl )
            {
              v304 = 0x1D300460AEALL;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x460AEBu);
              }
              NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 4590315LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            v129 = (unsigned int)(v323 + 1);
            NtfsPinStream(
              v5,
              *((_QWORD *)v15 + 7),
              (LARGE_INTEGER)(v127 << *((_DWORD *)v15 + 123)),
              *((unsigned int *)v15 + 90),
              &Bcb[v129],
              &Src);
            v130 = IoAllocateMdl(Src, *((_DWORD *)v15 + 90), 0, 0, 0LL);
            MemoryDescriptorList[v129] = v130;
            if ( !v130 )
            {
              v304 = 0x1D400460B03LL;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x460B04u);
              }
              NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 4590340LL);
            }
            MmProbeAndLockPages(v130, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(v5, (__int64)VirtualAddress, (__int64)&v341, 0LL, 0, (int *)&v354) )
            {
              if ( VirtualAddress == Src || !NtfsCheckFileRecord(v5, (__int64)Src, (__int64)&v341, 0LL, 0, (int *)&v354) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 0x800460B31LL, 0LL, &v341, 0LL, 0);
                NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x800460B31LL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x460B31u);
                }
                NtfsRaiseStatusInternal(v5, 0xC0000032, &v341, 0LL, 4590385LL);
              }
              Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress, Src, *((unsigned int *)v15 + 90));
              CcSetDirtyPinnedData(*v333, &Lsn);
            }
            v123 = ++v116;
            v117 = v116;
            v326 = v116;
            v118 = v116;
            v119 = v116;
            v120 = v116;
            v121 = v116;
            v122 = v116;
            v124 = v116;
            v125 = v116;
            LODWORD(v323) = v116;
          }
          v304 = 0x1D500460B41LL;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v15 + 6) + 400LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v15 + 7) + 400LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 6) + 200LL), 512);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 7) + 200LL), 512);
          v304 = 0x1D600460B56LL;
          v131 = 0LL;
          while ( 1 )
          {
            NextChildScb = (_CC_FILE_SIZES *)NtfsGetNextChildScb(
                                               *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL),
                                               (__int64)v131,
                                               1);
            v131 = NextChildScb;
            v390 = NextChildScb;
            if ( !NextChildScb )
            {
              break;
            }
            if ( NextChildScb[10].ValidDataLength.LowPart == 32 )
            {
              NtfsUnloadNtfsMcbRange(
                (LARGE_INTEGER *)&NextChildScb[16].ValidDataLength.QuadPart,
                0LL,
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                0);
              ClearFlagInterlocked((unsigned int *)&v131[8].FileSize, 544);
              NtfsUpdateScbFromAttribute(v5, (__int64)v131, 0LL);
              QuadPart = (_FILE_OBJECT *)v131[11].ValidDataLength.QuadPart;
              if ( QuadPart )
              {
                NtfsSetCcFileSizes(QuadPart, (__int64)v131, v131 + 1);
              }
              break;
            }
          }
          v304 = 0x1D700460B80LL;
          v134 = *((_DWORD *)v330 + 124);
          v135 = 15LL << v134;
          if ( *((_DWORD *)v15 + 99) )
          {
            v135 = 15LL >> v134;
          }
          NtfsPreloadAllocationInternal(v321, *((_QWORD *)v330 + 6), 0, 0LL, v135, 0LL);
          v377 = 0LL;
          v386 = 0LL;
          v356 = 0x1000000000000LL;
          if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                   v5,
                                   *((_QWORD *)v15 + 6),
                                   0,
                                   0LL,
                                   &v377,
                                   &v386,
                                   0LL,
                                   0LL) )
          {
            v304 = 0x1D900460BB6LL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BB7u);
            }
            v136 = 0x16B00460BBCLL;
            goto LABEL_260;
          }
          if ( *((_QWORD *)v15 + 51) != v377 )
          {
            v304 = 0x1D800460BAALL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BABu);
            }
            v136 = 0x16A00460BB0LL;
LABEL_260:
            v309 = -1073741774;
            NtfsPostVcbIsCorrupt(v5, 3221225522LL, &v356, 0LL, v136);
            goto LABEL_528;
          }
          v304 = 0x1DA00460BC1LL;
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)v15 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v304 = 0x1DB00460BCCLL;
          NtfsUpdateScbFromAttribute(v5, *((_QWORD *)v15 + 6), 0LL);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 6) + 200LL), 0x80000);
          *(_WORD *)(*((_QWORD *)v15 + 6) + 460LL) &= 0xFF00u;
          v137 = *((_QWORD *)v15 + 6);
          if ( *(__int16 *)(v137 + 460) >= 0 )
          {
            *(_DWORD *)(v137 + 452) = 0;
            *(_BYTE *)(*((_QWORD *)v15 + 6) + 462LL) = 0;
          }
          v304 = 0x1DC00460BD9LL;
          NtfsUpdateScbFromAttribute(v5, *((_QWORD *)v15 + 7), 0LL);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 7) + 200LL), 0x80000);
          *(_WORD *)(*((_QWORD *)v15 + 7) + 460LL) &= 0xFF00u;
          v138 = *((_QWORD *)v15 + 7);
          if ( *(__int16 *)(v138 + 460) >= 0 )
          {
            *(_DWORD *)(v138 + 452) = 0;
            *(_BYTE *)(*((_QWORD *)v15 + 7) + 462LL) = 0;
          }
          v326 = 0;
          v139 = 0;
          v140 = 0;
          LODWORD(v323) = 0;
          v141 = 0;
          v142 = 0;
          while ( v139 < 8 )
          {
            v143 = Bcb[v140];
            v144 = v142;
            if ( v143 )
            {
              CcUnpinData(v143);
              Bcb[v144] = 0LL;
              LODWORD(v323) = v141;
            }
            v145 = MemoryDescriptorList[v144];
            MmUnlockPages(v145);
            IoFreeMdl(v145);
            MemoryDescriptorList[v144] = 0LL;
            v139 = v323 + 1;
            v142 = v139;
            v326 = v323 + 1;
            v140 = v323 + 1;
            LODWORD(v323) = v323 + 1;
            v141 = v139;
          }
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
          v304 = 0x1DD00460C07LL;
          ++*(_DWORD *)(*((_QWORD *)v15 + 6) + 212LL);
          NtfsPurgeFileRecordCache(v5);
          NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v15 + 6), 1, 0);
          NtfsCreateInternalAttributeStream(v5, *((_QWORD *)v15 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
          NtfsSetCcFileSizes(
            *(_FILE_OBJECT **)(*((_QWORD *)v15 + 6) + 280LL),
            *((_QWORD *)v15 + 6),
            (_CC_FILE_SIZES *)(*((_QWORD *)v15 + 6) + 24LL));
          v146 = v330;
          v147 = 50;
          if ( !NtfsDiskAccountingEnabled )
          {
            v147 = 34;
          }
          CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v330 + 6) + 280LL), v147);
          --*(_DWORD *)(*((_QWORD *)v15 + 6) + 212LL);
          if ( (*((_DWORD *)v15 + 1) & 0x100) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v15 + 1, 0x100u);
          }
          v148 = (char *)Context;
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)Context + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          ClearFlagInterlocked((unsigned int *)Context + 1, 256);
          v309 = NtfsCloseAttributesFromRestart(v5, (__int64)Context, 0);
          v313 = 0;
          if ( (v309 & 0x80000000) != 0 )
          {
            v304 = 0x1DE00460C47LL;
            if ( NtfsStatusDebugFlags
              && v309 < 0xFFFFFFED
              && v309 != -1073741802
              && v309 + 2147483643 > 1
              && v309 != -1073741807
              && v309 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v309, 0x460C48u);
            }
            NtfsRaiseStatusInternal(v5, v309, 0LL, 0LL, 4590664LL);
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)Context + 576));
          *((_QWORD *)Context + 178) = 0LL;
          KeSetEvent((PRKEVENT)(v148 + 632), 0, 0);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v148 + 576));
          v304 = 0x1DF00460C59LL;
          *(_DWORD *)(v5 + 384) = 11;
          NtfsCheckpointVolume(v5, (__int64)v148, 0, restarted, restarted, 0, *((_QWORD *)v148 + 103));
          v304 = 0x1E000460C6ALL;
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v148 + 6) + 280LL), 0LL, 32 * *((_DWORD *)v148 + 90));
          v400[5] = KeQueryUnbiasedInterruptTime();
          v304 = 0x1E100460C76LL;
          NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v148 + 16, (__int64)v148, 10, 0LL, 128, 0);
          NtfsIncrementCloseCounts(v5, *((_QWORD *)v148 + 16), 1, 0);
          v304 = 0x1E200460C86LL;
          v149 = *((_QWORD *)v148 + 16);
          if ( *(_DWORD *)(v149 + 36)
            || (v150 = *(_DWORD *)(v149 + 32), (v150 & 1) != 0)
            || (unsigned int)(v150 - 512) > 0x1FE00 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              0xD600460C95LL,
              0LL,
              (_DWORD *)(*(_QWORD *)(v149 + 184) + 8LL),
              *(_QWORD *)(v149 + 184),
              0);
            NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD600460C95LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x460C95u);
            }
            NtfsRaiseStatusInternal(
              v5,
              0xC0000032,
              (__int64 *)(*(_QWORD *)(v149 + 184) + 8LL),
              *(_QWORD *)(v149 + 184),
              4590741LL);
          }
          IsEnabledDeviceUsageNoInline = Feature_3194384699__private_IsEnabledDeviceUsageNoInline();
          v152 = PoolType | 0x10;
          if ( IsEnabledDeviceUsageNoInline )
          {
            *((_QWORD *)v146 + 98) = ExAllocatePoolWithTag(v152, 0x20000uLL, 'oMtN');
            v153 = *(_DWORD *)(v149 + 32) >> 1;
            *((_DWORD *)v146 + 195) = v153;
            while ( 1 )
            {
              LODWORD(v323) = v153;
              if ( v153 > 0xFFFF )
              {
                break;
              }
              *(_WORD *)(*((_QWORD *)v148 + 98) + 2LL * v153) = v153;
              ++v153;
            }
          }
          else
          {
            *((_QWORD *)v146 + 98) = ExAllocatePoolWithTag(v152, *(unsigned int *)(v149 + 32), 'oMtN');
            *((_DWORD *)v146 + 195) = *(_DWORD *)(v149 + 32) >> 1;
          }
          CcCopyReadEx(
            *(PFILE_OBJECT *)(v149 + 280),
            &NtfsLarge0,
            *(_DWORD *)(v149 + 32),
            1u,
            *((PVOID *)v148 + 98),
            &IoStatus,
            v336->Tail.Overlay.Thread);
          if ( IoStatus.Status < 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              0xD700460CBDLL,
              0LL,
              (_DWORD *)(*(_QWORD *)(v149 + 184) + 8LL),
              *(_QWORD *)(v149 + 184),
              0);
            NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD700460CBDLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x460CBDu);
            }
            NtfsRaiseStatusInternal(
              v5,
              0xC0000032,
              (__int64 *)(*(_QWORD *)(v149 + 184) + 8LL),
              *(_QWORD *)(v149 + 184),
              4590781LL);
          }
          *((_QWORD *)v148 + 99) = RtlCrc64(*((const void **)v148 + 98), *(unsigned int *)(v149 + 32), 0LL);
          if ( Source1 )
          {
            if ( dword_140099980 == *((_DWORD *)v146 + 195)
              && RtlCompareMemory(Source1, *((const void **)v148 + 98), *(unsigned int *)(v149 + 32)) == *(_DWORD *)(v149 + 32) )
            {
              ExFreePoolWithTag(*((PVOID *)v148 + 98), 0);
              *((_QWORD *)v148 + 98) = Source1;
            }
          }
          else
          {
            Source1 = (void *)*((_QWORD *)v148 + 98);
            dword_140099980 = *((_DWORD *)v146 + 195);
            qword_140099990 = *((_QWORD *)v148 + 99);
          }
          v400[6] = KeQueryUnbiasedInterruptTime();
          v304 = 0x1E300460CE6LL;
          NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v148 + 9, (__int64)v148, 6, 0LL, 128, 1);
          *((_QWORD *)v148 + 197) = *((_QWORD *)v148 + 9);
          NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v148 + 11, (__int64)v148, 8, 0LL, 128, 1);
          v154 = (__int64 *)(v148 + 208);
          NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v148 + 26, (__int64)v148, 0, 0LL, 176, 1);
          v304 = 0x1E600460D12LL;
          if ( (*((_DWORD *)v148 + 1) & 0x100) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v148 + 1, 0x100u);
          }
          NtfsPreloadAllocationInternal(v5, *v154, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v360);
          v155 = (unsigned int *)Context;
          v321 = (__int64)Context;
          ClearFlagInterlocked((unsigned int *)Context + 1, 256);
          v156 = (__int64)((*(_QWORD *)(*((_QWORD *)v155 + 6) + 32LL) / (__int64)v155[90] + 63) & 0xFFFFFFFFFFFFFFC0uLL)
               / 8;
          v368 = v156;
          if ( (v360 + 1) << *((_BYTE *)Context + 488) != *(_QWORD *)(*v154 + 24) || v156 > *(_QWORD *)(*v154 + 32) )
          {
            NtfsRepairGetVolumeId(v5, (__int64)Context, 1, &UnicodeString, v303);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
            {
              v157 = v155[7] & 4;
              v158 = v155[1665];
              if ( v158 - 1 > 0x13 )
              {
                v158 = 0;
              }
              LODWORD(v323) = v158;
              v333 = (PVOID *)*((_QWORD *)v155 + 31);
              v159 = *((unsigned __int16 *)v333 + 3);
              if ( (unsigned __int16)v159 > 0x40u || (v159 & 1) != 0 )
              {
                v159 = 0;
              }
              v160 = *((_QWORD *)v155 + 26);
              v161 = *((_QWORD *)v155 + 6);
              v162 = *((unsigned __int16 *)v155 + 3364) >> 1;
              v163 = *((unsigned __int16 *)v155 + 3356) >> 1;
              v164 = *((unsigned __int16 *)v155 + 3348) >> 1;
              v165 = *((unsigned __int16 *)v155 + 3340) >> 1;
              v166 = *((unsigned __int16 *)v155 + 3332) >> 1;
              v167 = (__int64)(v155 + 1952);
              v168 = *((_WORD *)v155 + 3928) >> 1;
              v169 = v333 + 4;
              LOWORD(v159) = (unsigned __int16)v159 >> 1;
              LODWORD(v333) = v159;
              McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer(
                (__int64)NtfsGeneralEventProvider_Context,
                (__int64)&BAD_MFT_BITMAP_SIZE,
                *(const GUID **)&Guid[0].Data1,
                v321 + 7824,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                v159,
                (__int64)v169,
                v168,
                *(_QWORD *)(v321 + 7864),
                v167,
                v166,
                *(_QWORD *)(v321 + 6672),
                v165,
                *(_QWORD *)(v321 + 6688),
                v164,
                *(_QWORD *)(v321 + 6704),
                v163,
                *(_QWORD *)(v321 + 6720),
                v323,
                v157 != 0,
                v162,
                *(_QWORD *)(v321 + 6736),
                *(_QWORD *)(v161 + 24),
                *(_QWORD *)(v161 + 32),
                *(_QWORD *)(v160 + 24),
                *(_QWORD *)(v160 + 32),
                *(_DWORD *)(v321 + 360),
                -1,
                -1,
                v360,
                0x7FFFFFFFFFFFFFFFLL,
                0x7FFFFFFFFFFFFFFFLL,
                2,
                0,
                0,
                *(_BYTE *)(v329 + 28),
                *(_BYTE *)(v329 + 29),
                0x24800460D6DLL);
              v5 = v329;
              v155 = (unsigned int *)v321;
            }
            if ( v303[0] )
            {
              RtlFreeUnicodeString(&UnicodeString);
              v303[0] = 0;
            }
          }
          v170 = (v360 + 1) << *((_BYTE *)v155 + 488);
          v171 = *((_QWORD *)v155 + 26);
          v172 = *(_QWORD *)(v171 + 24);
          if ( v170 == v172 )
          {
            v180 = v330;
            goto LABEL_361;
          }
          v173 = *(_DWORD *)(v171 + 200);
          if ( (v173 & 0x20000) != 0 && v172 > v170 && *(_QWORD *)(v171 + 464) > v170 )
          {
            if ( (v173 & 0x200) != 0 )
            {
              v155 = (unsigned int *)Context;
            }
            *(_QWORD *)(*((_QWORD *)v155 + 26) + 464LL) = v170;
          }
          *(_QWORD *)(*((_QWORD *)v155 + 26) + 24LL) = v170;
          v174 = *(_QWORD *)(v171 + 24);
          if ( *(_QWORD *)(v171 + 32) <= v174 )
          {
            v180 = v330;
LABEL_338:
            if ( *(_QWORD *)(v171 + 40) <= *(_QWORD *)(v171 + 32) )
            {
LABEL_359:
              v312 = 1;
LABEL_361:
              v193 = *((_QWORD *)v155 + 26);
              v194 = *(_QWORD *)(v193 + 32);
              v195 = v368;
              if ( v368 <= v194 )
              {
                goto LABEL_389;
              }
              if ( v368 > *(_QWORD *)(v193 + 24) )
              {
                v195 = *(_QWORD *)(v193 + 24);
              }
              v368 = v195;
              if ( v195 <= v194 )
              {
                goto LABEL_389;
              }
              v196 = *(_DWORD *)(v193 + 200);
              if ( (v196 & 0x20000) == 0 )
              {
                goto LABEL_388;
              }
              v197 = *(_QWORD *)(v193 + 464);
              if ( v195 < v197 )
              {
                v197 = v195;
              }
              if ( v197 <= *(_QWORD *)(v193 + 40) )
              {
LABEL_388:
                *(_QWORD *)(*((_QWORD *)v155 + 26) + 32LL) = v368;
                v312 |= 1u;
LABEL_389:
                if ( v312 )
                {
                  v304 = 0x22500460DBFLL;
                  NtfsAcquireExclusiveScbEx((_QWORD *)v5, *((_QWORD *)v155 + 26), 0);
                  NtfsWriteFileSizes(v5, *((_QWORD *)v155 + 26), 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction(v5);
                  NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v155 + 26) + 184LL), 0);
                }
                NtfsSetVcbTieringVolumeFlags(v5, (__int64)v155, v302[0]);
                v304 = 0x1E800460DDFLL;
                NtfsInitializeClusterAllocation((_LIST_ENTRY *)v5, (__int64)v155);
                NtfsSetAndGetVolumeTimes((_LIST_ENTRY *)v5, v155, 0);
                v304 = 0x1E900460DF1LL;
                memset(v389, 0, 0x58uLL);
                v350 = NtfsLookupInFileRecord(
                         (_LIST_ENTRY *)v5,
                         *(_QWORD *)(*((_QWORD *)v155 + 6) + 184LL),
                         (_DWORD *)(*(_QWORD *)(*((_QWORD *)v155 + 6) + 184LL) + 8LL),
                         176LL,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         0,
                         (__int64)v389);
                v204 = *((_QWORD *)v330 + 6);
                if ( !v350 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    v5,
                    2,
                    0xD800460E13LL,
                    0LL,
                    (_DWORD *)(*(_QWORD *)(*((_QWORD *)v155 + 6) + 184LL) + 8LL),
                    *(_QWORD *)(v204 + 184),
                    0);
                  NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD800460E13LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x460E13u);
                  }
                  NtfsRaiseStatusInternal(
                    v5,
                    0xC0000102,
                    (__int64 *)(*(_QWORD *)(*((_QWORD *)Context + 6) + 184LL) + 8LL),
                    *(_QWORD *)(*((_QWORD *)Context + 6) + 184LL),
                    4591123LL);
                }
                if ( !*(_QWORD *)(v204 + 280) )
                {
                  NtfsCreateInternalAttributeStream(v5, *((_QWORD *)v155 + 6), 1, 0, 0LL, 0LL);
                }
                v205 = 256;
                v367 = 256;
                v206 = v155[90];
                if ( v206 << 8 < v155[89] )
                {
                  v205 = v155[99];
                  v367 = v205;
                }
                NtfsInitializeRecordAllocation(
                  (_LIST_ENTRY *)v5,
                  *((_QWORD *)v155 + 6),
                  (__int64 *)v389,
                  v206,
                  v205,
                  v205,
                  *((_QWORD *)v155 + 6) + 592LL);
                NtfsCleanupAttributeContext(v5, v389);
                v304 = 0x1EA00460E3ALL;
                NtfsGetVolumeInformation((_LIST_ENTRY *)v5, (__int64)v155, v334, v302);
                v207 = v155[90] >> 3;
                v155[125] = v207;
                if ( v207 > 0x140 )
                {
                  v155[125] = 320;
                  v207 = 320;
                }
                v155[126] = v207 - 32;
                v304 = 0x1EB00460E50LL;
                NtfsScanMftBitmap(v5, (__int64)v155);
                v208 = *((_BYTE *)v155 + 778);
                if ( v208 == 1 )
                {
                  v209 = v308;
                  if ( (*(_DWORD *)(v5 + 12) & 0x8000) == 0 )
                  {
                    v209 = 1;
                  }
                  v308 = v209;
                }
                if ( v208 == 3 )
                {
                  v210 = v308;
                  if ( (v302[0] & 4) != 0 )
                  {
                    v210 = 1;
                  }
                  v308 = v210;
                }
                if ( !v308 || (v155[1] & 0x2000000) == 0 )
                {
                  v400[7] = KeQueryUnbiasedInterruptTime();
                  if ( (v155[1] & 0x2000000) == 0 )
                  {
                    v304 = 0x22400460EC8LL;
                    NtfsGrowMftsAttributeListAllocation(v5, (__int64)v155);
                  }
                  if ( v332 <= 1u && !v308 || SkipNtOfs )
                  {
                    if ( !*((_QWORD *)v155 + 4) )
                    {
                      NtfsOpenRootDirectory((_LIST_ENTRY *)v5, (__int64)v155);
                    }
                    NtfsCleanupTransaction(v5, 0, 0);
                  }
                  else
                  {
                    v304 = 0x1FB00460EF2LL;
                    v211 = v320;
                    NtfsUpgradeAttributeDefTable((_LIST_ENTRY *)v5, (__int64)v155, v320);
                    v304 = 0x1ED00460EFALL;
                    NtfsOpenRootDirectory((_LIST_ENTRY *)v5, (__int64)v155);
                    v304 = 0x1EE00460F02LL;
                    NtfsInitializeSecurityFile((_LIST_ENTRY *)v5, (__int64)v155);
                    v304 = 0x1EF00460F0ALL;
                    NtfsInitializeExtendDirectory((_LIST_ENTRY *)v5, (__int64 *)v155);
                    v304 = 0x1F000460F12LL;
                    NtfsInitializeQuotaFile((_LIST_ENTRY *)v5, (__int64)v155);
                    v304 = 0x1F100460F1ALL;
                    NtfsInitializeObjectIdFile((_LIST_ENTRY *)v5, (__int64)v155, v211);
                    v304 = 0x1F200460F22LL;
                    NtfsInitializeReparseFile((_LIST_ENTRY *)v5, (__int64)v155, v211);
                    v304 = 0x1F300460F31LL;
                    NtfsInitializeRepairLog((_LIST_ENTRY *)v5, (__int64)v155, v302[0]);
                    if ( (v302[0] & 0x1000) == 0 && (v155[6] & 0x40000) == 0 )
                    {
                      v304 = 0x1F400460F57LL;
                      v346 = NtfsInitializeCorruptLog((_LIST_ENTRY *)v5, (__int64)v155, 0);
                      v304 = 0x1F500460F71LL;
                      v347 = NtfsInitializeCorruptLog((_LIST_ENTRY *)v5, (__int64)v155, 1);
                    }
                    v304 = 0x1F600460F8CLL;
                    NtfsInitializeDeletedDirectory((_LIST_ENTRY *)v5, (__int64)v155);
                    v304 = 0x1F700460FA0LL;
                    NtfsInitializeUpcaseInfo((_LIST_ENTRY *)v5, (__int64)v155);
                    if ( (v302[0] & 0x10) != 0 )
                    {
                      if ( (v155[1] & 0x100000) == 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)v155 + 1, 0x100000u);
                      }
                      v155 = (unsigned int *)Context;
                    }
                    else
                    {
                      v304 = 0x1F800460FB8LL;
                      NtfsInitializeUsnJournal((_LIST_ENTRY *)v5, (__int64)v155, 0, v302[0] & 8, (__int64 *)v155 + 237);
                      if ( (v155[1] & 0x2000000) == 0 && (v302[0] & 8) != 0 )
                      {
                        v304 = 0x1F900460FD2LL;
                        NtfsSetVolumeInformationFlags(v5, (__int64)v155, 8u, 0, 1, v302);
                      }
                    }
                    v304 = 0x22100460FE1LL;
                    NtfsInitializeStorageReserve((_LIST_ENTRY *)v5, (__int64)v155);
                    if ( (v155[1] & 0x2000000) == 0 )
                    {
                      v304 = 0x1FA00460FEBLL;
                      NtfsUpgradeSecurity((_LIST_ENTRY *)v5, (__int64)v155);
                    }
                    NtfsCleanupTransaction(v5, 0, 0);
                    if ( v308 )
                    {
                      *((_WORD *)v330 + 389) = 259;
                      *((_BYTE *)v155 + 8953) |= 0x40u;
                    }
                    if ( (v155[1] & 0x2000000) == 0 )
                    {
                      v304 = 0x1FC00461018LL;
                      updated = NtfsUpdateVolumeInfo(
                                  (_LIST_ENTRY *)v5,
                                  (__int64)v155,
                                  *((_BYTE *)v155 + 778),
                                  *((_BYTE *)v155 + 779));
                    }
                    v304 = 0x1FD00461025LL;
                    NtfsOpenSystemFile((_LIST_ENTRY *)v5, (_WORD **)v155 + 10, (__int64)v155, 4, 0LL, 128, 0);
                    NtfsIncrementCloseCounts(v5, *((_QWORD *)v155 + 10), 1, 0);
                    v316 = 1;
                    v212 = *(_QWORD *)(*((_QWORD *)v155 + 10) + 184LL);
                    if ( (*(_DWORD *)(v212 + 4) & 8) == 0 )
                    {
                      NtfsUpdateFcbInfoFromDisk(v5, 1, 0, v212, 0LL, 0LL);
                    }
                    if ( *(int *)(v5 + 20) < 0 && v308 )
                    {
                      *(_DWORD *)(v5 + 12) |= 0x8000u;
                    }
                    if ( updated )
                    {
                      v304 = 0x1FE0046104CLL;
                      NtfsSetVolumeInformationFlags(v5, (__int64)v155, 4u, 0, 1, v302);
                    }
                  }
                  v400[8] = KeQueryUnbiasedInterruptTime();
                  if ( (v155[1] & 0x2000000) == 0 )
                  {
                    if ( (v302[0] & 0x8008) != 0 )
                    {
                      v304 = 0x1FF00461070LL;
                      NtfsSetVolumeInformationFlags(v5, (__int64)v155, 0x8008u, 0, 1, v302);
                    }
                    if ( (v155[1] & 0x2000000) == 0 )
                    {
                      v304 = 0x2000046107CLL;
                      NtfsCheckpointCurrentTransaction(v5);
                    }
                  }
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v155 + 1700), 1u);
                  v306 = 1;
                  v213 = v346 == -1073739766 || (v346 == -1073739764 || v346 == -1073739759) && (v302[0] & 1) != 0;
                  v314[1] = v213;
                  if ( (unsigned int)(v347 + 1073739766) > 7
                    || (v214 = 133, v215 = _bittest(&v214, v347 + 1073739766), v322 = 1, !v215) )
                  {
                    v322 = 0;
                  }
                  if ( *((_QWORD *)v155 + 22) && v155[1774] )
                  {
                    v155[1727] |= 8u;
                  }
                  if ( *((_QWORD *)v155 + 23) && v155[1792] )
                  {
                    v155[1727] |= 2u;
                  }
                  if ( (v155[1] & 0x2000000) == 0 )
                  {
                    v304 = 0x201004610A8LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v155, 0, 0, 1, v302);
                  }
                  if ( (v302[0] & 1) != 0 )
                  {
                    v155[1] |= 8u;
                    if ( (v302[0] & 0x300) == 0 && (v155[1727] & 2) == 0 && !v213 )
                    {
                      v302[0] |= 0x200u;
                      *((_BYTE *)v155 + 8952) |= 0x80u;
                    }
                  }
                  else if ( (v302[0] & 0x300) != 0 || (v155[1727] & 2) != 0 )
                  {
                    v302[0] &= 0xFCFFu;
                    v324 = 1;
                    *((_BYTE *)v155 + 8953) |= 1u;
                  }
                  if ( v324 )
                  {
                    v216 = *((_QWORD *)v155 + 23);
                    if ( v216 )
                    {
                      v304 = 0x20200461100LL;
                      NtfsCorruptLogPurgeRecords(v5, v216, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                      v155[1727] &= ~2u;
                    }
                    v217 = *((_QWORD *)v155 + 22);
                    if ( v217 )
                    {
                      v304 = 0x20300461118LL;
                      NtfsCorruptLogPurgeRecords(v5, v217, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                      v155[1727] &= ~8u;
                    }
                  }
                  v218 = v330;
                  v219 = *((_DWORD *)v330 + 1727);
                  if ( (v302[0] & 0x100) != 0 )
                  {
                    v220 = v219 | 1;
                  }
                  else
                  {
                    v220 = v219 & 0xFFFFFFFE;
                  }
                  *((_DWORD *)v330 + 1727) = v220;
                  if ( (v302[0] & 0x200) != 0 )
                  {
                    v221 = v220 | 4;
                  }
                  else
                  {
                    v221 = v220 & 0xFFFFFFFB;
                  }
                  *((_DWORD *)v218 + 1727) = v221;
                  if ( v213 || v322 )
                  {
                    v155[1727] |= 4u;
                  }
                  if ( !*((_QWORD *)v155 + 23) )
                  {
                    v222 = v155[1727];
                    if ( (v222 & 4) != 0 )
                    {
                      v223 = v222 & 0xFFFFFFFB;
                      v155[1727] = v223;
                      v155[1727] = v223 | 1;
                    }
                  }
                  v224 = *((_DWORD *)v218 + 1727);
                  if ( (v155[1727] & 7) != 0 )
                  {
                    v225 = v224 | 0x10;
                  }
                  else
                  {
                    v225 = v224 & 0xFFFFFFEF;
                  }
                  *((_DWORD *)v218 + 1727) = v225;
                  if ( *((_QWORD *)v155 + 22) )
                  {
                    *((_QWORD *)v155 + 882) = *((_QWORD *)v155 + 888);
                    v155[1810] = v155[1774];
                  }
                  v155[1726] |= 1u;
                  if ( (v155[1] & 0x2000000) == 0 )
                  {
                    v304 = 0x2040046117ELL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v155, 0, 0, 1, v302);
                    v304 = 0x20500461187LL;
                    NtfsCheckpointCurrentTransaction(v5);
                  }
                  if ( (v155[1727] & 3) == 0 )
                  {
                    FsRtlBalanceReads(TargetDevice);
                  }
                  ExReleaseResourceLite((PERESOURCE)(v155 + 1700));
                  v306 = 0;
                  if ( (v155[1] & 0x2000000) == 0 && (v302[0] & 0x40) != 0 )
                  {
                    v304 = 0x206004611A3LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v155, 0x40u, 0, 1, v302);
                    v304 = 0x207004611B1LL;
                    NtfsCheckpointCurrentTransaction(v5);
                  }
                  if ( (v155[1] & 0x100000) != 0 )
                  {
                    v304 = 0x209004611CFLL;
                    NtfsPostSpecial(
                      v5,
                      (__int64)v155,
                      (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial,
                      (_QWORD *)v155 + 268,
                      13);
                  }
                  if ( (v155[1] & 0x2000000) == 0 && *((_BYTE *)v155 + 778) >= 3u && (v345 & 8) != 0 )
                  {
                    v304 = 0x20A004611E1LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v155, 0x20u, 0x20u, 1, v302);
                    if ( (v155[1126] & 0x70) != 0 )
                    {
                      v304 = 0x20B004611F0LL;
                      NtfsMarkQuotaCorrupt(v5, (__int64)v155);
                    }
                    NtfsCheckpointCurrentTransaction(v5);
                  }
                  if ( (v302[0] & 0x20) != 0 )
                  {
                    v304 = 0x20C00461204LL;
                    NtfsPostSpecial(v5, (__int64)v155, (__int64 (__fastcall *)(int))NtfsRepairObjectId, 0LL, 14);
                  }
                  v226 = *(void **)(*((_QWORD *)v155 + 6) + 280LL);
                  *v372 = v226;
                  if ( v226 )
                  {
                    ObfReferenceObject(v226);
                  }
                  v304 = 0x22200461224LL;
                  NtfsCheckSecurityFragmentation(v5, (__int64)v155);
                  v309 = 0;
                  v307 = 0;
                  if ( (v155[1] & 0x10000000) == 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)v155 + 1, 0x10000000u);
                  }
                  v15 = (char *)Context;
                  NtfsSetVcbCorruptionHandlingFlags((__int64)Context);
                  v227 = v351[76];
                  v228 = qword_1400995F0;
                  v229 = *(_BYTE *)(qword_1400995F0 + 76);
                  if ( v227 > v229 )
                  {
                    v230 = v227 - v229;
                    while ( v228 )
                    {
                      *(_BYTE *)(v228 + 76) += v230;
                      v228 = *(_QWORD *)(v228 + 24);
                    }
                  }
LABEL_529:
                  if ( v306 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(v15 + 6800));
                    v306 = 0;
                  }
                  if ( v369 )
                  {
                    CcUnpinData(v369);
                  }
                  if ( P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  if ( v342 )
                  {
                    ExFreePoolWithTag(PoolWithTag, 0);
                  }
                  v231 = v307;
                  if ( v313 )
                  {
                    NtfsCloseAttributesFromRestart(v5, (__int64)v15, v307);
                  }
                  v232 = 0LL;
                  v233 = 8LL;
                  v321 = 8LL;
                  do
                  {
                    v234 = Bcb[v232];
                    if ( v234 )
                    {
                      CcUnpinData(v234);
                      Bcb[v232] = 0LL;
                      v233 = v321;
                    }
                    v235 = MemoryDescriptorList[v232];
                    if ( v235 )
                    {
                      if ( (v235->MdlFlags & 2) != 0 )
                      {
                        MmUnlockPages(MemoryDescriptorList[v232]);
                      }
                      IoFreeMdl(v235);
                      MemoryDescriptorList[v232] = 0LL;
                      v233 = v321;
                    }
                    ++v232;
                    v321 = --v233;
                  }
                  while ( v233 );
                  if ( v351 )
                  {
                    v15 = v351 + 384;
                    v321 = (__int64)(v351 + 384);
                    Context = v351 + 384;
                    v236 = *((_QWORD *)v351 + 54);
                    if ( v236
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v236 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL), 0);
                    }
                    v237 = *((_QWORD *)v15 + 7);
                    if ( v237
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v237 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 7) + 184LL), 0);
                    }
                    v238 = *((_QWORD *)v15 + 8);
                    if ( v238
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v238 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 8) + 184LL), 0);
                    }
                    v239 = *((_QWORD *)v15 + 24);
                    if ( v239
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v239 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 24) + 184LL), 0);
                    }
                    v240 = *((_QWORD *)v15 + 10);
                    if ( v240 )
                    {
                      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v240 + 184) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 10) + 184LL), 0);
                      }
                      NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v15 + 10), 1, 0);
                      if ( !v316 )
                      {
                        *((_QWORD *)v15 + 10) = 0LL;
                      }
                    }
                    if ( *((_QWORD *)v15 + 16) )
                    {
                      if ( !v231 )
                      {
                        v317 = 0;
                        NtfsDecrementCloseCounts(v5, *((_QWORD *)v15 + 16), 0LL, 1, 0, 0, &v317);
                      }
                      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 16)
                                                                                             + 184LL)
                                                                                 + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 16) + 184LL), 0);
                      }
                      NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v15 + 16), 1, 0);
                      if ( !v231 )
                      {
                        *((_QWORD *)v15 + 16) = 0LL;
                      }
                    }
                    v241 = *((_QWORD *)v15 + 4);
                    if ( v241
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v241 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 4) + 184LL), 0);
                    }
                    v242 = *((_QWORD *)v15 + 9);
                    if ( v242
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v242 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 9) + 184LL), 0);
                    }
                    v243 = *((_QWORD *)v15 + 11);
                    if ( v243
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v243 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 11) + 184LL), 0);
                    }
                    v244 = *((_QWORD *)v15 + 26);
                    if ( v244
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v244 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 26) + 184LL), 0);
                    }
                    v245 = *((_QWORD *)v15 + 13);
                    if ( v245
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v245 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 13) + 184LL), 0);
                    }
                    v246 = *((_QWORD *)v15 + 5);
                    if ( v246
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v246 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 5) + 184LL), 0);
                    }
                    v247 = *((_QWORD *)v15 + 12);
                    if ( v247
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v247 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v15 + 12) + 184LL), 0);
                    }
                    if ( !v231 )
                    {
LABEL_625:
                      if ( v366 )
                      {
                        _InterlockedAdd((volatile signed __int32 *)v15 + 65, 1u);
                        _InterlockedAdd((volatile signed __int32 *)Context + 67, 1u);
                        v263 = Context;
                        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)Context + 781) + 64LL), 1u);
                        _InterlockedAdd((volatile signed __int32 *)(v263[781] + 48LL), 1u);
                        v15 = (char *)Context;
                        v231 = v307;
                      }
LABEL_627:
                      if ( v319[0] )
                      {
                        NtfsReleaseVcbCheckDelete(v5, (__int64)v15);
                        if ( v231 )
                        {
                          v15 = 0LL;
                        }
                        Context = v15;
                      }
                      if ( !v231 )
                      {
                        v400[9] = KeQueryUnbiasedInterruptTime();
                      }
                      NtfsForEachVcb(
                        v5,
                        (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                        0LL,
                        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                        0LL,
                        0);
                      if ( v231 )
                      {
                        goto LABEL_726;
                      }
                      v264 = (unsigned __int16 *)Context;
                      v321 = (__int64)Context;
                      *((_QWORD *)Context + 828) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                      IoRegisterPlugPlayNotification(
                        EventCategoryTargetDeviceChange,
                        0,
                        *(PVOID *)(*((_QWORD *)v264 + 6) + 280LL),
                        DriverObject,
                        (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutine,
                        v264,
                        (PVOID *)v264 + 999);
                      if ( dword_140096174
                        && (unsigned __int8)(byte_140096178 - 1) > 2u
                        && (qword_140096160 & 0x8000000) != 0
                        && (qword_140096168 & 0x8000000) == qword_140096168
                        && (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0) )
                      {
                        v265 = *((_QWORD *)v264 + 31);
                        v266 = *(_WORD *)(v265 + 6);
                        if ( v266 > 0x40u || (v266 & 1) != 0 )
                        {
                          v267 = 0;
                        }
                        else
                        {
                          v267 = *(_WORD *)(v265 + 6);
                        }
                        v379 = v267;
                        if ( v266 > 0x40u || (v266 & 1) != 0 )
                        {
                          v266 = 0;
                        }
                        v380 = v266;
                        v381 = 0;
                        v268 = 0LL;
                        v382 = 0LL;
                        if ( v267 )
                        {
                          v268 = v265 + 32;
                          v382 = v265 + 32;
                        }
                        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
                          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
                        {
                          LODWORD(IoIssuerThread) = v264[3928] >> 1;
                          LODWORD(Irpa) = v267 >> 1;
                          McTemplateU0ppww_EtwWriteTransfer(
                            (__int64)&NtfsLog_Context,
                            &mount_c5203,
                            v5,
                            v264,
                            Irpa,
                            v268,
                            IoIssuerThread,
                            *((_QWORD *)v264 + 983));
                        }
                      }
                      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                      v400[10] = UnbiasedInterruptTime;
                      v269 = (UnbiasedInterruptTime - v373) / 0xA;
                      v372 = (_QWORD *)v269;
                      v270 = 0LL;
                      v387 = 0LL;
                      v271 = 0LL;
                      v378 = 0LL;
                      v349 = 0;
                      v348 = 0;
                      NtfsFillVcbVolumeGuid(v5);
                      NtfsRepairGetVolumeId(v5, (__int64)v264, 0, &UnicodeString, v303);
                      v401 = 0LL;
                      v272 = 1;
                      v371 = 1;
                      while ( v272 < 11 )
                      {
                        v273 = (v400[v272] - v400[v272 - 1]) / 0xAuLL;
                        *(&v401 + v272) = v273;
                        if ( v273 <= v270 )
                        {
                          if ( v273 > v271 )
                          {
                            v348 = v272;
                            v271 = v273;
                            v378 = v273;
                          }
                        }
                        else
                        {
                          v348 = v349;
                          v271 = v270;
                          v378 = v270;
                          v270 = v273;
                          v387 = v273;
                          v349 = v272;
                        }
                        v371 = ++v272;
                      }
                      if ( v269 )
                      {
                        v335 = (1000 * v270 / v269 + 5) / 0xA;
                      }
                      else
                      {
                        v335 = 0LL;
                      }
                      if ( v269 )
                      {
                        TargetDevice = (PDEVICE_OBJECT)((1000 * v271 / v269 + 5) / 0xA);
                      }
                      else
                      {
                        TargetDevice = 0LL;
                      }
                      IoPerfPrintTimeInterval(v269, 1u, v414);
                      IoPerfPrintTimeInterval(v270, 1u, (unsigned __int16 *)&v413);
                      IoPerfPrintTimeInterval(v271, 1u, v412);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
                      {
                        v274 = *((_DWORD *)v264 + 6) & 0x40;
                        v275 = *((_DWORD *)v264 + 7) & 4;
                        if ( (*((_DWORD *)v264 + 1) & 0xC00) != 0x800
                          && (v276 = *((_QWORD *)v264 + 31)) != 0
                          && (v277 = *(_QWORD *)(v276 + 16)) != 0 )
                        {
                          LODWORD(v323) = (*(_DWORD *)(v277 + 48) >> 8) & 1;
                        }
                        else
                        {
                          LODWORD(v323) = 0;
                        }
                        v278 = *((_DWORD *)v264 + 1665);
                        if ( (unsigned int)(v278 - 1) > 0x13 )
                        {
                          v278 = 0;
                        }
                        LODWORD(v333) = v278;
                        v373 = *((_QWORD *)v264 + 31);
                        v279 = *(unsigned __int16 *)(v373 + 6);
                        if ( (unsigned __int16)v279 > 0x40u || (v279 & 1) != 0 )
                        {
                          v279 = 0;
                        }
                        v280 = v264[3364] >> 1;
                        v281 = v264[3356] >> 1;
                        v282 = v264[3348] >> 1;
                        v283 = v264[3340] >> 1;
                        v284 = v264[3332] >> 1;
                        v285 = v264[3928] >> 1;
                        LOWORD(v279) = (unsigned __int16)v279 >> 1;
                        LODWORD(v330) = v279;
                        LOWORD(v320) = UnicodeString.Length >> 1;
                        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer(
                          (__int64)NtfsGeneralEventProvider_Context,
                          (__int64)&NTFS_VOLUME_MOUNTED,
                          *(const GUID **)&Guid[0].Data1,
                          v321 + 7824,
                          UnicodeString.Length >> 1,
                          (__int64)UnicodeString.Buffer,
                          v279,
                          v373 + 32,
                          v285,
                          *(_QWORD *)(v321 + 7864),
                          (__int64)(v264 + 3904),
                          v284,
                          *(_QWORD *)(v321 + 6672),
                          v283,
                          *(_QWORD *)(v321 + 6688),
                          v282,
                          *(_QWORD *)(v321 + 6704),
                          v281,
                          *(_QWORD *)(v321 + 6720),
                          (char)v333,
                          *(_DWORD *)(v321 + 6792),
                          v323,
                          v275 != 0,
                          v280,
                          *(_QWORD *)(v321 + 6736),
                          0,
                          (char)v372,
                          v414,
                          v349,
                          (const wchar_t *)&v413,
                          v335,
                          v348,
                          v412,
                          (char)TargetDevice,
                          v274 != 0,
                          v402,
                          v403,
                          v404,
                          v405,
                          v406,
                          v407,
                          v408,
                          v409,
                          v410,
                          v411);
                        v5 = v329;
                        v264 = (unsigned __int16 *)v321;
                      }
                      if ( v303[0] )
                      {
                        RtlFreeUnicodeString(&UnicodeString);
                        v303[0] = 0;
                      }
                      NtfsTelemetryFillVcbVolumeState((__int64)v264);
                      if ( NtfsTelemetryGuard(0x800u) )
                      {
                        LOWORD(v300) = 11;
                        NtfsTelemetryMount(
                          v5,
                          (__int128 **)Guid,
                          (__int64)v264,
                          v309,
                          UnbiasedInterruptTime - v370,
                          v300,
                          (__int64)v400);
                      }
                      NtfsPurgeFileRecordCache(v5);
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v264 + 3400), 1u);
                      v306 = 1;
                      ExAcquireResourceExclusiveLite(&Resource, 1u);
                      v311 = 1;
                      NtfsSetIrpContextVcb(v5, (__int64)v264);
                      if ( (dword_140099978 & 0x1000) != 0 )
                      {
                        ExReleaseResourceLite(&Resource);
                        v311 = 0;
                        ExReleaseResourceLite((PERESOURCE)(v264 + 3400));
                        v306 = 0;
                        NtfsShutdownVolume(v5, (__int64)v264, 0);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v264 + 3400), 1u);
                        v306 = 1;
                        ExAcquireResourceExclusiveLite(&Resource, 1u);
                        v311 = 1;
                      }
                      NtfsSetVcbShortNameCreationFlag(v5, (__int64)v264, LOBYTE(v302[0]) >> 7);
                      NtfsSetVcbCorruptionHandlingFlags((__int64)v264);
                      v286 = 0;
                      v315 = 0;
                      v287 = dword_140099D84;
                      if ( dword_140099D84 >= 0 && (dword_140099D84 & 0x40000000) == 0 )
                      {
                        v287 = dword_140099D84 | 0x80000000;
                        dword_140099D84 = v287;
                        v286 = 1;
                        v315 = 1;
                        if ( (v287 & 1) != 0 )
                        {
                          v287 |= 2u;
                          dword_140099D84 = v287;
                        }
                      }
                      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v264 + 31) + 16LL) + 48LL) & 0x100) != 0
                        && (v287 & 2) != 0 )
                      {
                        if ( byte_14009949A != 1
                          || qword_140099D88
                          && *((_QWORD *)v264 + 37) > (qword_140099D88 + *((unsigned int *)v264 + 120)) >> *((_BYTE *)v264 + 488) )
                        {
                          if ( (v287 & 1) == 0 )
                          {
                            v288 = v287 | 1;
                            goto LABEL_697;
                          }
                        }
                        else if ( (v287 & 1) != 0 )
                        {
                          v288 = v287 & 0xFFFFFFFE;
LABEL_697:
                          v315 = 1;
                          v286 = 1;
                          dword_140099D84 = v288;
                        }
                      }
                      if ( v286 )
                      {
                        NtfsUpdateDisableLastAccessValue();
                      }
                      NtfsUpdateProjectedCorruptionState(v5, (__int64)v264);
                      if ( (*((_DWORD *)v264 + 1) & 0x8000823) == 1
                        && (*((_DWORD *)v264 + 1) & 0x12000004) == 0x10000000
                        && !*((_DWORD *)v264 + 1729) )
                      {
                        NtfsSendVolumeCorruptionActionEvent(v5, (__int64)v264);
                      }
                      v289 = v264 + 4;
                      v290 = (_QWORD *)qword_140099600;
                      if ( *(__int64 **)qword_140099600 != &qword_1400995F8 )
                      {
                        __fastfail(3u);
                      }
                      *v289 = &qword_1400995F8;
                      *((_QWORD *)v264 + 2) = v290;
                      *v290 = v289;
                      qword_140099600 = (__int64)(v264 + 4);
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v264 + 360));
                      v291 = *((_QWORD *)v264 + 41);
                      *((_QWORD *)v264 + 41) = v291;
                      if ( v291 > *((_QWORD *)v264 + 1040) )
                      {
                        *((_QWORD *)v264 + 1040) = v291;
                      }
                      if ( v291 < *((_QWORD *)v264 + 1039) )
                      {
                        *((_QWORD *)v264 + 1039) = v291;
                      }
                      v292 = *((_QWORD *)v264 + 38) - (v291 + (v291 >> 8) + *((_QWORD *)v264 + 796));
                      if ( v292 <= 0 )
                      {
                        v292 = 0LL;
                      }
                      do
                      {
                        v293 = *((_QWORD *)v264 + 1043);
                        v294 = v293;
                        if ( v292 < v293 )
                        {
                          v294 = _InterlockedCompareExchange64((volatile signed __int64 *)v264 + 1043, v292, v293);
                        }
                      }
                      while ( v294 != v293 );
                      v295 = Context;
                      do
                      {
                        v296 = v295[1044];
                        v297 = v296;
                        if ( v292 > v296 )
                        {
                          v297 = _InterlockedCompareExchange64(v295 + 1044, v292, v296);
                        }
                      }
                      while ( v297 != v296 );
                      v298 = (char *)Context;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)((char *)Context + 720));
                      ExReleaseResourceLite(&Resource);
                      v311 = 0;
                      if ( (*((_DWORD *)v298 + 1728) & 8) != 0 )
                      {
                        NtfsTriggerSpotVerify(v5, (__int64)v298, dword_1400997E8);
                      }
                      ExReleaseResourceLite((PERESOURCE)(v298 + 6800));
                      v306 = 0;
                      if ( v366 )
                      {
                        *v366 = v298;
                      }
                      if ( v334 )
                      {
                        EfsNotifyVolumeMount(*(PVOID *)(v334 + 16));
                      }
                      KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v298 + 781) + 24LL) + 1280LL));
                      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v298 + 781) + 136LL), 0x4000u);
                      ExAcquireResourceExclusiveLite(
                        (PERESOURCE)(*(_QWORD *)(*((_QWORD *)v298 + 781) + 24LL) + 912LL),
                        1u);
LABEL_726:
                      v14 = v309;
                      if ( NtfsStatusDebugFlags
                        && v309
                        && v309 != 294
                        && v309 - 298 > 1
                        && v309 < 0xFFFFFFED
                        && v309 != -1073741802
                        && v309 + 2147483643 > 1
                        && v309 != -1073741807
                        && v309 != 259
                        && v309 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v309, 0x46161Eu);
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v336, v14, v374 != 0LL, v14 >= 0);
                      if ( v14 >= 0 )
                      {
                        ObfDereferenceObject(*((PVOID *)Context + 28));
                      }
                      return (unsigned int)v14;
                    }
                    v357 = 0LL;
                    *(_DWORD *)(v5 + 24) = 0;
                    do
                    {
                      v310 = 0;
                      NtfsReleaseAllResources(v5);
                      if ( (*(_DWORD *)(v5 + 368) & 1) != 0 || (*(_DWORD *)(v5 + 16) & 0x3000) != 0 )
                      {
                        NtfsProcessAttachedCorruptions(v5, &v310);
                      }
                    }
                    while ( v310 );
                    NtfsFillVcbVolumeGuid(v5);
                    NtfsFillVcbVolumeName(v5, (__int64)v15, 0);
                    if ( v318 && v309 != -1073741608 && v309 != -1073741432 )
                    {
                      NtfsRepairGetVolumeId(v5, (__int64)v15, 1, &UnicodeString, v303);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
                      {
                        v248 = *((_DWORD *)v15 + 6) & 0x40;
                        v249 = *((_DWORD *)v15 + 7) & 4;
                        if ( (*((_DWORD *)v15 + 1) & 0xC00) != 0x800
                          && (v250 = *((_QWORD *)v15 + 31)) != 0
                          && (v251 = *(_QWORD *)(v250 + 16)) != 0 )
                        {
                          LODWORD(v323) = (*(_DWORD *)(v251 + 48) >> 8) & 1;
                        }
                        else
                        {
                          LODWORD(v323) = 0;
                        }
                        v252 = *((_DWORD *)v15 + 1665);
                        if ( (unsigned int)(v252 - 1) > 0x13 )
                        {
                          v252 = 0;
                        }
                        LODWORD(v333) = v252;
                        v253 = *((_QWORD *)v15 + 31);
                        v254 = *(unsigned __int16 *)(v253 + 6);
                        if ( (unsigned __int16)v254 > 0x40u || (v254 & 1) != 0 )
                        {
                          v254 = 0;
                        }
                        v255 = *((unsigned __int16 *)v15 + 3364) >> 1;
                        v256 = *((unsigned __int16 *)v15 + 3356) >> 1;
                        v257 = *((unsigned __int16 *)v15 + 3348) >> 1;
                        v258 = *((unsigned __int16 *)v15 + 3340) >> 1;
                        v259 = *((unsigned __int16 *)v15 + 3332) >> 1;
                        v260 = *((_WORD *)v15 + 3928) >> 1;
                        LOWORD(v254) = (unsigned __int16)v254 >> 1;
                        v320 = v254;
                        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20dti_EtwWriteTransfer(
                          (__int64)NtfsGeneralEventProvider_Context,
                          (__int64)&MOUNT_FAILED,
                          *(const GUID **)&Guid[0].Data1,
                          v321 + 7824,
                          UnicodeString.Length >> 1,
                          (__int64)UnicodeString.Buffer,
                          v254,
                          v253 + 32,
                          v260,
                          *(_QWORD *)(v321 + 7864),
                          (__int64)(v15 + 7808),
                          v259,
                          *(_QWORD *)(v321 + 6672),
                          v258,
                          *(_QWORD *)(v321 + 6688),
                          v257,
                          *(_QWORD *)(v321 + 6704),
                          v256,
                          *(_QWORD *)(v321 + 6720),
                          (char)v333,
                          *(_DWORD *)(v321 + 6792),
                          v323,
                          v249 != 0,
                          v255,
                          *(_QWORD *)(v321 + 6736),
                          v309,
                          v248 != 0,
                          v304);
                        v15 = (char *)v321;
                        v5 = v329;
                        v231 = v307;
                      }
                      if ( v303[0] )
                      {
                        RtlFreeUnicodeString(&UnicodeString);
                        v303[0] = 0;
                      }
                      v261 = KeQueryUnbiasedInterruptTime();
                      v388 = v261;
                      if ( NtfsTelemetryGuard(0x200u) )
                      {
                        NtfsTelemetryFailedMount((__int128 **)Guid, (__int64)v15, v309, v304, v261 - v370);
                      }
                    }
                    NtfsPerformDismountOnVcb(v5, (__int64)v15, 1, 1, 6, (__int64)&v357);
                    if ( (*(_DWORD *)(v5 + 12) & 0x8000) != 0
                      || (v262 = *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), v262 == -1073741432)
                      || v262 == -1073741608 )
                    {
                      if ( v357 )
                      {
                        *(_QWORD *)(UnbiasedInterruptTime + 8) = v357;
                      }
                    }
                    NtfsSetIrpContextVcb(v5, 0LL);
                  }
                  if ( v231 )
                  {
                    goto LABEL_627;
                  }
                  goto LABEL_625;
                }
                v304 = 0x1EC00460E75LL;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E76u);
                }
                v309 = -1073741662;
LABEL_528:
                v15 = (char *)Context;
                goto LABEL_529;
              }
              if ( (v196 & 0x200) != 0 )
              {
                v155 = (unsigned int *)Context;
              }
              v198 = *((_QWORD *)v155 + 26);
              v199 = *(_DWORD *)(v198 + 200);
              if ( (v199 & 0x20000) != 0 )
              {
                v200 = *(_QWORD *)(v198 + 464);
                v201 = *((_QWORD *)v180 + 26);
                if ( v200 < v197 )
                {
                  v202 = (*(_DWORD *)(v201 + 200) & 0x200) == 0;
                  goto LABEL_384;
                }
                if ( *(_QWORD *)(v201 + 40) > v197 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v198 + 288) + 16LL) && v197 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v203 = (v197 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v203 < *(_QWORD *)(v201 + 464) )
                    {
                      if ( (v199 & 0x200) != 0 && v200 != v203 )
                      {
                        v155 = (unsigned int *)Context;
                      }
                      *(_QWORD *)(*((_QWORD *)v155 + 26) + 464LL) = v203;
                    }
                    goto LABEL_387;
                  }
                  if ( (*(_DWORD *)(v201 + 200) & 0x200) == 0 )
                  {
                    goto LABEL_386;
                  }
                  v202 = v200 == v197;
LABEL_384:
                  if ( !v202 )
                  {
                    v155 = (unsigned int *)Context;
                  }
LABEL_386:
                  *(_QWORD *)(*((_QWORD *)v155 + 26) + 464LL) = v197;
                }
              }
LABEL_387:
              *(_QWORD *)(*((_QWORD *)v155 + 26) + 40LL) = v197;
              goto LABEL_388;
            }
            if ( (*(_DWORD *)(*((_QWORD *)v155 + 26) + 200LL) & 0x200) != 0 )
            {
              v155 = (unsigned int *)Context;
            }
            v185 = *((_QWORD *)v155 + 26);
            v186 = *(_DWORD *)(v185 + 200);
            if ( (v186 & 0x20000) != 0 )
            {
              v187 = *(_QWORD *)(v185 + 464);
              v188 = *(_QWORD *)(v171 + 32);
              v189 = *((_QWORD *)v180 + 26);
              if ( v187 < v188 )
              {
                v190 = (*(_DWORD *)(v189 + 200) & 0x200) == 0;
                goto LABEL_354;
              }
              if ( *(_QWORD *)(v189 + 40) > v188 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v185 + 288) + 16LL) || v188 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (*(_DWORD *)(v189 + 200) & 0x200) == 0 )
                  {
LABEL_356:
                    v192 = *(_QWORD *)(v171 + 32);
LABEL_357:
                    *(_QWORD *)(*((_QWORD *)v155 + 26) + 464LL) = v192;
                    goto LABEL_358;
                  }
                  v190 = v187 == v188;
LABEL_354:
                  if ( !v190 )
                  {
                    v155 = (unsigned int *)Context;
                  }
                  goto LABEL_356;
                }
                v191 = (v188 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v191 < *(_QWORD *)(v189 + 464) )
                {
                  if ( (v186 & 0x200) != 0 && v187 != v191 )
                  {
                    v155 = (unsigned int *)Context;
                  }
                  v192 = (*(_QWORD *)(v171 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_357;
                }
              }
            }
LABEL_358:
            *(_QWORD *)(*((_QWORD *)v155 + 26) + 40LL) = *(_QWORD *)(v171 + 32);
            goto LABEL_359;
          }
          v175 = *((_QWORD *)v155 + 26);
          v176 = *(_DWORD *)(v175 + 200);
          if ( (v176 & 0x20000) == 0 || *(_QWORD *)(v175 + 32) >= v174 )
          {
            goto LABEL_335;
          }
          v177 = *(_QWORD *)(v175 + 464);
          if ( v174 < v177 )
          {
            v177 = *(_QWORD *)(v171 + 24);
          }
          if ( v177 <= *(_QWORD *)(v175 + 40) )
          {
LABEL_335:
            v180 = v330;
            goto LABEL_336;
          }
          if ( (v176 & 0x200) != 0 )
          {
            v155 = (unsigned int *)Context;
          }
          v178 = *((_QWORD *)v155 + 26);
          v179 = *(_DWORD *)(v178 + 200);
          v180 = v330;
          if ( (v179 & 0x20000) != 0 )
          {
            v181 = *(_QWORD *)(v178 + 464);
            v182 = *((_QWORD *)v330 + 26);
            if ( v181 < v177 )
            {
              v183 = (*(_DWORD *)(v182 + 200) & 0x200) == 0;
              goto LABEL_331;
            }
            if ( *(_QWORD *)(v182 + 40) > v177 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v178 + 288) + 16LL) && v177 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v184 = (v177 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v184 < *(_QWORD *)(v182 + 464) )
                {
                  if ( (v179 & 0x200) != 0 && v181 != v184 )
                  {
                    v155 = (unsigned int *)Context;
                  }
                  *(_QWORD *)(*((_QWORD *)v155 + 26) + 464LL) = v184;
                }
                goto LABEL_334;
              }
              if ( (*(_DWORD *)(v182 + 200) & 0x200) == 0 )
              {
                goto LABEL_333;
              }
              v183 = v181 == v177;
LABEL_331:
              if ( !v183 )
              {
                v155 = (unsigned int *)Context;
              }
LABEL_333:
              *(_QWORD *)(*((_QWORD *)v155 + 26) + 464LL) = v177;
            }
          }
LABEL_334:
          *(_QWORD *)(*((_QWORD *)v155 + 26) + 40LL) = v177;
LABEL_336:
          *(_QWORD *)(*((_QWORD *)v155 + 26) + 32LL) = *(_QWORD *)(v171 + 24);
          goto LABEL_338;
        }
        if ( (*(_DWORD *)(v112 + 200) & 0x200) == 0 )
        {
LABEL_234:
          v115 = (unsigned __int64)v331 << *((_DWORD *)v15 + 122);
          goto LABEL_235;
        }
        v113 = v111 == v110;
      }
      else
      {
        v113 = (*(_DWORD *)(v112 + 200) & 0x200) == 0;
      }
      if ( !v113 )
      {
        v15 = (char *)Context;
      }
      goto LABEL_234;
    }
    if ( (v99 & 0x200) != 0 )
    {
      v15 = (char *)Context;
    }
    v101 = *((_QWORD *)v15 + 6);
    v102 = *(_DWORD *)(v101 + 200);
    v103 = v330;
    if ( (v102 & 0x20000) != 0 )
    {
      v104 = *(_QWORD *)(v101 + 464);
      v105 = *((_QWORD *)v330 + 6);
      if ( v104 < v100 )
      {
        v106 = (*(_DWORD *)(v105 + 200) & 0x200) == 0;
        goto LABEL_212;
      }
      if ( *(_QWORD *)(v105 + 40) > v100 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v101 + 288) + 16LL) && v100 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v107 = (v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v107 < *(_QWORD *)(v105 + 464) )
          {
            if ( (v102 & 0x200) != 0 && v104 != v107 )
            {
              v15 = (char *)Context;
            }
            *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v107;
          }
          goto LABEL_215;
        }
        if ( (*(_DWORD *)(v105 + 200) & 0x200) == 0 )
        {
          goto LABEL_214;
        }
        v106 = v104 == v100;
LABEL_212:
        if ( !v106 )
        {
          v15 = (char *)Context;
        }
LABEL_214:
        *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v100;
      }
    }
LABEL_215:
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 40LL) = v100;
    goto LABEL_217;
  }
  v14 = -1073741077;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC00002EB, 0x4604F6u);
  }
  NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741077, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x4604F7u);
  }
  return (unsigned int)v14;
}

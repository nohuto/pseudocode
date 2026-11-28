/*
 * XREFs of NtfsMountVolume @ 0x1401FE9D8
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1401FDC40 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer @ 0x14002E4EC (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x140039934 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x14003DD6C (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x14003DE88 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x140041474 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1400478EC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140047C04 (NtfsReallocateReservedUsaBuffer.c)
 *     Feature_3194384699__private_IsEnabledDeviceUsageNoInline @ 0x14004CA48 (Feature_3194384699__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20dti_EtwWriteTransfer @ 0x14004CA9C (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20dti_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer @ 0x14004CD3C (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsInitializeSecurityFile @ 0x1400BA7DC (NtfsInitializeSecurityFile.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1400BC730 (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7F34 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsForceFullChkdsk @ 0x1400CB504 (NtfsForceFullChkdsk.c)
 *     NtfsTriggerSpotVerify @ 0x1400CD0C8 (NtfsTriggerSpotVerify.c)
 *     NtfsSynchronizeBootSectors @ 0x1400D1C28 (NtfsSynchronizeBootSectors.c)
 *     NtfsStartLogFile @ 0x1400E346C (NtfsStartLogFile.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1400E38DC (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1400E5160 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsTelemetryFailedMount @ 0x1400FEDD8 (NtfsTelemetryFailedMount.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1401573B0 (NtfsCheckFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D894 (NtfsInitializeClusterAllocation.c)
 *     IoPerfInitializeEntityData @ 0x14017F9D8 (IoPerfInitializeEntityData.c)
 *     NtfsInitializeDevice @ 0x140185DD8 (NtfsInitializeDevice.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1401883E4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1401884DC (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F5E8 (NtfsProcessAttachedCorruptions.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateVolumeInfo @ 0x1401B0430 (NtfsUpdateVolumeInfo.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 *     NtfsMarkQuotaCorrupt @ 0x140206404 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsOpenRootDirectory @ 0x140218E7C (NtfsOpenRootDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x140223054 (NtfsInitializeCorruptLog.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeReparseFile @ 0x140226C64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeQuotaFile @ 0x14022777C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140227E70 (NtfsInitializeObjectIdFile.c)
 *     NtfsShutdownVolume @ 0x140228254 (NtfsShutdownVolume.c)
 *     IoPerfPrintTimeInterval @ 0x14022A47C (IoPerfPrintTimeInterval.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x140236928 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 *     NtfsRestartVolume @ 0x14023AC68 (NtfsRestartVolume.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14023C900 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251BA8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpdateOatVersion @ 0x140253344 (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14025343C (NtfsInitializeRestartTable.c)
 *     NtfsReadBootSector @ 0x140268048 (NtfsReadBootSector.c)
 *     NtfsInitializeStorageReserve @ 0x14027559C (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsScanMftBitmap @ 0x14027B5A4 (NtfsScanMftBitmap.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281FEC (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1402837D8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1402839E0 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsGetVolumeInformation @ 0x140285400 (NtfsGetVolumeInformation.c)
 *     NtfsIsBootSectorNtfs @ 0x140285628 (NtfsIsBootSectorNtfs.c)
 *     EfsNotifyVolumeMount @ 0x140286540 (EfsNotifyVolumeMount.c)
 *     NtfsTelemetryMount @ 0x14028AC34 (NtfsTelemetryMount.c)
 *     NtfsInitializeMftViewCounts @ 0x14028FF48 (NtfsInitializeMftViewCounts.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1402A2274 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1402A31D4 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsCheckSecurityFragmentation @ 0x1402A5418 (NtfsCheckSecurityFragmentation.c)
 *     NtfsInitializeUsnJournal @ 0x1402A61F4 (NtfsInitializeUsnJournal.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1402A8A58 (NtfsTelemetryFillVcbVolumeState.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, unsigned __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  int ActivityIdIrp; // eax
  char *v9; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned int v11; // r8d
  ULONGLONG v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rdx
  int v16; // ebx
  char *v17; // r14
  __int64 v18; // rdx
  PVOID *v19; // r15
  int BootSector; // r12d
  unsigned int v21; // r8d
  PVOID *v22; // r15
  int v23; // ebx
  unsigned __int8 v24; // cl
  int v25; // eax
  unsigned int v26; // ecx
  char v27; // r8
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  char v31; // cl
  PVOID *v32; // rdx
  PVOID *v33; // r10
  int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  int v37; // eax
  unsigned int v38; // eax
  int v39; // edx
  int v40; // ecx
  int v41; // r8d
  char v42; // r9
  int v43; // edx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  int v46; // eax
  __int64 v47; // rax
  PVOID *v48; // rcx
  __int64 v49; // r15
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  const void **v54; // rbx
  unsigned __int16 v55; // ax
  PVOID v56; // rax
  unsigned int v57; // edx
  int v58; // ecx
  unsigned __int64 v59; // r15
  unsigned int v60; // r9d
  __int64 v61; // r12
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  unsigned int v65; // ecx
  unsigned int v66; // r8d
  __int64 v67; // rcx
  char *v68; // rbx
  __int64 v69; // rcx
  int v70; // r15d
  unsigned int v71; // eax
  int v72; // edx
  int v73; // ecx
  int v74; // r8d
  int v75; // ebx
  int v76; // r9d
  int v77; // r10d
  int v78; // r12d
  int v79; // r11d
  char *v80; // r14
  char v81; // bl
  __int64 v82; // rcx
  char *v83; // rcx
  char *v84; // rdx
  char v85; // cl
  int v86; // r9d
  unsigned int v87; // eax
  unsigned int v88; // ecx
  unsigned int v89; // edx
  unsigned int v90; // ebx
  unsigned int v91; // r8d
  __int64 v92; // r15
  PVOID v93; // rcx
  int v94; // r9d
  __int64 v95; // r8
  NTSTATUS Status; // edx
  signed __int64 v97; // rdx
  __int64 v98; // rax
  int v99; // ecx
  __int64 v100; // r8
  int v101; // r9d
  signed __int64 v102; // rdx
  __int64 v103; // rax
  int v104; // r10d
  char *v105; // r15
  signed __int64 v106; // r9
  __int64 v107; // rcx
  bool v108; // zf
  signed __int64 v109; // r8
  __int64 v110; // rax
  int v111; // r9d
  signed __int64 v112; // rdx
  signed __int64 v113; // r8
  __int64 v114; // rcx
  bool v115; // zf
  signed __int64 v116; // rdx
  unsigned __int64 v117; // rdx
  unsigned int v118; // r15d
  unsigned int v119; // eax
  unsigned int v120; // r10d
  unsigned int v121; // edx
  unsigned int v122; // r11d
  __int64 v123; // r8
  unsigned int v124; // ebx
  unsigned int v125; // ecx
  unsigned int v126; // r12d
  unsigned int v127; // r9d
  __int64 v128; // rbx
  __int64 v129; // r12
  struct _MDL *Mdl; // rax
  __int64 v131; // rbx
  struct _MDL *v132; // rax
  __int64 v133; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v135; // rcx
  int v136; // ecx
  __int64 v137; // r8
  __int64 v138; // rax
  __int64 v139; // rax
  __int64 v140; // rax
  unsigned int v141; // eax
  int v142; // ecx
  unsigned int v143; // ebx
  unsigned int v144; // edx
  PVOID v145; // rcx
  __int64 v146; // r15
  struct _MDL *v147; // rbx
  char *v148; // r15
  char *v149; // r14
  __int64 v150; // rbx
  int v151; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  POOL_TYPE v153; // ecx
  __int64 v154; // r9
  unsigned int v155; // edx
  __int64 *v156; // rbx
  unsigned int *v157; // r15
  __int64 v158; // r8
  int v159; // r9d
  unsigned int v160; // ecx
  int v161; // eax
  __int64 v162; // rcx
  __int64 v163; // rdx
  int v164; // r10d
  int v165; // r11d
  int v166; // ebx
  int v167; // edi
  int v168; // r14d
  __int64 v169; // rsi
  unsigned __int16 v170; // r12
  PVOID *v171; // r15
  __int64 v172; // r8
  __int64 v173; // rdx
  __int64 v174; // rax
  int v175; // ecx
  __int64 v176; // r8
  __int64 v177; // rax
  int v178; // r9d
  __int64 v179; // rcx
  __int64 v180; // rax
  int v181; // r11d
  char *v182; // rbx
  __int64 v183; // r10
  __int64 v184; // r8
  bool v185; // zf
  signed __int64 v186; // r9
  __int64 v187; // rax
  int v188; // r10d
  __int64 v189; // r9
  __int64 v190; // rcx
  __int64 v191; // r8
  bool v192; // zf
  signed __int64 v193; // rcx
  unsigned __int64 v194; // rcx
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // r8
  int v198; // eax
  __int64 v199; // rcx
  __int64 v200; // rax
  int v201; // r10d
  __int64 v202; // r9
  __int64 v203; // rdx
  bool v204; // zf
  signed __int64 v205; // r8
  __int64 v206; // r8
  ULONG v207; // ecx
  int v208; // r9d
  unsigned int v209; // eax
  char v210; // cl
  char v211; // al
  char v212; // al
  __int64 v213; // r8
  char v214; // bl
  __int64 v215; // r8
  __int64 v216; // r9
  bool v217; // bl
  int v218; // ecx
  unsigned __int8 v219; // cf
  __int64 v220; // rdx
  __int64 v221; // rdx
  char *v222; // rdx
  int v223; // eax
  unsigned int v224; // eax
  unsigned int v225; // eax
  unsigned int v226; // eax
  unsigned int v227; // eax
  int v228; // ecx
  unsigned int v229; // ecx
  void *v230; // rcx
  char v231; // dl
  __int64 v232; // rcx
  char v233; // al
  char v234; // dl
  char v235; // r12
  __int64 v236; // rbx
  __int64 v237; // rax
  PVOID v238; // rcx
  PMDL v239; // r15
  __int64 v240; // rax
  __int64 v241; // rax
  __int64 v242; // rax
  __int64 v243; // rax
  __int64 v244; // rax
  __int64 v245; // rax
  __int64 v246; // rax
  __int64 v247; // rax
  __int64 v248; // rax
  __int64 v249; // rax
  __int64 v250; // rax
  __int64 v251; // rax
  int v252; // r8d
  int v253; // edx
  int v254; // r9d
  __int64 v255; // rax
  __int64 v256; // rcx
  int v257; // ecx
  __int64 v258; // r12
  int v259; // eax
  int v260; // r8d
  int v261; // r10d
  int v262; // r11d
  int v263; // ebx
  int v264; // esi
  unsigned __int16 v265; // r15
  ULONGLONG v266; // rbx
  int v267; // ecx
  _QWORD *v268; // rcx
  unsigned __int16 *v269; // r12
  __int64 v270; // r9
  unsigned __int16 v271; // cx
  unsigned __int16 v272; // dx
  __int64 v273; // r8
  unsigned __int64 v274; // r15
  unsigned __int64 v275; // r14
  unsigned __int64 v276; // rbx
  int v277; // r9d
  unsigned __int64 v278; // rdx
  int v279; // edx
  int v280; // r9d
  __int64 v281; // rax
  __int64 v282; // rcx
  int v283; // ecx
  int v284; // eax
  int v285; // r11d
  int v286; // ebx
  int v287; // edi
  int v288; // esi
  int v289; // r15d
  unsigned __int16 v290; // r13
  __int64 v291; // r9
  __int64 v292; // r8
  char v293; // r8
  unsigned int v294; // edx
  int v295; // edx
  _QWORD *v296; // rax
  _QWORD *v297; // rdx
  __int64 v298; // rdx
  signed __int64 v299; // rdx
  signed __int64 v300; // rcx
  signed __int64 v301; // rax
  _QWORD *v302; // r9
  signed __int64 v303; // r8
  signed __int64 v304; // rax
  char *v305; // rbx
  PIRP Irp; // [rsp+20h] [rbp-728h]
  int Context; // [rsp+28h] [rbp-720h]
  PVOID *NotificationEntry; // [rsp+30h] [rbp-718h]
  __int16 v309[2]; // [rsp+170h] [rbp-5D8h] BYREF
  _BYTE v310[4]; // [rsp+174h] [rbp-5D4h] BYREF
  __int64 v311; // [rsp+178h] [rbp-5D0h]
  PVOID v312; // [rsp+180h] [rbp-5C8h]
  char v313; // [rsp+188h] [rbp-5C0h]
  char v314; // [rsp+189h] [rbp-5BFh]
  char v315; // [rsp+18Ah] [rbp-5BEh]
  unsigned int v316; // [rsp+18Ch] [rbp-5BCh]
  char v317; // [rsp+190h] [rbp-5B8h] BYREF
  char v318; // [rsp+191h] [rbp-5B7h]
  char v319; // [rsp+192h] [rbp-5B6h]
  char v320; // [rsp+193h] [rbp-5B5h]
  _BYTE v321[2]; // [rsp+194h] [rbp-5B4h] BYREF
  char v322; // [rsp+196h] [rbp-5B2h]
  char v323; // [rsp+197h] [rbp-5B1h]
  char v324; // [rsp+198h] [rbp-5B0h] BYREF
  char v325; // [rsp+199h] [rbp-5AFh]
  char v326[2]; // [rsp+19Ah] [rbp-5AEh] BYREF
  int v327; // [rsp+19Ch] [rbp-5ACh]
  __int64 v328; // [rsp+1A0h] [rbp-5A8h]
  char v329; // [rsp+1A8h] [rbp-5A0h]
  __int64 v330; // [rsp+1B0h] [rbp-598h]
  char v331; // [rsp+1B8h] [rbp-590h]
  char updated; // [rsp+1B9h] [rbp-58Fh]
  unsigned int v333; // [rsp+1BCh] [rbp-58Ch]
  char restarted; // [rsp+1C0h] [rbp-588h]
  char v335; // [rsp+1C1h] [rbp-587h]
  __int64 v336; // [rsp+1C8h] [rbp-580h]
  char *v337; // [rsp+1D0h] [rbp-578h]
  unsigned int v338; // [rsp+1D8h] [rbp-570h]
  unsigned __int8 v339; // [rsp+1DDh] [rbp-56Bh]
  PVOID *v340; // [rsp+1E0h] [rbp-568h]
  __int64 v341; // [rsp+1E8h] [rbp-560h]
  unsigned __int64 v342; // [rsp+1F0h] [rbp-558h]
  unsigned __int64 v343; // [rsp+1F8h] [rbp-550h]
  PVOID VirtualAddress; // [rsp+200h] [rbp-548h] BYREF
  ULONG ReturnLength; // [rsp+208h] [rbp-540h] BYREF
  __int64 v346; // [rsp+210h] [rbp-538h]
  int v347[2]; // [rsp+218h] [rbp-530h] BYREF
  __int64 v348; // [rsp+220h] [rbp-528h] BYREF
  PVOID *v349; // [rsp+228h] [rbp-520h]
  _UNICODE_STRING UnicodeString; // [rsp+230h] [rbp-518h] BYREF
  void *Src; // [rsp+240h] [rbp-508h] BYREF
  __int16 v352; // [rsp+248h] [rbp-500h]
  int v353; // [rsp+250h] [rbp-4F8h]
  int v354; // [rsp+254h] [rbp-4F4h]
  int v355; // [rsp+258h] [rbp-4F0h]
  int v356; // [rsp+25Ch] [rbp-4ECh]
  char v357; // [rsp+260h] [rbp-4E8h]
  _DWORD *v358; // [rsp+268h] [rbp-4E0h] BYREF
  int v359; // [rsp+270h] [rbp-4D8h] BYREF
  int v360; // [rsp+274h] [rbp-4D4h]
  __int64 v361; // [rsp+278h] [rbp-4D0h] BYREF
  LARGE_INTEGER Lsn; // [rsp+280h] [rbp-4C8h] BYREF
  __int64 v363; // [rsp+288h] [rbp-4C0h] BYREF
  __int64 v364; // [rsp+290h] [rbp-4B8h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+298h] [rbp-4B0h]
  PVOID PoolWithTag; // [rsp+2A0h] [rbp-4A8h]
  __int64 v367; // [rsp+2A8h] [rbp-4A0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+2B0h] [rbp-498h]
  PVOID P; // [rsp+2B8h] [rbp-490h]
  __int128 v370; // [rsp+2C0h] [rbp-488h]
  PVOID v371; // [rsp+2D0h] [rbp-478h]
  int v372; // [rsp+2D8h] [rbp-470h]
  _QWORD *v373; // [rsp+2E0h] [rbp-468h]
  int v374; // [rsp+2E8h] [rbp-460h]
  __int64 v375; // [rsp+2F0h] [rbp-458h]
  PVOID v376; // [rsp+2F8h] [rbp-450h]
  __int64 v377; // [rsp+300h] [rbp-448h]
  int v378; // [rsp+308h] [rbp-440h]
  _QWORD *v379; // [rsp+310h] [rbp-438h]
  __int64 v380; // [rsp+318h] [rbp-430h]
  unsigned __int64 v381; // [rsp+320h] [rbp-428h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+330h] [rbp-418h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+340h] [rbp-408h] BYREF
  __int64 v384; // [rsp+348h] [rbp-400h] BYREF
  unsigned __int64 v385; // [rsp+350h] [rbp-3F8h]
  unsigned __int16 v386; // [rsp+358h] [rbp-3F0h]
  unsigned __int16 v387; // [rsp+35Ah] [rbp-3EEh]
  int v388; // [rsp+35Ch] [rbp-3ECh]
  __int64 v389; // [rsp+360h] [rbp-3E8h]
  int v390; // [rsp+378h] [rbp-3D0h]
  unsigned int v391; // [rsp+37Ch] [rbp-3CCh]
  char *v392; // [rsp+380h] [rbp-3C8h]
  __int64 v393; // [rsp+388h] [rbp-3C0h] BYREF
  unsigned __int64 v394; // [rsp+390h] [rbp-3B8h]
  ULONGLONG v395; // [rsp+398h] [rbp-3B0h]
  int v396[36]; // [rsp+3A0h] [rbp-3A8h] BYREF
  _QWORD *v397; // [rsp+430h] [rbp-318h]
  _OWORD v398[2]; // [rsp+450h] [rbp-2F8h] BYREF
  PVOID Bcb[2]; // [rsp+470h] [rbp-2D8h] BYREF
  __int128 v400; // [rsp+480h] [rbp-2C8h]
  __int128 v401; // [rsp+490h] [rbp-2B8h]
  __int128 v402; // [rsp+4A0h] [rbp-2A8h]
  PMDL MemoryDescriptorList[2]; // [rsp+4B0h] [rbp-298h]
  __int128 v404; // [rsp+4C0h] [rbp-288h]
  __int128 v405; // [rsp+4D0h] [rbp-278h]
  __int128 v406; // [rsp+4E0h] [rbp-268h]
  _QWORD v407[12]; // [rsp+4F0h] [rbp-258h] BYREF
  __int64 v408; // [rsp+550h] [rbp-1F8h]
  __int64 v409; // [rsp+558h] [rbp-1F0h]
  __int64 v410; // [rsp+560h] [rbp-1E8h]
  __int64 v411; // [rsp+568h] [rbp-1E0h]
  __int64 v412; // [rsp+570h] [rbp-1D8h]
  __int64 v413; // [rsp+578h] [rbp-1D0h]
  __int64 v414; // [rsp+580h] [rbp-1C8h]
  __int64 v415; // [rsp+588h] [rbp-1C0h]
  __int64 v416; // [rsp+590h] [rbp-1B8h]
  __int64 v417; // [rsp+598h] [rbp-1B0h]
  __int64 v418; // [rsp+5A0h] [rbp-1A8h]
  wchar_t v419[8]; // [rsp+5B0h] [rbp-198h] BYREF
  __int64 v420; // [rsp+620h] [rbp-128h] BYREF
  wchar_t v421[56]; // [rsp+690h] [rbp-B8h] BYREF

  v343 = a2;
  v328 = a1;
  v330 = a1;
  v5 = a1;
  v336 = a1;
  v342 = a2;
  v381 = a2;
  v373 = a3;
  v379 = a4;
  v316 = 0;
  v353 = 0;
  v354 = 0;
  v317 = 0;
  v358 = 0LL;
  v312 = 0LL;
  v376 = 0LL;
  v349 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v400 = 0LL;
  v401 = 0LL;
  v402 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v404 = 0LL;
  v405 = 0LL;
  v406 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v326[0] = 0;
  v313 = 0;
  v318 = 0;
  v331 = 0;
  v314 = 1;
  v320 = 0;
  v315 = 0;
  v321[0] = 0;
  updated = 0;
  v323 = 0;
  v325 = 0;
  v309[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v396, 0, 0x58uLL);
  memset(v398, 0, 24);
  UnicodeString = 0LL;
  v310[0] = 0;
  v319 = 0;
  v367 = 0LL;
  v311 = 4588706LL;
  v407[0] = KeQueryUnbiasedInterruptTime();
  v377 = v407[0];
  v380 = v407[0];
  v7 = MEMORY[0xFFFFF78000000014];
  v340 = (PVOID *)MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, (char *)v398 + 8);
    v9 = (char *)v398 + 8;
    if ( ActivityIdIrp < 0 )
      v9 = 0LL;
    *(_QWORD *)&v398[0] = v9;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      *(_OWORD *)((char *)v398 + 8) = *ActivityIdThread;
      *(_QWORD *)&v398[0] = (char *)v398 + 8;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000014F, 0x4604C9u);
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741489, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v11 = 4588746;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v11);
    return 3221225807LL;
  }
  v12 = *(_QWORD *)(a2 + 184);
  UnbiasedInterruptTime = v12;
  TargetDevice = *(PDEVICE_OBJECT *)(v12 + 16);
  v13 = *(_QWORD *)(v12 + 8);
  v341 = v13;
  v346 = v13;
  v14 = *(_QWORD *)(v13 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000014F, 0x4604DEu);
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741489, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v11 = 4588767;
    goto LABEL_22;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice == *(_QWORD *)(v12 + 16) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000014F, 0x4604EAu);
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741489, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v11 = 4588779;
    goto LABEL_22;
  }
  if ( (dword_1400999B8 & 0x1000) == 0 )
  {
    v17 = 0LL;
    v312 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v370 = 0LL;
    v371 = 0LL;
    v372 = 0;
    v316 = NtfsInitializeDevice(v5, v13, (__int64)TargetDevice, v326, (PDEVICE_OBJECT *)&v358);
    if ( (v316 & 0x80000000) != 0 )
      goto LABEL_523;
    v17 = *(char **)(v5 + 96);
    v312 = v17;
    v337 = v17;
    *((_DWORD *)v17 + 2133) = HIDWORD(v340);
    *((_DWORD *)v17 + 2132) = v7;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)528,
                    (unsigned int)(*(_DWORD *)(*((_QWORD *)v17 + 28) + 152LL) + *((_DWORD *)v17 + 91) + 1),
                    0x6F4D744Eu);
    v18 = *(int *)(*((_QWORD *)v17 + 28) + 152LL);
    v19 = (PVOID *)(~(_DWORD)v18 & ((unsigned __int64)PoolWithTag + v18));
    v349 = v19;
    v340 = v19;
    BootSector = NtfsReadBootSector(v5, a2, v17, v19, 3);
    v390 = BootSector;
    if ( !(unsigned __int8)NtfsIsBootSectorNtfs(v19, v17) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4588855;
LABEL_520:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v21);
        goto LABEL_521;
      }
      goto LABEL_521;
    }
    v325 = 1;
    NtfsInitializePerVolumeTelemetry(v17);
    v311 = 0x1B300460553LL;
    NtfsFillVcbVolumeGuid(v5);
    NtfsFillVcbVolumeName(v5, v17, 0LL);
    NtfsTelemetryFillVcbMountGuid((UUID *)v17);
    v22 = v349;
    LOWORD(v370) = *(_WORD *)((char *)v349 + 11);
    v23 = (unsigned __int16)v370;
    BYTE2(v370) = *((_BYTE *)v349 + 13);
    v24 = BYTE2(v370);
    WORD2(v370) = *((_WORD *)v349 + 7);
    BYTE6(v370) = *((_BYTE *)v349 + 16);
    DWORD2(v370) = *(_DWORD *)((char *)v349 + 17);
    BYTE12(v370) = *((_BYTE *)v349 + 21);
    HIWORD(v370) = *((_WORD *)v349 + 11);
    v371 = v349[3];
    v372 = *((_DWORD *)v349 + 8);
    *((_DWORD *)v17 + 91) = (unsigned __int16)v370;
    v25 = v23 * NtfsGetTrueSectorsPerCluster(v24);
    *((_DWORD *)v17 + 89) = v25;
    if ( (unsigned int)(v25 - 512) > 0x1FFE00 || ((v25 - 1) & v25) != 0 )
    {
      v311 = 0x1B400460597LL;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4588952;
        goto LABEL_520;
      }
      goto LABEL_521;
    }
    NtfsComputeTrimLimitsForVolume(v17);
    *((_QWORD *)v17 + 53) = v22[5];
    *((_QWORD *)v17 + 51) = v22[6];
    *((_QWORD *)v17 + 52) = v22[7];
    v311 = 0x1B5004605B3LL;
    if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(v5, v343, v17, v22, BootSector);
    if ( (dword_1400999B8 & 0x20) != 0 )
      *((_DWORD *)v17 + 1655) |= 1u;
    if ( (dword_1400999B8 & 0x800) != 0 )
      *((_DWORD *)v17 + 1655) |= 2u;
    v26 = *((_DWORD *)v17 + 89);
    *((_DWORD *)v17 + 120) = v26 - 1;
    *(_QWORD *)(v17 + 484) = ~(v26 - 1);
    v27 = 0;
    while ( 1 )
    {
      v333 = v26;
      v28 = *((_DWORD *)v17 + 122);
      if ( v26 <= 1 )
        break;
      v27 = v28 + 1;
      *((_DWORD *)v17 + 122) = v28 + 1;
      v26 >>= 1;
    }
    v29 = 4096 >> v28;
    *((_DWORD *)v17 + 101) = v29;
    if ( !v29 )
      *((_DWORD *)v17 + 101) = 1;
    v30 = *((unsigned int *)v17 + 120);
    v31 = v17[488];
    *((_DWORD *)v17 + 2040) = (v30 + *((_QWORD *)v17 + 1019)) >> v31;
    *((_QWORD *)v17 + 70) = (v30 + *((_QWORD *)v17 + 69)) >> v31;
    v32 = v349;
    v33 = v340;
    v34 = *((char *)v340 + 64);
    if ( *((char *)v349 + 64) >= 0 )
    {
      *((_DWORD *)v17 + 90) = v34 << v27;
      v37 = *((char *)v32 + 64);
    }
    else
    {
      v35 = 1 << -(char)v34;
      *((_DWORD *)v17 + 90) = v35;
      v36 = *((_DWORD *)v17 + 89);
      if ( v35 < v36 )
      {
        *((_DWORD *)v17 + 99) = v36 / v35;
        goto LABEL_53;
      }
      v37 = v35 / v36;
    }
    *((_DWORD *)v17 + 98) = v37;
LABEL_53:
    v38 = *((_DWORD *)v17 + 90);
    if ( v38 > 0x40000 )
    {
      v311 = 0x22700460622LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460623u);
      v316 = -1073741774;
      goto LABEL_522;
    }
    *((_DWORD *)v17 + 123) = 0;
    v39 = 0;
    while ( 1 )
    {
      v333 = v38;
      v40 = *((_DWORD *)v17 + 123);
      if ( v38 <= 1 )
        break;
      v39 = v40 + 1;
      *((_DWORD *)v17 + 123) = v40 + 1;
      v38 >>= 1;
    }
    v41 = *((_DWORD *)v17 + 122);
    *((_DWORD *)v17 + 124) = v40 - v41;
    if ( !*((_DWORD *)v17 + 98) )
      *((_DWORD *)v17 + 124) = v41 - v39;
    v42 = v17[488];
    *((_DWORD *)v17 + 100) = 0x100000000LL >> v42;
    v43 = *((char *)v33 + 68);
    if ( *((char *)v349 + 68) >= 0 )
    {
      *((_DWORD *)v17 + 87) = v43;
      *((_DWORD *)v17 + 88) = v43 << v41;
    }
    else
    {
      v44 = 1 << -(char)v43;
      *((_DWORD *)v17 + 88) = v44;
      v45 = *((_DWORD *)v17 + 89);
      if ( v44 >= v45 )
        v46 = v44 / v45;
      else
        v46 = v44 >> 9;
      *((_DWORD *)v17 + 87) = v46;
    }
    v47 = (__int64)(*((_QWORD *)v17 + 53) * *((unsigned int *)v17 + 91)) >> v42;
    *((_QWORD *)v17 + 37) = v47;
    *((_QWORD *)v17 + 42) = v47;
    *((_WORD *)v17 + 388) = -1;
    if ( *((_DWORD *)v17 + 89) > 0x1000u )
      *((_WORD *)v17 + 388) = -256;
    *((_DWORD *)v17 + 86) = (unsigned int)(5 * *((_DWORD *)v17 + 90)) >> 4;
    v48 = v349;
    *((_QWORD *)v17 + 55) = v349[9];
    v49 = v341;
    *(_DWORD *)(v341 + 24) = *((_DWORD *)v48 + 18);
    v50 = *((unsigned int *)v17 + 89);
    v51 = (unsigned int)v50;
    if ( (unsigned int)v50 < 0x10000 )
      v51 = 0x10000LL;
    *((_DWORD *)v17 + 1202) = v51;
    *((_DWORD *)v17 + 1203) = (unsigned int)(v51 + *((_DWORD *)v17 + 120)) >> *((_DWORD *)v17 + 122);
    v52 = (v50 << 32) - v51;
    *((_QWORD *)v17 + 972) = v52;
    *((_QWORD *)v17 + 973) = v52 - 0x40000000;
    *((_QWORD *)v17 + 602) = v52 >> v17[488];
    if ( (*(_DWORD *)(*(_QWORD *)(v49 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v17 + 70);
      dword_1400999B8 |= 0x100000u;
    }
    if ( (dword_1400999B8 & 0x8000) == 0 && (*((_DWORD *)v17 + 6) & 0x10000000) == 0 )
      *((_DWORD *)v17 + 1381) |= 1u;
    if ( byte_140099DD3 )
    {
      if ( (*((_DWORD *)v17 + 6) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x8000000u);
      v17 = (char *)v312;
    }
    NtfsInitializeMftViewCounts(v17);
    v311 = 0x1B6004606F0LL;
    v316 = ObQueryNameString(*(PVOID *)(v49 + 16), 0LL, 0, &ReturnLength);
    if ( v316 == -1073741820 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v316 = ObQueryNameString(*(PVOID *)(v49 + 16), (POBJECT_NAME_INFORMATION)P, ReturnLength, &ReturnLength);
    }
    if ( (v316 & 0x80000000) != 0 )
    {
      v53 = 0x1B70046071ALL;
LABEL_85:
      v311 = v53;
      goto LABEL_523;
    }
    v311 = 0x1B80046071ELL;
    v54 = (const void **)P;
    *((_WORD *)v17 + 3928) = *(_WORD *)P;
    v55 = *(_WORD *)v54 + 2;
    *((_WORD *)v17 + 3929) = v55;
    v56 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v55, 0x6F4D744Eu);
    *((_QWORD *)v17 + 983) = v56;
    memmove(v56, v54[1], *(unsigned __int16 *)v54);
    *(_WORD *)(*((_QWORD *)v17 + 983) + 2 * ((unsigned __int64)*((unsigned __int16 *)v17 + 3928) >> 1)) = 0;
    v407[1] = KeQueryUnbiasedInterruptTime();
    v57 = 4 * *((_DWORD *)v17 + 90);
    v58 = *((_DWORD *)v17 + 122);
    v59 = (v57 + *((_DWORD *)v17 + 120)) >> v58;
    v338 = (v57 + *((_DWORD *)v17 + 120)) >> v58;
    v391 = v57;
    v60 = *((_DWORD *)v17 + 89);
    v61 = v60;
    if ( v57 >= v60 )
      v61 = v57;
    v62 = *((_QWORD *)v17 + 51);
    v63 = *((_QWORD *)v17 + 52);
    v64 = v62 - v63;
    if ( v62 <= v63 )
      v64 = *((_QWORD *)v17 + 52) - v62;
    if ( v64 << v17[488] < v61 )
    {
      v311 = 0x1B900460762LL;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4589411;
        goto LABEL_520;
      }
LABEL_521:
      v316 = -1073741489;
      goto LABEL_522;
    }
    if ( v60 > dword_140099C88 )
    {
      v316 = NtfsReallocateReservedCompressionBuffers(v5, (__int64)v17);
      if ( (v316 & 0x80000000) != 0 )
      {
        v311 = 0x22300460772LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_522;
        v65 = v316;
        if ( v316 >= 0xFFFFFFED
          || v316 == -1073741802
          || v316 + 2147483643 <= 1
          || v316 == -1073741807
          || v316 == -1073741608 )
        {
          goto LABEL_522;
        }
        v66 = 4589427;
        goto LABEL_102;
      }
    }
    v67 = *((_QWORD *)v17 + 689);
    if ( *((_DWORD *)v17 + 89) > *(_DWORD *)(v67 + 144) && (_UNKNOWN *)v67 == &unk_140099CD8 )
    {
      v316 = NtfsReallocateReservedUsaBuffer(v5, (__int64)v17);
      if ( (v316 & 0x80000000) != 0 )
      {
        v311 = 0x20F0046077FLL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_522;
        v65 = v316;
        if ( v316 >= 0xFFFFFFED
          || v316 == -1073741802
          || v316 + 2147483643 <= 1
          || v316 == -1073741807
          || v316 == -1073741608 )
        {
          goto LABEL_522;
        }
        v66 = 4589440;
LABEL_102:
        NtfsStatusTraceAndDebugInternal(0LL, v65, v66);
        goto LABEL_522;
      }
    }
    if ( (*((_DWORD *)v17 + 6) & 0x10) == 0 && *((_QWORD *)v17 + 37) << v17[488] >= 0xC0000000uLL )
      IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)(v17 + 10496), (__int64)v17, dword_140099DE4);
    *((_QWORD *)v17 + 588) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v17 + 1178) = 17;
    v311 = 0x1BA0046079BLL;
    NtfsOpenSystemFile(v5, (_DWORD)v17 + 48, (_DWORD)v17, 0, v61, 128, 1);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v337 + 6) + 280LL));
    Lsn.QuadPart = v59;
    v311 = 0x1BB004607B6LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 6) + 400LL, 0LL, *((_QWORD *)v17 + 51), v59, 0, 1u) )
    {
      v311 = 0x1BC004607BFLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x4607C0u);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4589504LL);
    }
    v311 = 0x1BD004607C7LL;
    NtfsOpenSystemFile(v5, (_DWORD)v17 + 56, (_DWORD)v17, 1, v61, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v17 + 7) + 280LL), 1u, 1u);
    v311 = 0x1BE004607D3LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 7) + 400LL, 0LL, *((_QWORD *)v17 + 52), v59, 0, 1u) )
    {
      v311 = 0x1BF004607DCLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x4607DDu);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4589533LL);
    }
    v311 = 0x1C100460805LL;
    v68 = v17 + 192;
    NtfsOpenSystemFile(v5, (_DWORD)v17 + 192, (_DWORD)v17, 3, *((_QWORD *)v17 + 37) << v17[488], 128, 0);
    v311 = 0x1C20046080FLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 24) + 400LL, 0LL, 0LL, *((_QWORD *)v17 + 37), 0, 1u) )
    {
      v311 = 0x1C300460818LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x460819u);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4589593LL);
    }
    v69 = *(_QWORD *)(*(_QWORD *)v68 + 184LL);
    if ( !*(_QWORD *)(v69 + 320) )
      TxfSetupTxfRmcbForFcb(v69, &RootIndexFileReference, 0LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v68 + 184LL) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v68 + 184LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v68 + 184LL) + 188LL) = 1;
    v311 = 0x1C400460833LL;
    v70 = 0;
    v333 = 0;
    v71 = 0;
    v72 = 0;
    v73 = 0;
    v74 = 0;
    v75 = 0;
    v76 = 0;
    v327 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 0;
    v80 = (char *)v312;
    while ( v71 < 4 )
    {
      v335 = 0;
      v359 = 0;
      v347[1] = 0;
      v347[0] = v70;
      if ( v72 )
      {
        HIWORD(v347[1]) = v70;
      }
      else
      {
        HIWORD(v347[1]) = 1;
        v73 = v74;
        v75 = v76;
        v327 = v77;
        v78 = v79;
      }
      NtfsReadMftRecord(v5, (LARGE_INTEGER)v312, v347, 0LL, 0, 2, &Bcb[2 * v73], &VirtualAddress);
      NtfsMapStream(
        v5,
        *((_QWORD *)v312 + 7),
        (LARGE_INTEGER)(unsigned int)(*((_DWORD *)v312 + 90) * v75),
        *((_DWORD *)v312 + 90),
        &Bcb[2 * v78 + 1],
        &Src);
      v81 = NtfsCheckFileRecord(v5, (__int64)VirtualAddress, (__int64)v347, 0LL, 0, &v359);
      v335 = v81;
      if ( v81 && !v327 )
      {
        memset(v396, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                v5,
                *(_QWORD *)(*((_QWORD *)v312 + 6) + 184LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v312 + 6) + 184LL) + 8LL),
                32,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v396) )
        {
          if ( NtfsLookupInFileRecord(
                 v5,
                 *(_QWORD *)(*((_QWORD *)v312 + 6) + 184LL),
                 (_DWORD *)(*(_QWORD *)(*((_QWORD *)v312 + 6) + 184LL) + 8LL),
                 48,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v396) )
          {
            v82 = *(unsigned __int16 *)(*(_QWORD *)v396 + 20LL);
            if ( *(_BYTE *)(v82 + *(_QWORD *)v396 + 64) != 3
              || *(_DWORD *)(v82 + *(_QWORD *)v396 + 66) != 5046308
              || *(_WORD *)(v82 + *(_QWORD *)v396 + 70) != 70 )
            {
              v81 = 0;
              v335 = 0;
            }
          }
        }
        NtfsCleanupAttributeContext(v5, v396);
      }
      if ( !v81 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(v5, (__int64)Src, (__int64)v347, 0LL, 0, &v359)
          || (*((_DWORD *)v312 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 4589739, 0, v347, 0LL, 0);
          NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x6004608ABLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x4608ABu);
          NtfsRaiseStatusInternal(v5, -1073741774, (int)v347, 0, 4589739LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(
          v5,
          *((_QWORD *)v312 + 6),
          (LARGE_INTEGER)(unsigned int)(v70 * *((_DWORD *)v312 + 90)),
          *((_DWORD *)v312 + 90),
          &Bcb[2 * v70]);
        memmove(VirtualAddress, Src, *((unsigned int *)v312 + 90));
        CcSetDirtyPinnedData(Bcb[2 * v70], &Lsn);
      }
      v78 = ++v70;
      v71 = v70;
      v333 = v70;
      v72 = v70;
      v73 = v70;
      v74 = v70;
      v75 = v70;
      v76 = v70;
      v327 = v70;
      v77 = v70;
      v79 = v70;
    }
    v83 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v392 = v83;
    v311 = 0x1C5004608B6LL;
    while ( 1 )
    {
      v83 += *((unsigned int *)v83 + 1);
      v392 = v83;
      if ( *(_DWORD *)v83 == 112 )
        break;
      if ( *(_DWORD *)v83 == -1 )
      {
        v311 = 0x1C700460931LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000012, 0x460932u);
        NtfsRaiseStatusInternal(v5, -1073741806, 0, 0, 4589874LL);
      }
    }
    v84 = &v83[*((unsigned __int16 *)v83 + 10)];
    v352 = *((_WORD *)v84 + 5);
    v309[0] = v352;
    v85 = v84[8];
    *((_BYTE *)v312 + 778) = v85;
    v80[779] = v84[9];
    v339 = v85;
    if ( (unsigned __int8)(v85 - 1) > 2u )
    {
      v311 = 0x1C6004608D4LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000012, 0x4608D5u);
      NtfsRaiseStatusInternal(v5, -1073741806, 0, 0, 4589781LL);
    }
    LOBYTE(v327) = (unsigned __int8)v85 > 1u;
    if ( (*((_DWORD *)v80 + 6) & 0x40000) != 0 )
      v358[12] |= 0x10000000u;
    if ( _bittest16((const signed __int16 *)v84 + 5, 0xAu) || (*((_DWORD *)v80 + 6) & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v80 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v80 + 6, 0x100000u);
      v80 = (char *)v312;
      if ( (*((_DWORD *)v312 + 6) & 0x40000) != 0 )
        v358[12] &= ~0x40000u;
    }
    v407[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(40, 8, 0, 0, (PERESOURCE)v80 + 8);
    LOBYTE(v86) = 1;
    NtfsInitializeRestartTable(40, 5, 0, v86, (PERESOURCE)(v80 + 1064));
    NtfsUpdateOatVersion(v80, 1LL);
    *((_DWORD *)v80 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v80);
    v311 = 0x1CA00460986LL;
    NtfsOpenSystemFile(v5, (_DWORD)v80 + 64, (_DWORD)v80, 2, 0LL, 128, 1);
    *((_QWORD *)v80 + 27) = *(_QWORD *)(*((_QWORD *)v80 + 8) + 280LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v337 + 8) + 280LL));
    v311 = 0x1CB004609A7LL;
    NtfsPreloadAllocationInternal(v5, *((_QWORD *)v80 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v333 = 0;
    v87 = 0;
    v88 = 0;
    v89 = 0;
    v90 = 0;
    v91 = 0;
    while ( v87 < 8 )
    {
      v92 = v91;
      v93 = Bcb[v88];
      if ( v93 )
      {
        CcUnpinData(v93);
        Bcb[v92] = 0LL;
        v89 = v90;
      }
      v87 = v89 + 1;
      v91 = v87;
      v333 = v89 + 1;
      v88 = ++v89;
      v90 = v87;
    }
    NtfsPurgeFileRecordCache(v5);
    NtfsPurgeCacheSection(v5, *((_QWORD *)v80 + 6), 0LL, 0LL, 0);
    v407[3] = KeQueryUnbiasedInterruptTime();
    if ( (*((_DWORD *)v80 + 1) & 0x10) == 0 )
      _InterlockedOr((volatile signed __int32 *)v80 + 1, 0x10u);
    v360 = *(_DWORD *)(v5 + 12) & 0x800000;
    if ( v360 )
    {
      if ( (*((_DWORD *)v312 + 1) & 0x20000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v312 + 1, 0x20000000u);
      v94 = *(_DWORD *)(v328 + 448);
      v17 = (char *)v312;
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v312 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(v5, 2u, 4590067, v94);
      else
        NtfsForceProactiveScan(v5, 2u, 4590074, v94);
    }
    else
    {
      v17 = (char *)v312;
    }
    v311 = 0x1CC00460A01LL;
    v316 = 0;
    v321[0] = 0;
    NtfsStartLogFile(v5, *((_QWORD *)v17 + 8), (__int64)v17);
    if ( (unsigned int)(*(_DWORD *)(v5 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v17 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x20u);
      v17 = (char *)v312;
    }
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v17 + 6) + 280LL),
      *((_QWORD *)v17 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v17 + 8) + 280LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v17 + 7) + 280LL),
      *((_QWORD *)v17 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v17 + 8) + 280LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v17 + 29), *((unsigned int *)v17 + 204));
    v320 = 1;
    v311 = 0x1CD00460A26LL;
    if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(v5, v17, v321);
      if ( restarted )
      {
        if ( (*((_DWORD *)v17 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x40u);
        v17 = (char *)v312;
      }
    }
    if ( !v360 && (*(_DWORD *)(v5 + 12) & 0x800000) != 0 )
    {
      v311 = 0x1CF00460A65LL;
      *(_DWORD *)(v5 + 20) = -1073741608;
      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 4590183LL);
    }
    if ( v321[0] )
    {
      FileOffset.QuadPart = 0LL;
      LOBYTE(v95) = 1;
      NtfsSetAndGetVolumeTimes(v5, v17, v95);
      *(_DWORD *)(v5 + 20) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v17 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 288LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v17 + 90),
        0LL);
      if ( (v316 & 0x80000000) != 0 )
      {
        v53 = 0x1D100460A96LL;
        goto LABEL_85;
      }
    }
    v407[4] = KeQueryUnbiasedInterruptTime();
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 7) + 288LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(v5, Status, 1);
    ClearFlagInterlocked((unsigned int *)v17 + 1, 16);
    v97 = (unsigned __int64)v338 << *((_DWORD *)v17 + 122);
    v98 = *((_QWORD *)v17 + 6);
    v99 = *(_DWORD *)(v98 + 200);
    if ( (v99 & 0x20000) != 0 && *(_QWORD *)(v98 + 24) > v97 && *(_QWORD *)(v98 + 464) > v97 )
    {
      if ( (v99 & 0x200) != 0 )
        v17 = (char *)v312;
      *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v97;
    }
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 24LL) = v97;
    v100 = *((_QWORD *)v17 + 6);
    v101 = *(_DWORD *)(v100 + 200);
    if ( (v101 & 0x20000) == 0 )
      goto LABEL_212;
    v102 = (unsigned __int64)v338 << *((_DWORD *)v17 + 122);
    if ( *(_QWORD *)(v100 + 32) >= v102 )
      goto LABEL_212;
    if ( v102 >= *(_QWORD *)(v100 + 464) )
      v102 = *(_QWORD *)(v100 + 464);
    if ( v102 <= *(_QWORD *)(v100 + 40) )
    {
LABEL_212:
      v105 = v337;
LABEL_213:
      *(_QWORD *)(*((_QWORD *)v17 + 6) + 32LL) = (unsigned __int64)v338 << *((_DWORD *)v17 + 122);
      if ( (*(_DWORD *)(*((_QWORD *)v17 + 6) + 200LL) & 0x200) != 0 )
        v17 = (char *)v312;
      v110 = *((_QWORD *)v17 + 6);
      v111 = *(_DWORD *)(v110 + 200);
      if ( (v111 & 0x20000) == 0 )
        goto LABEL_232;
      v112 = (unsigned __int64)v338 << *((_DWORD *)v17 + 122);
      v113 = *(_QWORD *)(v110 + 464);
      v114 = *((_QWORD *)v105 + 6);
      if ( v113 >= v112 )
      {
        if ( *(_QWORD *)(v114 + 40) <= v112 )
          goto LABEL_232;
        if ( *(_QWORD *)(*(_QWORD *)(v110 + 288) + 16LL) && v112 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v116 = (v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v116 >= *(_QWORD *)(v114 + 464) )
            goto LABEL_232;
          if ( (v111 & 0x200) != 0 && v113 != v116 )
            v17 = (char *)v312;
          v117 = (((unsigned __int64)v338 << *((_DWORD *)v17 + 122)) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_231:
          *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v117;
LABEL_232:
          *(_QWORD *)(*((_QWORD *)v17 + 6) + 40LL) = (unsigned __int64)v338 << *((_DWORD *)v17 + 122);
          v311 = 0x1D200460AC9LL;
          v118 = 0;
          v333 = 0;
          v119 = 0;
          v120 = 0;
          v121 = 0;
          v122 = 0;
          v123 = 0LL;
          v124 = 0;
          v125 = 0;
          v126 = 0;
          v127 = 0;
          LODWORD(v330) = 0;
          while ( v119 < 4 )
          {
            LODWORD(v361) = 0;
            v348 = v118;
            if ( v120 )
            {
              HIWORD(v348) = v118;
            }
            else
            {
              HIWORD(v348) = 1;
              v121 = v122;
              v123 = v124;
              v125 = v126;
              v127 = v330;
            }
            LODWORD(v330) = 2 * v125;
            v128 = 2 * v121;
            v340 = &Bcb[v128];
            v129 = v127;
            NtfsPinStream(
              v5,
              *((_QWORD *)v17 + 6),
              (LARGE_INTEGER)(v123 << *((_DWORD *)v17 + 123)),
              *((_DWORD *)v17 + 90),
              v340,
              &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, *((_DWORD *)v17 + 90), 0, 0, 0LL);
            MemoryDescriptorList[v128] = Mdl;
            if ( !Mdl )
            {
              v311 = 0x1D300460AEALL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x460AEBu);
              NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4590315LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            v131 = (unsigned int)(v330 + 1);
            NtfsPinStream(
              v5,
              *((_QWORD *)v17 + 7),
              (LARGE_INTEGER)(v129 << *((_DWORD *)v17 + 123)),
              *((_DWORD *)v17 + 90),
              &Bcb[v131],
              &Src);
            v132 = IoAllocateMdl(Src, *((_DWORD *)v17 + 90), 0, 0, 0LL);
            MemoryDescriptorList[v131] = v132;
            if ( !v132 )
            {
              v311 = 0x1D400460B03LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x460B04u);
              NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4590340LL);
            }
            MmProbeAndLockPages(v132, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(v5, (__int64)VirtualAddress, (__int64)&v348, 0LL, 0, &v361) )
            {
              if ( VirtualAddress == Src || !NtfsCheckFileRecord(v5, (__int64)Src, (__int64)&v348, 0LL, 0, &v361) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 4590385, 0, &v348, 0LL, 0);
                NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x800460B31LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x460B31u);
                NtfsRaiseStatusInternal(v5, -1073741774, (int)&v348, 0, 4590385LL);
              }
              Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress, Src, *((unsigned int *)v17 + 90));
              CcSetDirtyPinnedData(*v340, &Lsn);
            }
            v125 = ++v118;
            v119 = v118;
            v333 = v118;
            v120 = v118;
            v121 = v118;
            v122 = v118;
            v123 = v118;
            v124 = v118;
            v126 = v118;
            v127 = v118;
            LODWORD(v330) = v118;
          }
          v311 = 0x1D500460B41LL;
          NtfsUnloadNtfsMcbRange(*((_QWORD *)v17 + 6) + 400LL, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
          NtfsUnloadNtfsMcbRange(*((_QWORD *)v17 + 7) + 400LL, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 6) + 200LL), 512);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 7) + 200LL), 512);
          v311 = 0x1D600460B56LL;
          v133 = 0LL;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL), v133, 1);
            v133 = (__int64)NextChildScb;
            v397 = NextChildScb;
            if ( !NextChildScb )
              break;
            if ( *((_DWORD *)NextChildScb + 64) == 32 )
            {
              NtfsUnloadNtfsMcbRange((__int64)(NextChildScb + 50), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
              ClearFlagInterlocked((unsigned int *)(v133 + 200), 544);
              NtfsUpdateScbFromAttribute(v5, v133, 0LL);
              v135 = *(_QWORD *)(v133 + 280);
              if ( v135 )
                NtfsSetCcFileSizes(v135, v133, v133 + 24);
              break;
            }
          }
          v311 = 0x1D700460B80LL;
          v136 = *((_DWORD *)v337 + 124);
          v137 = 15LL << v136;
          if ( *((_DWORD *)v17 + 99) )
            v137 = 15LL >> v136;
          NtfsPreloadAllocationInternal(v328, *((_QWORD *)v337 + 6), 0, 0LL, v137, 0LL);
          v384 = 0LL;
          v393 = 0LL;
          v363 = 0x1000000000000LL;
          if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                   v5,
                                   *((_QWORD *)v17 + 6),
                                   0,
                                   0LL,
                                   &v384,
                                   &v393,
                                   0LL,
                                   0LL) )
          {
            v311 = 0x1D900460BB6LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BB7u);
            v138 = 0x16B00460BBCLL;
            goto LABEL_256;
          }
          if ( *((_QWORD *)v17 + 51) != v384 )
          {
            v311 = 0x1D800460BAALL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BABu);
            v138 = 0x16A00460BB0LL;
LABEL_256:
            v316 = -1073741774;
            NtfsPostVcbIsCorrupt(v5, -1073741774, &v363, 0LL, v138);
            goto LABEL_522;
          }
          v311 = 0x1DA00460BC1LL;
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)v17 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v311 = 0x1DB00460BCCLL;
          NtfsUpdateScbFromAttribute(v5, *((_QWORD *)v17 + 6), 0LL);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 6) + 200LL), 0x80000);
          *(_WORD *)(*((_QWORD *)v17 + 6) + 460LL) &= 0xFF00u;
          v139 = *((_QWORD *)v17 + 6);
          if ( *(__int16 *)(v139 + 460) >= 0 )
          {
            *(_DWORD *)(v139 + 452) = 0;
            *(_BYTE *)(*((_QWORD *)v17 + 6) + 462LL) = 0;
          }
          v311 = 0x1DC00460BD9LL;
          NtfsUpdateScbFromAttribute(v5, *((_QWORD *)v17 + 7), 0LL);
          ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 7) + 200LL), 0x80000);
          *(_WORD *)(*((_QWORD *)v17 + 7) + 460LL) &= 0xFF00u;
          v140 = *((_QWORD *)v17 + 7);
          if ( *(__int16 *)(v140 + 460) >= 0 )
          {
            *(_DWORD *)(v140 + 452) = 0;
            *(_BYTE *)(*((_QWORD *)v17 + 7) + 462LL) = 0;
          }
          v333 = 0;
          v141 = 0;
          v142 = 0;
          LODWORD(v330) = 0;
          v143 = 0;
          v144 = 0;
          while ( v141 < 8 )
          {
            v145 = Bcb[v142];
            v146 = v144;
            if ( v145 )
            {
              CcUnpinData(v145);
              Bcb[v146] = 0LL;
              LODWORD(v330) = v143;
            }
            v147 = MemoryDescriptorList[v146];
            MmUnlockPages(v147);
            IoFreeMdl(v147);
            MemoryDescriptorList[v146] = 0LL;
            v141 = v330 + 1;
            v144 = v141;
            v333 = v330 + 1;
            v142 = v330 + 1;
            LODWORD(v330) = v330 + 1;
            v143 = v141;
          }
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
          v311 = 0x1DD00460C07LL;
          ++*(_DWORD *)(*((_QWORD *)v17 + 6) + 212LL);
          NtfsPurgeFileRecordCache(v5);
          NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v17 + 6), 1, 0);
          NtfsCreateInternalAttributeStream(v5, *((_QWORD *)v17 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
          NtfsSetCcFileSizes(
            *(_QWORD *)(*((_QWORD *)v17 + 6) + 280LL),
            *((_QWORD *)v17 + 6),
            *((_QWORD *)v17 + 6) + 24LL);
          v148 = v337;
          CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v337 + 6) + 280LL));
          --*(_DWORD *)(*((_QWORD *)v17 + 6) + 212LL);
          if ( (*((_DWORD *)v17 + 1) & 0x100) == 0 )
            _InterlockedOr((volatile signed __int32 *)v17 + 1, 0x100u);
          v149 = (char *)v312;
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)v312 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          ClearFlagInterlocked((unsigned int *)v312 + 1, 256);
          v316 = NtfsCloseAttributesFromRestart(v5, (__int64)v312, 0);
          v320 = 0;
          if ( (v316 & 0x80000000) != 0 )
          {
            v311 = 0x1DE00460C47LL;
            if ( NtfsStatusDebugFlags
              && v316 < 0xFFFFFFED
              && v316 != -1073741802
              && v316 + 2147483643 > 1
              && v316 != -1073741807
              && v316 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v5, v316, 0x460C48u);
            }
            NtfsRaiseStatusInternal(v5, v316, 0, 0, 4590664LL);
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v312 + 576));
          *((_QWORD *)v312 + 178) = 0LL;
          KeSetEvent((PRKEVENT)(v149 + 632), 0, 0);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v149 + 576));
          v311 = 0x1DF00460C59LL;
          *(_DWORD *)(v5 + 384) = 11;
          NtfsCheckpointVolume(v5, restarted, 0, *((_QWORD *)v149 + 103));
          v311 = 0x1E000460C6ALL;
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*((_QWORD *)v149 + 6) + 280LL), 0LL, 32 * *((_DWORD *)v149 + 90));
          v407[5] = KeQueryUnbiasedInterruptTime();
          v311 = 0x1E100460C76LL;
          NtfsOpenSystemFile(v5, (_DWORD)v149 + 128, (_DWORD)v149, 10, 0LL, 128, 0);
          NtfsIncrementCloseCounts(v5, *((_QWORD *)v149 + 16), 1, 0);
          v311 = 0x1E200460C86LL;
          v150 = *((_QWORD *)v149 + 16);
          if ( *(_DWORD *)(v150 + 36)
            || (v151 = *(_DWORD *)(v150 + 32), (v151 & 1) != 0)
            || (unsigned int)(v151 - 512) > 0x1FE00 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              4590741,
              0,
              (_DWORD *)(*(_QWORD *)(v150 + 184) + 8LL),
              *(_QWORD *)(v150 + 184),
              0);
            NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD600460C95LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x460C95u);
            NtfsRaiseStatusInternal(v5, -1073741774, *(_QWORD *)(v150 + 184) + 8, *(_QWORD *)(v150 + 184), 4590741LL);
          }
          IsEnabledDeviceUsageNoInline = Feature_3194384699__private_IsEnabledDeviceUsageNoInline();
          v153 = PoolType | 0x10;
          if ( IsEnabledDeviceUsageNoInline )
          {
            *((_QWORD *)v148 + 98) = ExAllocatePoolWithTag(v153, 0x20000uLL, 0x6F4D744Eu);
            v155 = *(_DWORD *)(v150 + 32) >> 1;
            *((_DWORD *)v148 + 195) = v155;
            while ( 1 )
            {
              LODWORD(v330) = v155;
              if ( v155 > 0xFFFF )
                break;
              *(_WORD *)(*((_QWORD *)v149 + 98) + 2LL * v155) = v155;
              ++v155;
            }
          }
          else
          {
            *((_QWORD *)v148 + 98) = ExAllocatePoolWithTag(v153, *(unsigned int *)(v150 + 32), 0x6F4D744Eu);
            *((_DWORD *)v148 + 195) = *(_DWORD *)(v150 + 32) >> 1;
          }
          LOBYTE(v154) = 1;
          CcCopyReadEx(
            *(_QWORD *)(v150 + 280),
            &NtfsLarge0,
            *(unsigned int *)(v150 + 32),
            v154,
            *((_QWORD *)v149 + 98),
            &IoStatus,
            *(_QWORD *)(v343 + 152));
          if ( IoStatus.Status < 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              4590781,
              0,
              (_DWORD *)(*(_QWORD *)(v150 + 184) + 8LL),
              *(_QWORD *)(v150 + 184),
              0);
            NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD700460CBDLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x460CBDu);
            NtfsRaiseStatusInternal(v5, -1073741774, *(_QWORD *)(v150 + 184) + 8, *(_QWORD *)(v150 + 184), 4590781LL);
          }
          *((_QWORD *)v149 + 99) = RtlCrc64(*((const void **)v149 + 98), *(unsigned int *)(v150 + 32), 0LL);
          if ( Source1 )
          {
            if ( dword_1400999C0 == *((_DWORD *)v148 + 195)
              && RtlCompareMemory(Source1, *((const void **)v149 + 98), *(unsigned int *)(v150 + 32)) == *(_DWORD *)(v150 + 32) )
            {
              ExFreePoolWithTag(*((PVOID *)v149 + 98), 0);
              *((_QWORD *)v149 + 98) = Source1;
            }
          }
          else
          {
            Source1 = (void *)*((_QWORD *)v149 + 98);
            dword_1400999C0 = *((_DWORD *)v148 + 195);
            qword_1400999D0 = *((_QWORD *)v149 + 99);
          }
          v407[6] = KeQueryUnbiasedInterruptTime();
          v311 = 0x1E300460CE6LL;
          NtfsOpenSystemFile(v5, (_DWORD)v149 + 72, (_DWORD)v149, 6, 0LL, 128, 1);
          *((_QWORD *)v149 + 197) = *((_QWORD *)v149 + 9);
          NtfsOpenSystemFile(v5, (_DWORD)v149 + 88, (_DWORD)v149, 8, 0LL, 128, 1);
          v156 = (__int64 *)(v149 + 208);
          NtfsOpenSystemFile(v5, (_DWORD)v149 + 208, (_DWORD)v149, 0, 0LL, 176, 1);
          v311 = 0x1E600460D12LL;
          if ( (*((_DWORD *)v149 + 1) & 0x100) == 0 )
            _InterlockedOr((volatile signed __int32 *)v149 + 1, 0x100u);
          NtfsPreloadAllocationInternal(v5, *v156, 1u, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v367);
          v157 = (unsigned int *)v312;
          v328 = (__int64)v312;
          ClearFlagInterlocked((unsigned int *)v312 + 1, 256);
          v158 = (__int64)((*(_QWORD *)(*((_QWORD *)v157 + 6) + 32LL) / (__int64)v157[90] + 63) & 0xFFFFFFFFFFFFFFC0uLL)
               / 8;
          v375 = v158;
          if ( (v367 + 1) << *((_BYTE *)v312 + 488) != *(_QWORD *)(*v156 + 24) || v158 > *(_QWORD *)(*v156 + 32) )
          {
            LOBYTE(v158) = 1;
            NtfsRepairGetVolumeId(v5, (_DWORD)v312, v158, (unsigned int)&UnicodeString, (__int64)v310);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
            {
              v159 = v157[7] & 4;
              v160 = v157[1665];
              if ( v160 - 1 > 0x13 )
                v160 = 0;
              LODWORD(v330) = v160;
              v340 = (PVOID *)*((_QWORD *)v157 + 31);
              v161 = *((unsigned __int16 *)v340 + 3);
              if ( (unsigned __int16)v161 > 0x40u || (v161 & 1) != 0 )
                v161 = 0;
              v162 = *((_QWORD *)v157 + 26);
              v163 = *((_QWORD *)v157 + 6);
              v164 = *((unsigned __int16 *)v157 + 3364) >> 1;
              v165 = *((unsigned __int16 *)v157 + 3356) >> 1;
              v166 = *((unsigned __int16 *)v157 + 3348) >> 1;
              v167 = *((unsigned __int16 *)v157 + 3340) >> 1;
              v168 = *((unsigned __int16 *)v157 + 3332) >> 1;
              v169 = (__int64)(v157 + 1952);
              v170 = *((_WORD *)v157 + 3928) >> 1;
              v171 = v340 + 4;
              LOWORD(v161) = (unsigned __int16)v161 >> 1;
              LODWORD(v340) = v161;
              McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer(
                (__int64)NtfsGeneralEventProvider_Context,
                (__int64)&BAD_MFT_BITMAP_SIZE,
                *(const GUID **)&v398[0],
                v328 + 7824,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                v161,
                (__int64)v171,
                v170,
                *(_QWORD *)(v328 + 7864),
                v169,
                v168,
                *(_QWORD *)(v328 + 6672),
                v167,
                *(_QWORD *)(v328 + 6688),
                v166,
                *(_QWORD *)(v328 + 6704),
                v165,
                *(_QWORD *)(v328 + 6720),
                v330,
                v159 != 0,
                v164,
                *(_QWORD *)(v328 + 6736),
                *(_QWORD *)(v163 + 24),
                *(_QWORD *)(v163 + 32),
                *(_QWORD *)(v162 + 24),
                *(_QWORD *)(v162 + 32),
                *(_DWORD *)(v328 + 360),
                -1,
                -1,
                v367,
                0x7FFFFFFFFFFFFFFFLL,
                0x7FFFFFFFFFFFFFFFLL,
                2,
                0,
                0,
                *(_BYTE *)(v336 + 28),
                *(_BYTE *)(v336 + 29),
                0x24800460D6DLL);
              v5 = v336;
              v157 = (unsigned int *)v328;
            }
            if ( v310[0] )
            {
              RtlFreeUnicodeString(&UnicodeString);
              v310[0] = 0;
            }
          }
          v172 = (v367 + 1) << *((_BYTE *)v157 + 488);
          v173 = *((_QWORD *)v157 + 26);
          v174 = *(_QWORD *)(v173 + 24);
          if ( v172 == v174 )
          {
            v182 = v337;
            goto LABEL_355;
          }
          v175 = *(_DWORD *)(v173 + 200);
          if ( (v175 & 0x20000) != 0 && v174 > v172 && *(_QWORD *)(v173 + 464) > v172 )
          {
            if ( (v175 & 0x200) != 0 )
              v157 = (unsigned int *)v312;
            *(_QWORD *)(*((_QWORD *)v157 + 26) + 464LL) = v172;
          }
          *(_QWORD *)(*((_QWORD *)v157 + 26) + 24LL) = v172;
          v176 = *(_QWORD *)(v173 + 24);
          if ( *(_QWORD *)(v173 + 32) <= v176 )
          {
            v182 = v337;
LABEL_332:
            if ( *(_QWORD *)(v173 + 40) <= *(_QWORD *)(v173 + 32) )
            {
LABEL_353:
              v319 = 1;
LABEL_355:
              v195 = *((_QWORD *)v157 + 26);
              v196 = *(_QWORD *)(v195 + 32);
              v197 = v375;
              if ( v375 <= v196 )
                goto LABEL_383;
              if ( v375 > *(_QWORD *)(v195 + 24) )
                v197 = *(_QWORD *)(v195 + 24);
              v375 = v197;
              if ( v197 <= v196 )
                goto LABEL_383;
              v198 = *(_DWORD *)(v195 + 200);
              if ( (v198 & 0x20000) == 0 )
                goto LABEL_382;
              v199 = *(_QWORD *)(v195 + 464);
              if ( v197 < v199 )
                v199 = v197;
              if ( v199 <= *(_QWORD *)(v195 + 40) )
              {
LABEL_382:
                *(_QWORD *)(*((_QWORD *)v157 + 26) + 32LL) = v375;
                v319 |= 1u;
LABEL_383:
                if ( v319 )
                {
                  v311 = 0x22500460DBFLL;
                  NtfsAcquireExclusiveScbEx(v5, *((_QWORD *)v157 + 26), 0);
                  NtfsWriteFileSizes(v5, *((_QWORD *)v157 + 26), 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction(v5);
                  NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v157 + 26) + 184LL), 0);
                }
                NtfsSetVcbTieringVolumeFlags(v5, (__int64)v157, v309[0]);
                v311 = 0x1E800460DDFLL;
                NtfsInitializeClusterAllocation(v5, (__int64)v157);
                NtfsSetAndGetVolumeTimes(v5, v157, 0LL);
                v311 = 0x1E900460DF1LL;
                memset(v396, 0, 0x58uLL);
                v357 = NtfsLookupInFileRecord(
                         v5,
                         *(_QWORD *)(*((_QWORD *)v157 + 6) + 184LL),
                         (_DWORD *)(*(_QWORD *)(*((_QWORD *)v157 + 6) + 184LL) + 8LL),
                         176,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         0,
                         (__int64)v396);
                v206 = *((_QWORD *)v337 + 6);
                if ( !v357 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    v5,
                    2,
                    4591123,
                    0,
                    (_DWORD *)(*(_QWORD *)(*((_QWORD *)v157 + 6) + 184LL) + 8LL),
                    *(_QWORD *)(v206 + 184),
                    0);
                  NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD800460E13LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x460E13u);
                  NtfsRaiseStatusInternal(
                    v5,
                    -1073741566,
                    *(_QWORD *)(*((_QWORD *)v312 + 6) + 184LL) + 8,
                    *(_QWORD *)(*((_QWORD *)v312 + 6) + 184LL),
                    4591123LL);
                }
                if ( !*(_QWORD *)(v206 + 280) )
                  NtfsCreateInternalAttributeStream(v5, *((_QWORD *)v157 + 6), 1, 0, 0LL, 0LL);
                v207 = 256;
                v374 = 256;
                v208 = v157[90];
                if ( v208 << 8 < v157[89] )
                {
                  v207 = v157[99];
                  v374 = v207;
                }
                NtfsInitializeRecordAllocation(
                  v5,
                  *((_QWORD *)v157 + 6),
                  (int)v396,
                  v208,
                  v207,
                  v207,
                  *((_QWORD *)v157 + 6) + 592LL);
                NtfsCleanupAttributeContext(v5, v396);
                v311 = 0x1EA00460E3ALL;
                NtfsGetVolumeInformation(v5, v157, v341, v309);
                v209 = v157[90] >> 3;
                v157[125] = v209;
                if ( v209 > 0x140 )
                {
                  v157[125] = 320;
                  v209 = 320;
                }
                v157[126] = v209 - 32;
                v311 = 0x1EB00460E50LL;
                NtfsScanMftBitmap(v5, v157);
                v210 = *((_BYTE *)v157 + 778);
                if ( v210 == 1 )
                {
                  v211 = v315;
                  if ( (*(_DWORD *)(v5 + 12) & 0x8000) == 0 )
                    v211 = 1;
                  v315 = v211;
                }
                if ( v210 == 3 )
                {
                  v212 = v315;
                  if ( (v309[0] & 4) != 0 )
                    v212 = 1;
                  v315 = v212;
                }
                if ( !v315 || (v157[1] & 0x2000000) == 0 )
                {
                  v407[7] = KeQueryUnbiasedInterruptTime();
                  if ( (v157[1] & 0x2000000) == 0 )
                  {
                    v311 = 0x22400460EC8LL;
                    NtfsGrowMftsAttributeListAllocation(v5, (__int64)v157);
                  }
                  if ( v339 <= 1u && !v315 || SkipNtOfs )
                  {
                    if ( !*((_QWORD *)v157 + 4) )
                      NtfsOpenRootDirectory(v5);
                    NtfsCleanupTransaction(v5, 0, 0);
                  }
                  else
                  {
                    v311 = 0x1FB00460EF2LL;
                    v214 = v327;
                    LOBYTE(v213) = v327;
                    NtfsUpgradeAttributeDefTable(v5, v157, v213);
                    v311 = 0x1ED00460EFALL;
                    NtfsOpenRootDirectory(v5);
                    v311 = 0x1EE00460F02LL;
                    NtfsInitializeSecurityFile(v5, (__int64)v157);
                    v311 = 0x1EF00460F0ALL;
                    NtfsInitializeExtendDirectory(v5);
                    v311 = 0x1F000460F12LL;
                    NtfsInitializeQuotaFile(v5);
                    v311 = 0x1F100460F1ALL;
                    NtfsInitializeObjectIdFile(v5);
                    v311 = 0x1F200460F22LL;
                    LOBYTE(v215) = v214;
                    NtfsInitializeReparseFile(v5, v157, v215);
                    v311 = 0x1F300460F31LL;
                    NtfsInitializeRepairLog(v5);
                    if ( (v309[0] & 0x1000) == 0 && (v157[6] & 0x40000) == 0 )
                    {
                      v311 = 0x1F400460F57LL;
                      v353 = NtfsInitializeCorruptLog(v5);
                      v311 = 0x1F500460F71LL;
                      v354 = NtfsInitializeCorruptLog(v5);
                    }
                    v311 = 0x1F600460F8CLL;
                    NtfsInitializeDeletedDirectory(v5);
                    v311 = 0x1F700460FA0LL;
                    NtfsInitializeUpcaseInfo(v5);
                    if ( (v309[0] & 0x10) != 0 )
                    {
                      if ( (v157[1] & 0x100000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)v157 + 1, 0x100000u);
                      v157 = (unsigned int *)v312;
                    }
                    else
                    {
                      v311 = 0x1F800460FB8LL;
                      NtfsInitializeUsnJournal(v5, (__int64)(v157 + 474));
                      if ( (v157[1] & 0x2000000) == 0 && (v309[0] & 8) != 0 )
                      {
                        v311 = 0x1F900460FD2LL;
                        NtfsSetVolumeInformationFlags(v5, (__int64)v157, 8u, 0, 1, v309);
                      }
                    }
                    v311 = 0x22100460FE1LL;
                    NtfsInitializeStorageReserve(v5, v157);
                    if ( (v157[1] & 0x2000000) == 0 )
                    {
                      v311 = 0x1FA00460FEBLL;
                      NtfsUpgradeSecurity(v5);
                    }
                    NtfsCleanupTransaction(v5, 0, 0);
                    if ( v315 )
                    {
                      *((_WORD *)v337 + 389) = 259;
                      *((_BYTE *)v157 + 8953) |= 0x40u;
                    }
                    if ( (v157[1] & 0x2000000) == 0 )
                    {
                      v311 = 0x1FC00461018LL;
                      updated = NtfsUpdateVolumeInfo(v5, (__int64)v157, *((_BYTE *)v157 + 778), *((_BYTE *)v157 + 779));
                    }
                    v311 = 0x1FD00461025LL;
                    NtfsOpenSystemFile(v5, (_DWORD)v157 + 80, (_DWORD)v157, 4, 0LL, 128, 0);
                    NtfsIncrementCloseCounts(v5, *((_QWORD *)v157 + 10), 1, 0);
                    v323 = 1;
                    v216 = *(_QWORD *)(*((_QWORD *)v157 + 10) + 184LL);
                    if ( (*(_DWORD *)(v216 + 4) & 8) == 0 )
                      NtfsUpdateFcbInfoFromDisk(v5, 1, 0, v216, 0LL, 0LL);
                    if ( *(int *)(v5 + 20) < 0 && v315 )
                      *(_DWORD *)(v5 + 12) |= 0x8000u;
                    if ( updated )
                    {
                      v311 = 0x1FE0046104CLL;
                      NtfsSetVolumeInformationFlags(v5, (__int64)v157, 4u, 0, 1, v309);
                    }
                  }
                  v407[8] = KeQueryUnbiasedInterruptTime();
                  if ( (v157[1] & 0x2000000) == 0 )
                  {
                    if ( (v309[0] & 0x8008) != 0 )
                    {
                      v311 = 0x1FF00461070LL;
                      NtfsSetVolumeInformationFlags(v5, (__int64)v157, 0x8008u, 0, 1, v309);
                    }
                    if ( (v157[1] & 0x2000000) == 0 )
                    {
                      v311 = 0x2000046107CLL;
                      NtfsCheckpointCurrentTransaction(v5);
                    }
                  }
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v157 + 1700), 1u);
                  v313 = 1;
                  v217 = v353 == -1073739766 || (v353 == -1073739764 || v353 == -1073739759) && (v309[0] & 1) != 0;
                  v321[1] = v217;
                  if ( (unsigned int)(v354 + 1073739766) > 7
                    || (v218 = 133, v219 = _bittest(&v218, v354 + 1073739766), v329 = 1, !v219) )
                  {
                    v329 = 0;
                  }
                  if ( *((_QWORD *)v157 + 22) && v157[1774] )
                    v157[1727] |= 8u;
                  if ( *((_QWORD *)v157 + 23) && v157[1792] )
                    v157[1727] |= 2u;
                  if ( (v157[1] & 0x2000000) == 0 )
                  {
                    v311 = 0x201004610A8LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v157, 0, 0, 1, v309);
                  }
                  if ( (v309[0] & 1) != 0 )
                  {
                    v157[1] |= 8u;
                    if ( (v309[0] & 0x300) == 0 && (v157[1727] & 2) == 0 && !v217 )
                    {
                      v309[0] |= 0x200u;
                      *((_BYTE *)v157 + 8952) |= 0x80u;
                    }
                  }
                  else if ( (v309[0] & 0x300) != 0 || (v157[1727] & 2) != 0 )
                  {
                    v309[0] &= 0xFCFFu;
                    v331 = 1;
                    *((_BYTE *)v157 + 8953) |= 1u;
                  }
                  if ( v331 )
                  {
                    v220 = *((_QWORD *)v157 + 23);
                    if ( v220 )
                    {
                      v311 = 0x20200461100LL;
                      NtfsCorruptLogPurgeRecords(v5, v220, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                      v157[1727] &= ~2u;
                    }
                    v221 = *((_QWORD *)v157 + 22);
                    if ( v221 )
                    {
                      v311 = 0x20300461118LL;
                      NtfsCorruptLogPurgeRecords(v5, v221, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                      v157[1727] &= ~8u;
                    }
                  }
                  v222 = v337;
                  v223 = *((_DWORD *)v337 + 1727);
                  if ( (v309[0] & 0x100) != 0 )
                    v224 = v223 | 1;
                  else
                    v224 = v223 & 0xFFFFFFFE;
                  *((_DWORD *)v337 + 1727) = v224;
                  if ( (v309[0] & 0x200) != 0 )
                    v225 = v224 | 4;
                  else
                    v225 = v224 & 0xFFFFFFFB;
                  *((_DWORD *)v222 + 1727) = v225;
                  if ( v217 || v329 )
                    v157[1727] |= 4u;
                  if ( !*((_QWORD *)v157 + 23) )
                  {
                    v226 = v157[1727];
                    if ( (v226 & 4) != 0 )
                    {
                      v227 = v226 & 0xFFFFFFFB;
                      v157[1727] = v227;
                      v157[1727] = v227 | 1;
                    }
                  }
                  v228 = *((_DWORD *)v222 + 1727);
                  if ( (v157[1727] & 7) != 0 )
                    v229 = v228 | 0x10;
                  else
                    v229 = v228 & 0xFFFFFFEF;
                  *((_DWORD *)v222 + 1727) = v229;
                  if ( *((_QWORD *)v157 + 22) )
                  {
                    *((_QWORD *)v157 + 882) = *((_QWORD *)v157 + 888);
                    v157[1810] = v157[1774];
                  }
                  v157[1726] |= 1u;
                  if ( (v157[1] & 0x2000000) == 0 )
                  {
                    v311 = 0x2040046117ELL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v157, 0, 0, 1, v309);
                    v311 = 0x20500461187LL;
                    NtfsCheckpointCurrentTransaction(v5);
                  }
                  if ( (v157[1727] & 3) == 0 )
                    FsRtlBalanceReads(TargetDevice);
                  ExReleaseResourceLite((PERESOURCE)(v157 + 1700));
                  v313 = 0;
                  if ( (v157[1] & 0x2000000) == 0 && (v309[0] & 0x40) != 0 )
                  {
                    v311 = 0x206004611A3LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v157, 0x40u, 0, 1, v309);
                    v311 = 0x207004611B1LL;
                    NtfsCheckpointCurrentTransaction(v5);
                  }
                  if ( (v157[1] & 0x100000) != 0 )
                  {
                    v311 = 0x209004611CFLL;
                    NtfsPostSpecial(v5, (_DWORD)v157, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v157 + 2144, 13);
                  }
                  if ( (v157[1] & 0x2000000) == 0 && *((_BYTE *)v157 + 778) >= 3u && (v352 & 8) != 0 )
                  {
                    v311 = 0x20A004611E1LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v157, 0x20u, 0x20u, 1, v309);
                    if ( (v157[1126] & 0x70) != 0 )
                    {
                      v311 = 0x20B004611F0LL;
                      NtfsMarkQuotaCorrupt(v5, v157);
                    }
                    NtfsCheckpointCurrentTransaction(v5);
                  }
                  if ( (v309[0] & 0x20) != 0 )
                  {
                    v311 = 0x20C00461204LL;
                    NtfsPostSpecial(v5, (_DWORD)v157, (unsigned int)NtfsRepairObjectId, 0, 14);
                  }
                  v230 = *(void **)(*((_QWORD *)v157 + 6) + 280LL);
                  *v379 = v230;
                  if ( v230 )
                    ObfReferenceObject(v230);
                  v311 = 0x22200461224LL;
                  NtfsCheckSecurityFragmentation(v5, v157);
                  v316 = 0;
                  v314 = 0;
                  if ( (v157[1] & 0x10000000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v157 + 1, 0x10000000u);
                  v17 = (char *)v312;
                  NtfsSetVcbCorruptionHandlingFlags((__int64)v312);
                  v231 = *((_BYTE *)v358 + 76);
                  v232 = qword_140099630;
                  v233 = *(_BYTE *)(qword_140099630 + 76);
                  if ( v231 > v233 )
                  {
                    v234 = v231 - v233;
                    while ( v232 )
                    {
                      *(_BYTE *)(v232 + 76) += v234;
                      v232 = *(_QWORD *)(v232 + 24);
                    }
                  }
LABEL_523:
                  if ( v313 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(v17 + 6800));
                    v313 = 0;
                  }
                  if ( v376 )
                    CcUnpinData(v376);
                  if ( P )
                    ExFreePoolWithTag(P, 0);
                  if ( v349 )
                    ExFreePoolWithTag(PoolWithTag, 0);
                  v235 = v314;
                  if ( v320 )
                    NtfsCloseAttributesFromRestart(v5, (__int64)v17, v314);
                  v236 = 0LL;
                  v237 = 8LL;
                  v328 = 8LL;
                  do
                  {
                    v238 = Bcb[v236];
                    if ( v238 )
                    {
                      CcUnpinData(v238);
                      Bcb[v236] = 0LL;
                      v237 = v328;
                    }
                    v239 = MemoryDescriptorList[v236];
                    if ( v239 )
                    {
                      if ( (v239->MdlFlags & 2) != 0 )
                        MmUnlockPages(MemoryDescriptorList[v236]);
                      IoFreeMdl(v239);
                      MemoryDescriptorList[v236] = 0LL;
                      v237 = v328;
                    }
                    ++v236;
                    v328 = --v237;
                  }
                  while ( v237 );
                  if ( v358 )
                  {
                    v17 = (char *)(v358 + 96);
                    v328 = (__int64)(v358 + 96);
                    v312 = v358 + 96;
                    v240 = *((_QWORD *)v358 + 54);
                    if ( v240
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v240 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL), 0);
                    }
                    v241 = *((_QWORD *)v17 + 7);
                    if ( v241
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v241 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 7) + 184LL), 0);
                    }
                    v242 = *((_QWORD *)v17 + 8);
                    if ( v242
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v242 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 8) + 184LL), 0);
                    }
                    v243 = *((_QWORD *)v17 + 24);
                    if ( v243
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v243 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 24) + 184LL), 0);
                    }
                    v244 = *((_QWORD *)v17 + 10);
                    if ( v244 )
                    {
                      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v244 + 184) + 104LL)
                                                                     + 64LL)) )
                        NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 10) + 184LL), 0);
                      NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v17 + 10), 1, 0);
                      if ( !v323 )
                        *((_QWORD *)v17 + 10) = 0LL;
                    }
                    if ( *((_QWORD *)v17 + 16) )
                    {
                      if ( !v235 )
                      {
                        v324 = 0;
                        NtfsDecrementCloseCounts(v5, *((_QWORD *)v17 + 16), 0LL, 1, 0, 0, &v324);
                      }
                      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 16)
                                                                                             + 184LL)
                                                                                 + 104LL)
                                                                     + 64LL)) )
                        NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 16) + 184LL), 0);
                      NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v17 + 16), 1, 0);
                      if ( !v235 )
                        *((_QWORD *)v17 + 16) = 0LL;
                    }
                    v245 = *((_QWORD *)v17 + 4);
                    if ( v245
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v245 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 4) + 184LL), 0);
                    }
                    v246 = *((_QWORD *)v17 + 9);
                    if ( v246
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v246 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 9) + 184LL), 0);
                    }
                    v247 = *((_QWORD *)v17 + 11);
                    if ( v247
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v247 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 11) + 184LL), 0);
                    }
                    v248 = *((_QWORD *)v17 + 26);
                    if ( v248
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v248 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 26) + 184LL), 0);
                    }
                    v249 = *((_QWORD *)v17 + 13);
                    if ( v249
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v249 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 13) + 184LL), 0);
                    }
                    v250 = *((_QWORD *)v17 + 5);
                    if ( v250
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v250 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 5) + 184LL), 0);
                    }
                    v251 = *((_QWORD *)v17 + 12);
                    if ( v251
                      && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v251 + 184) + 104LL) + 64LL)) )
                    {
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v17 + 12) + 184LL), 0);
                    }
                    if ( !v235 )
                    {
LABEL_619:
                      if ( v373 )
                      {
                        _InterlockedAdd((volatile signed __int32 *)v17 + 65, 1u);
                        _InterlockedAdd((volatile signed __int32 *)v312 + 67, 1u);
                        v268 = v312;
                        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v312 + 781) + 64LL), 1u);
                        _InterlockedAdd((volatile signed __int32 *)(v268[781] + 48LL), 1u);
                        v17 = (char *)v312;
                        v235 = v314;
                      }
LABEL_621:
                      if ( v326[0] )
                      {
                        NtfsReleaseVcbCheckDelete((unsigned int *)v5, (__int64)v17);
                        if ( v235 )
                          v17 = 0LL;
                        v312 = v17;
                      }
                      if ( !v235 )
                        v407[9] = KeQueryUnbiasedInterruptTime();
                      NtfsForEachVcb(
                        v5,
                        (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                        0LL,
                        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                        0LL,
                        0);
                      if ( v235 )
                        goto LABEL_720;
                      v269 = (unsigned __int16 *)v312;
                      v328 = (__int64)v312;
                      *((_QWORD *)v312 + 828) = MEMORY[0xFFFFF78000000014];
                      IoRegisterPlugPlayNotification(
                        EventCategoryTargetDeviceChange,
                        0,
                        *(PVOID *)(*((_QWORD *)v269 + 6) + 280LL),
                        DriverObject,
                        NtfsPnpCallbackRoutine,
                        v269,
                        (PVOID *)v269 + 999);
                      if ( dword_140096174
                        && (unsigned __int8)(byte_140096178 - 1) > 2u
                        && (qword_140096160 & 0x8000000) != 0
                        && (qword_140096168 & 0x8000000) == qword_140096168
                        && (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0) )
                      {
                        v270 = *((_QWORD *)v269 + 31);
                        v271 = *(_WORD *)(v270 + 6);
                        if ( v271 > 0x40u || (v271 & 1) != 0 )
                          v272 = 0;
                        else
                          v272 = *(_WORD *)(v270 + 6);
                        v386 = v272;
                        if ( v271 > 0x40u || (v271 & 1) != 0 )
                          v271 = 0;
                        v387 = v271;
                        v388 = 0;
                        v273 = 0LL;
                        v389 = 0LL;
                        if ( v272 )
                        {
                          v273 = v270 + 32;
                          v389 = v270 + 32;
                        }
                        if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
                          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
                        {
                          LODWORD(NotificationEntry) = v269[3928] >> 1;
                          LODWORD(Irp) = v272 >> 1;
                          McTemplateU0ppww_EtwWriteTransfer(
                            (__int64)&NtfsLog_Context,
                            &mount_c5203,
                            v5,
                            v269,
                            Irp,
                            v273,
                            NotificationEntry,
                            *((_QWORD *)v269 + 983));
                        }
                      }
                      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                      v407[10] = UnbiasedInterruptTime;
                      v274 = (UnbiasedInterruptTime - v380) / 0xA;
                      v379 = (_QWORD *)v274;
                      v275 = 0LL;
                      v394 = 0LL;
                      v276 = 0LL;
                      v385 = 0LL;
                      v356 = 0;
                      v355 = 0;
                      NtfsFillVcbVolumeGuid(v5);
                      NtfsRepairGetVolumeId(v5, (_DWORD)v269, 0, (unsigned int)&UnicodeString, (__int64)v310);
                      v408 = 0LL;
                      v277 = 1;
                      v378 = 1;
                      while ( v277 < 11 )
                      {
                        v278 = (v407[v277] - v407[v277 - 1]) / 0xAuLL;
                        *(&v408 + v277) = v278;
                        if ( v278 <= v275 )
                        {
                          if ( v278 > v276 )
                          {
                            v355 = v277;
                            v276 = v278;
                            v385 = v278;
                          }
                        }
                        else
                        {
                          v355 = v356;
                          v276 = v275;
                          v385 = v275;
                          v275 = v278;
                          v394 = v278;
                          v356 = v277;
                        }
                        v378 = ++v277;
                      }
                      if ( v274 )
                        v342 = (1000 * v275 / v274 + 5) / 0xA;
                      else
                        v342 = 0LL;
                      if ( v274 )
                        TargetDevice = (PDEVICE_OBJECT)((1000 * v276 / v274 + 5) / 0xA);
                      else
                        TargetDevice = 0LL;
                      IoPerfPrintTimeInterval(v274, 1LL, v421, 52LL);
                      IoPerfPrintTimeInterval(v275, 1LL, &v420, 52LL);
                      IoPerfPrintTimeInterval(v276, 1LL, v419, 52LL);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
                      {
                        v279 = *((_DWORD *)v269 + 6) & 0x40;
                        v280 = *((_DWORD *)v269 + 7) & 4;
                        if ( (*((_DWORD *)v269 + 1) & 0xC00) != 0x800
                          && (v281 = *((_QWORD *)v269 + 31)) != 0
                          && (v282 = *(_QWORD *)(v281 + 16)) != 0 )
                        {
                          LODWORD(v330) = (*(_DWORD *)(v282 + 48) >> 8) & 1;
                        }
                        else
                        {
                          LODWORD(v330) = 0;
                        }
                        v283 = *((_DWORD *)v269 + 1665);
                        if ( (unsigned int)(v283 - 1) > 0x13 )
                          v283 = 0;
                        LODWORD(v340) = v283;
                        v380 = *((_QWORD *)v269 + 31);
                        v284 = *(unsigned __int16 *)(v380 + 6);
                        if ( (unsigned __int16)v284 > 0x40u || (v284 & 1) != 0 )
                          v284 = 0;
                        v285 = v269[3364] >> 1;
                        v286 = v269[3356] >> 1;
                        v287 = v269[3348] >> 1;
                        v288 = v269[3340] >> 1;
                        v289 = v269[3332] >> 1;
                        v290 = v269[3928] >> 1;
                        LOWORD(v284) = (unsigned __int16)v284 >> 1;
                        LODWORD(v337) = v284;
                        LOWORD(v327) = UnicodeString.Length >> 1;
                        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer(
                          (__int64)NtfsGeneralEventProvider_Context,
                          (__int64)&NTFS_VOLUME_MOUNTED,
                          *(__int64 *)&v398[0],
                          v328 + 7824,
                          UnicodeString.Length >> 1,
                          (__int64)UnicodeString.Buffer,
                          v284,
                          v380 + 32,
                          v290,
                          *(_QWORD *)(v328 + 7864),
                          (__int64)(v269 + 3904),
                          v289,
                          *(_QWORD *)(v328 + 6672),
                          v288,
                          *(_QWORD *)(v328 + 6688),
                          v287,
                          *(_QWORD *)(v328 + 6704),
                          v286,
                          *(_QWORD *)(v328 + 6720),
                          (char)v340,
                          *(_DWORD *)(v328 + 6792),
                          v330,
                          v280 != 0,
                          v285,
                          *(_QWORD *)(v328 + 6736),
                          0,
                          (char)v379,
                          v421,
                          v356,
                          (const wchar_t *)&v420,
                          v342,
                          v355,
                          v419,
                          (char)TargetDevice,
                          v279 != 0,
                          v409,
                          v410,
                          v411,
                          v412,
                          v413,
                          v414,
                          v415,
                          v416,
                          v417,
                          v418);
                        v5 = v336;
                        v269 = (unsigned __int16 *)v328;
                      }
                      if ( v310[0] )
                      {
                        RtlFreeUnicodeString(&UnicodeString);
                        v310[0] = 0;
                      }
                      NtfsTelemetryFillVcbVolumeState(v269);
                      if ( NtfsTelemetryGuard(0x800u) )
                      {
                        LOWORD(Context) = 11;
                        NtfsTelemetryMount(
                          v5,
                          (unsigned int)v398,
                          (_DWORD)v269,
                          v316,
                          UnbiasedInterruptTime - v377,
                          Context,
                          (__int64)v407);
                      }
                      NtfsPurgeFileRecordCache(v5);
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v269 + 3400), 1u);
                      v313 = 1;
                      ExAcquireResourceExclusiveLite(&Resource, 1u);
                      v318 = 1;
                      NtfsSetIrpContextVcb(v5, (__int64)v269);
                      if ( (dword_1400999B8 & 0x1000) != 0 )
                      {
                        ExReleaseResourceLite(&Resource);
                        v318 = 0;
                        ExReleaseResourceLite((PERESOURCE)(v269 + 3400));
                        v313 = 0;
                        NtfsShutdownVolume(v5);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v269 + 3400), 1u);
                        v313 = 1;
                        ExAcquireResourceExclusiveLite(&Resource, 1u);
                        v318 = 1;
                      }
                      v292 = (unsigned __int16)v309[0];
                      LOBYTE(v292) = LOBYTE(v309[0]) >> 7;
                      LOBYTE(v291) = 1;
                      NtfsSetVcbShortNameCreationFlag(v5, v269, v292, v291);
                      NtfsSetVcbCorruptionHandlingFlags((__int64)v269);
                      v293 = 0;
                      v322 = 0;
                      v294 = dword_140099DC4;
                      if ( dword_140099DC4 >= 0 && (dword_140099DC4 & 0x40000000) == 0 )
                      {
                        v294 = dword_140099DC4 | 0x80000000;
                        dword_140099DC4 = v294;
                        v293 = 1;
                        v322 = 1;
                        if ( (v294 & 1) != 0 )
                        {
                          v294 |= 2u;
                          dword_140099DC4 = v294;
                        }
                      }
                      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v269 + 31) + 16LL) + 48LL) & 0x100) != 0
                        && (v294 & 2) != 0 )
                      {
                        if ( byte_1400994DA != 1
                          || qword_140099DC8
                          && *((_QWORD *)v269 + 37) > (qword_140099DC8 + *((unsigned int *)v269 + 120)) >> *((_BYTE *)v269 + 488) )
                        {
                          if ( (v294 & 1) == 0 )
                          {
                            v295 = v294 | 1;
                            goto LABEL_691;
                          }
                        }
                        else if ( (v294 & 1) != 0 )
                        {
                          v295 = v294 & 0xFFFFFFFE;
LABEL_691:
                          v322 = 1;
                          v293 = 1;
                          dword_140099DC4 = v295;
                        }
                      }
                      if ( v293 )
                        NtfsUpdateDisableLastAccessValue();
                      NtfsUpdateProjectedCorruptionState(v5, (__int64)v269);
                      if ( (*((_DWORD *)v269 + 1) & 0x8000823) == 1
                        && (*((_DWORD *)v269 + 1) & 0x12000004) == 0x10000000
                        && !*((_DWORD *)v269 + 1729) )
                      {
                        NtfsSendVolumeCorruptionActionEvent(v5, v269);
                      }
                      v296 = v269 + 4;
                      v297 = (_QWORD *)qword_140099640;
                      if ( *(__int64 **)qword_140099640 != &qword_140099638 )
                        __fastfail(3u);
                      *v296 = &qword_140099638;
                      *((_QWORD *)v269 + 2) = v297;
                      *v297 = v296;
                      qword_140099640 = (__int64)(v269 + 4);
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v269 + 360));
                      v298 = *((_QWORD *)v269 + 41);
                      *((_QWORD *)v269 + 41) = v298;
                      if ( v298 > *((_QWORD *)v269 + 1040) )
                        *((_QWORD *)v269 + 1040) = v298;
                      if ( v298 < *((_QWORD *)v269 + 1039) )
                        *((_QWORD *)v269 + 1039) = v298;
                      v299 = *((_QWORD *)v269 + 38) - (v298 + (v298 >> 8) + *((_QWORD *)v269 + 796));
                      if ( v299 <= 0 )
                        v299 = 0LL;
                      do
                      {
                        v300 = *((_QWORD *)v269 + 1043);
                        v301 = v300;
                        if ( v299 < v300 )
                          v301 = _InterlockedCompareExchange64((volatile signed __int64 *)v269 + 1043, v299, v300);
                      }
                      while ( v301 != v300 );
                      v302 = v312;
                      do
                      {
                        v303 = v302[1044];
                        v304 = v303;
                        if ( v299 > v303 )
                          v304 = _InterlockedCompareExchange64(v302 + 1044, v299, v303);
                      }
                      while ( v304 != v303 );
                      v305 = (char *)v312;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)((char *)v312 + 720));
                      ExReleaseResourceLite(&Resource);
                      v318 = 0;
                      if ( (*((_DWORD *)v305 + 1728) & 8) != 0 )
                        NtfsTriggerSpotVerify(v5, (__int64)v305, dword_140099828);
                      ExReleaseResourceLite((PERESOURCE)(v305 + 6800));
                      v313 = 0;
                      if ( v373 )
                        *v373 = v305;
                      if ( v341 )
                        EfsNotifyVolumeMount(*(PVOID *)(v341 + 16));
                      KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v305 + 781) + 24LL) + 1280LL));
                      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v305 + 781) + 136LL), 0x4000u);
                      ExAcquireResourceExclusiveLite(
                        (PERESOURCE)(*(_QWORD *)(*((_QWORD *)v305 + 781) + 24LL) + 912LL),
                        1u);
LABEL_720:
                      v16 = v316;
                      if ( NtfsStatusDebugFlags
                        && v316
                        && v316 != 294
                        && v316 - 298 > 1
                        && v316 < 0xFFFFFFED
                        && v316 != -1073741802
                        && v316 + 2147483643 > 1
                        && v316 != -1073741807
                        && v316 != 259
                        && v316 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(v5, v316, 0x46161Eu);
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v343, v16, v381 != 0, v16 >= 0);
                      if ( v16 >= 0 )
                        ObfDereferenceObject(*((PVOID *)v312 + 28));
                      return (unsigned int)v16;
                    }
                    v364 = 0LL;
                    *(_DWORD *)(v5 + 24) = 0;
                    do
                    {
                      v317 = 0;
                      NtfsReleaseAllResources(v5);
                      if ( (*(_DWORD *)(v5 + 368) & 1) != 0 || (*(_DWORD *)(v5 + 16) & 0x3000) != 0 )
                        NtfsProcessAttachedCorruptions(v5, &v317);
                    }
                    while ( v317 );
                    NtfsFillVcbVolumeGuid(v5);
                    NtfsFillVcbVolumeName(v5, v17, 0LL);
                    if ( v325 && v316 != -1073741608 && v316 != -1073741432 )
                    {
                      LOBYTE(v252) = 1;
                      NtfsRepairGetVolumeId(v5, (_DWORD)v17, v252, (unsigned int)&UnicodeString, (__int64)v310);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
                      {
                        v253 = *((_DWORD *)v17 + 6) & 0x40;
                        v254 = *((_DWORD *)v17 + 7) & 4;
                        if ( (*((_DWORD *)v17 + 1) & 0xC00) != 0x800
                          && (v255 = *((_QWORD *)v17 + 31)) != 0
                          && (v256 = *(_QWORD *)(v255 + 16)) != 0 )
                        {
                          LODWORD(v330) = (*(_DWORD *)(v256 + 48) >> 8) & 1;
                        }
                        else
                        {
                          LODWORD(v330) = 0;
                        }
                        v257 = *((_DWORD *)v17 + 1665);
                        if ( (unsigned int)(v257 - 1) > 0x13 )
                          v257 = 0;
                        LODWORD(v340) = v257;
                        v258 = *((_QWORD *)v17 + 31);
                        v259 = *(unsigned __int16 *)(v258 + 6);
                        if ( (unsigned __int16)v259 > 0x40u || (v259 & 1) != 0 )
                          v259 = 0;
                        v260 = *((unsigned __int16 *)v17 + 3364) >> 1;
                        v261 = *((unsigned __int16 *)v17 + 3356) >> 1;
                        v262 = *((unsigned __int16 *)v17 + 3348) >> 1;
                        v263 = *((unsigned __int16 *)v17 + 3340) >> 1;
                        v264 = *((unsigned __int16 *)v17 + 3332) >> 1;
                        v265 = *((_WORD *)v17 + 3928) >> 1;
                        LOWORD(v259) = (unsigned __int16)v259 >> 1;
                        v327 = v259;
                        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20dti_EtwWriteTransfer(
                          (__int64)NtfsGeneralEventProvider_Context,
                          (__int64)&MOUNT_FAILED,
                          *(const GUID **)&v398[0],
                          v328 + 7824,
                          UnicodeString.Length >> 1,
                          (__int64)UnicodeString.Buffer,
                          v259,
                          v258 + 32,
                          v265,
                          *(_QWORD *)(v328 + 7864),
                          (__int64)(v17 + 7808),
                          v264,
                          *(_QWORD *)(v328 + 6672),
                          v263,
                          *(_QWORD *)(v328 + 6688),
                          v262,
                          *(_QWORD *)(v328 + 6704),
                          v261,
                          *(_QWORD *)(v328 + 6720),
                          (char)v340,
                          *(_DWORD *)(v328 + 6792),
                          v330,
                          v254 != 0,
                          v260,
                          *(_QWORD *)(v328 + 6736),
                          v316,
                          v253 != 0,
                          v311);
                        v17 = (char *)v328;
                        v5 = v336;
                        v235 = v314;
                      }
                      if ( v310[0] )
                      {
                        RtlFreeUnicodeString(&UnicodeString);
                        v310[0] = 0;
                      }
                      v266 = KeQueryUnbiasedInterruptTime();
                      v395 = v266;
                      if ( NtfsTelemetryGuard(0x200u) )
                        NtfsTelemetryFailedMount((__int128 **)v398, (__int64)v17, v316, v311, v266 - v377);
                    }
                    NtfsPerformDismountOnVcb(v5, (__int64)v17, 1, 1, 6, (__int64)&v364);
                    if ( (*(_DWORD *)(v5 + 12) & 0x8000) != 0
                      || (v267 = *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), v267 == -1073741432)
                      || v267 == -1073741608 )
                    {
                      if ( v364 )
                        *(_QWORD *)(UnbiasedInterruptTime + 8) = v364;
                    }
                    NtfsSetIrpContextVcb(v5, 0LL);
                  }
                  if ( v235 )
                    goto LABEL_621;
                  goto LABEL_619;
                }
                v311 = 0x1EC00460E75LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E76u);
                v316 = -1073741662;
LABEL_522:
                v17 = (char *)v312;
                goto LABEL_523;
              }
              if ( (v198 & 0x200) != 0 )
                v157 = (unsigned int *)v312;
              v200 = *((_QWORD *)v157 + 26);
              v201 = *(_DWORD *)(v200 + 200);
              if ( (v201 & 0x20000) != 0 )
              {
                v202 = *(_QWORD *)(v200 + 464);
                v203 = *((_QWORD *)v182 + 26);
                if ( v202 < v199 )
                {
                  v204 = (*(_DWORD *)(v203 + 200) & 0x200) == 0;
                  goto LABEL_378;
                }
                if ( *(_QWORD *)(v203 + 40) > v199 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v200 + 288) + 16LL) && v199 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v205 = (v199 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v205 < *(_QWORD *)(v203 + 464) )
                    {
                      if ( (v201 & 0x200) != 0 && v202 != v205 )
                        v157 = (unsigned int *)v312;
                      *(_QWORD *)(*((_QWORD *)v157 + 26) + 464LL) = v205;
                    }
                    goto LABEL_381;
                  }
                  if ( (*(_DWORD *)(v203 + 200) & 0x200) == 0 )
                    goto LABEL_380;
                  v204 = v202 == v199;
LABEL_378:
                  if ( !v204 )
                    v157 = (unsigned int *)v312;
LABEL_380:
                  *(_QWORD *)(*((_QWORD *)v157 + 26) + 464LL) = v199;
                }
              }
LABEL_381:
              *(_QWORD *)(*((_QWORD *)v157 + 26) + 40LL) = v199;
              goto LABEL_382;
            }
            if ( (*(_DWORD *)(*((_QWORD *)v157 + 26) + 200LL) & 0x200) != 0 )
              v157 = (unsigned int *)v312;
            v187 = *((_QWORD *)v157 + 26);
            v188 = *(_DWORD *)(v187 + 200);
            if ( (v188 & 0x20000) != 0 )
            {
              v189 = *(_QWORD *)(v187 + 464);
              v190 = *(_QWORD *)(v173 + 32);
              v191 = *((_QWORD *)v182 + 26);
              if ( v189 < v190 )
              {
                v192 = (*(_DWORD *)(v191 + 200) & 0x200) == 0;
                goto LABEL_348;
              }
              if ( *(_QWORD *)(v191 + 40) > v190 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v187 + 288) + 16LL) || v190 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (*(_DWORD *)(v191 + 200) & 0x200) == 0 )
                  {
LABEL_350:
                    v194 = *(_QWORD *)(v173 + 32);
LABEL_351:
                    *(_QWORD *)(*((_QWORD *)v157 + 26) + 464LL) = v194;
                    goto LABEL_352;
                  }
                  v192 = v189 == v190;
LABEL_348:
                  if ( !v192 )
                    v157 = (unsigned int *)v312;
                  goto LABEL_350;
                }
                v193 = (v190 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v193 < *(_QWORD *)(v191 + 464) )
                {
                  if ( (v188 & 0x200) != 0 && v189 != v193 )
                    v157 = (unsigned int *)v312;
                  v194 = (*(_QWORD *)(v173 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_351;
                }
              }
            }
LABEL_352:
            *(_QWORD *)(*((_QWORD *)v157 + 26) + 40LL) = *(_QWORD *)(v173 + 32);
            goto LABEL_353;
          }
          v177 = *((_QWORD *)v157 + 26);
          v178 = *(_DWORD *)(v177 + 200);
          if ( (v178 & 0x20000) == 0 || *(_QWORD *)(v177 + 32) >= v176 )
            goto LABEL_329;
          v179 = *(_QWORD *)(v177 + 464);
          if ( v176 < v179 )
            v179 = *(_QWORD *)(v173 + 24);
          if ( v179 <= *(_QWORD *)(v177 + 40) )
          {
LABEL_329:
            v182 = v337;
            goto LABEL_330;
          }
          if ( (v178 & 0x200) != 0 )
            v157 = (unsigned int *)v312;
          v180 = *((_QWORD *)v157 + 26);
          v181 = *(_DWORD *)(v180 + 200);
          v182 = v337;
          if ( (v181 & 0x20000) != 0 )
          {
            v183 = *(_QWORD *)(v180 + 464);
            v184 = *((_QWORD *)v337 + 26);
            if ( v183 < v179 )
            {
              v185 = (*(_DWORD *)(v184 + 200) & 0x200) == 0;
              goto LABEL_325;
            }
            if ( *(_QWORD *)(v184 + 40) > v179 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v180 + 288) + 16LL) && v179 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v186 = (v179 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v186 < *(_QWORD *)(v184 + 464) )
                {
                  if ( (v181 & 0x200) != 0 && v183 != v186 )
                    v157 = (unsigned int *)v312;
                  *(_QWORD *)(*((_QWORD *)v157 + 26) + 464LL) = v186;
                }
                goto LABEL_328;
              }
              if ( (*(_DWORD *)(v184 + 200) & 0x200) == 0 )
                goto LABEL_327;
              v185 = v183 == v179;
LABEL_325:
              if ( !v185 )
                v157 = (unsigned int *)v312;
LABEL_327:
              *(_QWORD *)(*((_QWORD *)v157 + 26) + 464LL) = v179;
            }
          }
LABEL_328:
          *(_QWORD *)(*((_QWORD *)v157 + 26) + 40LL) = v179;
LABEL_330:
          *(_QWORD *)(*((_QWORD *)v157 + 26) + 32LL) = *(_QWORD *)(v173 + 24);
          goto LABEL_332;
        }
        if ( (*(_DWORD *)(v114 + 200) & 0x200) == 0 )
        {
LABEL_230:
          v117 = (unsigned __int64)v338 << *((_DWORD *)v17 + 122);
          goto LABEL_231;
        }
        v115 = v113 == v112;
      }
      else
      {
        v115 = (*(_DWORD *)(v114 + 200) & 0x200) == 0;
      }
      if ( !v115 )
        v17 = (char *)v312;
      goto LABEL_230;
    }
    if ( (v101 & 0x200) != 0 )
      v17 = (char *)v312;
    v103 = *((_QWORD *)v17 + 6);
    v104 = *(_DWORD *)(v103 + 200);
    v105 = v337;
    if ( (v104 & 0x20000) != 0 )
    {
      v106 = *(_QWORD *)(v103 + 464);
      v107 = *((_QWORD *)v337 + 6);
      if ( v106 < v102 )
      {
        v108 = (*(_DWORD *)(v107 + 200) & 0x200) == 0;
        goto LABEL_208;
      }
      if ( *(_QWORD *)(v107 + 40) > v102 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v103 + 288) + 16LL) && v102 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v109 = (v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v109 < *(_QWORD *)(v107 + 464) )
          {
            if ( (v104 & 0x200) != 0 && v106 != v109 )
              v17 = (char *)v312;
            *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v109;
          }
          goto LABEL_211;
        }
        if ( (*(_DWORD *)(v107 + 200) & 0x200) == 0 )
          goto LABEL_210;
        v108 = v106 == v102;
LABEL_208:
        if ( !v108 )
          v17 = (char *)v312;
LABEL_210:
        *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v102;
      }
    }
LABEL_211:
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 40LL) = v102;
    goto LABEL_213;
  }
  v16 = -1073741077;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC00002EB, 0x4604F6u);
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741077, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x4604F7u);
  return (unsigned int)v16;
}

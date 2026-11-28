/*
 * XREFs of BaseCopyStream @ 0x1800D6BC4
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x1800D4D0C (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x18010E110 (CreateDirectoryExW.c)
 * Callees:
 *     BasepRemoteIsSMBv1 @ 0x1800039C8 (BasepRemoteIsSMBv1.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x180003B98 (BasepIsCopyOverSMB311OrNewer.c)
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     WriteFile @ 0x180026120 (WriteFile.c)
 *     CreateEventW @ 0x180026310 (CreateEventW.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     BasepCopyThrottlingDelay @ 0x1800738A8 (BasepCopyThrottlingDelay.c)
 *     SetFilePointer @ 0x1800A4D80 (SetFilePointer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800A961C (_tlgCreate1Sz_wchar_t.c)
 *     BasepCopyGetChunkInfo @ 0x1800BA160 (BasepCopyGetChunkInfo.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     BasepCopySecurityInformation @ 0x1800D52FC (BasepCopySecurityInformation.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800D5A8C (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D5BA0 (BasepCopySetContextAndCheckCallback.c)
 *     BasepIsCopyCancelled @ 0x1800D5CE4 (BasepIsCopyCancelled.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     BasepCopyFileCallbackNew @ 0x1800D5E44 (BasepCopyFileCallbackNew.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D611C (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyCompression @ 0x1800D67C8 (BasepCopyCompression.c)
 *     CreateThreadpoolWait @ 0x1800EEF10 (CreateThreadpoolWait.c)
 *     _PrivCopyOffloadStatus @ 0x1800F4FBC (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x1800F5224 (_PrivCopyOffloadCapable.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     EdpGetEdpEnforcementLevel @ 0x1800FB200 (EdpGetEdpEnforcementLevel.c)
 *     BasepChecksum @ 0x1800FF1D8 (BasepChecksum.c)
 *     BasepCopyIntegrity @ 0x18010066C (BasepCopyIntegrity.c)
 *     BasepQueryDeviceCharacteristics @ 0x1801009A4 (BasepQueryDeviceCharacteristics.c)
 *     BasepInitializeNtCopyChunkContexts @ 0x1801009FC (BasepInitializeNtCopyChunkContexts.c)
 *     BasepGetNextSparseRange @ 0x180100B74 (BasepGetNextSparseRange.c)
 *     BasepCopyAdjustChunkSize @ 0x180103EF0 (BasepCopyAdjustChunkSize.c)
 *     BasepRequestCompressedTrafficForFile @ 0x18010DEDC (BasepRequestCompressedTrafficForFile.c)
 *     BasepCopyIsServerSku @ 0x18010FE88 (BasepCopyIsServerSku.c)
 *     BasepCopyTuneThrottlingParams @ 0x18011163C (BasepCopyTuneThrottlingParams.c)
 *     BasepCheckCopyChunkFile @ 0x180114570 (BasepCheckCopyChunkFile.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1801194C4 (BasepWriteRestartState.c)
 *     BasepGetEdpFileCopyAction @ 0x18011986C (BasepGetEdpFileCopyAction.c)
 *     BasepCsvEnableDirectIO @ 0x18011A334 (BasepCsvEnableDirectIO.c)
 *     CopyReparsePoint @ 0x18011AA68 (CopyReparsePoint.c)
 *     BasepTransferEncryption @ 0x18011AC70 (BasepTransferEncryption.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18011AE60 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x18011B1B0 (BasepCopyGetSMBCAChunkInfo.c)
 *     Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant @ 0x18011C540 (Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180127A68 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x180128688 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepCreateDispositionToWin32 @ 0x180129474 (BasepCreateDispositionToWin32.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18012960C (BasepBaseCopyStreamStartActivity.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x180132264 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x1801323A0 (IsGetEnterpriseActionForCopyPresent.c)
 *     BasepDisableLocalFileBuffering @ 0x180136598 (BasepDisableLocalFileBuffering.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        HANDLE *a2,
        DWORD a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        __int64 *a7,
        int *a8,
        HANDLE *a9,
        _DWORD *a10,
        ULONG *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION SecurityInfo,
        __int64 a17,
        char a18,
        int a19,
        unsigned int a20,
        int a21,
        ULONG *a22)
{
  __int64 v22; // rbx
  __int64 v23; // rdi
  BOOL v24; // ecx
  WCHAR *StaticUnicodeBuffer; // rax
  _OWORD *v26; // rcx
  __int64 v27; // rdx
  HANDLE *v28; // rbx
  int v29; // ebx
  int v30; // eax
  int v31; // r14d
  int v33; // ebx
  int *v34; // r12
  int v35; // eax
  int v36; // ecx
  __int64 *v37; // r15
  int v38; // eax
  unsigned int v39; // r13d
  HANDLE v40; // r12
  int v41; // edx
  ULONG v42; // r13d
  unsigned int v43; // r15d
  ACCESS_MASK v44; // r12d
  int v45; // eax
  const WCHAR *v46; // rbx
  NTSTATUS inited; // eax
  NTSTATUS v48; // ecx
  int v49; // eax
  ULONG v50; // ecx
  int Information; // ebx
  HANDLE *v52; // r14
  ULONG v53; // ebx
  PVOID Heap; // rax
  NTSTATUS v55; // r14d
  ACCESS_MASK v56; // r14d
  unsigned int v57; // ebx
  unsigned int v58; // r12d
  NTSTATUS v59; // eax
  int v60; // eax
  int v61; // ebx
  ULONG v62; // ecx
  int v63; // ebx
  BOOL v64; // ecx
  ULONG v65; // ecx
  int EncryptedFileVersion; // eax
  ULONG v67; // ecx
  int v68; // edx
  __int16 v69; // r13
  ULONG v70; // r12d
  NTSTATUS v71; // eax
  int v72; // ebx
  ACCESS_MASK v73; // r12d
  ULONG v74; // r15d
  HANDLE v75; // rcx
  int v76; // ecx
  int v77; // eax
  DWORD v78; // ebx
  int v79; // r14d
  int IsCopyOverSMBCAWithLargeMTU; // eax
  int v81; // r15d
  int v82; // ebx
  int *v83; // r12
  __int64 v84; // rdx
  HANDLE EventW; // rax
  void *v86; // r14
  int v87; // ebx
  int *v88; // r14
  __int64 *v89; // rbx
  ACCESS_MASK v90; // r12d
  _DWORD *v91; // rax
  BOOL v92; // r15d
  HANDLE EventA; // r14
  int i; // ebx
  int v95; // edx
  int v96; // r8d
  int v97; // eax
  HANDLE v98; // rbx
  int v99; // r13d
  LONG v100; // r9d
  ULONG v101; // r14d
  unsigned int *v102; // rax
  unsigned int *v103; // rbx
  NTSTATUS v104; // r15d
  unsigned int *v105; // r14
  NTSTATUS v106; // r15d
  unsigned int v107; // r8d
  int v108; // r15d
  __int64 v109; // rdx
  __int64 v110; // rbx
  int v111; // ecx
  ULONG v112; // ebx
  _QWORD *v113; // r8
  ULONG v114; // r14d
  signed int v115; // r15d
  int v116; // eax
  int v117; // r13d
  int v118; // r12d
  NTSTATUS v119; // eax
  NTSTATUS v120; // ecx
  int v121; // ebx
  HANDLE *v122; // rbx
  int v123; // r14d
  int v124; // ecx
  NTSTATUS v125; // ebx
  unsigned int v126; // r8d
  __int64 v127; // r12
  int v128; // ebx
  int v129; // r14d
  int v130; // eax
  __int64 v131; // rax
  int v132; // r14d
  HANDLE *v133; // r12
  DWORD v134; // eax
  int *v135; // rdx
  BOOL v136; // eax
  int v137; // r12d
  __int64 *v138; // r14
  BOOL OverlappedResult; // eax
  DWORD v140; // r12d
  __int64 v141; // rcx
  int *v142; // rax
  __int64 v143; // rbx
  BOOL IsCopyCancelled; // eax
  HANDLE v145; // rcx
  int v146; // ecx
  int v148; // ebx
  int IsServerSku; // eax
  int v150; // ecx
  __int64 v151; // rcx
  __int64 v152; // r14
  __int64 v153; // rcx
  ULONG *v154; // rbx
  int v155; // eax
  ULONG *v156; // r12
  unsigned __int64 v157; // r15
  __int64 v158; // rbx
  HANDLE *v159; // r10
  __int64 v160; // rbx
  NTSTATUS Status; // ebx
  __int64 v162; // r12
  unsigned __int64 v163; // rcx
  unsigned __int64 v164; // rax
  char *v165; // rax
  char *v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rax
  NTSTATUS v169; // ebx
  __int64 v170; // r14
  DWORD v171; // eax
  __int64 *v172; // rbx
  HANDLE v173; // rbx
  _DWORD *v174; // r14
  __int64 v175; // rax
  __int64 v176; // rdx
  unsigned int v177; // r12d
  BOOL v178; // eax
  BOOL v179; // eax
  int v180; // eax
  int v181; // r14d
  PVOID v182; // rax
  _QWORD *v183; // r10
  ACCESS_MASK v184; // r15d
  BOOL v185; // ebx
  __int64 *v186; // rcx
  __int64 v187; // rdx
  ULONG v188; // ecx
  unsigned int v189; // r13d
  ULONG v190; // ebx
  __int64 v191; // rax
  unsigned int v192; // r8d
  bool v193; // zf
  bool v194; // zf
  int v195; // ecx
  __int64 v196; // rax
  int v197; // eax
  NTSTATUS v198; // ecx
  int v199; // ecx
  __int64 v200; // rbx
  NTSTATUS v201; // eax
  NTSTATUS v202; // ecx
  HANDLE v203; // rbx
  _DWORD *v204; // r13
  DWORD v205; // r12d
  _TP_WAIT *v206; // rax
  int *v207; // r14
  PVOID v208; // r12
  unsigned int m; // ebx
  HANDLE v210; // rax
  ULONG v211; // edx
  __int64 v212; // r12
  int v213; // r13d
  unsigned int v214; // r14d
  char *v215; // rbx
  int v216; // edx
  __int64 v217; // rax
  unsigned int v218; // r15d
  int v219; // ebx
  __int64 v220; // rcx
  char *v221; // rbx
  unsigned int v222; // edx
  ULONG v223; // eax
  __int64 v224; // rcx
  int v225; // r15d
  int v226; // eax
  __int64 v227; // r8
  NTSTATUS v228; // r14d
  int v229; // eax
  __int64 v230; // rbx
  int v231; // r12d
  unsigned int v232; // r15d
  char *v233; // r13
  unsigned __int64 v234; // r14
  int v235; // ecx
  int v236; // r14d
  __int64 v237; // rax
  NTSTATUS v238; // ecx
  ULONG v239; // ecx
  NTSTATUS v240; // eax
  __int64 v241; // rcx
  __int64 *v242; // r8
  int v243; // edx
  __int64 v244; // rdx
  int v245; // edx
  __int64 v246; // rax
  ULONG v247; // eax
  int v248; // eax
  __int64 v249; // rcx
  int v250; // eax
  NTSTATUS v251; // ecx
  __int64 v252; // r13
  __int64 v253; // r12
  __int64 v254; // r14
  ULONG *v255; // r10
  __int64 v256; // r15
  int v257; // r8d
  __int64 *v258; // rbx
  ULONG v259; // ecx
  __int64 v260; // rax
  ULONG v261; // eax
  int v262; // ebx
  int v263; // eax
  int v264; // edx
  __int64 v265; // rcx
  int v266; // ecx
  ULONG v267; // ecx
  __int64 v268; // rdx
  ULONG v269; // eax
  __int64 v270; // rdx
  __int64 *v271; // rbx
  HANDLE v272; // rbx
  LPCVOID v273; // rax
  int v274; // eax
  LPCVOID v275; // rcx
  __int64 v276; // rcx
  int v277; // eax
  __int64 *v278; // r14
  NTSTATUS v279; // eax
  _TP_WAIT *v280; // r14
  NTSTATUS v281; // eax
  NTSTATUS v282; // ecx
  LPCVOID v283; // rbx
  HANDLE v284; // rcx
  char *v285; // rdi
  unsigned int v286; // ebx
  unsigned int ii; // ecx
  unsigned __int64 v288; // rax
  wchar_t *v289; // rbx
  WCHAR *v290; // rax
  _OWORD *v291; // rcx
  __int64 v292; // rdx
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // r14d
  DWORD v295; // ecx
  __int64 v296; // rax
  const wchar_t *v297; // rdx
  __int64 FileInformationClass; // [rsp+A8h] [rbp-20C8h]
  ULONG EaIndex; // [rsp+C0h] [rbp-20B0h]
  ULONG RestartScan; // [rsp+C8h] [rbp-20A8h]
  int v301; // [rsp+120h] [rbp-2050h]
  __int64 v302; // [rsp+128h] [rbp-2048h] BYREF
  HANDLE FileHandle; // [rsp+130h] [rbp-2040h] BYREF
  HANDLE *v304; // [rsp+138h] [rbp-2038h]
  __int64 *v305; // [rsp+140h] [rbp-2030h]
  HANDLE hFile; // [rsp+148h] [rbp-2028h]
  ACCESS_MASK DesiredAccess; // [rsp+150h] [rbp-2020h] BYREF
  int NextSparseRange; // [rsp+154h] [rbp-201Ch]
  ULONG v309; // [rsp+158h] [rbp-2018h] BYREF
  int v310; // [rsp+15Ch] [rbp-2014h] BYREF
  int v311; // [rsp+160h] [rbp-2010h]
  ULONG CreateOptions; // [rsp+164h] [rbp-200Ch]
  ULONG Length; // [rsp+168h] [rbp-2008h] BYREF
  unsigned int v314; // [rsp+16Ch] [rbp-2004h] BYREF
  unsigned int v315; // [rsp+170h] [rbp-2000h]
  int v316; // [rsp+174h] [rbp-1FFCh]
  int v317; // [rsp+178h] [rbp-1FF8h]
  int v318; // [rsp+17Ch] [rbp-1FF4h] BYREF
  ULONG ShareAccess; // [rsp+180h] [rbp-1FF0h]
  ACCESS_MASK v320; // [rsp+184h] [rbp-1FECh]
  _BYTE InBuffer[4]; // [rsp+188h] [rbp-1FE8h] BYREF
  int v322; // [rsp+18Ch] [rbp-1FE4h]
  int k; // [rsp+190h] [rbp-1FE0h] BYREF
  LONG v324; // [rsp+194h] [rbp-1FDCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+198h] [rbp-1FD8h] BYREF
  int v326; // [rsp+1A8h] [rbp-1FC8h] BYREF
  int v327; // [rsp+1ACh] [rbp-1FC4h]
  ACCESS_MASK v328; // [rsp+1B0h] [rbp-1FC0h]
  BOOL v329; // [rsp+1B4h] [rbp-1FBCh]
  ULONG v330; // [rsp+1B8h] [rbp-1FB8h]
  unsigned int n; // [rsp+1BCh] [rbp-1FB4h]
  DWORD v332; // [rsp+1C0h] [rbp-1FB0h] BYREF
  int *v333; // [rsp+1C8h] [rbp-1FA8h]
  _WORD v334[2]; // [rsp+1D0h] [rbp-1FA0h] BYREF
  unsigned int v335; // [rsp+1D4h] [rbp-1F9Ch]
  int v336; // [rsp+1D8h] [rbp-1F98h]
  __int64 v337; // [rsp+1E0h] [rbp-1F90h] BYREF
  __int64 v338; // [rsp+1E8h] [rbp-1F88h]
  ULONG *v339; // [rsp+1F0h] [rbp-1F80h]
  unsigned int v340; // [rsp+1F8h] [rbp-1F78h]
  LARGE_INTEGER SourceOffset; // [rsp+200h] [rbp-1F70h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+208h] [rbp-1F68h] BYREF
  DWORD BytesReturned; // [rsp+20Ch] [rbp-1F64h] BYREF
  int v344; // [rsp+210h] [rbp-1F60h] BYREF
  __int64 v345; // [rsp+218h] [rbp-1F58h]
  int v346; // [rsp+220h] [rbp-1F50h]
  int v347; // [rsp+224h] [rbp-1F4Ch]
  int v348; // [rsp+228h] [rbp-1F48h] BYREF
  __int64 v349; // [rsp+22Ch] [rbp-1F44h] BYREF
  DWORD v350; // [rsp+234h] [rbp-1F3Ch] BYREF
  int v351; // [rsp+238h] [rbp-1F38h]
  LPCVOID lpBuffer; // [rsp+240h] [rbp-1F30h]
  int v353; // [rsp+248h] [rbp-1F28h]
  int v354; // [rsp+24Ch] [rbp-1F24h]
  DWORD NumberOfBytesTransferred[2]; // [rsp+250h] [rbp-1F20h] BYREF
  LONG DistanceToMoveHigh[2]; // [rsp+258h] [rbp-1F18h] BYREF
  HANDLE Handle; // [rsp+260h] [rbp-1F10h] BYREF
  LONG v358[2]; // [rsp+268h] [rbp-1F08h] BYREF
  LARGE_INTEGER DestOffset; // [rsp+270h] [rbp-1F00h] BYREF
  __int64 v360; // [rsp+278h] [rbp-1EF8h]
  LONG lDistanceToMove[2]; // [rsp+280h] [rbp-1EF0h] BYREF
  wchar_t *Str; // [rsp+288h] [rbp-1EE8h]
  DWORD v363[2]; // [rsp+290h] [rbp-1EE0h] BYREF
  __int64 v364; // [rsp+298h] [rbp-1ED8h] BYREF
  LPVOID lpInBuffer; // [rsp+2A0h] [rbp-1ED0h]
  ULONG v366; // [rsp+2A8h] [rbp-1EC8h]
  int v367; // [rsp+2ACh] [rbp-1EC4h]
  int v368; // [rsp+2B0h] [rbp-1EC0h]
  int v369; // [rsp+2B4h] [rbp-1EBCh]
  int v370; // [rsp+2B8h] [rbp-1EB8h]
  BOOL v371; // [rsp+2BCh] [rbp-1EB4h]
  int v372; // [rsp+2C0h] [rbp-1EB0h]
  DWORD v373; // [rsp+2C4h] [rbp-1EACh] BYREF
  PCWSTR SourceString; // [rsp+2C8h] [rbp-1EA8h]
  PVOID v375; // [rsp+2D0h] [rbp-1EA0h]
  DWORD v376[2]; // [rsp+2D8h] [rbp-1E98h] BYREF
  PVOID v377; // [rsp+2E0h] [rbp-1E90h] BYREF
  ULONG *v378; // [rsp+2E8h] [rbp-1E88h]
  int v379; // [rsp+2F0h] [rbp-1E80h]
  int v380; // [rsp+2F4h] [rbp-1E7Ch]
  int v381; // [rsp+2F8h] [rbp-1E78h]
  DWORD v382; // [rsp+2FCh] [rbp-1E74h]
  BOOL v383; // [rsp+300h] [rbp-1E70h]
  unsigned int v384; // [rsp+304h] [rbp-1E6Ch]
  int v385; // [rsp+308h] [rbp-1E68h]
  ULONG CreateDisposition; // [rsp+30Ch] [rbp-1E64h]
  __int64 v387; // [rsp+310h] [rbp-1E60h] BYREF
  PVOID P; // [rsp+318h] [rbp-1E58h]
  ULONG v389; // [rsp+320h] [rbp-1E50h] BYREF
  unsigned int v390; // [rsp+324h] [rbp-1E4Ch] BYREF
  __int128 EaBuffer; // [rsp+328h] [rbp-1E48h] BYREF
  __int128 v392; // [rsp+338h] [rbp-1E38h]
  int v393; // [rsp+348h] [rbp-1E28h]
  int v394; // [rsp+34Ch] [rbp-1E24h]
  int v395; // [rsp+350h] [rbp-1E20h]
  int v396; // [rsp+354h] [rbp-1E1Ch]
  BOOL v397; // [rsp+358h] [rbp-1E18h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+360h] [rbp-1E10h] BYREF
  PTP_WAIT Wait; // [rsp+390h] [rbp-1DE0h]
  PVOID v400; // [rsp+398h] [rbp-1DD8h]
  PVOID Buffer; // [rsp+3A0h] [rbp-1DD0h]
  __int64 v402; // [rsp+3A8h] [rbp-1DC8h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+3B0h] [rbp-1DC0h] BYREF
  int v404; // [rsp+3D0h] [rbp-1DA0h]
  int v405; // [rsp+3D4h] [rbp-1D9Ch]
  int v406; // [rsp+3D8h] [rbp-1D98h]
  int v407; // [rsp+3DCh] [rbp-1D94h]
  ULONG v408; // [rsp+3E0h] [rbp-1D90h]
  int v409; // [rsp+3E4h] [rbp-1D8Ch]
  int v410; // [rsp+3E8h] [rbp-1D88h]
  BOOL v411; // [rsp+3ECh] [rbp-1D84h]
  int v412; // [rsp+3F0h] [rbp-1D80h]
  _DWORD *v413; // [rsp+3F8h] [rbp-1D78h] BYREF
  __int64 v414; // [rsp+400h] [rbp-1D70h]
  __int64 v415; // [rsp+408h] [rbp-1D68h]
  DWORD v416; // [rsp+410h] [rbp-1D60h]
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+418h] [rbp-1D58h] BYREF
  HANDLE *v418; // [rsp+440h] [rbp-1D30h]
  __int64 v419; // [rsp+448h] [rbp-1D28h]
  HANDLE v420; // [rsp+450h] [rbp-1D20h]
  wchar_t *v421; // [rsp+458h] [rbp-1D18h]
  unsigned int *j; // [rsp+460h] [rbp-1D10h]
  HANDLE *v423; // [rsp+468h] [rbp-1D08h]
  void *v424; // [rsp+470h] [rbp-1D00h]
  __int128 v425; // [rsp+478h] [rbp-1CF8h] BYREF
  HANDLE *v426; // [rsp+488h] [rbp-1CE8h]
  const void *v427; // [rsp+490h] [rbp-1CE0h]
  __int64 v428; // [rsp+498h] [rbp-1CD8h]
  __int64 v429; // [rsp+4A0h] [rbp-1CD0h]
  unsigned int v430; // [rsp+4A8h] [rbp-1CC8h]
  __int64 v431; // [rsp+4B0h] [rbp-1CC0h]
  _UNICODE_STRING NtFileName; // [rsp+4B8h] [rbp-1CB8h] BYREF
  _UNICODE_STRING v433; // [rsp+4C8h] [rbp-1CA8h] BYREF
  int v434; // [rsp+4D8h] [rbp-1C98h]
  int v435; // [rsp+4DCh] [rbp-1C94h]
  __int64 v436; // [rsp+4E0h] [rbp-1C90h]
  __int64 *v437; // [rsp+4E8h] [rbp-1C88h]
  _OBJECT_ATTRIBUTES v438; // [rsp+4F0h] [rbp-1C80h] BYREF
  int v439; // [rsp+528h] [rbp-1C48h] BYREF
  HANDLE v440; // [rsp+530h] [rbp-1C40h]
  int v441; // [rsp+538h] [rbp-1C38h]
  __int128 FileInformation; // [rsp+1548h] [rbp-C28h] BYREF
  __int128 v443; // [rsp+1558h] [rbp-C18h]
  __int64 v444; // [rsp+1568h] [rbp-C08h]
  int v445; // [rsp+1570h] [rbp-C00h] BYREF
  __int64 v446; // [rsp+1574h] [rbp-BFCh]
  _UNICODE_STRING DestinationString; // [rsp+1580h] [rbp-BF0h] BYREF
  __int64 v448; // [rsp+1590h] [rbp-BE0h]
  __int128 v449; // [rsp+1598h] [rbp-BD8h] BYREF
  __int128 v450; // [rsp+15A8h] [rbp-BC8h]
  __int64 v451; // [rsp+15B8h] [rbp-BB8h]
  __int128 v452; // [rsp+15C0h] [rbp-BB0h] BYREF
  __int64 OutBuffer; // [rsp+15D0h] [rbp-BA0h] BYREF
  int v454; // [rsp+15D8h] [rbp-B98h]
  __int128 InputBuffer; // [rsp+15E0h] [rbp-B90h] BYREF
  __int128 v456; // [rsp+15F0h] [rbp-B80h]
  GUID ActivityId; // [rsp+1600h] [rbp-B70h] BYREF
  GUID v458; // [rsp+1610h] [rbp-B60h] BYREF
  int v459; // [rsp+1620h] [rbp-B50h]
  __int128 v460; // [rsp+1628h] [rbp-B48h] BYREF
  __int128 v461; // [rsp+1638h] [rbp-B38h]
  __int64 v462; // [rsp+1648h] [rbp-B28h]
  _OWORD v463[2]; // [rsp+1650h] [rbp-B20h] BYREF
  __int64 v464; // [rsp+1670h] [rbp-B00h]
  __int128 v465; // [rsp+1678h] [rbp-AF8h] BYREF
  __int128 v466; // [rsp+1688h] [rbp-AE8h]
  int OutputBuffer; // [rsp+1698h] [rbp-AD8h] BYREF
  unsigned __int64 v468; // [rsp+16A0h] [rbp-AD0h]
  char v469; // [rsp+16A8h] [rbp-AC8h] BYREF
  DWORD *v470; // [rsp+16B8h] [rbp-AB8h]
  __int64 v471; // [rsp+16C0h] [rbp-AB0h]
  _DWORD **v472; // [rsp+16C8h] [rbp-AA8h]
  __int64 v473; // [rsp+16D0h] [rbp-AA0h]
  _WORD *v474; // [rsp+16D8h] [rbp-A98h]
  __int64 v475; // [rsp+16E0h] [rbp-A90h]
  _BYTE *v476; // [rsp+16E8h] [rbp-A88h]
  __int64 v477; // [rsp+16F0h] [rbp-A80h]
  DWORD *v478; // [rsp+16F8h] [rbp-A78h]
  __int64 v479; // [rsp+1700h] [rbp-A70h]
  DWORD *v480; // [rsp+1708h] [rbp-A68h]
  __int64 v481; // [rsp+1710h] [rbp-A60h]
  char v482[16]; // [rsp+1718h] [rbp-A58h] BYREF
  char v483[16]; // [rsp+1728h] [rbp-A48h] BYREF
  DWORD *v484; // [rsp+1738h] [rbp-A38h]
  __int64 v485; // [rsp+1740h] [rbp-A30h]
  int *v486; // [rsp+1748h] [rbp-A28h]
  __int64 v487; // [rsp+1750h] [rbp-A20h]
  char v488[352]; // [rsp+1758h] [rbp-A18h] BYREF
  ULONG InputBufferLength[2]; // [rsp+18B8h] [rbp-8B8h] BYREF
  int v490; // [rsp+18C0h] [rbp-8B0h]
  int v491; // [rsp+18C4h] [rbp-8ACh]
  unsigned __int64 v492; // [rsp+18C8h] [rbp-8A8h]
  __int64 v493; // [rsp+18D0h] [rbp-8A0h]
  char v494; // [rsp+18D8h] [rbp-898h] BYREF
  _DWORD FsInformation[3]; // [rsp+1AD8h] [rbp-698h] BYREF
  wchar_t String1[266]; // [rsp+1AE4h] [rbp-68Ch] BYREF
  _DWORD v497[3]; // [rsp+1CF8h] [rbp-478h] BYREF
  wchar_t v498[266]; // [rsp+1D04h] [rbp-46Ch] BYREF
  _BYTE v499[464]; // [rsp+1F18h] [rbp-258h] BYREF

  SourceString = a4;
  v376[0] = a3;
  v304 = a2;
  Str = a1;
  lpBuffer = a13;
  v305 = a7;
  v421 = a1;
  v426 = a2;
  hFile = a5;
  v424 = a5;
  v437 = a7;
  v333 = a8;
  v423 = a9;
  v431 = (__int64)a9;
  v413 = a10;
  v429 = (__int64)a10;
  v339 = a11;
  v427 = a13;
  *(_QWORD *)DistanceToMoveHigh = a17;
  v378 = a22;
  IoStatusBlock = 0LL;
  memset(&Overlapped, 0, sizeof(Overlapped));
  v465 = 0LL;
  v466 = 0LL;
  v364 = 0LL;
  v344 = 0;
  v22 = *a12;
  v302 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  FileHandle = (HANDLE)-1LL;
  FileInformation = 0LL;
  v443 = 0LL;
  v444 = 0LL;
  v337 = 0LL;
  k = 0;
  v332 = 0;
  v326 = 0;
  v354 = *a8;
  v318 = v354 & 0x11000;
  memset_0(v497, 0, 0x218uLL);
  memset_0(FsInformation, 0, 0x218uLL);
  EaBuffer = 0LL;
  v392 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v377 = 0LL;
  v23 = 0LL;
  v345 = 0LL;
  v309 = 0;
  v314 = 0;
  Length = 0;
  memset_0(&v439, 0, 0x1020uLL);
  v440 = *v304;
  ActivityId = 0LL;
  v458 = 0LL;
  v459 = 0;
  memset_0(v499, 0, 0x20AuLL);
  v24 = (v354 & 0x40000) == 0 && *a7 >= 0x40000;
  v329 = v24;
  *a11 = 0x100000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v26 = v499;
    v27 = 4LL;
    do
    {
      *v26 = *(_OWORD *)StaticUnicodeBuffer;
      v26[1] = *((_OWORD *)StaticUnicodeBuffer + 1);
      v26[2] = *((_OWORD *)StaticUnicodeBuffer + 2);
      v26[3] = *((_OWORD *)StaticUnicodeBuffer + 3);
      v26[4] = *((_OWORD *)StaticUnicodeBuffer + 4);
      v26[5] = *((_OWORD *)StaticUnicodeBuffer + 5);
      v26[6] = *((_OWORD *)StaticUnicodeBuffer + 6);
      v26[7] = *((_OWORD *)StaticUnicodeBuffer + 7);
      v26 += 8;
      StaticUnicodeBuffer += 64;
      --v27;
    }
    while ( v27 );
    *(_OWORD *)((char *)v26 - 6) = *(_OWORD *)(StaticUnicodeBuffer - 3);
    Str = (wchar_t *)v499;
    v421 = (wchar_t *)v499;
  }
  if ( v22 )
  {
    *(_DWORD *)(v22 + 48) = 2;
    *(_QWORD *)(v302 + 56) = *a7;
    *(_QWORD *)(v302 + 64) = 0LL;
    ++*(_DWORD *)(v302 + 16);
    *(_DWORD *)(v302 + 20) = 1;
    *(_DWORD *)(v302 + 24) = 1235;
    v28 = v304;
    *(_QWORD *)(v302 + 32) = *v304;
    *(_QWORD *)(v302 + 40) = FileHandle;
    *(_QWORD *)(v302 + 80) = 0LL;
    *(_QWORD *)(v302 + 96) = 0LL;
  }
  else
  {
    v28 = v304;
  }
  BasepQueryDeviceCharacteristics(*v28, &v332);
  v29 = NtQueryInformationFile(*v28, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  v30 = 0;
  if ( v29 >= 0 )
    v30 = v444;
  v310 = v30;
  v31 = v30 & 0x10;
  if ( (v30 & 0x10) == 0 && (v30 & 0x4000) != 0 )
  {
    if ( a5 )
    {
LABEL_20:
      LODWORD(v444) = 0;
      goto LABEL_21;
    }
    BasepBaseCopyStreamStartActivity(&ActivityId);
  }
  if ( a5 )
    goto LABEL_20;
  if ( v29 < 0 )
  {
    BaseSetLastNTError(v29);
    return 0LL;
  }
LABEL_21:
  NextSparseRange = 0;
  v327 = 0;
  v347 = 1;
  v33 = 0;
  v336 = 0;
  v350 = 0;
  lpInBuffer = 0LL;
  v375 = 0LL;
  v317 = 0;
  v316 = 0;
  v383 = 0;
  Wait = 0LL;
  v372 = 0;
  NumberOfBytesWritten = 0;
  Buffer = 0LL;
  v373 = 0;
  v371 = 0;
  P = 0LL;
  LODWORD(v338) = 0;
  v340 = 0;
  v384 = 0;
  BytesReturned = 0;
  v363[0] = v354 & 0x4000000;
  v354 &= 0x8000000u;
  DestOffset.LowPart = 1;
  v34 = v333;
  v35 = *v333;
  if ( (*v333 & 2) != 0 )
  {
    v322 = 1;
    if ( !v31 )
      goto LABEL_25;
    *v333 = v35 & 0xFFFFFFFD;
    *(_WORD *)lpBuffer = 19139;
  }
  v322 = 0;
LABEL_25:
  LODWORD(v392) = 0;
  EaBuffer = 2uLL;
  RtlInitializeCriticalSection(&CriticalSection);
  if ( a5 )
  {
    v433 = 0LL;
    if ( v302 )
      *(_DWORD *)(v302 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v433, SourceString);
    if ( inited < 0 )
      goto LABEL_63;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = a5;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &v433;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    *((_QWORD *)&EaBuffer + 1) = 0LL;
    LODWORD(v392) = 0;
    v111 = *v34 & 1;
    v112 = v111 != 0 ? 2 : 5;
    v330 = v112;
    if ( v322 || (*v34 & 0x4000) != 0 )
    {
      v113 = lpBuffer;
      v112 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v330 = v112;
    }
    else
    {
      v113 = lpBuffer;
    }
    v114 = 268435460;
    v324 = 268435460;
    if ( v322 )
      v114 = 268435492;
    v324 = v114;
    if ( (*v34 & 0x180) != 0 )
    {
      v114 |= 0x4000u;
      v324 = v114;
    }
    v115 = 1074790400;
    v335 = 1074790400;
    if ( a14 )
    {
      if ( (v114 |= 0x200000u, v324 = v114, v115 = -1072693248, v335 = -1072693248, !v111)
        || !v322 && (*v34 & 0x4000) == 0
        || !v113[5] )
      {
        v112 = 3;
        v330 = 3;
      }
    }
    if ( v115 >= 0 )
    {
      v116 = v336;
    }
    else
    {
      v116 = 1;
      v336 = 1;
      v351 = 1;
    }
    if ( v116
      || (v117 = v115 | 1,
          v118 = NtCreateFile(
                   &FileHandle,
                   v115 | 1,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   0LL,
                   0,
                   7u,
                   v112,
                   v114,
                   &EaBuffer,
                   0x20u),
          v118 < 0) )
    {
      v118 = NtCreateFile(
               &FileHandle,
               v115,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0,
               7u,
               v112,
               v114,
               &EaBuffer,
               0x20u);
    }
    else
    {
      v336 = 1;
      v351 = 1;
      v115 |= 1u;
      v335 = v117;
    }
    if ( v118 >= 0 )
      goto LABEL_368;
    BaseSetLastNTError(v118);
    if ( v118 == -1073741773 && (unsigned __int16)(v433.Buffer[1] - 1) <= 0x1Eu )
    {
      DestinationString = 0LL;
      inited = NtQueryVolumeInformationFile(
                 hFile,
                 &IoStatusBlock,
                 &DestinationString,
                 0x10u,
                 FileFsAttributeInformation);
      if ( ((inited + 0x80000000) & 0x80000000) == 0 && inited != -2147483643 )
        goto LABEL_63;
      if ( (*(_DWORD *)&DestinationString.Length & 0x10000) == 0 )
      {
LABEL_320:
        v39 = 1;
        goto LABEL_321;
      }
    }
    if ( v118 != -1073741790 )
    {
LABEL_356:
      v48 = v118;
LABEL_64:
      BaseSetLastNTError(v48);
      goto LABEL_65;
    }
    v40 = hFile;
    v119 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    if ( v119 < 0 )
    {
LABEL_358:
      v120 = v119;
      goto LABEL_359;
    }
    NumberOfBytesTransferred[0] = v444;
    if ( (v444 & 1) == 0 )
      goto LABEL_360;
    FileInformation = 0LL;
    v443 = 0LL;
    v444 = 128LL;
    NtSetInformationFile(v40, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    RestartScan = v114;
    EaIndex = v112;
    if ( !v336 )
    {
      v118 = NtCreateFile(
               &FileHandle,
               v115 | 1,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0,
               7u,
               v112,
               v114,
               &EaBuffer,
               0x20u);
      if ( v118 >= 0 )
      {
        v336 = 1;
        v351 = 1;
        v335 = v115 | 1;
        goto LABEL_367;
      }
      RestartScan = v114;
      EaIndex = v112;
    }
    v118 = NtCreateFile(
             &FileHandle,
             v115,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0,
             7u,
             EaIndex,
             RestartScan,
             &EaBuffer,
             0x20u);
LABEL_367:
    LODWORD(v444) = NumberOfBytesTransferred[0];
    NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    if ( v118 < 0 )
      goto LABEL_356;
LABEL_368:
    v318 = 0;
    v108 = 0x2000000;
    v34 = v333;
    goto LABEL_369;
  }
  v389 = 0;
  v366 = 0;
  v395 = 0;
  v400 = 0LL;
  v396 = 0;
  v36 = v322;
  if ( v322 || (*v34 & 0x4000) != 0 )
  {
    v37 = v305;
    v38 = BasepOpenRestartableFile(*v304, SourceString, &FileHandle, &v318, *v34, lpBuffer, v305, a12, v444, a14, &v344);
    NextSparseRange = v38;
    v311 = v38;
    if ( v38 == 2 )
    {
      if ( (v332 & 0x10) != 0 )
        *v339 = 61440;
      v39 = 2;
      v327 = 2;
      goto LABEL_32;
    }
    if ( !v38 )
      goto LABEL_66;
    v36 = v322;
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    LOBYTE(v99) = v310;
    goto LABEL_315;
  }
  LODWORD(Handle) = v31 != 0;
  v346 = -1;
  DestinationString = 0LL;
  v460 = 0LL;
  v461 = 0LL;
  v462 = 0LL;
  NtFileName = 0LL;
  SourceOffset.LowPart = 0;
  v416 = 0;
  v41 = *v34;
  *v34 &= ~0x4000u;
  if ( v31 )
  {
    v42 = 268451873;
LABEL_42:
    v324 = v42;
    CreateOptions = v42;
    goto LABEL_43;
  }
  v42 = 268435524;
  v324 = 268435524;
  if ( v36 )
    v42 = 268435556;
  CreateOptions = v42;
  v324 = v42;
  if ( (v41 & 0x11000) != 0 )
  {
    v42 |= 8u;
    goto LABEL_42;
  }
LABEL_43:
  if ( (v41 & 0x140) != 0 )
  {
    v42 |= 0x4000u;
    CreateOptions = v42;
    v324 = v42;
  }
  if ( v31 )
    v43 = !(v41 & 1) | 2;
  else
    v43 = (v41 & 1) != 0 ? 2 : 5;
  v330 = v43;
  v44 = -1072627584;
  v335 = -1072627584;
  if ( (v41 & 0x2000000) == 0 )
    v44 = -1072365440;
  v320 = v44;
  v335 = v44;
  if ( v31 )
  {
    v44 = v44 & 0xBFFFFEEC | 0x113;
    v320 = v44;
    v335 = v44;
  }
  if ( (v41 & 0x2010) != 0 )
    v33 = 1;
  v336 = v33;
  v351 = v33;
  if ( (v41 & 0x2040) != 0 )
  {
    v44 |= 0x80000u;
    v320 = v44;
    v335 = v44;
  }
  if ( (_bittest((const signed __int32 *)v376, 0x18u) & ((v41 & 0x2020) != 0)) != 0 )
  {
    v44 |= 0x1000000u;
    v320 = v44;
    v335 = v44;
  }
  v45 = -1;
  if ( (v41 & 0x800000) != 0 )
    v45 = -16385;
  v315 = v45;
  v346 = v45;
  if ( a14 )
  {
    v42 |= 0x200000u;
    CreateOptions = v42;
    v324 = v42;
    v44 = v44 & 0x7FFEFFFF | 0x80000000;
    v320 = v44;
    v335 = v44;
    v43 = !(v41 & 1) | 2;
    v330 = v43;
    v336 = 1;
    v351 = 1;
  }
  lDistanceToMove[0] = v42;
  NumberOfBytesTransferred[0] = v43;
  v46 = SourceString;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited < 0 )
    goto LABEL_63;
  v334[0] = v46[(DestinationString.Length >> 1) - 1];
  v49 = RtlDosPathNameToNtPathName_U_WithStatus(v46, &NtFileName, 0LL, 0LL);
  if ( v49 < 0 )
  {
    if ( v49 != -1073741801 && v49 != -1073741670 )
    {
      v50 = 3;
      goto LABEL_71;
    }
    goto LABEL_72;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v446 = 0x10100000002LL;
  v445 = 12;
  ObjectAttributes.SecurityQualityOfService = &v445;
  P = 0LL;
  Information = 0;
  LODWORD(v360) = 0;
  v366 = 0;
  v52 = v304;
  if ( NtQueryInformationFile(*v304, &IoStatusBlock, &v389, 4u, FileEaInformation) >= 0 )
  {
    v53 = v389;
    if ( v389 )
    {
      v366 = v389;
      do
      {
        while ( 1 )
        {
          v53 *= 2;
          v366 = v53;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v53);
          P = Heap;
          if ( !Heap )
            goto LABEL_84;
          v55 = NtQueryEaFile(*v52, &IoStatusBlock, Heap, v53, 0, 0LL, 0, 0LL, 1u);
          if ( v55 < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            P = 0LL;
            IoStatusBlock.Information = 0LL;
          }
          if ( v55 != -2147483643 )
            break;
          v52 = v304;
        }
        v193 = v55 == -1073741789;
        v52 = v304;
      }
      while ( v193 );
      Information = IoStatusBlock.Information;
      LODWORD(v360) = IoStatusBlock.Information;
      v366 = IoStatusBlock.Information;
    }
    else
    {
      Information = v360;
    }
  }
  v56 = v44;
  DesiredAccess = v44;
  v328 = v44;
  ShareAccess = (unsigned int)Handle;
  v400 = P;
  v396 = Information;
  v57 = v310 & 0xFFFFEFFF;
  v310 = v57;
  v430 = v57;
  LODWORD(v387) = 0;
  v349 = 0LL;
  v411 = 0;
  v348 = 0;
  v358[0] = v57 & 0x10;
  v58 = v315;
  if ( (v57 & 0x10) == 0 && (v57 & v315 & 0x4000) != 0 && (v43 == 2 || v43 == 5) )
  {
    v390 = 0;
    v59 = BasepCreateDispositionToWin32(v43, &v390);
    if ( v59 < 0 )
    {
      BaseSetLastNTError(v59);
      goto LABEL_98;
    }
    v58 &= ~1u;
    v315 = v58;
    v346 = v58;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v60 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v390, v57 & v58 & 0x5AFFB7, 0LL);
      v61 = v60;
      if ( v60 == 6007 )
      {
        if ( (*v333 & 0x1000000) != 0 )
          BasepTransferEncryption(0LL, 0LL, v310, k, 0);
        else
          HIDWORD(v349) = 1;
        goto LABEL_96;
      }
      v65 = 6023;
      if ( v60 == 6023 )
      {
LABEL_105:
        RtlSetLastWin32Error(v65);
        goto LABEL_65;
      }
    }
    else
    {
      v61 = 50;
    }
    if ( v61 )
    {
      LODWORD(v402) = 0;
      if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
      {
        EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v402, 0LL);
        if ( !EncryptedFileVersion && (unsigned int)(v402 - 5) <= 1 || EncryptedFileVersion == 50 )
        {
          v58 &= ~0x4000u;
          v315 = v58;
          v346 = v58;
        }
      }
      else
      {
        EncryptedFileVersion = 50;
      }
      v62 = EncryptedFileVersion;
      if ( !EncryptedFileVersion )
        v62 = v61;
      goto LABEL_97;
    }
LABEL_96:
    v43 = 1;
    v330 = 1;
    v62 = 0;
LABEL_97:
    RtlSetLastWin32Error(v62);
  }
LABEL_98:
  v367 = 0;
  CreateDisposition = 0;
  v63 = 1;
  v385 = 1;
  if ( !HIDWORD(v349) )
  {
    v64 = (unsigned __int8)IsGetEnterpriseActionForCopyPresent() && (int)EdpGetEdpEnforcementLevel(&v348) >= 0 && v348;
    LODWORD(v349) = v64;
    v411 = v64;
    if ( v64 )
    {
      if ( v43 == 5 )
      {
        v367 = 1;
        CreateDisposition = 5;
        v43 = 1;
        v330 = 1;
      }
      else
      {
        if ( v43 == 2 )
          v63 = 0;
        v385 = v63;
      }
    }
  }
  while ( 2 )
  {
    v67 = ShareAccess;
LABEL_124:
    v68 = v310;
    while ( 1 )
    {
      if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v81 = v315;
        goto LABEL_240;
      }
      *((_QWORD *)&EaBuffer + 1) = v400;
      LODWORD(v392) = v360;
      v318 = (v42 & 8) != 0;
      v69 = v68 & v58;
      v70 = v68 & v58 & 0x5AFFB7;
      v56 |= 1u;
      v71 = NtCreateFile(
              &FileHandle,
              v56,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v70,
              v67,
              v43,
              CreateOptions,
              &EaBuffer,
              0x20u);
      v72 = v71;
      if ( v367 && v71 == -1073741772 )
      {
        v385 = 0;
        v367 = 0;
        v43 = CreateDisposition;
        v330 = CreateDisposition;
        v56 = DesiredAccess;
        goto LABEL_129;
      }
      if ( v71 >= 0 )
        goto LABEL_135;
      if ( v336 )
      {
        v56 = DesiredAccess;
        goto LABEL_138;
      }
      DesiredAccess &= ~0x80000000;
      v328 = DesiredAccess;
      v56 = DesiredAccess | 1;
      v72 = NtCreateFile(
              &FileHandle,
              DesiredAccess | 1,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v70,
              ShareAccess,
              v43,
              CreateOptions,
              &EaBuffer,
              0x20u);
      if ( v72 < 0 )
      {
        v56 = DesiredAccess;
        v72 = NtCreateFile(
                &FileHandle,
                DesiredAccess,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v70,
                ShareAccess,
                v43,
                CreateOptions,
                &EaBuffer,
                0x20u);
      }
      else
      {
LABEL_135:
        v336 = 1;
        v351 = 1;
        DesiredAccess = v56;
        v328 = v56;
      }
LABEL_138:
      if ( v72 >= 0 )
      {
        if ( (_DWORD)v349 )
        {
          BasepGetEdpFileCopyAction(
            (int)*v304,
            (int)Str,
            v310,
            (int)FileHandle,
            (__int64)Buffer,
            *v333,
            (__int64)&v377,
            (__int64)&v349 + 4,
            (__int64)&v387,
            &ActivityId);
          if ( HIDWORD(v349) == 2 )
          {
            if ( !v385 )
            {
              if ( (v56 & 0x10000) != 0
                || (NtClose(FileHandle),
                    FileHandle = (HANDLE)-1LL,
                    *((_QWORD *)&EaBuffer + 1) = 0LL,
                    LODWORD(v392) = 0,
                    NtCreateFile(
                      &FileHandle,
                      v56 | 0x10000,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      0LL,
                      v70,
                      ShareAccess,
                      1u,
                      CreateOptions,
                      &EaBuffer,
                      0x20u) >= 0) )
              {
                BaseMarkFileForDelete(FileHandle, 0);
              }
            }
            v65 = 356;
            goto LABEL_105;
          }
          if ( v367 )
          {
            NtClose(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v43 = CreateDisposition;
            v330 = CreateDisposition;
            v72 = NtCreateFile(
                    &FileHandle,
                    v56,
                    &ObjectAttributes,
                    &IoStatusBlock,
                    0LL,
                    v70,
                    ShareAccess,
                    CreateDisposition,
                    CreateOptions,
                    &EaBuffer,
                    0x20u);
          }
        }
        if ( v72 >= 0 )
          break;
      }
      BaseSetLastNTError(v72);
      if ( (*v333 & 1) != 0 && v72 == -1073741771 )
      {
        v50 = 80;
        goto LABEL_71;
      }
      if ( v72 == -1073741638 )
      {
        v50 = 3;
        if ( v334[0] != 92 )
          v50 = 5;
LABEL_71:
        RtlSetLastWin32Error(v50);
LABEL_73:
        FileHandle = (HANDLE)-1LL;
        goto LABEL_65;
      }
      if ( *(char *)v333 < 0 && v72 == -1073741565 && (*v333 & 1) == 0 )
      {
        v49 = NtCreateFile(
                &FileHandle,
                0x110000u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0x80u,
                0,
                1u,
                0x1020u,
                0LL,
                0);
        if ( v49 >= 0 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
LABEL_129:
          v42 = CreateOptions;
LABEL_130:
          v67 = ShareAccess;
          goto LABEL_131;
        }
LABEL_72:
        BaseSetLastNTError(v49);
        goto LABEL_73;
      }
      if ( NtCurrentTeb()->LastErrorValue == 32 || NtCurrentTeb()->LastErrorValue == 5 )
      {
        v67 = ShareAccess;
        if ( (ShareAccess & 3) != 3 )
        {
          v67 = 3;
          goto LABEL_164;
        }
        if ( (v56 & 0x10000) != 0 )
        {
          v56 &= ~0x10000u;
          goto LABEL_168;
        }
      }
      else
      {
        v67 = ShareAccess;
      }
      if ( v400 && NtCurrentTeb()->LastErrorValue == 282 )
      {
        v395 = 1;
        v400 = 0LL;
        LODWORD(v360) = 0;
        v396 = 0;
        v56 = v320;
        goto LABEL_173;
      }
      if ( (NtCurrentTeb()->LastErrorValue == 1314 || NtCurrentTeb()->LastErrorValue == 5) && (v56 & 0x1000000) != 0 )
      {
        v56 &= ~0x1000000u;
LABEL_168:
        DesiredAccess = v56;
        v328 = v56;
LABEL_165:
        v42 = CreateOptions;
LABEL_131:
        v58 = v315;
        goto LABEL_124;
      }
      if ( NtCurrentTeb()->LastErrorValue == 5 && (v56 & 0xC0000) != 0 )
      {
        if ( (v56 & 0x40000) != 0 )
        {
          v56 &= ~0x40000u;
          goto LABEL_173;
        }
        if ( (v56 & 0x80000) != 0 )
        {
          v328 = v56 & 0xFFF7FFFF;
          v56 = v56 & 0xFFF7FFFF | v320 & 0x40000;
LABEL_173:
          v328 = v56;
          DesiredAccess = v56;
        }
        v67 = (unsigned int)Handle;
LABEL_164:
        ShareAccess = v67;
        goto LABEL_165;
      }
      if ( (v69 & 0x4000) != 0 )
      {
        v58 = v315 & 0xFFFFBFFF;
        v315 = v58;
        v346 = v58;
        v42 = lDistanceToMove[0];
        CreateOptions = lDistanceToMove[0];
        v324 = lDistanceToMove[0];
        v56 = v320;
        DesiredAccess = v320;
        v328 = v320;
        v67 = (unsigned int)Handle;
        ShareAccess = (unsigned int)Handle;
        goto LABEL_124;
      }
      v68 = v310;
      if ( (v315 & 0x100) != 0 && (v310 & 0x110) == 272 )
      {
        v58 = v315 & 0xFFFFFEFF;
        goto LABEL_189;
      }
      if ( (NtCurrentTeb()->LastErrorValue == 87 || NtCurrentTeb()->LastErrorValue == 183) && v358[0] && v43 == 3 )
      {
        v43 = 1;
        v330 = 1;
        v58 = -1;
LABEL_189:
        v315 = v58;
        v346 = v58;
        v42 = lDistanceToMove[0];
        CreateOptions = lDistanceToMove[0];
        v324 = lDistanceToMove[0];
        v56 = v320;
        DesiredAccess = v320;
        v328 = v320;
        v67 = (unsigned int)Handle;
        ShareAccess = (unsigned int)Handle;
      }
      else
      {
        v73 = v320;
        if ( (v310 & 0x10) == 0 || ((unsigned __int8)v320 & (unsigned __int8)v56 & 2) == 0 )
          goto LABEL_73;
        v320 &= ~2u;
        v335 = v73 & 0xFFFFFFFD;
        v56 = v73 & 0xFFFFFFFD;
        DesiredAccess = v73 & 0xFFFFFFFD;
        v328 = v73 & 0xFFFFFFFD;
        v43 = NumberOfBytesTransferred[0];
        v330 = NumberOfBytesTransferred[0];
        v42 = lDistanceToMove[0];
        CreateOptions = lDistanceToMove[0];
        v324 = lDistanceToMove[0];
        v67 = (unsigned int)Handle;
        ShareAccess = (unsigned int)Handle;
        v58 = v315;
      }
    }
    v42 = CreateOptions;
    if ( v358[0] )
    {
      if ( v43 == 1 && (CreateOptions & 1) != 0 && (v56 & 2) != 0 )
      {
        v42 = CreateOptions & 0xFFFFFFFE;
        CreateOptions = v42;
        v324 = v42;
        NtClose(FileHandle);
        v74 = ShareAccess;
        v72 = NtCreateFile(
                &FileHandle,
                v56,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v70,
                ShareAccess,
                1u,
                v42,
                &EaBuffer,
                0x20u);
        if ( v72 < 0 )
        {
          v42 |= 1u;
          CreateOptions = v42;
          v324 = v42;
          inited = NtCreateFile(
                     &FileHandle,
                     v56,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     0LL,
                     v70,
                     v74,
                     1u,
                     v42,
                     &EaBuffer,
                     0x20u);
          v72 = inited;
          if ( inited < 0 )
          {
            FileHandle = (HANDLE)-1LL;
LABEL_63:
            v48 = inited;
            goto LABEL_64;
          }
        }
      }
      else if ( v43 == 3 )
      {
        v449 = 0LL;
        v450 = 0LL;
        v451 = 0LL;
        v72 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation);
        if ( v72 < 0 )
          goto LABEL_205;
        if ( (v451 & 0x10) == 0 )
        {
          BaseMarkFileForDelete(FileHandle, v451);
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v43 = 2;
          v330 = 2;
          v56 &= ~2u;
          DesiredAccess = v56;
          v328 = v56;
          goto LABEL_130;
        }
      }
    }
    if ( !(unsigned int)BasepQueryDeviceCharacteristics(FileHandle, &v326) )
      goto LABEL_205;
    NumberOfBytesWritten = 1;
    v435 = 1;
    v76 = v326;
    v77 = v326 & 0x1010;
    v78 = v77 == 16;
    SourceOffset.LowPart = v78;
    v416 = v78;
    v79 = 0;
    v409 = 0;
    v37 = v305;
    if ( v77 == 16 && *v305 > 0x800000 )
    {
      IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
      v344 = (unsigned __int8)IsCopyOverSMBCAWithLargeMTU;
      v76 = v326;
    }
    else
    {
      IsCopyOverSMBCAWithLargeMTU = 0;
      v344 = 0;
    }
    if ( (v76 & 0x10000) != 0 )
    {
      if ( !(unsigned __int8)BasepAllowProduceDirtyPagesOnCsvFs(*v37) )
        v79 = 1;
      v409 = v79;
      IsCopyOverSMBCAWithLargeMTU = v344;
    }
    if ( !v322 && (v42 & 8) == 0 )
    {
      if ( !IsCopyOverSMBCAWithLargeMTU && !v79 )
      {
        if ( v78 )
          BasepDisableLocalFileBuffering(FileHandle);
        break;
      }
      v58 = v315;
      if ( (v310 & 1) != 0 && (v315 & 1) != 0 )
      {
        memset(v463, 0, sizeof(v463));
        v464 = 0LL;
        v82 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v463, 0x28u, FileBasicInformation);
        if ( v82 >= 0 )
        {
          LODWORD(v464) = v464 & 0xFFFFFFFE;
          LODWORD(v464) = v464 | 0x80;
          v82 = NtSetInformationFile(FileHandle, &IoStatusBlock, v463, 0x28u, FileBasicInformation);
          if ( v82 >= 0 )
          {
            v58 &= ~1u;
            v315 = v58;
            v346 = v58;
            goto LABEL_235;
          }
        }
        BaseMarkFileForDelete(FileHandle, 0);
        BaseSetLastNTError(v82);
LABEL_66:
        v40 = hFile;
        goto LABEL_1000;
      }
LABEL_235:
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      if ( v344 || v79 )
      {
        v42 |= 8u;
        CreateOptions = v42;
        v324 = v42;
      }
      v43 = v358[0] != 0 ? 1 : 3;
      v330 = v43;
      v56 = DesiredAccess;
      continue;
    }
    break;
  }
  v81 = v315;
  if ( (v310 & 1) != 0 && (v315 & 1) == 0 )
  {
    v449 = 0LL;
    v450 = 0LL;
    v451 = 0LL;
    v72 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation);
    v75 = FileHandle;
    if ( v72 < 0 )
      goto LABEL_206;
    LODWORD(v451) = v451 | 1;
    v72 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation);
    if ( v72 < 0 )
      goto LABEL_205;
  }
LABEL_240:
  v83 = v333;
  if ( v395 && (*(_BYTE *)v333 & 0x10) != 0 )
  {
    v84 = v302;
    if ( v302 )
    {
      *(_DWORD *)(v302 + 20) = 1;
      *(_DWORD *)(v302 + 24) = 282;
      *(_QWORD *)(v302 + 64) = 0LL;
      *(_QWORD *)(v302 + 32) = *v304;
      *(_QWORD *)(v302 + 40) = -1LL;
      v84 = v302;
    }
    if ( !(unsigned int)BasepCopyFileCallback(13, v84) )
    {
      if ( BasepIsCopyCancelled(v302) )
        BaseMarkFileForDelete(FileHandle, 0);
      NtClose(FileHandle);
      goto LABEL_73;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v86 = EventW;
    if ( !EventW )
      goto LABEL_65;
    v87 = CopyReparsePoint(*v304, FileHandle, EventW);
    CloseHandle(v86);
    if ( !v87 )
    {
      if ( (*(_BYTE *)v83 & 1) != 0 )
      {
        LOBYTE(v334[0]) = 1;
        NtSetInformationFile(FileHandle, &IoStatusBlock, v334, 1u, FileDispositionInformation);
      }
      *v423 = FileHandle;
      goto LABEL_65;
    }
  }
  v88 = *(int **)DistanceToMoveHigh;
  **(_DWORD **)DistanceToMoveHigh = 0;
  k = 0;
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0 )
  {
    *v88 = FsInformation[0];
    v371 = 1;
    v404 = 1;
  }
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &v460, 0x28u, FileBasicInformation) >= 0 )
    k = v462;
  v72 = NtQueryVolumeInformationFile(*v304, &IoStatusBlock, v497, 0x218u, FileFsAttributeInformation);
  if ( v72 < 0 )
    goto LABEL_205;
  v373 = 1;
  v434 = 1;
  v89 = (__int64 *)v304;
  if ( (v497[0] & 8) != 0 && SecurityInfo )
  {
    LODWORD(v349) = 0;
    v90 = DesiredAccess;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Str,
                          *v304,
                          v376[0],
                          (__int64)SourceString,
                          FileHandle,
                          DesiredAccess,
                          SecurityInfo,
                          v302,
                          *v88,
                          &v349,
                          0) )
    {
      if ( (_DWORD)v349 )
      {
        BaseMarkFileForDelete(FileHandle, 0);
        if ( v302 )
        {
          v91 = *(_DWORD **)(v302 + 112);
          if ( v91 )
            *v91 = 1;
        }
      }
LABEL_267:
      v40 = hFile;
      goto LABEL_268;
    }
  }
  else
  {
    v90 = DesiredAccess;
  }
  if ( (*v333 & 0x10) != 0 )
  {
    v394 = 0;
    v92 = (k & 0x800) != 0;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    for ( i = 0; ; ++i )
    {
      v394 = i;
      if ( i >= 2 )
        break;
      v95 = *v333;
      v96 = **(_DWORD **)DistanceToMoveHigh;
      if ( v92 )
      {
        v92 = 0;
        v97 = BasepCopyCompression(*v304, FileHandle, v310, k, v96, v95, EventA, &v302);
      }
      else
      {
        v92 = 1;
        v97 = BasepCopyEncryptionIfNeeded(
                (__int64)*v304,
                (__int64)SourceString,
                &FileHandle,
                &ObjectAttributes,
                v90,
                ShareAccess,
                v42 & 0xEFFFFFFF,
                v310,
                v315,
                &k,
                v96,
                v95,
                SHIDWORD(v349),
                (__int64)v377,
                v387,
                &v302,
                SourceOffset.LowPart,
                &ActivityId);
      }
      v311 = v97;
      NextSparseRange = v97;
      if ( !v97 )
      {
        CloseHandle(EventA);
        goto LABEL_65;
      }
    }
    CloseHandle(EventA);
    v88 = *(int **)DistanceToMoveHigh;
  }
  else
  {
    NextSparseRange = BasepCopyEncryptionIfNeeded(
                        *v89,
                        (__int64)SourceString,
                        &FileHandle,
                        &ObjectAttributes,
                        v90,
                        ShareAccess,
                        v42 & 0xEFFFFFFF,
                        v310,
                        v81,
                        &k,
                        *v88,
                        *v333,
                        SHIDWORD(v349),
                        (__int64)v377,
                        v387,
                        &v302,
                        SourceOffset.LowPart,
                        &ActivityId);
    v311 = NextSparseRange;
    if ( !NextSparseRange )
    {
LABEL_65:
      v37 = v305;
      goto LABEL_66;
    }
  }
  v98 = CreateEventA(0LL, 0, 0, 0LL);
  v99 = v310;
  BasepCopyIntegrity(*v304, FileHandle, (unsigned int)v310, (unsigned int)k, *v88, v98);
  CloseHandle(v98);
  v100 = v358[0];
  v34 = v333;
  if ( !v358[0] || (*v333 & 0x200) == 0 )
    goto LABEL_299;
  j = 0LL;
  v101 = 4096;
  v393 = 4096;
  do
  {
    v102 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v101);
    v103 = v102;
    if ( !v102 )
      goto LABEL_84;
    v104 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v102, v101, FileStreamInformation);
    if ( v104 >= 0 )
    {
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v103);
        v103 = 0LL;
      }
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v103);
      v103 = 0LL;
      v101 *= 2;
      v393 = v101;
    }
  }
  while ( v104 == -2147483643 || v104 == -1073741789 );
  if ( !v103 )
    goto LABEL_298;
  v105 = v103;
  for ( j = v103; ; j = v105 )
  {
    memset(&v438, 0, sizeof(v438));
    v425 = 0LL;
    Handle = 0LL;
    LOWORD(v425) = *((_WORD *)v105 + 2);
    WORD1(v425) = v425;
    *((_QWORD *)&v425 + 1) = v105 + 6;
    v438.Length = 48;
    v438.RootDirectory = FileHandle;
    v438.Attributes = 64;
    v438.ObjectName = (PUNICODE_STRING)&v425;
    v106 = NtCreateFile(&Handle, 0x110000u, &v438, &IoStatusBlock, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v106 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v103);
      BaseMarkFileForDelete(FileHandle, 0);
      v48 = v106;
      goto LABEL_64;
    }
    NtClose(Handle);
    if ( !*v105 )
      break;
    v105 = (unsigned int *)((char *)v105 + *v105);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v103);
LABEL_298:
  v100 = v358[0];
LABEL_299:
  if ( v99 != k && v100 || (v99 & 0xFFFF0000) != 0 && (v99 & 0xFFFF0000) != (k & 0xFFFF0000) )
  {
    if ( v100 )
      v107 = v99 | k;
    else
      v107 = v99 & 0xFFFF0000 | k;
    for ( k = v107; ; k &= ~0x100u )
    {
      v460 = 0LL;
      v461 = 0LL;
      v462 = v107;
      v72 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v460, 0x28u, FileBasicInformation);
      if ( v72 >= 0 )
        break;
      if ( (v99 & 0x10) == 0 || (k & 0x100) == 0 )
        goto LABEL_205;
      v107 = k & 0xFFFFFEFF;
    }
    k = 0;
    v72 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v460, 0x28u, FileBasicInformation);
    if ( v72 >= 0 )
    {
      k = v462;
      goto LABEL_315;
    }
LABEL_205:
    v75 = FileHandle;
LABEL_206:
    BaseMarkFileForDelete(v75, 0);
    v48 = v72;
    goto LABEL_64;
  }
LABEL_315:
  v108 = 0x2000000;
  if ( (*v34 & 0x100000) != 0 || (v99 & 0x10) != 0 )
  {
    v372 = 1;
    v109 = v302;
    if ( v302 )
    {
      *(_DWORD *)(v302 + 48) = 4;
      *(_DWORD *)(v302 + 20) = 1;
      v110 = v302;
      *(_DWORD *)(v110 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v302 + 64) = 0LL;
      *(_QWORD *)(v302 + 32) = *v304;
      *(_QWORD *)(v302 + 40) = FileHandle;
      v109 = v302;
    }
    if ( (unsigned int)BasepCopyFileCallback(3, v109) && !BasepIsCopyCancelled(v302) )
      goto LABEL_320;
    v39 = 0;
    v327 = 0;
    if ( BasepIsCopyCancelled(v302) )
      BaseMarkFileForDelete(FileHandle, 0);
LABEL_322:
    v37 = v305;
    goto LABEL_32;
  }
LABEL_369:
  if ( !NumberOfBytesWritten )
    BasepQueryDeviceCharacteristics(FileHandle, &v326);
  if ( !v371 )
  {
    memset_0(FsInformation, 0, 0x218uLL);
    v371 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0;
    v404 = v371;
  }
  v121 = v322;
  if ( v322 && (((unsigned __int8)v332 | (unsigned __int8)v326) & 0x10) == 0 )
  {
    *v34 &= ~2u;
    v121 = 0;
    v322 = 0;
    *(_WORD *)lpBuffer = 19139;
  }
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !Overlapped.hEvent )
  {
    v40 = hFile;
    if ( !hFile && !v121 && (*v333 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle, v444);
    v120 = -1073741801;
    goto LABEL_359;
  }
  if ( (a18 & 2) != 0 || a20 || (FsInformation[0] & v497[0] & 0x8000000) == 0 || (v310 & 0x400000) != 0 )
  {
    v122 = v304;
LABEL_392:
    v123 = v317;
    goto LABEL_393;
  }
  memset_0(InputBufferLength, 0, 0x220uLL);
  memset_0(&OutputBuffer, 0, 0x220uLL);
  v122 = v304;
  if ( NtQueryVolumeInformationFile(*v304, &IoStatusBlock, InputBufferLength, 0x220u, FileFsVolumeInformation) < 0
    || NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &OutputBuffer, 0x220u, FileFsVolumeInformation) < 0 )
  {
    goto LABEL_392;
  }
  v123 = v317;
  if ( v490 == (_DWORD)v468 )
    v123 = 1;
  v317 = v123;
  v370 = v123;
LABEL_393:
  v40 = hFile;
  if ( hFile || v318 || v123 || (v124 = a21) != 0 )
  {
    DestinationString = 0LL;
    v448 = 0LL;
    v125 = NtQueryVolumeInformationFile(*v122, &IoStatusBlock, &DestinationString, 0x18u, FileFsSizeInformation);
    if ( v125 < 0 )
      goto LABEL_398;
    v126 = HIDWORD(v448);
    v340 = HIDWORD(v448);
    v384 = HIDWORD(v448);
    v127 = (unsigned int)(HIDWORD(v448) * v448);
    v338 = v127;
    v405 = HIDWORD(v448) * v448;
    if ( hFile || v318 || v123 )
    {
      v125 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &DestinationString, 0x18u, FileFsSizeInformation);
      if ( v125 < 0 )
      {
        v40 = hFile;
LABEL_398:
        if ( !v40 && !v322 && (*v333 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle, v444);
        v120 = v125;
        goto LABEL_359;
      }
      v126 = v340;
      if ( HIDWORD(v448) > v340 )
        v126 = HIDWORD(v448);
      v340 = v126;
      v384 = v126;
      if ( HIDWORD(v448) * (int)v448 > (unsigned int)v127 )
        v127 = (unsigned int)(HIDWORD(v448) * v448);
      v338 = v127;
      v405 = v127;
    }
    v124 = a21;
  }
  else
  {
    LODWORD(v127) = v338;
    v126 = v340;
  }
  if ( v123 && *v305 >= (unsigned int)v127 )
  {
    *v378 |= 1u;
    v128 = 0;
    v329 = 0;
    v379 = 0;
    v129 = 0;
    v347 = 0;
    v368 = 0;
    v130 = v317;
  }
  else
  {
    v130 = 0;
    v317 = 0;
    v370 = 0;
    *v378 &= ~1u;
    v128 = v329;
    v129 = v347;
  }
  if ( v130 )
  {
    v353 = v127;
  }
  else
  {
    if ( v124 || (v131 = 1LL, v318) )
      v131 = v126;
    v353 = v131;
    v338 = v131;
  }
  if ( v129 )
  {
    v132 = 0;
    v347 = 0;
    v368 = 0;
    v133 = v304;
    if ( ((unsigned __int8)v332 & (unsigned __int8)v326 & 0x10) != 0 )
    {
      v132 = BasepCheckCopyChunkFile(*v304, FileHandle, &v465);
      v347 = v132;
      v368 = v132;
    }
    if ( !v132 && (v332 & v326 & 0x10000) != 0 )
    {
      v347 = BasepCsvCheckCopyChunkFile(*v133, FileHandle, &v465);
      v368 = v347;
      v134 = v350;
      if ( v347 )
        v134 = 1;
      v350 = v134;
    }
  }
  v135 = v333;
  if ( (FsInformation[0] & 0x40) != 0 && (v310 & 0x400200) == 512 && (*v333 & 0x20000000) != 0 )
  {
    v136 = 1;
    v316 = 1;
    v406 = 1;
    v128 = 0;
    v329 = 0;
    v379 = 0;
  }
  else
  {
    v136 = v316;
  }
  v137 = v317;
  v138 = v305;
  if ( v136 || v317 && *v305 )
  {
    v397 = 0;
    NumberOfBytesTransferred[0] = 0;
    OverlappedResult = DeviceIoControl(FileHandle, 0x900C4u, 0LL, 0, 0LL, 0, 0LL, &Overlapped);
    v397 = OverlappedResult;
    if ( !OverlappedResult && NtCurrentTeb()->LastErrorValue == 997 )
    {
      OverlappedResult = GetOverlappedResult(FileHandle, &Overlapped, NumberOfBytesTransferred, 1);
      v397 = OverlappedResult;
    }
    v383 = v137 && OverlappedResult && !v316 && (v310 & 0x200) == 0;
    v136 = OverlappedResult && v316;
    v316 = v136;
    v406 = v136;
    v135 = v333;
  }
  if ( !v136 )
    *v135 &= ~0x20000000u;
  v140 = v363[0];
  if ( !v363[0] && (!v322 || !*((_QWORD *)lpBuffer + 5)) )
  {
    v141 = *v138;
    if ( *v138 )
    {
      if ( v318 )
        v141 = ~(v340 - 1LL) & (v340 + v141 - 1);
      v337 = v141;
      if ( NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation) == -1073741697 )
      {
        if ( !v354 )
        {
          BaseSetLastNTError(-1073741697);
          if ( (*v333 & 0x4000) == 0 )
            BaseMarkFileForDelete(FileHandle, v444);
          CloseHandle(FileHandle);
          goto LABEL_73;
        }
        v140 = 1;
      }
    }
  }
  v142 = v333;
  if ( (*v333 & 0x4000) != 0 )
    v23 = *((_QWORD *)lpBuffer + 5);
  else
    v23 = 0LL;
  v345 = v23;
  v372 = 1;
  if ( v302 )
  {
    *(_DWORD *)(v302 + 20) = 1;
    v143 = v302;
    *(_DWORD *)(v143 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v302 + 56) = *v138;
    *(_QWORD *)(v302 + 64) = v23;
    v89 = (__int64 *)v304;
    *(_QWORD *)(v302 + 32) = *v304;
    *(_QWORD *)(v302 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3, v302) || BasepIsCopyCancelled(v302) )
    {
      IsCopyCancelled = BasepIsCopyCancelled(v302);
      v40 = hFile;
      if ( IsCopyCancelled )
      {
        v145 = FileHandle;
        if ( hFile )
          v145 = hFile;
        BaseMarkFileForDelete(v145, v444);
      }
      BaseSetLastNTError(-1073741248);
LABEL_268:
      v37 = v305;
      goto LABEL_269;
    }
    v128 = v329;
    v142 = v333;
  }
  if ( !*v138 )
    goto LABEL_320;
  v146 = v322;
  if ( v322 || (*v142 & 0x4000) != 0 )
  {
    v23 = *((_QWORD *)lpBuffer + 5);
    v345 = v23;
  }
  if ( v128 )
  {
    v128 &= -((unsigned int)PrivCopyOffloadCapable(
                              (unsigned int)*v304,
                              (_DWORD)FileHandle,
                              v332 & 0x10,
                              v326 & 0x10,
                              (__int64)&v364) != 0);
    v329 = v128;
    v379 = v128;
    v146 = v322;
  }
  if ( v354 && v140 )
  {
    v128 = 0;
    v329 = 0;
    v379 = 0;
    v347 = 0;
    v368 = 0;
  }
  if ( (v332 & 0x10) != 0 || (v326 & 0x10) != 0 )
    a19 = 0;
  v348 = a19;
  if ( v146 )
  {
    if ( (v332 & 0x10) != 0 && (unsigned int)BasepRemoteIsSMBv1(*v304) )
    {
      v156 = v339;
      *v339 = 61440;
    }
    else
    {
      v156 = v339;
      *v339 = 0x10000;
    }
    if ( a20 )
    {
      if ( !v318 || !(unsigned int)BasepCopyIsServerSku() )
        v108 = 0x100000;
      BasepCopyTuneThrottlingParams(a19, v338, a20, 1, v108, (__int64)v156);
    }
    goto LABEL_514;
  }
  v148 = 0;
  v407 = 0;
  if ( (v332 & 0x10) != 0 && (unsigned int)BasepRemoteIsSMBv1(*v304)
    || (v326 & 0x10) != 0 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
  {
    v148 = 1;
    v407 = 1;
  }
  if ( v344 )
    BasepCopyGetSMBCAChunkInfo(v339, &v314);
  else
    BasepCopyGetChunkInfo(v339, &v314);
  if ( !*v339 )
  {
    BasepCopyAdjustChunkSize(v148, v344, v318, *v305, (__int64)&v309);
    *v339 = v309;
  }
  if ( a19 || a20 )
  {
    if ( !v318 || (IsServerSku = BasepCopyIsServerSku(), v150 = 0x2000000, !IsServerSku) )
      v150 = 0x100000;
    BasepCopyTuneThrottlingParams(
      a19,
      v338,
      a20,
      (((unsigned __int8)v332 | (unsigned __int8)v326) & 0x10) != 0,
      v150,
      (__int64)v339);
    if ( a20 )
      v314 = 1;
  }
  if ( v314 )
  {
LABEL_513:
    v128 = v329;
LABEL_514:
    v37 = v305;
    goto LABEL_515;
  }
  if ( v148 )
  {
    v314 = 16;
    goto LABEL_513;
  }
  v154 = v339;
  if ( v344 && *v339 >= 0x800000 || *v339 >= 0x2000000 )
  {
    v314 = 2;
    goto LABEL_513;
  }
  if ( !_wcsicmp(String1, L"FAT") )
  {
    v314 = 1;
    goto LABEL_513;
  }
  if ( (v318 || (((unsigned __int8)v332 | (unsigned __int8)v326) & 0x10) != 0) && (!v354 || !v140) )
  {
    v314 = 8;
    v155 = 7;
  }
  else
  {
    v314 = 3;
    v155 = 2;
  }
  v37 = v305;
  if ( *v305 <= *v154 * v155 )
    v314 = (*v154 + *v305 - 1) / *v154;
  v128 = v329;
LABEL_515:
  v151 = ~((_DWORD)v338 - 1) & (*v339 + (_DWORD)v338 - 1);
  *v339 = v151;
  if ( v302 )
    *(_QWORD *)(v302 + 96) = v23 / v151;
  if ( !v128 || *v37 < v23 )
    goto LABEL_633;
  memset_0(&OutputBuffer, 0, 0x210uLL);
  v152 = v23;
  *(_QWORD *)v363 = v23;
  v369 = 0;
  v402 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  v153 = v23;
  *(_QWORD *)DistanceToMoveHigh = v23;
  if ( *v37 == v23 )
    goto LABEL_520;
  v157 = 0LL;
  if ( v302 )
  {
    *(_DWORD *)(v302 + 20) = 1;
    v158 = v302;
    *(_DWORD *)(v158 + 24) = RtlNtStatusToDosError(-1073741248);
    v159 = v304;
    *(_QWORD *)(v302 + 32) = *v304;
    *(_QWORD *)(v302 + 40) = FileHandle;
    v153 = v23;
  }
  else
  {
    v159 = v304;
  }
  if ( a20 )
    v157 = (((unsigned __int64)a20 << 10 >> 2) + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  v160 = v153;
  *(_QWORD *)NumberOfBytesTransferred = v153;
  while ( 2 )
  {
    InputBuffer = 0x20uLL;
    v456 = (unsigned __int64)v23;
    *((_QWORD *)&v456 + 1) = (*v305 - v160 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    Status = NtFsControlFile(
               *v159,
               Overlapped.hEvent,
               0LL,
               &Overlapped,
               &IoStatusBlock,
               0x94264u,
               &InputBuffer,
               0x20u,
               &OutputBuffer,
               0x210u);
    if ( Status == 259 )
      WaitForSingleObjectEx(Overlapped.hEvent, 0xFFFFFFFF, 0);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
    PrivCopyOffloadStatus(1LL, (unsigned int)Status, v364);
    if ( Status < 0 || OutputBuffer != 528 )
    {
      v369 = 1;
      goto LABEL_628;
    }
    v39 = 1;
    if ( !v468 )
    {
LABEL_321:
      v327 = 1;
      goto LABEL_322;
    }
    while ( 1 )
    {
      memset_0(InputBufferLength, 0, 0x220uLL);
      v452 = 0LL;
      v162 = v23;
      *(_QWORD *)v376 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                       * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
      *(_QWORD *)InputBufferLength = 544LL;
      v490 = v23;
      v491 = HIDWORD(v345);
      v163 = v152 + v468 - v23;
      v492 = v163;
      if ( v157 && v163 > v157 )
      {
        v163 = v157;
        v492 = v157;
        v164 = v157;
      }
      else
      {
        v164 = v152 + v468 - v23;
      }
      if ( v164 > 0x10000000 )
        v163 = 0x10000000LL;
      v492 = v163;
      v493 = v23 - *(_QWORD *)NumberOfBytesTransferred;
      v165 = &v494;
      v166 = &v469;
      v167 = 4LL;
      do
      {
        *(_OWORD *)v165 = *(_OWORD *)v166;
        *((_OWORD *)v165 + 1) = *((_OWORD *)v166 + 1);
        *((_OWORD *)v165 + 2) = *((_OWORD *)v166 + 2);
        *((_OWORD *)v165 + 3) = *((_OWORD *)v166 + 3);
        *((_OWORD *)v165 + 4) = *((_OWORD *)v166 + 4);
        *((_OWORD *)v165 + 5) = *((_OWORD *)v166 + 5);
        *((_OWORD *)v165 + 6) = *((_OWORD *)v166 + 6);
        *((_OWORD *)v165 + 7) = *((_OWORD *)v166 + 7);
        v165 += 128;
        v166 += 128;
        --v167;
      }
      while ( v167 );
      if ( v302 )
      {
        *(_DWORD *)(v302 + 48) = 3;
        *(_QWORD *)(v302 + 64) = v23;
        *(_QWORD *)(v302 + 72) = v492;
        *(_QWORD *)(v302 + 80) = *(_QWORD *)(v302 + 96);
        *(_DWORD *)(v302 + 88) |= 1u;
        v168 = *v305 - v23;
        if ( *(_QWORD *)(v302 + 72) > v168 )
          *(_QWORD *)(v302 + 72) = v168;
        if ( DestOffset.LowPart && !(unsigned int)BasepCopyFileCallback(1, v302) || BasepIsCopyCancelled(v302) )
        {
          v178 = BasepIsCopyCancelled(v302);
          v40 = hFile;
          if ( v178 && !hFile )
            BaseMarkFileForDelete(FileHandle, v444);
LABEL_610:
          v120 = -1073741248;
LABEL_359:
          BaseSetLastNTError(v120);
LABEL_360:
          v37 = v305;
          goto LABEL_1000;
        }
        DestOffset.LowPart = 0;
        v380 = 0;
      }
      v169 = NtFsControlFile(
               FileHandle,
               Overlapped.hEvent,
               0LL,
               &Overlapped,
               &IoStatusBlock,
               0x98268u,
               InputBufferLength,
               InputBufferLength[0],
               &v452,
               0x10u);
      if ( v169 == 259 )
        WaitForSingleObjectEx(Overlapped.hEvent, 0xFFFFFFFF, 0);
      if ( v169 >= 0 )
        v169 = IoStatusBlock.Status;
      PrivCopyOffloadStatus(2LL, (unsigned int)v169, v364);
      if ( v169 < 0 )
        break;
      v39 = 0;
      v170 = v23 + *((_QWORD *)&v452 + 1);
      v23 = v170;
      v345 = v170;
      v171 = BytesReturned + 1;
      BytesReturned = v171;
      v382 = v171;
      if ( v322 )
      {
        if ( (v171 & 3) != 0 || !v170 )
        {
          v172 = v305;
          if ( v170 != *v305 )
            goto LABEL_592;
        }
        *(_QWORD *)lDistanceToMove = 0LL;
        NumberOfBytesWritten = 0;
        v173 = FileHandle;
        if ( hFile )
          v173 = hFile;
        inited = NtFlushBuffersFile(v173, &IoStatusBlock);
        if ( inited < 0 )
          goto LABEL_63;
        *(_QWORD *)lDistanceToMove = v170;
        if ( v170 > *v305 )
          *(_QWORD *)lDistanceToMove = *v305;
        SetFilePointer(v173, 0, 0LL, 0);
        v174 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
        v174[13] = BasepChecksum(v174, 26LL);
        NextSparseRange = WriteFile(v173, v174, 0x38u, &NumberOfBytesWritten, 0LL);
        v311 = NextSparseRange;
        if ( !NextSparseRange || NumberOfBytesWritten != 56 )
          goto LABEL_65;
        inited = NtFlushBuffersFile(v173, &IoStatusBlock);
        if ( inited < 0 )
          goto LABEL_63;
        SetFilePointer(v173, lDistanceToMove[0], &lDistanceToMove[1], 0);
      }
      v172 = v305;
LABEL_592:
      if ( v302 )
      {
        *(_DWORD *)(v302 + 48) = 4;
        *(_QWORD *)(v302 + 8) += *((_QWORD *)&v452 + 1);
        *(_QWORD *)(v302 + 64) = v23;
        *(_QWORD *)(v302 + 72) = *((_QWORD *)&v452 + 1);
        v175 = *v172 - v162;
        v176 = v302;
        if ( *(_QWORD *)(v302 + 72) > v175 )
        {
          *(_QWORD *)(v302 + 72) = v175;
          v176 = v302;
        }
        if ( !(unsigned int)BasepCopyFileCallback(2, v176) || BasepIsCopyCancelled(v302) )
        {
          v179 = BasepIsCopyCancelled(v302);
          v40 = hFile;
          if ( v179 && !hFile )
            BaseMarkFileForDelete(FileHandle, v444);
          BaseSetLastNTError(-1073741248);
          v37 = v305;
          if ( v23 > *v305 )
          {
            v23 = *v305;
            v345 = *v305;
          }
          goto LABEL_1000;
        }
        ++*(_QWORD *)(v302 + 96);
        DestOffset.LowPart = 1;
        v380 = 1;
      }
      if ( a20 && v23 < *v172 && v23 > *(__int64 *)DistanceToMoveHigh )
        BasepCopyThrottlingDelay(
          v23 - *(_QWORD *)DistanceToMoveHigh,
          *((__int64 *)&v452 + 1),
          v402,
          *(__int64 *)v376,
          a20);
      v152 = *(_QWORD *)v363;
      if ( v23 - *(_QWORD *)v363 >= v468 )
      {
        v177 = v369;
        goto LABEL_604;
      }
    }
    v177 = v39;
    v369 = v39;
    if ( v39 && v169 == -1073740699 && !v23 )
      PrivCopyOffloadStatus(2LL, 3221226596LL, v364);
LABEL_604:
    if ( v177 )
    {
LABEL_628:
      if ( v302 )
        *(_DWORD *)(v302 + 88) &= ~1u;
      goto LABEL_630;
    }
    v152 = v23;
    *(_QWORD *)v363 = v23;
    v160 = v23;
    if ( v23 < (unsigned __int64)*v305 )
    {
      *(_QWORD *)NumberOfBytesTransferred = v23;
      v159 = v304;
      continue;
    }
    break;
  }
  if ( v23 < *v305
    || !v318
    || (v337 = *v305,
        v180 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation),
        v180 >= 0) )
  {
    v37 = v305;
    if ( v23 > *v305 )
      v23 = *v305;
    v345 = v23;
    goto LABEL_520;
  }
  BaseSetLastNTError(v180);
  v327 = 0;
LABEL_630:
  if ( v364 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v364);
    v364 = 0LL;
  }
  v382 = 0;
LABEL_633:
  if ( !v347 )
  {
    v320 = 0;
    goto LABEL_720;
  }
  OutBuffer = 0LL;
  v454 = 0;
  v181 = 1;
  v412 = 1;
  BytesReturned = 0;
  v182 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  lpInBuffer = v182;
  if ( !v182 )
  {
LABEL_84:
    v48 = -1073741801;
    goto LABEL_64;
  }
  memset_0(v182, 0, 0x1B8uLL);
  v183 = lpInBuffer;
  *(_OWORD *)lpInBuffer = v465;
  v183[2] = v466;
  Length = 0x1000000;
  v184 = 0;
  v320 = 0;
  while ( 2 )
  {
    v185 = NextSparseRange;
LABEL_637:
    v186 = v305;
LABEL_638:
    v187 = *v186 - v23;
    v188 = Length;
    if ( v187 > Length )
    {
      v309 = Length;
      goto LABEL_640;
    }
    v188 = v187;
    v309 = v187;
    if ( a21 || v318 )
    {
      v189 = v338;
      v188 = v187 & ~(v338 - 1);
      v309 = v188;
    }
    else
    {
LABEL_640:
      v189 = v338;
    }
    if ( !v188 || v439 )
      goto LABEL_707;
    *((_DWORD *)v183 + 6) = 0;
    v190 = 0;
    v408 = 0;
    v191 = 0LL;
    v192 = 0;
    while ( v190 < v309 && (unsigned int)v191 < 0x10 )
    {
      if ( v316 )
      {
        v37 = v305;
        NextSparseRange = BasepGetNextSparseRange(
                            (unsigned int)&v439,
                            0x100000,
                            *v305,
                            (int)v183 + 8 * (3 * (int)v191 + 4),
                            (__int64)&v183[3 * v191 + 6]);
        v311 = NextSparseRange;
        if ( !NextSparseRange )
        {
          v40 = hFile;
          if ( hFile )
            goto LABEL_999;
          v193 = v322 == 0;
LABEL_653:
          if ( !v193 )
            goto LABEL_1000;
          v194 = (*v333 & 0x4000) == 0;
LABEL_655:
          if ( v194 )
            BaseMarkFileForDelete(FileHandle, v444);
          goto LABEL_1000;
        }
        if ( a21 || v318 )
        {
          v183 = lpInBuffer;
          if ( *((_DWORD *)lpInBuffer + 6 * *((unsigned int *)lpInBuffer + 6) + 12) % v189 )
            goto LABEL_669;
        }
        else
        {
          v183 = lpInBuffer;
        }
        if ( !v441 )
        {
          v439 = 1;
          goto LABEL_669;
        }
      }
      else
      {
        v195 = 0x100000;
        if ( v309 - v190 < 0x100000 )
          v195 = v309 - v190;
        LODWORD(v183[3 * v192 + 6]) = v195;
        v183[3 * *((unsigned int *)v183 + 6) + 4] = v23 + (unsigned int)(*((_DWORD *)v183 + 6) << 20);
      }
      v196 = 3LL * *((unsigned int *)v183 + 6);
      v190 += LODWORD(v183[3 * *((unsigned int *)v183 + 6) + 6]);
      v408 = v190;
      v183[v196 + 5] = v183[v196 + 4];
      v191 = (unsigned int)(*((_DWORD *)v183 + 6) + 1);
      *((_DWORD *)v183 + 6) = v191;
      v192 = v191;
    }
    v37 = v305;
LABEL_669:
    v197 = *((_DWORD *)v183 + 6);
    if ( !v197 )
    {
      v184 = v320;
      continue;
    }
    break;
  }
  if ( v316 )
    v309 = LODWORD(v183[3 * (unsigned int)(v197 - 1) + 4]) + LODWORD(v183[3 * (unsigned int)(v197 - 1) + 6]) - v23;
  v40 = hFile;
  if ( v302 )
  {
    *(_DWORD *)(v302 + 48) = 5;
    *(_QWORD *)(v302 + 80) = (*(_QWORD *)(v302 + 96))++;
    v89 = (__int64 *)v304;
    if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                         v302,
                         (__int64)&FileInformation,
                         (__int64)*v304,
                         FileHandle,
                         *v37,
                         v23,
                         v309,
                         (__int64)v40,
                         1,
                         DestOffset.LowPart) == -1073741248 )
    {
      v311 = 0;
      v198 = -1073741248;
      goto LABEL_675;
    }
    DestOffset.LowPart = 0;
    v380 = 0;
    v183 = lpInBuffer;
  }
  v185 = DeviceIoControl(
           FileHandle,
           v336 != 0 ? 1328152 : 1344540,
           v183,
           24 * *((_DWORD *)v183 + 6) + 32,
           &OutBuffer,
           0xCu,
           &BytesReturned,
           &Overlapped);
  NextSparseRange = v185;
  v311 = v185;
  if ( !v185 && NtCurrentTeb()->LastErrorValue == 997 )
  {
    v185 = GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1);
    NextSparseRange = v185;
    v311 = v185;
  }
  if ( v185 )
  {
    v199 = v23;
    v23 += v309;
    v345 = v23;
    v200 = *v37;
    if ( v23 < *v37 )
    {
      v200 = v23;
    }
    else
    {
      v23 = *v37;
      v345 = *v37;
      v309 = v200 - v199;
      v337 = v200;
      v201 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation);
      if ( v201 < 0 )
      {
        v311 = 0;
        v202 = v201;
        goto LABEL_689;
      }
    }
    v184 = v320 + 1;
    v320 = v184;
    v382 = v184;
    if ( v322 )
    {
      if ( (v184 & 3) != 0 || !v200 )
      {
        v186 = v305;
        if ( v200 != *v305 )
        {
LABEL_703:
          v185 = NextSparseRange;
          v183 = lpInBuffer;
          if ( v302 )
          {
            DestOffset.LowPart = 1;
            v380 = 1;
            *(_QWORD *)(v302 + 8) += v309;
            v301 = BasepCopySetContextAndCheckCallback(
                     v302,
                     (__int64)&FileInformation,
                     (__int64)*v304,
                     FileHandle,
                     *v186,
                     v23,
                     v309,
                     (__int64)v40,
                     2,
                     1);
            v186 = v305;
            v183 = lpInBuffer;
            if ( v301 == -1073741248 )
            {
              v311 = 0;
              goto LABEL_610;
            }
          }
          goto LABEL_638;
        }
      }
      *(_QWORD *)DistanceToMoveHigh = 0LL;
      v376[0] = 0;
      v203 = FileHandle;
      if ( v40 )
        v203 = v40;
      v119 = NtFlushBuffersFile(v203, &IoStatusBlock);
      if ( v119 < 0 )
        goto LABEL_358;
      *(_QWORD *)DistanceToMoveHigh = v23;
      SetFilePointer(v203, 0, 0LL, 0);
      v204 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = v23;
      v204[13] = BasepChecksum(v204, 26LL);
      NextSparseRange = WriteFile(v203, v204, 0x38u, v376, 0LL);
      v311 = NextSparseRange;
      if ( !NextSparseRange || v376[0] != 56 )
        goto LABEL_360;
      v119 = NtFlushBuffersFile(v203, &IoStatusBlock);
      if ( v119 < 0 )
        goto LABEL_358;
      SetFilePointer(v203, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
    }
    v186 = v305;
    goto LABEL_703;
  }
  if ( NtCurrentTeb()->LastErrorValue == 87 && v181 && (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
  {
    Length = HIDWORD(OutBuffer);
    v181 = 0;
    v412 = 0;
    v184 = v320;
    v183 = lpInBuffer;
    goto LABEL_637;
  }
  v184 = v320;
LABEL_707:
  v205 = v350;
  if ( v350 )
    BasepCsvEnableDirectIO(*v304, FileHandle);
  if ( v185 )
  {
    v37 = v305;
    if ( *v305 != v23 )
      goto LABEL_721;
LABEL_520:
    v39 = 1;
    v327 = 1;
LABEL_32:
    v40 = hFile;
    goto LABEL_1001;
  }
  if ( v184 && !v205 )
  {
    v40 = hFile;
    if ( !hFile && NtCurrentTeb()->LastErrorValue != 1112 && v322 == (_DWORD)hFile && (*v333 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle, v444);
    goto LABEL_360;
  }
LABEL_720:
  v37 = v305;
LABEL_721:
  v89 = (__int64 *)v304;
  if ( v302 && *(_QWORD *)(v302 + 128) )
  {
    v418 = v304;
    v419 = *(_QWORD *)(v302 + 136);
    v420 = FileHandle;
    v206 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v206;
    if ( !v206 )
      goto LABEL_267;
    TpSetWait(v206, *(HANDLE *)(v302 + 128), 0LL);
  }
  v207 = v333;
  if ( (*v333 & 0x10000000) != 0 )
  {
    if ( (v332 & 0x10) != 0 && BasepIsCopyOverSMB311OrNewer((HANDLE)*v89) )
      BasepRequestCompressedTrafficForFile((HANDLE)*v89);
    if ( (v326 & 0x10) != 0 && BasepIsCopyOverSMB311OrNewer(FileHandle) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  if ( v322 )
  {
    v252 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
    v253 = v23;
    v254 = 0LL;
    v436 = 0LL;
    SourceOffset.QuadPart = 0LL;
    DestOffset.QuadPart = 0LL;
    v255 = v339;
    Length = *v339;
    SourceOffset.QuadPart = v23;
    while ( 1 )
    {
      v256 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
      v257 = v316;
      v258 = v305;
      if ( v316 )
      {
        NextSparseRange = BasepGetNextSparseRange(
                            (unsigned int)&v439,
                            *v255,
                            *v305,
                            (unsigned int)&SourceOffset,
                            (__int64)&Length);
        v311 = NextSparseRange;
        DestOffset = SourceOffset;
        if ( !NextSparseRange )
        {
LABEL_969:
          v89 = (__int64 *)v304;
          goto LABEL_267;
        }
        if ( !v441 )
        {
          v219 = NextSparseRange;
          goto LABEL_972;
        }
        v259 = Length;
      }
      else
      {
        SourceOffset.QuadPart = v23;
        DestOffset.QuadPart = v23;
        v259 = Length;
        if ( Length > *v305 - v23 )
        {
          v259 = *(_DWORD *)v305 - v23;
          Length = v259;
        }
        if ( v23 == *v305 )
        {
          v219 = NextSparseRange;
          goto LABEL_973;
        }
      }
      if ( v317 )
        Length = ~(v338 - 1) & (v338 + v259 - 1);
      RtlEnterCriticalSection(&CriticalSection);
      v260 = v302;
      if ( v302 )
      {
        if ( v316 )
        {
          *(_DWORD *)(v302 + 52) = 22;
          *(LARGE_INTEGER *)(v302 + 160) = SourceOffset;
          *(_QWORD *)(v302 + 72) = Length;
          BasepCopyFileCallbackNew((__int64 *)v302);
          v260 = v302;
        }
        *(_DWORD *)(v260 + 48) = 4;
        *(_QWORD *)(v302 + 80) = (*(_QWORD *)(v302 + 96))++;
        v261 = Length;
        if ( v316 )
          v261 = SourceOffset.LowPart + Length - v23;
        v309 = v261;
        FileInformationClass = *v258;
        v89 = (__int64 *)v304;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v302,
                             (__int64)&FileInformation,
                             (__int64)*v304,
                             FileHandle,
                             FileInformationClass,
                             v23,
                             v261,
                             (__int64)hFile,
                             1,
                             1) == -1073741248 )
        {
          if ( *(_DWORD *)(v302 + 104) )
            *(_DWORD *)(v302 + 104) = 0;
          v311 = 0;
          BaseSetLastNTError(-1073741248);
          RtlLeaveCriticalSection(&CriticalSection);
          v37 = v305;
          v40 = hFile;
          goto LABEL_919;
        }
      }
      else
      {
        v89 = (__int64 *)v304;
      }
      RtlLeaveCriticalSection(&CriticalSection);
      while ( 1 )
      {
        v262 = NtCopyFileChunk(
                 (HANDLE)*v89,
                 FileHandle,
                 0LL,
                 &IoStatusBlock,
                 Length,
                 &SourceOffset,
                 &DestOffset,
                 0LL,
                 0LL,
                 *v378);
        v263 = TestBlockCloningFallbackEnabled;
        if ( TestBlockCloningFallbackEnabled == -1 )
        {
          v264 = ((__int64 (*)(void))Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant)();
          v263 = TestBlockCloningFallbackEnabled;
          v265 = (unsigned int)TestBlockCloningFallbackMode;
        }
        else
        {
          v265 = (unsigned int)TestBlockCloningFallbackMode;
          v264 = TestBlockCloningFallbackMode;
        }
        if ( v264 && v317 )
        {
          if ( v263 == -1 )
            LODWORD(v265) = Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant(v265);
          v266 = v265 - 1;
          if ( v266 )
          {
            if ( (unsigned int)(v266 - 1) <= 1 && SourceOffset.QuadPart > 0 )
              v262 = -1073741637;
          }
          else if ( !SourceOffset.QuadPart )
          {
            v262 = -1073741637;
          }
        }
        if ( v262 >= 0 )
          break;
        if ( v317 )
        {
          *v378 &= ~1u;
          v317 = 0;
          v370 = 0;
        }
        else
        {
          BaseSetLastNTError(v262);
          if ( RtlNtStatusToDosError(v262) != 112
            || !v354
            || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(v302, 4LL, 112, *v305, v23, Length) )
          {
            goto LABEL_969;
          }
        }
        v89 = (__int64 *)v304;
      }
      if ( v317 )
      {
        v268 = *v305;
        v267 = Length;
        if ( SourceOffset.QuadPart + Length > *v305 )
        {
          v267 = v268 - SourceOffset.LowPart;
          Length = v268 - SourceOffset.LowPart;
        }
      }
      else
      {
        v267 = IoStatusBlock.Information;
        Length = IoStatusBlock.Information;
      }
      v269 = v267;
      if ( v316 )
        v269 = SourceOffset.LowPart + v267 - v23;
      v309 = v269;
      v270 = v23 + v269;
      v23 = v270;
      v345 = v270;
      v254 += v267;
      v436 = v254;
      v382 = ++v320;
      if ( (v320 & 3) == 0 && v270 || (v271 = v305, v270 == *v305) )
      {
        *(_QWORD *)v358 = 0LL;
        v350 = 0;
        v272 = FileHandle;
        if ( hFile )
          v272 = hFile;
        inited = NtFlushBuffersFile(v272, &IoStatusBlock);
        if ( inited < 0 )
          goto LABEL_63;
        *(_QWORD *)v358 = v23;
        SetFilePointer(v272, 0, 0LL, 0);
        v273 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = v23;
        v274 = BasepChecksum(v273, 26LL);
        v275 = lpBuffer;
        *((_DWORD *)lpBuffer + 13) = v274;
        NextSparseRange = WriteFile(v272, v275, 0x38u, &v350, 0LL);
        v311 = NextSparseRange;
        if ( !NextSparseRange || v350 != 56 )
          goto LABEL_65;
        inited = NtFlushBuffersFile(v272, &IoStatusBlock);
        if ( inited < 0 )
          goto LABEL_63;
        SetFilePointer(v272, v358[0], &v358[1], 0);
        v271 = v305;
      }
      RtlEnterCriticalSection(&CriticalSection);
      v276 = v302;
      if ( v302 )
      {
        if ( v316 )
        {
          *(_DWORD *)(v302 + 52) = 8;
          *(LARGE_INTEGER *)(v302 + 160) = SourceOffset;
          *(_QWORD *)(v302 + 72) = Length;
          BasepCopyFileCallbackNew((__int64 *)v302);
          v276 = v302;
        }
        *(_QWORD *)(v276 + 8) += v309;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v302,
                             (__int64)&FileInformation,
                             (__int64)*v304,
                             FileHandle,
                             *v271,
                             v23,
                             v309,
                             (__int64)hFile,
                             2,
                             1) == -1073741248 )
        {
          if ( *(_DWORD *)(v302 + 104) )
            *(_DWORD *)(v302 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          RtlLeaveCriticalSection(&CriticalSection);
          v37 = v305;
          v40 = hFile;
LABEL_996:
          v39 = 0;
          goto LABEL_997;
        }
      }
      RtlLeaveCriticalSection(&CriticalSection);
      v255 = v339;
      if ( a20 && v23 < *v271 && v23 > v253 )
      {
        BasepCopyThrottlingDelay(v254, Length, v252, v256, a20);
        v255 = v339;
      }
    }
  }
  n = 0;
  DesiredAccess = 0;
  v208 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, (unsigned __int64)v314 << 6);
  v375 = v208;
  if ( !v208 )
  {
    v40 = hFile;
    if ( !hFile && (*v207 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle, v444);
    v198 = -1073741801;
LABEL_675:
    BaseSetLastNTError(v198);
LABEL_269:
    v39 = 0;
    goto LABEL_1002;
  }
  for ( m = 0; ; ++m )
  {
    n = m;
    if ( m >= v314 )
      break;
    v210 = CreateEventA(0LL, 1, 0, 0LL);
    *((_QWORD *)v208 + 8 * (unsigned __int64)m + 4) = v210;
    if ( !v210 )
    {
      v40 = hFile;
      if ( !hFile && (*v207 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle, v444);
      v202 = -1073741801;
LABEL_689:
      BaseSetLastNTError(v202);
LABEL_1000:
      v39 = 0;
LABEL_1001:
      v89 = (__int64 *)v304;
      goto LABEL_1002;
    }
  }
  if ( !v317 || v348 )
    v211 = *v339;
  else
    v211 = 0x40000000;
  Length = v211;
  v311 = BasepInitializeNtCopyChunkContexts(
           (_DWORD)v208,
           v314,
           v23,
           *v37,
           (unsigned __int64)&v439 & -(__int64)(v316 != 0),
           v317,
           v211,
           v338,
           (__int64)&DesiredAccess);
  if ( !v311 )
  {
    v40 = hFile;
    if ( hFile )
      goto LABEL_1000;
    v194 = (*v207 & 0x4000) == 0;
    goto LABEL_655;
  }
  *(_QWORD *)NumberOfBytesTransferred = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                                       * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  v415 = *(_QWORD *)NumberOfBytesTransferred;
  *(_QWORD *)DistanceToMoveHigh = v23;
  v212 = v23;
  v360 = v23;
  v414 = 0LL;
  v309 = 0;
  v213 = 0;
  v381 = 0;
  NextSparseRange = 1;
  v311 = 1;
  v214 = 0;
  for ( n = 0; ; n = 0 )
  {
    while ( 1 )
    {
LABEL_754:
      if ( v214 >= v314 )
        goto LABEL_767;
      v215 = (char *)v375 + 64 * (unsigned __int64)v214;
      if ( !*((_DWORD *)v215 + 14) )
        break;
      n = ++v214;
    }
    v415 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
    RtlEnterCriticalSection(&CriticalSection);
    if ( v302 )
    {
      v216 = v316;
      if ( v316 )
        v217 = (unsigned int)(*((_DWORD *)v215 + 6) + *(_DWORD *)v215 - v212);
      else
        v217 = *((unsigned int *)v215 + 6);
      v309 = v217;
      if ( v316 )
      {
        v212 += v217;
        v360 = v212;
      }
      *(_DWORD *)(v302 + 48) = 4;
      *((_QWORD *)v215 + 2) = (*(_QWORD *)(v302 + 96))++;
      *(_QWORD *)(v302 + 80) = *((_QWORD *)v215 + 2);
      if ( v216 )
      {
        *(_DWORD *)(v302 + 52) = 7;
        *(_QWORD *)(v302 + 160) = *(_QWORD *)v215;
        *(_QWORD *)(v302 + 72) = *((unsigned int *)v215 + 6);
        BasepCopyFileCallbackNew((__int64 *)v302);
      }
      if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                           v302,
                           (__int64)&FileInformation,
                           (__int64)*v304,
                           FileHandle,
                           *v37,
                           v23,
                           v309,
                           (__int64)hFile,
                           1,
                           1) == -1073741248 )
      {
        NextSparseRange = 0;
        v311 = 0;
        BaseSetLastNTError(-1073741248);
        *((_DWORD *)v215 + 14) = 1;
        ++DesiredAccess;
        RtlLeaveCriticalSection(&CriticalSection);
        goto LABEL_767;
      }
    }
    RtlLeaveCriticalSection(&CriticalSection);
    *((_DWORD *)v215 + 10) = 259;
    v223 = *v378;
    *((_DWORD *)v215 + 15) = *v378;
    v225 = NtCopyFileChunk(
             *v304,
             FileHandle,
             *((HANDLE *)v215 + 4),
             (PIO_STATUS_BLOCK)(v215 + 40),
             *((_DWORD *)v215 + 6),
             (PLARGE_INTEGER)v215,
             (PLARGE_INTEGER)v215 + 1,
             0LL,
             0LL,
             v223);
    if ( TestBlockCloningFallbackEnabled == -1 )
      v226 = Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant(v224);
    else
      v226 = TestBlockCloningFallbackMode;
    if ( v226 == 1 && (v215[60] & 1) != 0 )
      v225 = -1073741637;
    if ( v225 == -1073741807 )
    {
      *((_DWORD *)v215 + 10) = -1073741807;
LABEL_782:
      n = ++v214;
      v212 = v360;
      v37 = v305;
      goto LABEL_754;
    }
    if ( v225 >= 0 )
      goto LABEL_782;
    if ( (v215[60] & 1) == 0 )
      break;
    *v378 &= ~1u;
    v317 = 0;
    v370 = 0;
    if ( a21 || (v227 = 1LL, v318) )
      v227 = v340;
    v353 = v227;
    v338 = v227;
    Length = *v339;
    v212 = v23;
    v360 = v23;
    v37 = v305;
    NextSparseRange = BasepInitializeNtCopyChunkContexts(
                        (_DWORD)v375,
                        v314,
                        v23,
                        *v305,
                        (unsigned __int64)&v439 & -(__int64)(v316 != 0),
                        0,
                        Length,
                        v227,
                        (__int64)&DesiredAccess);
    v311 = NextSparseRange;
    if ( !NextSparseRange )
    {
      v40 = hFile;
      v193 = hFile == 0LL;
      goto LABEL_653;
    }
    v214 = 0;
  }
  NextSparseRange = 0;
  v311 = 0;
  BaseSetLastNTError(v225);
  *((_DWORD *)v215 + 14) = 1;
  ++DesiredAccess;
  v212 = v360;
LABEL_767:
  v218 = 0;
  n = 0;
  while ( 1 )
  {
    v219 = NextSparseRange;
    if ( !NextSparseRange )
      break;
    v220 = v314;
    if ( DesiredAccess == v314 )
      goto LABEL_804;
    v221 = (char *)v375 + 64 * (unsigned __int64)v218;
    if ( *((_DWORD *)v221 + 14) )
    {
      v222 = (v218 + 1) % v314;
      goto LABEL_772;
    }
    v228 = *((_DWORD *)v221 + 10);
    if ( v228 == 259 )
    {
      v228 = NtWaitForSingleObject(*((HANDLE *)v221 + 4), 0, 0LL);
      if ( v228 >= 0 )
        v228 = *((_DWORD *)v221 + 10);
    }
    if ( TestBlockCloningFallbackEnabled == -1 )
      v229 = Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant(v220);
    else
      v229 = TestBlockCloningFallbackMode;
    if ( v229 == 3 && (v221[60] & 1) != 0 && *((__int64 *)v221 + 2) > 1 )
      v228 = -1073741637;
    if ( v228 == -1073741807 )
      goto LABEL_803;
    if ( v228 >= 0 )
    {
      v236 = 0;
      v235 = v317;
    }
    else
    {
      if ( (v221[60] & 1) == 0 )
      {
        v238 = v228;
LABEL_816:
        v311 = 0;
        NextSparseRange = 0;
        BaseSetLastNTError(v238);
        *((_DWORD *)v221 + 14) = 1;
        ++DesiredAccess;
        if ( v302 )
          *(_QWORD *)(v302 + 80) = *((_QWORD *)v221 + 2);
LABEL_803:
        v219 = NextSparseRange;
LABEL_804:
        if ( v219 )
          goto LABEL_895;
        break;
      }
      *v378 &= ~1u;
      v235 = 0;
      v317 = 0;
      v370 = 0;
      v236 = 1;
      if ( a21 || (v237 = 1LL, v318) )
        v237 = v340;
      v338 = v237;
      v353 = v237;
    }
    if ( !v236 )
    {
      if ( !v235 )
        *((_DWORD *)v221 + 6) = *((_DWORD *)v221 + 12);
      if ( v316 )
        v239 = *((_DWORD *)v221 + 6) + *(_DWORD *)v221 - v23;
      else
        v239 = *((_DWORD *)v221 + 6);
      v309 = v239;
      v23 += v239;
      v345 = v23;
      v414 += *((unsigned int *)v221 + 6);
      if ( v23 > *v305 )
      {
        v309 = v239 + *(_DWORD *)v305 - v23;
        v23 = *v305;
        v345 = v23;
        v337 = v23;
        v240 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation);
        if ( v240 < 0 )
        {
          v238 = v240;
          goto LABEL_816;
        }
      }
      RtlEnterCriticalSection(&CriticalSection);
      v241 = v302;
      if ( v302 )
      {
        if ( v316 )
        {
          *(_DWORD *)(v302 + 52) = 8;
          *(_QWORD *)(v302 + 160) = *(_QWORD *)v221;
          *(_QWORD *)(v302 + 72) = *((unsigned int *)v221 + 6);
          *(_QWORD *)(v302 + 80) = *((_QWORD *)v221 + 2);
          BasepCopyFileCallbackNew((__int64 *)v302);
          v241 = v302;
        }
        *(_QWORD *)(v241 + 8) += v309;
        *(_QWORD *)(v302 + 80) = *((_QWORD *)v221 + 2);
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v302,
                             (__int64)&FileInformation,
                             (__int64)*v304,
                             FileHandle,
                             *v305,
                             v23,
                             v309,
                             (__int64)hFile,
                             2,
                             1) == -1073741248 )
        {
LABEL_832:
          NextSparseRange = 0;
          v311 = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v221 + 14) = 1;
          ++DesiredAccess;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_803;
        }
      }
      RtlLeaveCriticalSection(&CriticalSection);
      v242 = v305;
      if ( a20 && v314 == 1 && v23 < *v305 && v23 > *(__int64 *)DistanceToMoveHigh )
      {
        BasepCopyThrottlingDelay(v414, *((unsigned int *)v221 + 6), *(__int64 *)NumberOfBytesTransferred, v415, a20);
        v242 = v305;
      }
      if ( !v316 || v213 )
      {
        *(_QWORD *)v221 += v314 * (unsigned __int64)Length;
        v244 = *(_QWORD *)v221;
        *((_QWORD *)v221 + 1) = *(_QWORD *)v221;
        *((_DWORD *)v221 + 6) = Length;
        if ( v317 && v244 + Length > *v242 )
          *((_DWORD *)v221 + 6) = ~(v338 - 1) & (*(_DWORD *)v242 - v244 + v338 - 1);
        if ( v244 >= *v242 )
          v213 = 1;
        v381 = v213;
      }
      else
      {
        if ( v439 )
          goto LABEL_848;
        v243 = BasepGetNextSparseRange((unsigned int)&v439, Length, *v242, (_DWORD)v221, (__int64)(v221 + 24));
        NextSparseRange = v243;
        v311 = v243;
        *((_QWORD *)v221 + 1) = *(_QWORD *)v221;
        if ( a21 || v318 || v317 )
          *((_DWORD *)v221 + 6) = ~(v338 - 1) & (v338 - 1 + *((_DWORD *)v221 + 6));
        if ( !v243 )
          goto LABEL_846;
        if ( !v441 )
        {
LABEL_848:
          v213 = 1;
          v381 = 1;
        }
      }
      if ( v213 )
      {
        *((_DWORD *)v221 + 14) = 1;
        ++DesiredAccess;
LABEL_857:
        v222 = (v218 + 1) % v314;
LABEL_772:
        v218 = v222;
        n = v222;
        continue;
      }
      v415 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
      RtlEnterCriticalSection(&CriticalSection);
      if ( v302 )
      {
        *(_DWORD *)(v302 + 48) = 4;
        v245 = v316;
        if ( v316 )
          v246 = (unsigned int)(*((_DWORD *)v221 + 6) + *(_DWORD *)v221 - v212);
        else
          v246 = *((unsigned int *)v221 + 6);
        v309 = v246;
        v212 += v246;
        v360 = v212;
        *((_QWORD *)v221 + 2) = (*(_QWORD *)(v302 + 96))++;
        *(_QWORD *)(v302 + 80) = *((_QWORD *)v221 + 2);
        if ( v245 )
        {
          *(_DWORD *)(v302 + 52) = 7;
          *(_QWORD *)(v302 + 160) = *(_QWORD *)v221;
          *(_QWORD *)(v302 + 72) = *((unsigned int *)v221 + 6);
          BasepCopyFileCallbackNew((__int64 *)v302);
        }
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v302,
                             (__int64)&FileInformation,
                             (__int64)*v304,
                             FileHandle,
                             *v305,
                             v23,
                             v309,
                             (__int64)hFile,
                             1,
                             1) == -1073741248 )
          goto LABEL_832;
      }
      RtlLeaveCriticalSection(&CriticalSection);
    }
    *((_DWORD *)v221 + 10) = 259;
    v247 = *v378;
    *((_DWORD *)v221 + 15) = *v378;
    v248 = NtCopyFileChunk(
             *v304,
             FileHandle,
             *((HANDLE *)v221 + 4),
             (PIO_STATUS_BLOCK)(v221 + 40),
             *((_DWORD *)v221 + 6),
             (PLARGE_INTEGER)v221,
             (PLARGE_INTEGER)v221 + 1,
             0LL,
             0LL,
             v247);
    if ( v248 == -1073741807 )
    {
      *((_DWORD *)v221 + 10) = -1073741807;
    }
    else
    {
      if ( v248 < 0 )
      {
        NextSparseRange = 0;
        v311 = 0;
        BaseSetLastNTError(v248);
LABEL_846:
        *((_DWORD *)v221 + 14) = 1;
        ++DesiredAccess;
        goto LABEL_803;
      }
      if ( TestBlockCloningFallbackEnabled == -1 )
        v250 = Feature_Copy_Test_BlockCloningFallback_EnabledAndVariant(v249);
      else
        v250 = TestBlockCloningFallbackMode;
      if ( v250 == 2 && (v221[60] & 1) != 0 && *((__int64 *)v221 + 2) > 1 )
        *((_DWORD *)v221 + 10) = -1073741637;
    }
    if ( !v236 )
      goto LABEL_857;
  }
  v230 = 0LL;
  v428 = 0LL;
  v231 = 1;
  v410 = 1;
  v232 = 0;
  v233 = (char *)v375;
  while ( 1 )
  {
    n = v232;
    if ( v232 >= v314 )
      break;
    v234 = (unsigned __int64)v232 << 6;
    if ( !*(_DWORD *)&v233[v234 + 56] )
    {
      v251 = *(_DWORD *)&v233[v234 + 40];
      if ( v251 == 259 )
      {
        v251 = NtWaitForSingleObject(*(HANDLE *)&v233[v234 + 32], 0, 0LL);
        if ( v251 >= 0 )
          v251 = *(_DWORD *)&v233[v234 + 40];
      }
      if ( !v317 )
        *(_DWORD *)&v233[v234 + 24] = *(_DWORD *)&v233[v234 + 48];
      if ( v251 >= 0 && v302 && *(_DWORD *)(v302 + 104) && v231 )
      {
        v230 += *(unsigned int *)&v233[v234 + 24];
        v428 = v230;
      }
      else
      {
        v231 = 0;
        v410 = 0;
      }
    }
    ++v232;
  }
  if ( v231 )
  {
    v23 += v230;
    v345 = v23;
    if ( v302 )
      *(_QWORD *)(v302 + 8) += v230;
  }
  v219 = NextSparseRange;
LABEL_895:
  if ( NtCurrentTeb()->LastErrorValue == 1112 || v302 && *(_DWORD *)(v302 + 104) )
    goto LABEL_65;
  if ( v219 )
    BaseSetLastNTError(0);
LABEL_972:
  v257 = v316;
LABEL_973:
  v37 = v305;
  if ( !v219 || !v257 || v23 >= *v305 )
    goto LABEL_986;
  if ( a21 || v318 )
  {
    v337 = *v305;
    v277 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation);
    if ( v277 < 0 )
    {
      v219 = 0;
      v311 = 0;
      BaseSetLastNTError(v277);
    }
  }
  v309 = *(_DWORD *)v37 - v23;
  if ( v219 && v302 )
  {
    RtlEnterCriticalSection(&CriticalSection);
    *(_DWORD *)(v302 + 48) = 4;
    *(_QWORD *)(v302 + 80) = (*(_QWORD *)(v302 + 96))++;
    v40 = hFile;
    v278 = (__int64 *)v304;
    v279 = BasepCopySetContextAndCheckCallback(
             v302,
             (__int64)&FileInformation,
             (__int64)*v304,
             FileHandle,
             *v37,
             v23,
             v309,
             (__int64)hFile,
             1,
             1);
    if ( v279 < 0
      || (v345 = *v37,
          v23 = v345,
          *(_QWORD *)(v302 + 8) += v309,
          v279 = BasepCopySetContextAndCheckCallback(
                   v302,
                   (__int64)&FileInformation,
                   *v278,
                   FileHandle,
                   *v37,
                   v23,
                   v309,
                   (__int64)v40,
                   2,
                   1),
          v279 < 0) )
    {
      v219 = 0;
      v311 = 0;
      BaseSetLastNTError(v279);
    }
    RtlLeaveCriticalSection(&CriticalSection);
  }
  else
  {
LABEL_986:
    v40 = hFile;
  }
  if ( v383 )
  {
    InBuffer[0] = 0;
    if ( !DeviceIoControl(FileHandle, 0x900C4u, InBuffer, 1u, 0LL, 0, 0LL, &Overlapped)
      && NtCurrentTeb()->LastErrorValue == 997 )
    {
      v363[0] = 0;
      GetOverlappedResult(FileHandle, &Overlapped, v363, 1);
    }
  }
  if ( v219 )
  {
    v39 = 1;
    v327 = 1;
LABEL_997:
    v89 = (__int64 *)v304;
    goto LABEL_1002;
  }
  if ( !v40 && !v322 && (*v333 & 0x4000) == 0 )
  {
    BaseMarkFileForDelete(FileHandle, v444);
    goto LABEL_996;
  }
LABEL_999:
  v89 = (__int64 *)v304;
LABEL_919:
  v39 = 0;
LABEL_1002:
  v280 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v280);
  }
  if ( v302 )
  {
    if ( v372 )
    {
      *(_QWORD *)(v302 + 56) = *v37;
      *(_QWORD *)(v302 + 64) = v23;
      *(_DWORD *)(v302 + 20) = 1;
      *(_DWORD *)(v302 + 24) = 1235;
      *(_QWORD *)(v302 + 32) = *v89;
      *(_QWORD *)(v302 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4, v302) || BasepIsCopyCancelled(v302) )
      {
        if ( v39 )
        {
          if ( BasepIsCopyCancelled(v302) && !v40 )
            BaseMarkFileForDelete(FileHandle, v444);
          BaseSetLastNTError(-1073741248);
          v39 = 0;
        }
      }
    }
  }
  if ( v302 && *(_DWORD *)(v302 + 104) )
  {
    v39 = 0;
    if ( *(_QWORD *)(v302 + 8) < *(_QWORD *)v302 || BasepIsCopyCancelled(v302) )
    {
      v283 = lpBuffer;
      *((_QWORD *)lpBuffer + 5) = v23;
      *((_DWORD *)v283 + 13) = BasepChecksum(v283, 26LL);
      v337 = *((_QWORD *)v283 + 5);
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation);
      v284 = FileHandle;
      if ( v40 )
        v284 = v40;
      if ( (unsigned int)BasepWriteRestartState(v284, v283) )
      {
        v282 = -1073740711;
        goto LABEL_1024;
      }
    }
    else
    {
      v337 = v23;
      v281 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v337, 8u, FileEndOfFileInformation);
      if ( v281 >= 0 )
      {
        v39 = 1;
        *(_DWORD *)(v302 + 104) = 0;
      }
      v282 = v281;
LABEL_1024:
      BaseSetLastNTError(v282);
    }
  }
  *v423 = FileHandle;
  if ( v413 )
    *v413 = v318;
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  v285 = (char *)v375;
  if ( v375 )
  {
    v286 = 0;
    for ( ii = v314; v286 < ii; ++v286 )
    {
      v288 = (unsigned __int64)v286 << 6;
      if ( *(_QWORD *)&v285[v288 + 32] )
      {
        CloseHandle(*(HANDLE *)&v285[v288 + 32]);
        ii = v314;
      }
    }
  }
  if ( v364 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v364);
    v289 = 0LL;
    v364 = 0LL;
  }
  else
  {
    v289 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpInBuffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v285);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v377 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v377);
    v377 = 0LL;
  }
  if ( Str == (wchar_t *)v499 )
  {
    v290 = NtCurrentTeb()->StaticUnicodeBuffer;
    v291 = v499;
    v292 = 4LL;
    do
    {
      *(_OWORD *)v290 = *v291;
      *((_OWORD *)v290 + 1) = v291[1];
      *((_OWORD *)v290 + 2) = v291[2];
      *((_OWORD *)v290 + 3) = v291[3];
      *((_OWORD *)v290 + 4) = v291[4];
      *((_OWORD *)v290 + 5) = v291[5];
      *((_OWORD *)v290 + 6) = v291[6];
      *((_OWORD *)v290 + 7) = v291[7];
      v290 += 64;
      v291 += 8;
      --v292;
    }
    while ( v292 );
    *(_OWORD *)(v290 - 3) = *(_OWORD *)((char *)v291 - 6);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v459 )
  {
    BytesReturned = 0;
    NumberOfBytesWritten = 0;
    v449 = 0LL;
    v450 = 0LL;
    v451 = 0LL;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( Str )
      v289 = wcsrchr(Str, 0x2Eu);
    if ( !v373 )
    {
      memset_0(v497, 0, 0x218uLL);
      if ( v304 )
      {
        if ( *v304 != (HANDLE)-1LL )
          NtQueryVolumeInformationFile(*v304, &IoStatusBlock, v497, 0x218u, FileFsAttributeInformation);
      }
    }
    if ( !v371 )
    {
      memset_0(FsInformation, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
        if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation) >= 0 )
          k = v451;
      }
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( Str && (((v332 & 0x10) == 0) & _bittest(&v310, 0xEu)) != 0 )
        EfsClientGetEncryptedFileVersion(Str, &BytesReturned, 0LL);
      if ( SourceString && (((v326 & 0x10) == 0) & _bittest(&k, 0xEu)) != 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &NumberOfBytesWritten, 0LL);
    }
    if ( (unsigned int)dword_1803ADC08 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1803ADC08, 0x400000000000LL) )
    {
      v295 = LastWin32Error;
      if ( v39 )
        v295 = 0;
      v363[0] = v295;
      v470 = v363;
      v471 = 4LL;
      if ( v37 )
        v296 = *v37;
      else
        v296 = 0LL;
      v413 = (_DWORD *)v296;
      v472 = &v413;
      v473 = 8LL;
      LOBYTE(v334[0]) = (v310 & 0x4000) != 0;
      v474 = v334;
      v475 = 1LL;
      InBuffer[0] = (k & 0x4000) != 0;
      v476 = InBuffer;
      v477 = 1LL;
      NumberOfBytesTransferred[0] = BytesReturned;
      v478 = NumberOfBytesTransferred;
      v479 = 4LL;
      v373 = NumberOfBytesWritten;
      v480 = &v373;
      v481 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v482, v498);
      tlgCreate1Sz_wchar_t((__int64)v483, String1);
      v376[0] = v332;
      v484 = v376;
      v485 = 4LL;
      v348 = v326;
      v486 = &v348;
      v487 = 4LL;
      v297 = L"NA";
      if ( v289 )
        v297 = v289;
      tlgCreate1Sz_wchar_t((__int64)v488, v297);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1803ADC08,
        byte_180369AC0,
        &v458,
        &ActivityId,
        0xDu,
        (PEVENT_DATA_DESCRIPTOR)&OutputBuffer);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v39;
}

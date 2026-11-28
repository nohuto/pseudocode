/*
 * XREFs of BaseCopyStream @ 0x1800D52C4
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     BasepCopyAlternateDataStreams @ 0x1800D3E88 (BasepCopyAlternateDataStreams.c)
 *     CreateDirectoryExW @ 0x18010BB20 (CreateDirectoryExW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     GetOverlappedResultEx @ 0x180019980 (GetOverlappedResultEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SetFilePointer @ 0x18001B830 (SetFilePointer.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 *     CreateEventExW @ 0x180067DB0 (CreateEventExW.c)
 *     BasepCopyThrottlingDelay @ 0x18008CB84 (BasepCopyThrottlingDelay.c)
 *     _tlgCreate1Sz_wchar_t @ 0x18008D334 (_tlgCreate1Sz_wchar_t.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     WriteFile @ 0x1800B44F0 (WriteFile.c)
 *     BasepCopyGetChunkInfo @ 0x1800B9CB0 (BasepCopyGetChunkInfo.c)
 *     BasepDisableLocalFileBuffering @ 0x1800D1428 (BasepDisableLocalFileBuffering.c)
 *     BasepCopyCompression @ 0x1800D1518 (BasepCopyCompression.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D18D0 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyFileCallback @ 0x1800D1E20 (BasepCopyFileCallback.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D1ED8 (BasepCopySetContextAndCheckCallback.c)
 *     BasepIsCopyCancelled @ 0x1800D201C (BasepIsCopyCancelled.c)
 *     BaseMarkFileForDelete @ 0x1800D2080 (BaseMarkFileForDelete.c)
 *     BasepCopySecurityInformation @ 0x1800D44A8 (BasepCopySecurityInformation.c)
 *     _PrivCopyOffloadCapable @ 0x1800F5FC0 (_PrivCopyOffloadCapable.c)
 *     EdpGetEdpEnforcementLevel @ 0x1800F7448 (EdpGetEdpEnforcementLevel.c)
 *     BasepChecksum @ 0x1800FB924 (BasepChecksum.c)
 *     _PrivCopyOffloadStatus @ 0x1800FB9A0 (_PrivCopyOffloadStatus.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800FC114 (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepCopyIntegrity @ 0x1800FD2E8 (BasepCopyIntegrity.c)
 *     BasepInitializeNtCopyChunkContexts @ 0x1800FD418 (BasepInitializeNtCopyChunkContexts.c)
 *     BasepGetNextSparseRange @ 0x1800FD590 (BasepGetNextSparseRange.c)
 *     BasepQueryDeviceCharacteristics @ 0x1800FD9B4 (BasepQueryDeviceCharacteristics.c)
 *     BasepRequestCompressedTrafficForFile @ 0x18010B5A8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x18010B82C (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepCopyIsServerSku @ 0x18010CEB4 (BasepCopyIsServerSku.c)
 *     BasepRemoteIsSMBv1 @ 0x18010E6E0 (BasepRemoteIsSMBv1.c)
 *     BasepCopyTuneThrottlingParams @ 0x18010E95C (BasepCopyTuneThrottlingParams.c)
 *     BasepCheckCopyChunkFile @ 0x180110B90 (BasepCheckCopyChunkFile.c)
 *     BasepOpenRestartableFile @ 0x1801138C4 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x18011583C (BasepWriteRestartState.c)
 *     BasepGetEdpFileCopyAction @ 0x180115A1C (BasepGetEdpFileCopyAction.c)
 *     BasepCsvEnableDirectIO @ 0x1801165C0 (BasepCsvEnableDirectIO.c)
 *     BasepTransferEncryption @ 0x180116C04 (BasepTransferEncryption.c)
 *     CopyReparsePoint @ 0x180117010 (CopyReparsePoint.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180117374 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1801176BC (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180123998 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x180123F40 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x180124C30 (BasepBaseCopyStreamStartActivity.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18012865C (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x180128798 (IsGetEnterpriseActionForCopyPresent.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
        DWORD a19,
        unsigned int a20,
        unsigned int a21,
        ULONG *a22)
{
  int *v23; // r15
  __int64 v24; // rbx
  BOOL v25; // eax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v27; // rdx
  __int64 v28; // rax
  bool v29; // zf
  HANDLE *v30; // rbx
  int v31; // ebx
  unsigned int v32; // r12d
  int v34; // ecx
  BOOL v35; // edx
  HANDLE v36; // rbx
  _QWORD *v37; // rdi
  int v38; // eax
  __int64 *v39; // r12
  HANDLE v40; // rsi
  HANDLE *v41; // r15
  ULONG v42; // r14d
  unsigned int v43; // ecx
  ULONG v44; // r13d
  int v45; // ebx
  unsigned int v46; // edi
  int v47; // eax
  int v48; // r15d
  const WCHAR *v49; // rsi
  NTSTATUS v50; // eax
  NTSTATUS v51; // ecx
  int v52; // eax
  ULONG v53; // ecx
  int Information; // esi
  __int64 v55; // r8
  ULONG v56; // esi
  char *Heap; // rbx
  NTSTATUS v58; // eax
  __int64 v59; // rcx
  unsigned int v60; // esi
  int v61; // eax
  int v62; // esi
  ULONG v63; // ecx
  int v64; // esi
  __int64 v65; // rdx
  __int64 v66; // r8
  int v67; // ecx
  int EncryptedFileVersion; // eax
  ULONG v69; // r15d
  int v70; // r14d
  NTSTATUS v71; // eax
  int v72; // esi
  __int64 v73; // rdx
  int v74; // ecx
  BOOL v75; // ebx
  int v76; // esi
  int IsCopyOverSMBCAWithLargeMTU; // eax
  NTSTATUS v78; // ebx
  HANDLE v79; // rcx
  __int64 v80; // rdx
  HANDLE Event; // rax
  void *v82; // rsi
  int v83; // ebx
  HANDLE *v84; // r14
  int *v85; // rsi
  PCWSTR v86; // rbx
  _DWORD *v87; // rax
  BOOL v88; // r14d
  HANDLE v89; // rsi
  int v90; // ebx
  int v91; // edx
  int v92; // r8d
  int v93; // eax
  HANDLE v94; // rbx
  ULONG v95; // edi
  unsigned int *v96; // rax
  unsigned int *v97; // rbx
  NTSTATUS v98; // eax
  unsigned int *v99; // rdi
  NTSTATUS v100; // ecx
  unsigned int v101; // ecx
  NTSTATUS v102; // ebx
  int v103; // r14d
  __int64 v104; // rdx
  int inited; // eax
  ULONG v106; // ebx
  _QWORD *v107; // rcx
  ULONG v108; // edi
  signed int v109; // esi
  int v110; // r15d
  int v111; // r14d
  NTSTATUS v112; // eax
  HANDLE v113; // r14
  int v114; // eax
  int v115; // r12d
  NTSTATUS v116; // r14d
  NTSTATUS v117; // ecx
  BOOL v118; // ebx
  __int64 *v119; // rdx
  HANDLE *v120; // rdi
  int v121; // ecx
  __int64 v122; // rcx
  int v123; // ebx
  unsigned int v124; // eax
  unsigned int v125; // eax
  unsigned int v126; // eax
  int *v127; // r13
  BOOL OverlappedResult; // eax
  int v129; // eax
  _QWORD *v130; // rbx
  int v131; // edi
  __int64 v132; // rbx
  __int64 v133; // r8
  HANDLE v134; // rcx
  int v135; // ecx
  int v136; // ebx
  int v137; // eax
  DWORD v138; // esi
  int v139; // edi
  ULONG *v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  int v144; // r9d
  unsigned __int64 v145; // rbx
  ULONG v146; // eax
  int IsServerSku; // eax
  unsigned int v148; // r12d
  int v149; // eax
  int v150; // ecx
  __int64 *v151; // r15
  ULONG *v152; // rbx
  unsigned int v153; // edx
  __int64 QuadPart; // rbx
  __int64 v155; // r14
  unsigned __int64 v156; // rsi
  NTSTATUS Status; // ebx
  int v158; // r15d
  __int64 v159; // r12
  __int64 v160; // r13
  unsigned __int64 v161; // rcx
  unsigned __int64 v162; // rax
  char *v163; // rax
  char *v164; // rcx
  __int64 v165; // rdx
  __int64 v166; // rbx
  __int64 v167; // rax
  BOOL v168; // ecx
  NTSTATUS v169; // ebx
  LONGLONG v170; // rdx
  char v171; // al
  __int64 *v172; // r9
  HANDLE v173; // rdi
  int v174; // eax
  _DWORD *v175; // rbx
  int v176; // eax
  __int64 v177; // rax
  __int64 v178; // rdx
  int IsCopyCancelled; // eax
  int v180; // eax
  int v181; // edi
  int v182; // eax
  __int64 v183; // rax
  int v184; // r14d
  _DWORD *v185; // rax
  _DWORD *v186; // rdi
  __int64 v187; // rdx
  ULONG v188; // ecx
  ULONG v189; // ebx
  unsigned int k; // edx
  int v191; // ecx
  __int64 v192; // rax
  int v193; // eax
  DWORD LowPart; // ecx
  __int64 v195; // rax
  __int64 v196; // rbx
  char v197; // cl
  HANDLE v198; // rsi
  int v199; // eax
  __int64 v200; // rbx
  _DWORD *v201; // rax
  int v202; // eax
  unsigned int v203; // ecx
  DWORD v204; // r15d
  int v205; // eax
  unsigned int v206; // edi
  int v207; // esi
  char *v208; // rbx
  HANDLE v209; // rax
  ULONG v210; // r8d
  __int64 v211; // r12
  int v212; // r14d
  unsigned int v213; // edi
  int v214; // r15d
  char *v215; // rbx
  ULONG *v216; // rsi
  unsigned int v217; // edx
  unsigned int v218; // r13d
  int v219; // edx
  char *v220; // rdi
  unsigned int v221; // edx
  ULONG *v222; // r15
  ULONG v223; // ecx
  int v224; // eax
  int v225; // eax
  __int64 v226; // rbx
  unsigned int v227; // esi
  char *v228; // rdi
  __int64 v229; // rdx
  unsigned int v230; // r14d
  __int64 v231; // r8
  __int64 v232; // rbx
  unsigned int v233; // r12d
  int v234; // eax
  int v235; // ebx
  signed __int64 v236; // rdx
  unsigned int v237; // edx
  ULONG v238; // ecx
  int v239; // eax
  NTSTATUS v240; // ecx
  __int64 v241; // r13
  __int64 v242; // r15
  __int64 v243; // r14
  ULONG *v244; // r10
  __int64 *v245; // rbx
  __int64 v246; // r12
  __int64 v247; // r8
  ULONG v248; // ecx
  int v249; // eax
  __int64 v250; // rbx
  unsigned int v251; // edi
  NTSTATUS v252; // eax
  __int64 v253; // rbx
  int v254; // edi
  ULONG v255; // eax
  HANDLE *v256; // rbx
  ULONG *v257; // rax
  int v258; // ebx
  int v259; // eax
  ULONG v260; // edx
  __int64 v261; // rcx
  unsigned int v262; // edi
  __int64 v263; // r8
  HANDLE v264; // rsi
  __int64 v265; // rbx
  _DWORD *v266; // rax
  _TP_WAIT *v267; // rbx
  NTSTATUS v268; // eax
  NTSTATUS v269; // ecx
  HANDLE v270; // rcx
  unsigned int v271; // ebx
  unsigned int n; // ecx
  HANDLE *v273; // rax
  wchar_t *v274; // r14
  WCHAR *v275; // rcx
  _BYTE *v276; // rdx
  __int64 v277; // rax
  wchar_t *v278; // rbx
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  ULONG v282; // eax
  __int64 v283; // rax
  const wchar_t *v284; // rdx
  __int64 FileInformationClass; // [rsp+A8h] [rbp-20A8h]
  int RestartScan; // [rsp+C8h] [rbp-2088h]
  NTSTATUS v287; // [rsp+118h] [rbp-2038h]
  NTSTATUS v288; // [rsp+118h] [rbp-2038h]
  NTSTATUS v289; // [rsp+118h] [rbp-2038h]
  NTSTATUS v290; // [rsp+118h] [rbp-2038h]
  HANDLE FileHandle; // [rsp+120h] [rbp-2030h] BYREF
  __int64 v292; // [rsp+128h] [rbp-2028h] BYREF
  HANDLE *v293; // [rsp+130h] [rbp-2020h] BYREF
  __int64 *v294; // [rsp+138h] [rbp-2018h] BYREF
  HANDLE hFile; // [rsp+140h] [rbp-2010h] BYREF
  LPCVOID lpBuffer; // [rsp+148h] [rbp-2008h]
  HANDLE *v297; // [rsp+150h] [rbp-2000h]
  int NextSparseRange; // [rsp+158h] [rbp-1FF8h]
  LARGE_INTEGER v299; // [rsp+160h] [rbp-1FF0h]
  int v300; // [rsp+168h] [rbp-1FE8h] BYREF
  unsigned int v301; // [rsp+16Ch] [rbp-1FE4h] BYREF
  ULONG Length; // [rsp+170h] [rbp-1FE0h] BYREF
  unsigned int v303; // [rsp+174h] [rbp-1FDCh]
  ULONG v304; // [rsp+178h] [rbp-1FD8h]
  int v305; // [rsp+17Ch] [rbp-1FD4h]
  int v306; // [rsp+180h] [rbp-1FD0h]
  ULONG v307; // [rsp+184h] [rbp-1FCCh]
  int v308; // [rsp+188h] [rbp-1FC8h]
  _BYTE InBuffer[4]; // [rsp+18Ch] [rbp-1FC4h] BYREF
  int v310; // [rsp+190h] [rbp-1FC0h]
  int v311; // [rsp+194h] [rbp-1FBCh]
  unsigned int v312; // [rsp+198h] [rbp-1FB8h]
  int v313; // [rsp+19Ch] [rbp-1FB4h]
  int j; // [rsp+1A0h] [rbp-1FB0h] BYREF
  unsigned int v315; // [rsp+1A4h] [rbp-1FACh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp-1FA8h] BYREF
  _BYTE v317[4]; // [rsp+1B8h] [rbp-1F98h] BYREF
  ULONG ShareAccess; // [rsp+1BCh] [rbp-1F94h]
  BOOL v319; // [rsp+1C0h] [rbp-1F90h]
  int v320; // [rsp+1C4h] [rbp-1F8Ch] BYREF
  unsigned int v321; // [rsp+1C8h] [rbp-1F88h]
  unsigned int v322; // [rsp+1CCh] [rbp-1F84h]
  int v323; // [rsp+1D0h] [rbp-1F80h] BYREF
  int v324; // [rsp+1D4h] [rbp-1F7Ch]
  int v325; // [rsp+1D8h] [rbp-1F78h]
  unsigned int m; // [rsp+1DCh] [rbp-1F74h]
  unsigned int v327; // [rsp+1E0h] [rbp-1F70h]
  unsigned int v328; // [rsp+1E4h] [rbp-1F6Ch]
  int v329; // [rsp+1E8h] [rbp-1F68h]
  __int64 v330; // [rsp+1F0h] [rbp-1F60h] BYREF
  BOOL v331; // [rsp+1F8h] [rbp-1F58h]
  __int64 v332; // [rsp+1FCh] [rbp-1F54h] BYREF
  DWORD v333; // [rsp+204h] [rbp-1F4Ch] BYREF
  DWORD v334; // [rsp+208h] [rbp-1F48h] BYREF
  int v335; // [rsp+20Ch] [rbp-1F44h]
  int *v336; // [rsp+210h] [rbp-1F40h]
  int v337; // [rsp+218h] [rbp-1F38h]
  ULONG *v338; // [rsp+220h] [rbp-1F30h]
  char *v339; // [rsp+228h] [rbp-1F28h]
  DWORD BytesReturned; // [rsp+230h] [rbp-1F20h] BYREF
  int v341; // [rsp+234h] [rbp-1F1Ch] BYREF
  ULONG v342; // [rsp+238h] [rbp-1F18h]
  DWORD v343; // [rsp+23Ch] [rbp-1F14h] BYREF
  int v344; // [rsp+240h] [rbp-1F10h]
  PVOID v345; // [rsp+248h] [rbp-1F08h]
  unsigned int v346; // [rsp+250h] [rbp-1F00h]
  int v347; // [rsp+254h] [rbp-1EFCh]
  int v348; // [rsp+258h] [rbp-1EF8h]
  DWORD NumberOfBytesTransferred; // [rsp+25Ch] [rbp-1EF4h] BYREF
  LARGE_INTEGER SourceOffset; // [rsp+260h] [rbp-1EF0h] BYREF
  PCWSTR SourceString; // [rsp+268h] [rbp-1EE8h]
  __int64 v352; // [rsp+270h] [rbp-1EE0h] BYREF
  ULONG v353; // [rsp+278h] [rbp-1ED8h]
  DWORD v354; // [rsp+27Ch] [rbp-1ED4h] BYREF
  int v355; // [rsp+280h] [rbp-1ED0h]
  DWORD v356; // [rsp+284h] [rbp-1ECCh] BYREF
  BOOL v357; // [rsp+288h] [rbp-1EC8h]
  int v358; // [rsp+28Ch] [rbp-1EC4h]
  int v359; // [rsp+290h] [rbp-1EC0h]
  int v360; // [rsp+294h] [rbp-1EBCh]
  PVOID v361; // [rsp+298h] [rbp-1EB8h] BYREF
  LONG lDistanceToMove[2]; // [rsp+2A0h] [rbp-1EB0h] BYREF
  ULONG *v363; // [rsp+2A8h] [rbp-1EA8h]
  wchar_t *Str; // [rsp+2B0h] [rbp-1EA0h]
  int v365; // [rsp+2B8h] [rbp-1E98h]
  int v366; // [rsp+2BCh] [rbp-1E94h]
  ULONG CreateDisposition; // [rsp+2C0h] [rbp-1E90h]
  BOOL v368; // [rsp+2C4h] [rbp-1E8Ch]
  PVOID v369; // [rsp+2C8h] [rbp-1E88h]
  int v370; // [rsp+2D0h] [rbp-1E80h] BYREF
  DWORD v371; // [rsp+2D4h] [rbp-1E7Ch]
  WCHAR v372; // [rsp+2D8h] [rbp-1E78h]
  PVOID P; // [rsp+2E0h] [rbp-1E70h]
  HANDLE Handle; // [rsp+2E8h] [rbp-1E68h] BYREF
  int v375; // [rsp+2F0h] [rbp-1E60h]
  int v376; // [rsp+2F4h] [rbp-1E5Ch]
  int v377; // [rsp+2F8h] [rbp-1E58h]
  int v378; // [rsp+2FCh] [rbp-1E54h]
  int v379; // [rsp+300h] [rbp-1E50h] BYREF
  ULONG v380; // [rsp+304h] [rbp-1E4Ch] BYREF
  int v381; // [rsp+308h] [rbp-1E48h]
  PTP_WAIT Wait; // [rsp+310h] [rbp-1E40h]
  __int64 EaBuffer; // [rsp+318h] [rbp-1E38h] BYREF
  __int64 v384; // [rsp+320h] [rbp-1E30h]
  int v385; // [rsp+328h] [rbp-1E28h]
  __int64 v386; // [rsp+32Ch] [rbp-1E24h]
  int v387; // [rsp+334h] [rbp-1E1Ch]
  BOOL v388; // [rsp+338h] [rbp-1E18h]
  int v389; // [rsp+33Ch] [rbp-1E14h]
  DWORD NumberOfBytesWritten; // [rsp+340h] [rbp-1E10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+348h] [rbp-1E08h] BYREF
  __int64 v392; // [rsp+378h] [rbp-1DD8h]
  PVOID Buffer; // [rsp+380h] [rbp-1DD0h]
  PTP_WAIT WaitReturn; // [rsp+388h] [rbp-1DC8h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+390h] [rbp-1DC0h] BYREF
  int v396; // [rsp+3B0h] [rbp-1DA0h]
  int v397; // [rsp+3B4h] [rbp-1D9Ch]
  ULONG v398; // [rsp+3B8h] [rbp-1D98h]
  int v399; // [rsp+3BCh] [rbp-1D94h]
  int v400; // [rsp+3C0h] [rbp-1D90h]
  int v401; // [rsp+3C4h] [rbp-1D8Ch]
  BOOL v402; // [rsp+3C8h] [rbp-1D88h]
  LONG DistanceToMoveHigh[2]; // [rsp+3D0h] [rbp-1D80h] BYREF
  __int64 v404; // [rsp+3D8h] [rbp-1D78h]
  __int64 v405; // [rsp+3E0h] [rbp-1D70h]
  LARGE_INTEGER DestOffset; // [rsp+3E8h] [rbp-1D68h] BYREF
  LONG v407[2]; // [rsp+3F0h] [rbp-1D60h] BYREF
  _DWORD *v408; // [rsp+3F8h] [rbp-1D58h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+408h] [rbp-1D48h] BYREF
  HANDLE *v410; // [rsp+430h] [rbp-1D20h]
  __int64 v411; // [rsp+438h] [rbp-1D18h]
  HANDLE v412; // [rsp+440h] [rbp-1D10h]
  __int64 v413; // [rsp+448h] [rbp-1D08h]
  unsigned int *i; // [rsp+450h] [rbp-1D00h]
  wchar_t *v415; // [rsp+458h] [rbp-1CF8h]
  void *v416; // [rsp+460h] [rbp-1CF0h]
  __int128 v417; // [rsp+468h] [rbp-1CE8h] BYREF
  HANDLE *v418; // [rsp+478h] [rbp-1CD8h]
  const void *v419; // [rsp+480h] [rbp-1CD0h]
  __int64 v420; // [rsp+488h] [rbp-1CC8h]
  __int64 v421; // [rsp+490h] [rbp-1CC0h]
  __int64 v422; // [rsp+498h] [rbp-1CB8h]
  _UNICODE_STRING NtFileName; // [rsp+4A0h] [rbp-1CB0h] BYREF
  _UNICODE_STRING v424; // [rsp+4B0h] [rbp-1CA0h] BYREF
  __int64 v425; // [rsp+4C0h] [rbp-1C90h]
  __int64 *v426; // [rsp+4C8h] [rbp-1C88h]
  _OBJECT_ATTRIBUTES v427; // [rsp+4D0h] [rbp-1C80h] BYREF
  int v428; // [rsp+508h] [rbp-1C48h] BYREF
  HANDLE v429; // [rsp+510h] [rbp-1C40h]
  int v430; // [rsp+518h] [rbp-1C38h]
  __int128 FileInformation; // [rsp+1528h] [rbp-C28h] BYREF
  __int128 v432; // [rsp+1538h] [rbp-C18h]
  int v433[2]; // [rsp+1548h] [rbp-C08h]
  int v434; // [rsp+1550h] [rbp-C00h] BYREF
  __int64 v435; // [rsp+1554h] [rbp-BFCh]
  _UNICODE_STRING DestinationString; // [rsp+1560h] [rbp-BF0h] BYREF
  __int64 v437; // [rsp+1570h] [rbp-BE0h]
  __int128 v438; // [rsp+1578h] [rbp-BD8h] BYREF
  __int128 v439; // [rsp+1588h] [rbp-BC8h]
  __int64 v440; // [rsp+1598h] [rbp-BB8h]
  __int128 v441; // [rsp+15A0h] [rbp-BB0h] BYREF
  __int64 OutBuffer; // [rsp+15B0h] [rbp-BA0h] BYREF
  int v443; // [rsp+15B8h] [rbp-B98h]
  __int128 InputBuffer; // [rsp+15C0h] [rbp-B90h] BYREF
  __int128 v445; // [rsp+15D0h] [rbp-B80h]
  GUID ActivityId; // [rsp+15E0h] [rbp-B70h] BYREF
  GUID v447; // [rsp+15F0h] [rbp-B60h] BYREF
  int v448; // [rsp+1600h] [rbp-B50h]
  __int128 v449; // [rsp+1608h] [rbp-B48h] BYREF
  __int128 v450; // [rsp+1618h] [rbp-B38h]
  __int64 v451; // [rsp+1628h] [rbp-B28h]
  _OWORD v452[2]; // [rsp+1630h] [rbp-B20h] BYREF
  __int64 v453; // [rsp+1650h] [rbp-B00h]
  __int128 v454; // [rsp+1658h] [rbp-AF8h] BYREF
  __int128 v455; // [rsp+1668h] [rbp-AE8h]
  int OutputBuffer; // [rsp+1678h] [rbp-AD8h] BYREF
  unsigned __int64 v457; // [rsp+1680h] [rbp-AD0h]
  char v458; // [rsp+1688h] [rbp-AC8h] BYREF
  HANDLE *p_hFile; // [rsp+1698h] [rbp-AB8h]
  __int64 v460; // [rsp+16A0h] [rbp-AB0h]
  _DWORD **v461; // [rsp+16A8h] [rbp-AA8h]
  __int64 v462; // [rsp+16B0h] [rbp-AA0h]
  _BYTE *v463; // [rsp+16B8h] [rbp-A98h]
  __int64 v464; // [rsp+16C0h] [rbp-A90h]
  _BYTE *v465; // [rsp+16C8h] [rbp-A88h]
  __int64 v466; // [rsp+16D0h] [rbp-A80h]
  DWORD *v467; // [rsp+16D8h] [rbp-A78h]
  __int64 v468; // [rsp+16E0h] [rbp-A70h]
  DWORD *p_BytesReturned; // [rsp+16E8h] [rbp-A68h]
  __int64 v470; // [rsp+16F0h] [rbp-A60h]
  char v471[16]; // [rsp+16F8h] [rbp-A58h] BYREF
  char v472[16]; // [rsp+1708h] [rbp-A48h] BYREF
  __int64 **v473; // [rsp+1718h] [rbp-A38h]
  __int64 v474; // [rsp+1720h] [rbp-A30h]
  HANDLE **v475; // [rsp+1728h] [rbp-A28h]
  __int64 v476; // [rsp+1730h] [rbp-A20h]
  char v477[352]; // [rsp+1738h] [rbp-A18h] BYREF
  ULONG InputBufferLength[2]; // [rsp+1898h] [rbp-8B8h] BYREF
  __int64 v479; // [rsp+18A0h] [rbp-8B0h]
  unsigned __int64 v480; // [rsp+18A8h] [rbp-8A8h]
  LONGLONG v481; // [rsp+18B0h] [rbp-8A0h]
  char v482; // [rsp+18B8h] [rbp-898h] BYREF
  _DWORD FsInformation[3]; // [rsp+1AB8h] [rbp-698h] BYREF
  wchar_t String1[266]; // [rsp+1AC4h] [rbp-68Ch] BYREF
  _DWORD v485[3]; // [rsp+1CD8h] [rbp-478h] BYREF
  wchar_t v486[266]; // [rsp+1CE4h] [rbp-46Ch] BYREF
  _BYTE v487[464]; // [rsp+1EF8h] [rbp-258h] BYREF

  SourceString = a4;
  v334 = a3;
  v293 = a2;
  Str = a1;
  BytesReturned = a19;
  v415 = a1;
  v418 = a2;
  hFile = a5;
  v416 = a5;
  v294 = a7;
  v426 = a7;
  v23 = a8;
  v336 = a8;
  v297 = a9;
  v422 = (__int64)a9;
  v408 = a10;
  v420 = (__int64)a10;
  v338 = a11;
  lpBuffer = a13;
  v419 = a13;
  *(_QWORD *)lDistanceToMove = a17;
  v363 = a22;
  NextSparseRange = 0;
  v303 = 0;
  IoStatusBlock = 0LL;
  memset(&Overlapped, 0, sizeof(Overlapped));
  v325 = 0;
  LODWORD(v392) = 0;
  v369 = 0LL;
  v454 = 0LL;
  v455 = 0LL;
  v352 = 0LL;
  v345 = 0LL;
  v313 = 0;
  v310 = 0;
  NumberOfBytesTransferred = 0;
  v332 = 0x100000000LL;
  v24 = *a12;
  v292 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v308 = 0;
  Wait = 0LL;
  v355 = 0;
  FileHandle = (HANDLE)-1LL;
  FileInformation = 0LL;
  v432 = 0LL;
  *(_QWORD *)v433 = 0LL;
  v330 = 0LL;
  j = 0;
  v323 = 0;
  v320 = 0;
  v381 = 0;
  Buffer = 0LL;
  v306 = *a8 & 0x11000;
  v389 = 0;
  v357 = 0;
  v386 = 0LL;
  v387 = 0;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  v361 = 0LL;
  v299.QuadPart = 0LL;
  v301 = 0;
  v346 = 0;
  v328 = 0;
  v327 = 0;
  Length = 0;
  memset_0(&v428, 0, 0x1020uLL);
  v429 = *v293;
  ActivityId = 0LL;
  v447 = 0LL;
  v448 = 0;
  v333 = *a8 & 0x4000000;
  v371 = v333;
  v300 = *a8 & 0x8000000;
  memset_0(v487, 0, 0x20AuLL);
  v344 = 1;
  v25 = (*a8 & 0x40000) == 0 && *a7 >= 0x40000;
  v335 = v25;
  *a11 = 0x100000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v27 = v487;
    v28 = 4LL;
    do
    {
      *(_OWORD *)v27 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v27 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v27 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v27 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v27 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v27 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v27 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v27 += 128;
      *((_OWORD *)v27 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v28;
    }
    while ( v28 );
    *(_QWORD *)v27 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v27 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v487;
    v415 = (wchar_t *)v487;
  }
  memset_0(v485, 0, 0x218uLL);
  memset_0(FsInformation, 0, 0x218uLL);
  v29 = v24 == 0;
  v30 = v293;
  if ( !v29 )
  {
    *(_DWORD *)(v292 + 48) = 2;
    *(_QWORD *)(v292 + 56) = *a7;
    *(_QWORD *)(v292 + 64) = 0LL;
    ++*(_DWORD *)(v292 + 16);
    *(_DWORD *)(v292 + 20) = 1;
    *(_DWORD *)(v292 + 24) = 1235;
    *(_QWORD *)(v292 + 32) = *v30;
    *(_QWORD *)(v292 + 40) = FileHandle;
    *(_QWORD *)(v292 + 80) = 0LL;
    *(_QWORD *)(v292 + 96) = 0LL;
  }
  BasepQueryDeviceCharacteristics(*v30, &v323);
  v31 = NtQueryInformationFile(*v30, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  v32 = 0;
  if ( v31 >= 0 )
    v32 = v433[0];
  v322 = v32;
  v315 = v32;
  if ( (v32 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_18:
      v433[0] = 0;
      goto LABEL_19;
    }
    BasepBaseCopyStreamStartActivity(&ActivityId);
  }
  if ( a5 )
    goto LABEL_18;
  if ( v31 < 0 )
  {
    BaseSetLastNTError(v31);
    return 0LL;
  }
LABEL_19:
  v34 = *a8;
  v35 = (*a8 & 2) != 0;
  v319 = v35;
  if ( (v34 & 2) != 0 )
  {
    v319 = v35;
    if ( (v32 & 0x10) != 0 )
    {
      v319 = 0;
      *a8 = v34 & 0xFFFFFFFD;
      *(_WORD *)lpBuffer = 19139;
    }
  }
  v331 = v319;
  v384 = 0LL;
  v385 = 0;
  EaBuffer = 2LL;
  RtlInitializeCriticalSection(&CriticalSection);
  v36 = hFile;
  if ( hFile )
  {
    v424 = 0LL;
    if ( v292 )
      *(_DWORD *)(v292 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v424, SourceString);
    if ( inited < 0 )
    {
      BaseSetLastNTError(inited);
      v40 = v36;
      goto LABEL_341;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v36;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &v424;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v384 = 0LL;
    v385 = 0;
    v106 = (*(_BYTE *)a8 & 1) != 0 ? 2 : 5;
    v304 = v106;
    if ( v319 || (*a8 & 0x4000) != 0 )
    {
      v107 = lpBuffer;
      v106 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v304 = v106;
    }
    else
    {
      v107 = lpBuffer;
    }
    v108 = 268435460;
    v305 = 268435460;
    if ( v319 )
      v108 = 268435492;
    v305 = v108;
    if ( (*a8 & 0x180) != 0 )
    {
      v108 |= 0x4000u;
      v305 = v108;
    }
    v109 = 1074790400;
    v311 = 1074790400;
    if ( a14 )
    {
      if ( (v108 |= 0x200000u, v305 = v108, v109 = -1072693248, v311 = -1072693248, (*(_BYTE *)a8 & 1) == 0)
        || !v319 && (*a8 & 0x4000) == 0
        || !v107[5] )
      {
        v106 = 3;
        v304 = 3;
      }
    }
    if ( v109 < 0 )
      v325 = 1;
    if ( v325 )
    {
      v347 = 7;
      v112 = NtCreateFile(
               &FileHandle,
               v109,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0,
               7u,
               v106,
               v108,
               &EaBuffer,
               0x20u);
    }
    else
    {
      v110 = v109 | 1;
      v347 = 7;
      v111 = NtCreateFile(
               &FileHandle,
               v109 | 1,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0,
               7u,
               v106,
               v108,
               &EaBuffer,
               0x20u);
      if ( v111 >= 0 )
      {
        v325 = 1;
        v109 |= 1u;
        v311 = v110;
        goto LABEL_365;
      }
      v112 = NtCreateFile(
               &FileHandle,
               v109,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0,
               7u,
               v106,
               v108,
               &EaBuffer,
               0x20u);
    }
    v111 = v112;
LABEL_365:
    if ( v111 < 0 )
    {
      BaseSetLastNTError(v111);
      if ( v111 == -1073741773 && (unsigned __int16)(v424.Buffer[1] - 1) <= 0x1Eu )
      {
        DestinationString = 0LL;
        v50 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &DestinationString, 0x10u, FileFsAttributeInformation);
        if ( ((v50 + 0x80000000) & 0x80000000) == 0 && v50 != -2147483643 )
          goto LABEL_59;
        if ( (*(_DWORD *)&DestinationString.Length & 0x10000) == 0 )
        {
LABEL_371:
          v303 = 1;
          goto LABEL_270;
        }
      }
      if ( v111 != -1073741790 )
      {
        v51 = v111;
        goto LABEL_60;
      }
      v113 = hFile;
      v114 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
      if ( v114 < 0 )
      {
        BaseSetLastNTError(v114);
        v40 = v113;
        goto LABEL_341;
      }
      v115 = v433[0];
      if ( (v433[0] & 1) == 0 )
      {
        v39 = v294;
        v40 = v113;
        v41 = v293;
        v37 = lpBuffer;
        goto LABEL_1013;
      }
      FileInformation = 0LL;
      v432 = 0LL;
      v433[1] = 0;
      v433[0] = 128;
      NtSetInformationFile(v113, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
      if ( v325
        || (v116 = NtCreateFile(
                     &FileHandle,
                     v109 | 1,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     0LL,
                     0,
                     7u,
                     v106,
                     v108,
                     &EaBuffer,
                     0x20u),
            v116 < 0) )
      {
        v116 = NtCreateFile(
                 &FileHandle,
                 v109,
                 &ObjectAttributes,
                 &IoStatusBlock,
                 0LL,
                 0,
                 7u,
                 v106,
                 v108,
                 &EaBuffer,
                 0x20u);
      }
      else
      {
        v325 = 1;
        v311 = v109 | 1;
      }
      v433[0] = v115;
      v40 = hFile;
      NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
      if ( v116 < 0 )
      {
        v117 = v116;
LABEL_383:
        BaseSetLastNTError(v117);
        goto LABEL_341;
      }
    }
    v306 = 0;
    v103 = 0x2000000;
    v32 = v322;
    v23 = v336;
    goto LABEL_386;
  }
  v380 = 0;
  v353 = 0;
  v377 = 0;
  v413 = 0LL;
  v378 = 0;
  if ( v331 || (*a8 & 0x4000) != 0 )
  {
    v37 = lpBuffer;
    v38 = BasepOpenRestartableFile(
            *v293,
            SourceString,
            *a8,
            (__int64)lpBuffer,
            (__int64)a7,
            (__int64)a12,
            v433[0],
            a14,
            (__int64)&v332);
    NextSparseRange = v38;
    if ( v38 == 2 )
    {
      if ( (v323 & 0x10) != 0 )
        *v338 = 61440;
      v303 = 2;
      v39 = v294;
      v40 = 0LL;
      v41 = v293;
      goto LABEL_1013;
    }
    if ( !v38 )
    {
      v39 = v294;
      v40 = 0LL;
      v41 = v293;
      goto LABEL_1013;
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
  {
    v347 = 7;
    goto LABEL_325;
  }
  v42 = (v32 & 0x10) != 0;
  v342 = v42;
  v337 = -1;
  DestinationString = 0LL;
  v449 = 0LL;
  v450 = 0LL;
  v451 = 0LL;
  NtFileName = 0LL;
  v368 = 0;
  v402 = 0;
  v43 = *a8 & 0xFFFFBFFF;
  *a8 = v43;
  if ( (v32 & 0x10) != 0 )
  {
    v44 = 268451873;
LABEL_37:
    v305 = v44;
    goto LABEL_38;
  }
  v44 = 268435524;
  v305 = 268435524;
  if ( v319 )
    v44 = 268435556;
  v305 = v44;
  if ( (v43 & 0x11000) != 0 )
  {
    v44 |= 8u;
    goto LABEL_37;
  }
LABEL_38:
  if ( (v43 & 0x140) != 0 )
  {
    v44 |= 0x4000u;
    v305 = v44;
  }
  if ( (v32 & 0x10) != 0 )
    v45 = !(v43 & 1) + 2;
  else
    v45 = (v43 & 1) != 0 ? 2 : 5;
  v304 = v45;
  v46 = -1072627584;
  v311 = -1072627584;
  if ( (v43 & 0x2000000) == 0 )
    v46 = -1072365440;
  v311 = v46;
  if ( (v32 & 0x10) != 0 )
  {
    v46 = v46 & 0xBFFFFEEC | 0x113;
    v311 = v46;
  }
  v47 = v325;
  if ( (v43 & 0x2010) != 0 )
    v47 = 1;
  v325 = v47;
  if ( (v43 & 0x2040) != 0 )
  {
    v46 |= 0x80000u;
    v311 = v46;
  }
  if ( (v43 & 0x2020) != 0 && (a3 & 0x1000000) != 0 )
  {
    v46 |= 0x1000000u;
    v311 = v46;
  }
  v48 = -1;
  if ( (v43 & 0x800000) != 0 )
    v48 = -16385;
  v324 = v48;
  v337 = v48;
  if ( a14 )
  {
    v44 |= 0x200000u;
    v305 = v44;
    v46 = v46 & 0x7FFEFFFF | 0x80000000;
    v311 = v46;
    v45 = ((v43 & 1) == 0) + 2;
    v304 = v45;
    v325 = 1;
    v32 = v322;
  }
  v329 = v44;
  v343 = v45;
  v49 = SourceString;
  v50 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( v50 < 0 )
    goto LABEL_59;
  v372 = v49[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v52 = RtlDosPathNameToNtPathName_U_WithStatus(v49, &NtFileName, 0LL, 0LL);
  if ( v52 < 0 )
  {
    if ( v52 == -1073741801 || v52 == -1073741670 )
    {
LABEL_68:
      BaseSetLastNTError(v52);
      goto LABEL_69;
    }
    v53 = 3;
LABEL_67:
    RtlSetLastWin32Error(v53);
LABEL_69:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_61;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v435 = 0x10100000002LL;
  v434 = 12;
  ObjectAttributes.SecurityQualityOfService = &v434;
  v339 = 0LL;
  P = 0LL;
  Information = 0;
  v359 = 0;
  v353 = 0;
  v347 = 7;
  if ( NtQueryInformationFile(*v293, &IoStatusBlock, &v380, 4u, FileEaInformation) >= 0 )
  {
    v56 = v380;
    if ( v380 )
    {
      v353 = v380;
      do
      {
        v56 *= 2;
        v353 = v56;
        Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v56);
        v339 = Heap;
        P = Heap;
        if ( !Heap )
          goto LABEL_79;
        v58 = NtQueryEaFile(*v293, &IoStatusBlock, Heap, v56, 0, 0LL, 0, 0LL, 1u);
        v287 = v58;
        if ( v58 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v339 = 0LL;
          P = 0LL;
          IoStatusBlock.Information = 0LL;
          v58 = v287;
        }
      }
      while ( v58 == -2147483643 || v58 == -1073741789 );
      Information = IoStatusBlock.Information;
      v359 = IoStatusBlock.Information;
      v353 = IoStatusBlock.Information;
      v32 = v315;
      v46 = v311;
      v45 = v304;
      v44 = v305;
    }
    else
    {
      Information = 0;
    }
  }
  v321 = v46;
  ShareAccess = v42;
  v413 = (__int64)v339;
  v378 = Information;
  v32 &= ~0x1000u;
  v322 = v32;
  v315 = v32;
  v341 = 0;
  v370 = 0;
  v365 = 0;
  v401 = 0;
  v354 = 0;
  v59 = 0x4000LL;
  if ( (v32 & 0x4010) != 0x4000 || (v48 & 0x4000) == 0 || v45 != 2 && v45 != 5 )
    goto LABEL_94;
  if ( v45 == 2 )
    v60 = 1;
  else
    v60 = 2;
  v48 &= ~1u;
  v324 = v48;
  v337 = v48;
  if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
  {
    v61 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v60, v32 & v48 & 0x5AFFB7, 0LL);
    v62 = v61;
    if ( v61 == 6007 )
    {
      if ( (*v336 & 0x1000000) != 0 )
        BasepTransferEncryption(0LL, 0LL, v32, j, 0);
      else
        v341 = 1;
      goto LABEL_92;
    }
    if ( v61 == 6023 )
    {
      RtlSetLastWin32Error(0x1787u);
      goto LABEL_61;
    }
  }
  else
  {
    v62 = 50;
  }
  if ( v62 )
  {
    v379 = 0;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v379, 0LL);
      if ( !EncryptedFileVersion && (unsigned int)(v379 - 5) <= 1 || EncryptedFileVersion == 50 )
      {
        v48 &= ~0x4000u;
        v324 = v48;
        v337 = v48;
      }
    }
    else
    {
      EncryptedFileVersion = 50;
    }
    if ( EncryptedFileVersion )
      v63 = EncryptedFileVersion;
    else
      v63 = v62;
    goto LABEL_93;
  }
LABEL_92:
  v45 = 1;
  v304 = 1;
  v63 = 0;
LABEL_93:
  RtlSetLastWin32Error(v63);
LABEL_94:
  v360 = 0;
  CreateDisposition = 0;
  v64 = 1;
  v366 = 1;
  if ( !v341 )
  {
    if ( (unsigned __int8)IsGetEnterpriseActionForCopyPresent(v59, 1LL, v55, 0LL)
      && (int)EdpGetEdpEnforcementLevel(&v354, v65, v66, 0LL) >= 0
      && v354 )
    {
      v67 = 1;
      v365 = 1;
    }
    else
    {
      v67 = 0;
      v365 = 0;
    }
    v401 = v67;
    if ( v67 )
    {
      if ( v45 == 5 )
      {
        v360 = 1;
        CreateDisposition = 5;
        v45 = 1;
        v304 = 1;
      }
      else
      {
        if ( v45 == 2 )
          v64 = 0;
        v366 = v64;
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            goto LABEL_232;
          v384 = (__int64)v339;
          v385 = v359;
          v306 = (v44 >> 3) & 1;
          v69 = v32 & v48 & 0x5AFFB7;
          v70 = v46 | 1;
          v71 = NtCreateFile(
                  &FileHandle,
                  v46 | 1,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  v69,
                  ShareAccess,
                  v45,
                  v44,
                  &EaBuffer,
                  0x20u);
          v72 = v71;
          if ( !v360 || v71 != -1073741772 )
            break;
          v366 = 0;
          v360 = 0;
          v45 = CreateDisposition;
          v304 = CreateDisposition;
          v48 = v324;
          v42 = ShareAccess;
        }
        if ( v71 >= 0 )
          goto LABEL_126;
        if ( v325 )
          goto LABEL_127;
        v46 &= ~0x80000000;
        v321 = v46;
        v70 = v46 | 1;
        v72 = NtCreateFile(
                &FileHandle,
                v46 | 1,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v69,
                ShareAccess,
                v45,
                v44,
                &EaBuffer,
                0x20u);
        if ( v72 >= 0 )
        {
LABEL_126:
          v325 = 1;
          v46 = v70;
          v321 = v70;
LABEL_127:
          v42 = ShareAccess;
          goto LABEL_128;
        }
        v42 = ShareAccess;
        v72 = NtCreateFile(
                &FileHandle,
                v46,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v69,
                ShareAccess,
                v45,
                v44,
                &EaBuffer,
                0x20u);
LABEL_128:
        if ( v72 < 0 || !v365 )
          goto LABEL_145;
        v41 = v293;
        BasepGetEdpFileCopyAction(
          (int)*v293,
          (int)Str,
          v32,
          (int)FileHandle,
          (__int64)Buffer,
          *v336,
          (__int64)&v361,
          (__int64)&v341,
          (__int64)&v370,
          &ActivityId);
        if ( v341 == 2 )
        {
          if ( !v366 )
          {
            if ( (v46 & 0x10000) == 0 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v384 = 0LL;
              v385 = 0;
              if ( NtCreateFile(
                     &FileHandle,
                     v46 | 0x10000,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     0LL,
                     v32 & v324 & 0x5AFFB7,
                     v42,
                     1u,
                     v44,
                     &EaBuffer,
                     0x20u) < 0 )
              {
                RtlSetLastWin32Error(0x164u);
                goto LABEL_135;
              }
            }
            BaseMarkFileForDelete(FileHandle, 0);
          }
          RtlSetLastWin32Error(0x164u);
          goto LABEL_62;
        }
        if ( v360 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v45 = CreateDisposition;
          v304 = CreateDisposition;
          v48 = v324;
          v72 = NtCreateFile(
                  &FileHandle,
                  v46,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  v32 & v324 & 0x5AFFB7,
                  v42,
                  CreateDisposition,
                  v44,
                  &EaBuffer,
                  0x20u);
        }
        else
        {
LABEL_145:
          v48 = v324;
        }
        if ( v72 >= 0 )
          break;
        BaseSetLastNTError(v72);
        if ( (*v336 & 1) != 0 && v72 == -1073741771 )
        {
          v53 = 80;
          goto LABEL_67;
        }
        if ( v72 == -1073741638 )
        {
          v53 = 3;
          if ( v372 != 92 )
            v53 = 5;
          goto LABEL_67;
        }
        if ( *(char *)v336 >= 0 || v72 != -1073741565 || (*v336 & 1) != 0 )
        {
          if ( NtCurrentTeb()->LastErrorValue != 32 && NtCurrentTeb()->LastErrorValue != 5 )
            goto LABEL_168;
          if ( (v42 & 3) != 3 )
          {
            v42 = 3;
LABEL_162:
            ShareAccess = v42;
            goto LABEL_163;
          }
          if ( (v46 & 0x10000) != 0 )
          {
            v46 &= ~0x10000u;
LABEL_166:
            v321 = v46;
LABEL_163:
            v32 = v315;
            v322 = v315;
            v45 = v304;
            v44 = v305;
          }
          else
          {
LABEL_168:
            if ( v339 && NtCurrentTeb()->LastErrorValue == 282 )
            {
              v377 = 1;
              v339 = 0LL;
              v413 = 0LL;
              v359 = 0;
              v378 = 0;
              v46 = v311;
              goto LABEL_170;
            }
            if ( (NtCurrentTeb()->LastErrorValue == 1314 || NtCurrentTeb()->LastErrorValue == 5)
              && (v46 & 0x1000000) != 0 )
            {
              v46 &= ~0x1000000u;
              goto LABEL_166;
            }
            if ( NtCurrentTeb()->LastErrorValue == 5 && (v46 & 0xC0000) != 0 )
            {
              if ( (v46 & 0x40000) != 0 )
              {
                v46 &= ~0x40000u;
                goto LABEL_170;
              }
              if ( (v46 & 0x80000) != 0 )
              {
                v321 = v46 & 0xFFF7FFFF;
                v46 = v311 & 0x40000 | v46 & 0xFFF7FFFF;
LABEL_170:
                v321 = v46;
              }
              v42 = v342;
              goto LABEL_162;
            }
            v32 = v315;
            v322 = v315;
            if ( ((unsigned __int16)v315 & (unsigned __int16)v48 & 0x4000) != 0 )
            {
              v48 &= ~0x4000u;
              goto LABEL_184;
            }
            if ( (v315 & 0x110) == 0x110 && (v48 & 0x100) != 0 )
            {
              v48 &= ~0x100u;
LABEL_184:
              v324 = v48;
              v337 = v48;
              v44 = v329;
              v305 = v329;
              v46 = v311;
              v321 = v311;
              v42 = v342;
              ShareAccess = v342;
              v45 = v304;
            }
            else
            {
              if ( NtCurrentTeb()->LastErrorValue == 87 || NtCurrentTeb()->LastErrorValue == 183 )
              {
                v32 = v315;
                v322 = v315;
                if ( (v315 & 0x10) == 0 )
                  goto LABEL_198;
                if ( v304 == 3 )
                {
                  v45 = 1;
                  v304 = 1;
                  v48 = -1;
                  v324 = -1;
                  v337 = -1;
                  v44 = v329;
                  v305 = v329;
                  v46 = v311;
                  goto LABEL_197;
                }
              }
              else
              {
                v32 = v315;
                v322 = v315;
              }
              if ( (v32 & 0x10) == 0 || ((unsigned __int8)v311 & (unsigned __int8)v46 & 2) == 0 )
              {
LABEL_198:
                FileHandle = (HANDLE)-1LL;
                v39 = v294;
                v40 = hFile;
                v41 = v293;
                v37 = lpBuffer;
                goto LABEL_1013;
              }
              v46 = v311 & 0xFFFFFFFD;
              v311 &= ~2u;
              v45 = v343;
              v304 = v343;
              v44 = v329;
              v305 = v329;
LABEL_197:
              v321 = v46;
              v42 = v342;
              ShareAccess = v342;
            }
          }
        }
        else
        {
          v52 = NtCreateFile(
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
          if ( v52 < 0 )
            goto LABEL_68;
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
      }
      if ( (v32 & 0x10) != 0 && v45 == 1 && (v46 & 2) != 0 && (v44 & 1) != 0 )
        break;
      if ( (v32 & 0x10) == 0 || v45 != 3 )
        goto LABEL_213;
      v438 = 0LL;
      v439 = 0LL;
      v440 = 0LL;
      v72 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v438, 0x28u, FileBasicInformation);
      if ( v72 < 0 )
        goto LABEL_210;
      if ( (v440 & 0x10) != 0 )
        goto LABEL_213;
      BaseMarkFileForDelete(FileHandle, v440);
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v45 = 2;
      v304 = 2;
      v46 &= ~2u;
      v321 = v46;
    }
    v44 &= ~1u;
    v305 = v44;
    NtClose(FileHandle);
    v72 = NtCreateFile(
            &FileHandle,
            v46,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            v32 & v48 & 0x5AFFB7,
            v42,
            1u,
            v44,
            &EaBuffer,
            0x20u);
    if ( v72 < 0 )
    {
      v44 |= 1u;
      v305 = v44;
      v72 = NtCreateFile(
              &FileHandle,
              v46,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v32 & v48 & 0x5AFFB7,
              v42,
              1u,
              v44,
              &EaBuffer,
              0x20u);
      if ( v72 < 0 )
      {
        FileHandle = (HANDLE)-1LL;
LABEL_206:
        v51 = v72;
        goto LABEL_60;
      }
    }
LABEL_213:
    if ( !(unsigned int)BasepQueryDeviceCharacteristics(FileHandle, &v320) )
    {
LABEL_210:
      BaseMarkFileForDelete(FileHandle, 0);
      goto LABEL_206;
    }
    v381 = 1;
    v74 = v320;
    v75 = (v320 & 0x1010) == 16;
    v368 = v75;
    v402 = v75;
    v76 = 0;
    v396 = 0;
    if ( (v320 & 0x1010) == 0x10 && *v294 > 0x800000 )
    {
      IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
      LODWORD(v332) = (unsigned __int8)IsCopyOverSMBCAWithLargeMTU;
      v74 = v320;
    }
    else
    {
      IsCopyOverSMBCAWithLargeMTU = 0;
      LODWORD(v332) = 0;
    }
    if ( (v74 & 0x10000) != 0 )
    {
      if ( !(unsigned __int8)BasepAllowProduceDirtyPagesOnCsvFs(*v294, v73, 1LL) )
        v76 = 1;
      v396 = v76;
      IsCopyOverSMBCAWithLargeMTU = v332;
    }
    if ( v331 || (v44 & 8) != 0 )
      goto LABEL_228;
    if ( !IsCopyOverSMBCAWithLargeMTU && !v76 )
      break;
    if ( (v32 & 1) != 0 && (v48 & 1) != 0 )
    {
      memset(v452, 0, sizeof(v452));
      v453 = 0LL;
      v78 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v452, 0x28u, FileBasicInformation);
      if ( v78 < 0 )
        goto LABEL_243;
      LODWORD(v453) = v453 & 0xFFFFFFFE;
      LODWORD(v453) = v453 | 0x80;
      v78 = NtSetInformationFile(FileHandle, &IoStatusBlock, v452, 0x28u, FileBasicInformation);
      if ( v78 < 0 )
        goto LABEL_243;
      v48 &= ~1u;
      v324 = v48;
      v337 = v48;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( (_DWORD)v332 || v76 )
    {
      v44 |= 8u;
      v305 = v44;
    }
    v45 = (~(_BYTE)v32 & 0x10 | 8u) >> 3;
    v304 = v45;
  }
  if ( v75 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_228:
  if ( (v32 & 1) != 0 && (v48 & 1) == 0 )
  {
    v438 = 0LL;
    v439 = 0LL;
    v440 = 0LL;
    v78 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v438, 0x28u, FileBasicInformation);
    v79 = FileHandle;
    if ( v78 >= 0 )
    {
      LODWORD(v440) = v440 | 1;
      v78 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v438, 0x28u, FileBasicInformation);
      if ( v78 >= 0 )
        goto LABEL_232;
LABEL_243:
      v79 = FileHandle;
    }
    BaseMarkFileForDelete(v79, 0);
    v51 = v78;
    goto LABEL_60;
  }
LABEL_232:
  if ( v377 && (*(_BYTE *)v336 & 0x10) != 0 )
  {
    v80 = v292;
    if ( v292 )
    {
      *(_DWORD *)(v292 + 20) = 1;
      *(_DWORD *)(v292 + 24) = 282;
      *(_QWORD *)(v292 + 64) = 0LL;
      *(_QWORD *)(v292 + 32) = *v293;
      *(_QWORD *)(v292 + 40) = -1LL;
      v80 = v292;
    }
    if ( !(unsigned int)BasepCopyFileCallback(13, v80) )
    {
      if ( (unsigned int)BasepIsCopyCancelled(v292) )
        BaseMarkFileForDelete(FileHandle, 0);
      NtClose(FileHandle);
      goto LABEL_69;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v82 = Event;
    if ( Event )
    {
      v83 = CopyReparsePoint(*v293, FileHandle, Event);
      CloseHandle(v82);
      if ( !v83 )
      {
        if ( (*(_BYTE *)v336 & 1) != 0 )
        {
          v317[0] = 1;
          NtSetInformationFile(FileHandle, &IoStatusBlock, v317, 1u, FileDispositionInformation);
        }
        v84 = v297;
        *v297 = FileHandle;
        v39 = v294;
        v40 = hFile;
        v41 = v293;
        v37 = lpBuffer;
        goto LABEL_1014;
      }
      goto LABEL_258;
    }
    v41 = v293;
LABEL_323:
    v39 = v294;
    goto LABEL_1011;
  }
LABEL_258:
  v85 = *(int **)lDistanceToMove;
  **(_DWORD **)lDistanceToMove = 0;
  j = 0;
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0 )
  {
    *v85 = FsInformation[0];
    v357 = 1;
  }
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation) >= 0 )
    j = v451;
  v78 = NtQueryVolumeInformationFile(*v293, &IoStatusBlock, v485, 0x218u, FileFsAttributeInformation);
  if ( v78 < 0 )
    goto LABEL_243;
  v389 = 1;
  v86 = SourceString;
  if ( (v485[0] & 8) != 0 )
  {
    if ( SecurityInfo )
    {
      v356 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v293,
                            v334,
                            (__int64)SourceString,
                            FileHandle,
                            v46,
                            SecurityInfo,
                            v292,
                            *v85,
                            &v356,
                            0) )
      {
        if ( !v356 || (BaseMarkFileForDelete(FileHandle, 0), !v292) || (v87 = *(_DWORD **)(v292 + 112)) == 0LL )
        {
LABEL_1009:
          v39 = v294;
          goto LABEL_1010;
        }
        *v87 = 1;
LABEL_270:
        v39 = v294;
        goto LABEL_271;
      }
    }
  }
  if ( (*v336 & 0x10) != 0 )
  {
    v376 = 0;
    v88 = (j & 0x800) != 0;
    v89 = CreateEventExA(0LL, 0LL, 0, 0x1F0003u);
    v90 = 0;
    v376 = 0;
    while ( v90 < 2 )
    {
      v91 = *v336;
      v92 = **(_DWORD **)lDistanceToMove;
      if ( v88 )
      {
        v88 = 0;
        v93 = BasepCopyCompression(*v293, FileHandle, v32, j, v92, v91, v89, &v292);
      }
      else
      {
        v88 = 1;
        v93 = BasepCopyEncryptionIfNeeded(
                (__int64)*v293,
                (__int64)SourceString,
                &FileHandle,
                &ObjectAttributes,
                v46,
                ShareAccess,
                v44 & 0xEFFFFFFF,
                v32,
                v48,
                &j,
                v92,
                v91,
                v341,
                (__int64)v361,
                v370,
                &v292,
                v368,
                &ActivityId);
      }
      NextSparseRange = v93;
      if ( !v93 )
      {
        CloseHandle(v89);
        goto LABEL_61;
      }
      v376 = ++v90;
    }
    CloseHandle(v89);
    v85 = *(int **)lDistanceToMove;
    v41 = v293;
  }
  else
  {
    RestartScan = v48;
    v41 = v293;
    NextSparseRange = BasepCopyEncryptionIfNeeded(
                        (__int64)*v293,
                        (__int64)v86,
                        &FileHandle,
                        &ObjectAttributes,
                        v46,
                        v42,
                        v44 & 0xEFFFFFFF,
                        v32,
                        RestartScan,
                        &j,
                        *v85,
                        *v336,
                        v341,
                        (__int64)v361,
                        v370,
                        &v292,
                        v368,
                        &ActivityId);
    if ( !NextSparseRange )
      goto LABEL_323;
  }
  v94 = CreateEventExA(0LL, 0LL, 0, 0x1F0003u);
  BasepCopyIntegrity(*v41, FileHandle, v32, (unsigned int)j, *v85, v94);
  CloseHandle(v94);
  v23 = v336;
  if ( (v32 & 0x10) == 0 || (*v336 & 0x200) == 0 )
    goto LABEL_306;
  i = 0LL;
  v95 = 4096;
  v375 = 4096;
  while ( 2 )
  {
    v96 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v95);
    v97 = v96;
    if ( !v96 )
      goto LABEL_79;
    v98 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v96, v95, FileStreamInformation);
    v288 = v98;
    if ( v98 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v97);
      v95 *= 2;
      v375 = v95;
      goto LABEL_293;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v97);
LABEL_293:
      v98 = v288;
      v97 = 0LL;
    }
    if ( v98 == -2147483643 || v98 == -1073741789 )
      continue;
    break;
  }
  if ( v97 )
  {
    v99 = v97;
    for ( i = v97; ; i = v99 )
    {
      memset(&v427, 0, sizeof(v427));
      v417 = 0LL;
      Handle = 0LL;
      LOWORD(v417) = *((_WORD *)v99 + 2);
      WORD1(v417) = v417;
      *((_QWORD *)&v417 + 1) = v99 + 6;
      v427.Length = 48;
      v427.RootDirectory = FileHandle;
      v427.Attributes = 64;
      v427.ObjectName = (PUNICODE_STRING)&v417;
      v289 = NtCreateFile(&Handle, 0x110000u, &v427, &IoStatusBlock, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
      if ( v289 < 0 )
        break;
      NtClose(Handle);
      if ( !*v99 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v97);
        v32 = v315;
        v322 = v315;
        v23 = v336;
        goto LABEL_306;
      }
      v99 = (unsigned int *)((char *)v99 + *v99);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v97);
    BaseMarkFileForDelete(FileHandle, 0);
    v100 = v289;
LABEL_300:
    BaseSetLastNTError(v100);
    v40 = hFile;
LABEL_301:
    v41 = v293;
LABEL_136:
    v39 = v294;
LABEL_137:
    v37 = lpBuffer;
    goto LABEL_1013;
  }
  v32 = v315;
  v322 = v315;
LABEL_306:
  if ( v32 != j && (v32 & 0x10) != 0 || (v32 & 0xFFFF0000) != 0 && (v32 & 0xFFFF0000) != (j & 0xFFFF0000) )
  {
    if ( (v32 & 0x10) != 0 )
      v101 = v32 | j;
    else
      v101 = v32 & 0xFFFF0000 | j;
    for ( j = v101; ; j &= ~0x100u )
    {
      v449 = 0LL;
      v450 = 0LL;
      v451 = v101;
      v102 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation);
      if ( v102 >= 0 )
        break;
      if ( (j & 0x100) == 0 || (v32 & 0x10) == 0 )
        goto LABEL_318;
      v101 = j & 0xFFFFFEFF;
    }
    j = 0;
    v102 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v449, 0x28u, FileBasicInformation);
    if ( v102 < 0 )
    {
LABEL_318:
      BaseMarkFileForDelete(FileHandle, 0);
      v100 = v102;
      goto LABEL_300;
    }
    j = v451;
  }
LABEL_325:
  v103 = 0x2000000;
  if ( (v32 & 0x10) != 0 || (*v23 & 0x100000) != 0 )
  {
    v355 = 1;
    v104 = v292;
    if ( v292 )
    {
      *(_DWORD *)(v292 + 48) = 4;
      *(_DWORD *)(v292 + 20) = 1;
      *(_DWORD *)(v292 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v292 + 64) = 0LL;
      v41 = v293;
      *(_QWORD *)(v292 + 32) = *v293;
      *(_QWORD *)(v292 + 40) = FileHandle;
      v104 = v292;
    }
    else
    {
      v41 = v293;
    }
    if ( (unsigned int)BasepCopyFileCallback(3, v104) && !(unsigned int)BasepIsCopyCancelled(v292) )
    {
      v303 = 1;
LABEL_333:
      v39 = v294;
      goto LABEL_272;
    }
    v303 = 0;
    if ( !(unsigned int)BasepIsCopyCancelled(v292) )
      goto LABEL_333;
    BaseMarkFileForDelete(FileHandle, 0);
LABEL_135:
    v40 = hFile;
    goto LABEL_136;
  }
LABEL_386:
  if ( !v381 )
    BasepQueryDeviceCharacteristics(FileHandle, &v320);
  if ( !v357 )
  {
    memset_0(FsInformation, 0, 0x218uLL);
    v357 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0;
  }
  v37 = lpBuffer;
  if ( v331 && (((unsigned __int8)v323 | (unsigned __int8)v320) & 0x10) == 0 )
  {
    *v23 &= ~2u;
    v319 = 0;
    *(_WORD *)v37 = 19139;
  }
  v118 = v319;
  v331 = v319;
  Overlapped.hEvent = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Overlapped.hEvent )
  {
    v40 = hFile;
    if ( !hFile && !v118 && (*v23 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle, v433[0]);
    BaseSetLastNTError(-1073741801);
    v39 = v294;
    v41 = v293;
    goto LABEL_1013;
  }
  if ( (a18 & 2) != 0 || a20 || (FsInformation[0] & v485[0] & 0x8000000) == 0 || (v32 & 0x400000) != 0 )
  {
    v120 = v293;
  }
  else
  {
    memset_0(InputBufferLength, 0, 0x220uLL);
    memset_0(&OutputBuffer, 0, 0x220uLL);
    v120 = v293;
    if ( NtQueryVolumeInformationFile(*v293, &IoStatusBlock, InputBufferLength, 0x220u, FileFsVolumeInformation) >= 0
      && NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &OutputBuffer, 0x220u, FileFsVolumeInformation) >= 0 )
    {
      v121 = v313;
      if ( (_DWORD)v479 == (_DWORD)v457 )
        v121 = 1;
      v313 = v121;
    }
  }
  v40 = hFile;
  if ( hFile || v306 || v313 || (v122 = a21) != 0 )
  {
    DestinationString = 0LL;
    v437 = 0LL;
    v123 = NtQueryVolumeInformationFile(*v120, &IoStatusBlock, &DestinationString, 0x18u, FileFsSizeInformation);
    if ( v123 < 0 )
      goto LABEL_414;
    v328 = HIDWORD(v437);
    v346 = HIDWORD(v437) * v437;
    if ( v40 || v306 || v313 )
    {
      v123 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &DestinationString, 0x18u, FileFsSizeInformation);
      if ( v123 < 0 )
      {
LABEL_414:
        if ( !v40 && !v319 && (*v23 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle, v433[0]);
        BaseSetLastNTError(v123);
        goto LABEL_301;
      }
      v124 = v328;
      if ( HIDWORD(v437) > v328 )
        v124 = HIDWORD(v437);
      v328 = v124;
      v119 = (__int64 *)(unsigned int)(HIDWORD(v437) * v437);
      v125 = v346;
      if ( (unsigned int)v119 > v346 )
        v125 = HIDWORD(v437) * v437;
      v346 = v125;
    }
    v122 = a21;
  }
  if ( v313 && (v119 = v294, *v294 >= v346) )
  {
    *v363 |= 1u;
    v335 = 0;
    HIDWORD(v332) = 0;
  }
  else
  {
    v313 = 0;
    *v363 &= ~1u;
  }
  if ( v313 )
  {
    v126 = v346;
    goto LABEL_439;
  }
  if ( (_DWORD)v122 || v306 )
  {
    v126 = v328;
LABEL_439:
    v312 = v126;
  }
  else
  {
    v312 = 1;
  }
  if ( HIDWORD(v332) )
  {
    HIDWORD(v332) = 0;
    if ( ((unsigned __int8)v323 & (unsigned __int8)v320 & 0x10) != 0 )
      HIDWORD(v332) = BasepCheckCopyChunkFile(*v120, FileHandle, &v454);
    if ( !HIDWORD(v332) && (v323 & v320 & 0x10000) != 0 )
    {
      HIDWORD(v332) = BasepCsvCheckCopyChunkFile(*v120, FileHandle, &v454);
      v122 = (unsigned int)v392;
      if ( HIDWORD(v332) )
        v122 = 1LL;
      LODWORD(v392) = v122;
    }
  }
  v343 = v392;
  v127 = v336;
  if ( (*v336 & 0x20000000) != 0 && (v32 & 0x400200) == 0x200 && (FsInformation[0] & 0x40) != 0 )
  {
    v310 = 1;
    v335 = 0;
  }
  v39 = v294;
  if ( v310 || v313 && *v294 )
  {
    v388 = 0;
    NumberOfBytesTransferred = 0;
    OverlappedResult = DeviceIoControl(FileHandle, 0x900C4u, 0LL, 0, 0LL, 0, 0LL, &Overlapped);
    v388 = OverlappedResult;
    if ( OverlappedResult )
    {
      v122 = v322;
    }
    else
    {
      if ( NtCurrentTeb()->LastErrorValue == 997 )
      {
        OverlappedResult = GetOverlappedResultEx(
                             (HANDLE)((unsigned __int64)FileHandle | 1),
                             &Overlapped,
                             &NumberOfBytesTransferred,
                             0xFFFFFFFF,
                             0);
        v388 = OverlappedResult;
      }
      v122 = v315;
    }
    if ( !v313 || !OverlappedResult || v310 || (NumberOfBytesTransferred = 1, (v122 & 0x200) != 0) )
      NumberOfBytesTransferred = 0;
    if ( !OverlappedResult || (v129 = 1, !v310) )
      v129 = 0;
    v310 = v129;
  }
  v354 = NumberOfBytesTransferred;
  if ( !v310 )
    *v127 &= ~0x20000000u;
  v130 = lpBuffer;
  if ( v333 || v319 && *((_QWORD *)lpBuffer + 5) || (v122 = *v39) == 0 )
  {
    v131 = v300;
  }
  else
  {
    if ( v306 )
      v122 = ~(v328 - 1LL) & (v328 + v122 - 1);
    v330 = v122;
    v290 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
    v122 = 3221225599LL;
    v131 = v300;
    if ( v290 == -1073741697 )
    {
      if ( !v300 )
      {
        BaseSetLastNTError(-1073741697);
        if ( (*v127 & 0x4000) == 0 )
          BaseMarkFileForDelete(FileHandle, v433[0]);
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        goto LABEL_342;
      }
      v371 = 1;
    }
  }
  if ( (*v127 & 0x4000) != 0 )
    v132 = v130[5];
  else
    v132 = 0LL;
  v299.QuadPart = v132;
  v355 = 1;
  v133 = v292;
  if ( v292 )
  {
    *(_DWORD *)(v292 + 20) = 1;
    *(_DWORD *)(v292 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v292 + 56) = *v39;
    *(_QWORD *)(v292 + 64) = v132;
    v41 = v293;
    *(_QWORD *)(v292 + 32) = *v293;
    *(_QWORD *)(v292 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3, v292) || (unsigned int)BasepIsCopyCancelled(v292) )
    {
      if ( (unsigned int)BasepIsCopyCancelled(v292) )
      {
        v134 = FileHandle;
        if ( v40 )
          v134 = v40;
        BaseMarkFileForDelete(v134, v433[0]);
      }
LABEL_495:
      v135 = -1073741248;
LABEL_496:
      BaseSetLastNTError(v135);
      goto LABEL_1012;
    }
  }
  else
  {
    v41 = v293;
  }
  if ( !*v39 )
    goto LABEL_499;
  if ( v319 || (*v127 & 0x4000) != 0 )
    v299 = *(LARGE_INTEGER *)((char *)lpBuffer + 40);
  v136 = v335;
  if ( v335 )
  {
    v137 = -(int)PrivCopyOffloadCapable(*v41, FileHandle, (__int64)&v352);
    v122 = v136 & (unsigned int)-(v137 != 0);
    v335 = v137 != 0 ? v136 : 0;
  }
  if ( v131 && v371 )
  {
    v335 = 0;
    HIDWORD(v332) = 0;
  }
  v138 = (((unsigned __int8)v323 | (unsigned __int8)v320) & 0x10) == 0 ? BytesReturned : 0;
  v356 = v138;
  if ( v319 )
  {
    if ( (v323 & 0x10) != 0 && (unsigned int)BasepRemoteIsSMBv1(*v41) )
    {
      v152 = v338;
      *v338 = 61440;
    }
    else
    {
      v152 = v338;
      *v338 = 0x10000;
    }
    v148 = a20;
    if ( a20 )
    {
      if ( !v306 || !(unsigned int)BasepCopyIsServerSku(v122, v119, v133, 0LL) )
        v103 = 0x100000;
      BasepCopyTuneThrottlingParams(v138, v312, a20, 1, v103, (__int64)v152);
    }
    goto LABEL_562;
  }
  v139 = 0;
  v397 = 0;
  if ( (v323 & 0x10) != 0 && (unsigned int)BasepRemoteIsSMBv1(*v41)
    || (v320 & 0x10) != 0 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
  {
    v139 = 1;
    v397 = 1;
  }
  v140 = v338;
  if ( (_DWORD)v332 )
    BasepCopyGetSMBCAChunkInfo(v338, &v301, v133, 0LL);
  else
    BasepCopyGetChunkInfo(v338, &v301);
  v144 = 0;
  if ( !*v140 )
  {
    v145 = *v39;
    v392 = *v39;
    if ( v139 )
    {
      v146 = 0x8000;
    }
    else if ( (_DWORD)v332 )
    {
      v146 = 0x800000;
    }
    else if ( v145 > 0x40000000
           && v306
           && (IsServerSku = BasepCopyIsServerSku(v142, v141, v143, 0LL), v144 = 0, IsServerSku) )
    {
      v146 = 0x2000000;
    }
    else
    {
      v142 = 0x100000LL;
      v146 = 0x100000;
      if ( v145 <= 0x100000 )
        v146 = v145;
    }
    v307 = v146;
    v140 = v338;
    *v338 = v146;
  }
  v148 = a20;
  if ( v138 || a20 )
  {
    if ( !v306 || (v149 = BasepCopyIsServerSku(v142, v141, v143, 0LL), v144 = 0, v150 = 0x2000000, !v149) )
      v150 = 0x100000;
    LOBYTE(v144) = (((unsigned __int8)v323 | (unsigned __int8)v320) & 0x10) != 0;
    BasepCopyTuneThrottlingParams(v138, v312, a20, v144, v150, (__int64)v140);
    if ( a20 )
      v301 = 1;
  }
  if ( v301 )
  {
LABEL_562:
    v151 = v294;
    goto LABEL_563;
  }
  if ( v139 )
  {
    v301 = 16;
    goto LABEL_562;
  }
  if ( (_DWORD)v332 && *v140 >= 0x800000 || *v140 >= 0x2000000 )
  {
    v301 = 2;
    goto LABEL_562;
  }
  if ( !_wcsicmp(String1, L"FAT") )
  {
    v301 = 1;
    goto LABEL_562;
  }
  if ( (v306 || (((unsigned __int8)v323 | (unsigned __int8)v320) & 0x10) != 0) && (!v300 || !v371) )
  {
    v301 = 8;
  }
  else
  {
    v301 = 3;
    v347 = 2;
  }
  v151 = v294;
  if ( *v294 <= v347 * *v140 )
    v301 = (*v140 + *v294 - 1) / *v140;
LABEL_563:
  v153 = ~(v312 - 1) & (*v338 + v312 - 1);
  *v338 = v153;
  if ( v292 )
    *(_QWORD *)(v292 + 96) = v299.QuadPart / v153;
  if ( !v335 )
    goto LABEL_664;
  QuadPart = v299.QuadPart;
  if ( *v151 < v299.QuadPart )
    goto LABEL_664;
  memset_0(&OutputBuffer, 0, 0x210uLL);
  v155 = QuadPart;
  v358 = 0;
  v339 = (char *)((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                 * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64);
  Handle = (HANDLE)v299.QuadPart;
  v156 = 0LL;
  if ( *v151 == v299.QuadPart )
    goto LABEL_371;
  if ( v292 )
  {
    *(_DWORD *)(v292 + 20) = 1;
    *(_DWORD *)(v292 + 24) = RtlNtStatusToDosError(-1073741248);
    v41 = v293;
    *(_QWORD *)(v292 + 32) = *v293;
    *(_QWORD *)(v292 + 40) = FileHandle;
  }
  else
  {
    v41 = v293;
  }
  if ( v148 )
    v156 = (((unsigned __int64)v148 << 10 >> 2) + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  v39 = v294;
  while ( 1 )
  {
    InputBuffer = 0x20uLL;
    v445 = (unsigned __int64)v299.QuadPart;
    *((_QWORD *)&v445 + 1) = (*v39 - v299.QuadPart + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    Status = NtFsControlFile(
               *v41,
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
    PrivCopyOffloadStatus(1LL, (unsigned int)Status, v352);
    if ( Status < 0 || OutputBuffer != 528 )
      break;
    if ( !v457 )
      goto LABEL_657;
    v158 = 1;
    while ( 1 )
    {
      memset_0(InputBufferLength, 0, 0x220uLL);
      v441 = 0LL;
      v159 = v299.QuadPart;
      v160 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
      *(_QWORD *)InputBufferLength = 544LL;
      v479 = v299.QuadPart;
      v161 = v155 + v457 - v299.QuadPart;
      v480 = v161;
      v162 = v161;
      if ( v156 && v161 > v156 )
      {
        v161 = v156;
        v480 = v156;
        v162 = v156;
      }
      if ( v162 > 0x10000000 )
        v161 = 0x10000000LL;
      v480 = v161;
      v481 = v299.QuadPart - v155;
      v163 = &v482;
      v164 = &v458;
      v165 = 4LL;
      do
      {
        *(_OWORD *)v163 = *(_OWORD *)v164;
        *((_OWORD *)v163 + 1) = *((_OWORD *)v164 + 1);
        *((_OWORD *)v163 + 2) = *((_OWORD *)v164 + 2);
        *((_OWORD *)v163 + 3) = *((_OWORD *)v164 + 3);
        *((_OWORD *)v163 + 4) = *((_OWORD *)v164 + 4);
        *((_OWORD *)v163 + 5) = *((_OWORD *)v164 + 5);
        *((_OWORD *)v163 + 6) = *((_OWORD *)v164 + 6);
        v163 += 128;
        *((_OWORD *)v163 - 1) = *((_OWORD *)v164 + 7);
        v164 += 128;
        --v165;
      }
      while ( v165 );
      if ( v292 )
      {
        *(_DWORD *)(v292 + 48) = 3;
        v166 = v299.QuadPart;
        *(LARGE_INTEGER *)(v292 + 64) = v299;
        *(_QWORD *)(v292 + 72) = v480;
        *(_QWORD *)(v292 + 80) = *(_QWORD *)(v292 + 96);
        *(_DWORD *)(v292 + 88) |= 1u;
        v167 = *v294 - v166;
        if ( *(_QWORD *)(v292 + 72) > v167 )
          *(_QWORD *)(v292 + 72) = v167;
        if ( v344 )
          v168 = BasepCopyFileCallback(1, v292) == 0;
        else
          v168 = 0;
        if ( v168 || (unsigned int)BasepIsCopyCancelled(v292) )
        {
          IsCopyCancelled = BasepIsCopyCancelled(v292);
          v40 = hFile;
          if ( IsCopyCancelled && !hFile )
            BaseMarkFileForDelete(FileHandle, v433[0]);
          v117 = -1073741248;
          goto LABEL_383;
        }
        v344 = 0;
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
               &v441,
               0x10u);
      if ( v169 == 259 )
        WaitForSingleObjectEx(Overlapped.hEvent, 0xFFFFFFFF, 0);
      if ( v169 >= 0 )
        v169 = IoStatusBlock.Status;
      PrivCopyOffloadStatus(2LL, (unsigned int)v169, v352);
      if ( v169 < 0 )
        break;
      v158 = 0;
      v170 = *((_QWORD *)&v441 + 1) + v299.QuadPart;
      v299.QuadPart += *((_QWORD *)&v441 + 1);
      v171 = ++v327;
      if ( v319 )
      {
        if ( (v171 & 3) != 0 || !v170 )
        {
          v172 = v294;
          if ( v170 != *v294 )
            goto LABEL_617;
        }
        *(_QWORD *)lDistanceToMove = 0LL;
        NumberOfBytesWritten = 0;
        v173 = FileHandle;
        if ( hFile )
          v173 = hFile;
        v174 = NtFlushBuffersFile(v173, &IoStatusBlock);
        if ( v174 < 0 )
        {
          BaseSetLastNTError(v174);
          v39 = v294;
          v41 = v293;
LABEL_630:
          v40 = hFile;
          v37 = lpBuffer;
          goto LABEL_1013;
        }
        *(LARGE_INTEGER *)lDistanceToMove = v299;
        if ( v299.QuadPart > *v294 )
          *(_QWORD *)lDistanceToMove = *v294;
        SetFilePointer(v173, 0, 0LL, 0);
        v175 = lpBuffer;
        *((_QWORD *)lpBuffer + 5) = *(_QWORD *)lDistanceToMove;
        v175[13] = BasepChecksum(v175, 26LL);
        NextSparseRange = WriteFile(v173, v175, 0x38u, &NumberOfBytesWritten, 0LL);
        if ( !NextSparseRange || NumberOfBytesWritten != 56 )
          goto LABEL_1009;
        v176 = NtFlushBuffersFile(v173, &IoStatusBlock);
        if ( v176 < 0 )
          goto LABEL_627;
        SetFilePointer(v173, lDistanceToMove[0], &lDistanceToMove[1], 0);
      }
      v172 = v294;
LABEL_617:
      if ( v292 )
      {
        *(_DWORD *)(v292 + 48) = 4;
        *(_QWORD *)(v292 + 8) += *((_QWORD *)&v441 + 1);
        *(LARGE_INTEGER *)(v292 + 64) = v299;
        *(_QWORD *)(v292 + 72) = *((_QWORD *)&v441 + 1);
        v177 = *v172 - v159;
        v178 = v292;
        if ( *(_QWORD *)(v292 + 72) > v177 )
        {
          *(_QWORD *)(v292 + 72) = v177;
          v178 = v292;
        }
        if ( !(unsigned int)BasepCopyFileCallback(2, v178) || (unsigned int)BasepIsCopyCancelled(v292) )
        {
          v180 = BasepIsCopyCancelled(v292);
          v40 = hFile;
          if ( v180 && !hFile )
            BaseMarkFileForDelete(FileHandle, v433[0]);
          BaseSetLastNTError(-1073741248);
          v39 = v294;
          if ( v299.QuadPart > *v294 )
          {
            v299.QuadPart = *v294;
            goto LABEL_636;
          }
LABEL_1010:
          v41 = v293;
          goto LABEL_1011;
        }
        ++*(_QWORD *)(v292 + 96);
        v344 = 1;
      }
      if ( a20 && v299.QuadPart < *v294 && v299.QuadPart > (__int64)Handle )
        BasepCopyThrottlingDelay(v299.QuadPart - (_QWORD)Handle, *((__int64 *)&v441 + 1), (__int64)v339, v160, a20);
      if ( v299.QuadPart - v155 >= v457 )
      {
        v181 = v358;
        goto LABEL_648;
      }
    }
    v181 = v158;
    v358 = v158;
    if ( v158 && v169 == -1073740699 && !v299.QuadPart )
      PrivCopyOffloadStatus(2LL, 3221226596LL, v352);
LABEL_648:
    if ( v181 )
      goto LABEL_659;
    v155 = v299.QuadPart;
    v39 = v294;
    v41 = v293;
    if ( v299.QuadPart >= (unsigned __int64)*v294 )
    {
      if ( v299.QuadPart >= *v294 )
      {
        if ( v306 )
        {
          v330 = *v294;
          v182 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
          if ( v182 < 0 )
          {
            BaseSetLastNTError(v182);
            v303 = 0;
            goto LABEL_661;
          }
        }
      }
      v183 = v299.QuadPart;
      if ( v155 > *v39 )
        v183 = *v39;
      v299.QuadPart = v183;
LABEL_657:
      v303 = 1;
      goto LABEL_272;
    }
  }
  v358 = 1;
LABEL_659:
  if ( v292 )
    *(_DWORD *)(v292 + 88) &= ~1u;
LABEL_661:
  if ( v352 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v352);
    v352 = 0LL;
  }
  v327 = 0;
  v127 = v336;
LABEL_664:
  v327 = v303;
  if ( !HIDWORD(v332) )
  {
    v39 = v294;
    goto LABEL_742;
  }
  OutBuffer = 0LL;
  v443 = 0;
  v184 = 1;
  v399 = 1;
  BytesReturned = 0;
  v185 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v186 = v185;
  v369 = v185;
  if ( !v185 )
  {
LABEL_79:
    v51 = -1073741801;
    goto LABEL_60;
  }
  memset_0(v185, 0, 0x1B8uLL);
  *(_OWORD *)v186 = v454;
  *((_QWORD *)v186 + 2) = v455;
  Length = 0x1000000;
  v327 = v303;
  v39 = v294;
LABEL_667:
  v187 = *v39 - v299.QuadPart;
  v188 = Length;
  if ( v187 <= Length )
  {
    v188 = *(_DWORD *)v39 - v299.LowPart;
    v307 = v188;
    if ( a21 || v306 )
    {
      v188 = v187 & ~(v312 - 1);
      v307 = v188;
    }
  }
  else
  {
    v307 = Length;
  }
  if ( v188 && !v428 )
  {
    v186[6] = 0;
    v189 = 0;
    v398 = 0;
    for ( k = 0; ; v186[6] = k )
    {
      if ( v189 >= v307 || k >= 0x10 )
        goto LABEL_692;
      if ( v310 )
      {
        NextSparseRange = BasepGetNextSparseRange(
                            (unsigned int)&v428,
                            0x100000,
                            *v39,
                            (unsigned int)v186 + 8 * (3 * k + 4),
                            (__int64)&v186[6 * k + 12]);
        if ( !NextSparseRange )
        {
          v40 = hFile;
          if ( !hFile )
            goto LABEL_680;
LABEL_636:
          v41 = v293;
          goto LABEL_1012;
        }
        if ( (a21 || v306) && v186[6 * v186[6] + 12] % v312 )
          goto LABEL_692;
        if ( !v430 )
        {
          v428 = 1;
LABEL_692:
          v193 = v186[6];
          if ( v193 )
          {
            if ( v310 )
              v307 = v186[6 * (v193 - 1) + 8] + v186[6 * (v193 - 1) + 12] - v299.LowPart;
            if ( v292 )
            {
              *(_DWORD *)(v292 + 48) = 5;
              *(_QWORD *)(v292 + 80) = (*(_QWORD *)(v292 + 96))++;
              v40 = hFile;
              v41 = v293;
              if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                                   v292,
                                   (__int64)&FileInformation,
                                   (__int64)*v293,
                                   FileHandle,
                                   *v39,
                                   v299.QuadPart,
                                   v307,
                                   (__int64)hFile,
                                   1,
                                   v344) == -1073741248 )
                goto LABEL_697;
              v344 = 0;
            }
            else
            {
              v40 = hFile;
              v41 = v293;
            }
            NextSparseRange = DeviceIoControl(
                                FileHandle,
                                v325 != 0 ? 1328152 : 1344540,
                                v186,
                                24 * v186[6] + 32,
                                &OutBuffer,
                                0xCu,
                                &BytesReturned,
                                &Overlapped);
            if ( !NextSparseRange )
            {
              if ( NtCurrentTeb()->LastErrorValue == 997 )
                NextSparseRange = GetOverlappedResultEx(
                                    (HANDLE)((unsigned __int64)FileHandle | 1),
                                    &Overlapped,
                                    &BytesReturned,
                                    0xFFFFFFFF,
                                    0);
              v186 = v369;
            }
            if ( NextSparseRange )
            {
              LowPart = v299.LowPart;
              v195 = v299.QuadPart + v307;
              v299.QuadPart = v195;
              v196 = *v39;
              if ( v195 >= *v39 )
              {
                v299.QuadPart = *v39;
                v307 = v196 - LowPart;
                v330 = v196;
                v135 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
                v195 = v196;
                if ( v135 < 0 )
                {
                  NextSparseRange = 0;
                  goto LABEL_496;
                }
              }
              v197 = ++v327;
              if ( v331 && ((v197 & 3) == 0 && v195 || v195 == *v39) )
              {
                *(_QWORD *)DistanceToMoveHigh = 0LL;
                v333 = 0;
                v198 = FileHandle;
                if ( hFile )
                  v198 = hFile;
                v199 = NtFlushBuffersFile(v198, &IoStatusBlock);
                if ( v199 < 0 )
                {
                  BaseSetLastNTError(v199);
                  goto LABEL_630;
                }
                v200 = v299.QuadPart;
                *(LARGE_INTEGER *)DistanceToMoveHigh = v299;
                SetFilePointer(v198, 0, 0LL, 0);
                v201 = lpBuffer;
                *((_QWORD *)lpBuffer + 5) = v200;
                v175 = v201;
                v201[13] = BasepChecksum(v201, 26LL);
                NextSparseRange = WriteFile(v198, v175, 0x38u, &v333, 0LL);
                if ( !NextSparseRange || v333 != 56 )
                {
                  v40 = hFile;
                  goto LABEL_636;
                }
                v202 = NtFlushBuffersFile(v198, &IoStatusBlock);
                if ( v202 < 0 )
                {
                  BaseSetLastNTError(v202);
                  goto LABEL_628;
                }
                SetFilePointer(v198, DistanceToMoveHigh[0], &DistanceToMoveHigh[1], 0);
              }
              if ( v292 )
              {
                v344 = 1;
                v203 = v307;
                *(_QWORD *)(v292 + 8) += v307;
                v40 = hFile;
                if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                                     v292,
                                     (__int64)&FileInformation,
                                     (__int64)*v41,
                                     FileHandle,
                                     *v39,
                                     v299.QuadPart,
                                     v203,
                                     (__int64)hFile,
                                     2,
                                     1) == -1073741248 )
                {
LABEL_697:
                  NextSparseRange = 0;
                  goto LABEL_495;
                }
              }
            }
            else
            {
              if ( NtCurrentTeb()->LastErrorValue != 87
                || !v184
                || (unsigned int)(HIDWORD(OutBuffer) - 0x10000) > 0xF0000 )
              {
                break;
              }
              Length = HIDWORD(OutBuffer);
              v184 = 0;
              v399 = 0;
              v186 = v369;
            }
          }
          goto LABEL_667;
        }
      }
      else
      {
        v191 = 0x100000;
        if ( v307 - v189 < 0x100000 )
          v191 = v307 - v189;
        v186[6 * k + 12] = v191;
        *(_QWORD *)&v186[6 * v186[6] + 8] = v299.QuadPart + (unsigned int)(v186[6] << 20);
      }
      v192 = 3LL * (unsigned int)v186[6];
      v189 += v186[6 * v186[6] + 12];
      v398 = v189;
      *(_QWORD *)&v186[2 * v192 + 10] = *(_QWORD *)&v186[2 * v192 + 8];
      k = v186[6] + 1;
    }
  }
  v204 = v343;
  if ( v343 )
    BasepCsvEnableDirectIO(*v293, FileHandle);
  if ( NextSparseRange )
  {
    if ( *v39 == v299.QuadPart )
    {
      v303 = 1;
LABEL_271:
      v41 = v293;
LABEL_272:
      v40 = hFile;
      goto LABEL_273;
    }
  }
  else if ( v327 && !v204 )
  {
    v40 = hFile;
    if ( hFile || NtCurrentTeb()->LastErrorValue == 1112 )
      goto LABEL_636;
LABEL_680:
    if ( !v331 && (*v127 & 0x4000) == 0 )
    {
      BaseMarkFileForDelete(FileHandle, v433[0]);
      goto LABEL_342;
    }
    goto LABEL_636;
  }
LABEL_742:
  v41 = v293;
  if ( v292 && *(_QWORD *)(v292 + 128) )
  {
    v410 = v293;
    v411 = *(_QWORD *)(v292 + 136);
    v412 = FileHandle;
    WaitReturn = 0LL;
    v205 = TpAllocWait(&WaitReturn, BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    if ( v205 < 0 )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v205);
      Wait = 0LL;
      goto LABEL_1011;
    }
    Wait = WaitReturn;
    if ( !WaitReturn )
    {
LABEL_1011:
      v40 = hFile;
      goto LABEL_1012;
    }
    TpSetWait(WaitReturn, *(HANDLE *)(v292 + 128), 0LL);
  }
  if ( (*v127 & 0x10000000) != 0 )
  {
    if ( (v323 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v41) )
      BasepRequestCompressedTrafficForFile(*v41);
    if ( (v320 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  if ( v331 )
  {
    v241 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
    v242 = v299.QuadPart;
    v243 = 0LL;
    v425 = 0LL;
    SourceOffset.QuadPart = 0LL;
    DestOffset.QuadPart = 0LL;
    v244 = v338;
    Length = *v338;
    SourceOffset = v299;
    v245 = v294;
    while ( 1 )
    {
      v246 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
      v247 = *v245;
      if ( v310 )
      {
        NextSparseRange = BasepGetNextSparseRange(
                            (unsigned int)&v428,
                            *v244,
                            v247,
                            (unsigned int)&SourceOffset,
                            (__int64)&Length);
        DestOffset = SourceOffset;
        if ( !NextSparseRange )
          goto LABEL_1009;
        if ( !v430 )
        {
LABEL_925:
          if ( !NextSparseRange )
            goto LABEL_938;
          v39 = v294;
          if ( !v310 || v299.QuadPart >= *v294 )
            goto LABEL_939;
          if ( a21 || v306 )
          {
            v330 = *v294;
            v249 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
            if ( v249 < 0 )
            {
              NextSparseRange = 0;
              BaseSetLastNTError(v249);
            }
          }
          v250 = v299.QuadPart;
          v251 = *(_DWORD *)v39 - v299.LowPart;
          v307 = v251;
          if ( NextSparseRange && v292 )
          {
            RtlEnterCriticalSection(&CriticalSection);
            v308 = 11999;
            *(_DWORD *)(v292 + 48) = 4;
            *(_QWORD *)(v292 + 80) = (*(_QWORD *)(v292 + 96))++;
            v40 = hFile;
            v41 = v293;
            v252 = BasepCopySetContextAndCheckCallback(
                     v292,
                     (__int64)&FileInformation,
                     (__int64)*v293,
                     FileHandle,
                     *v39,
                     v250,
                     v251,
                     (__int64)hFile,
                     1,
                     1);
            if ( v252 < 0
              || (v299.QuadPart = *v39,
                  v253 = v299.QuadPart,
                  *(_QWORD *)(v292 + 8) += v251,
                  v252 = BasepCopySetContextAndCheckCallback(
                           v292,
                           (__int64)&FileInformation,
                           (__int64)*v41,
                           FileHandle,
                           *v39,
                           v253,
                           v251,
                           (__int64)v40,
                           2,
                           1),
                  v252 < 0) )
            {
              NextSparseRange = 0;
              BaseSetLastNTError(v252);
            }
            v308 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
          }
          else
          {
LABEL_939:
            v40 = hFile;
            v41 = v293;
          }
          if ( v354 )
          {
            InBuffer[0] = 0;
            if ( !DeviceIoControl(FileHandle, 0x900C4u, InBuffer, 1u, 0LL, 0, 0LL, &Overlapped)
              && NtCurrentTeb()->LastErrorValue == 997 )
            {
              LODWORD(hFile) = 0;
              GetOverlappedResultEx(
                (HANDLE)((unsigned __int64)FileHandle | 1),
                &Overlapped,
                (LPDWORD)&hFile,
                0xFFFFFFFF,
                0);
            }
          }
          if ( !NextSparseRange )
          {
            if ( !v40 && !v331 && (*v336 & 0x4000) == 0 )
            {
              BaseMarkFileForDelete(FileHandle, v433[0]);
              goto LABEL_137;
            }
LABEL_273:
            v37 = lpBuffer;
            goto LABEL_1013;
          }
LABEL_499:
          v303 = 1;
          goto LABEL_273;
        }
        v248 = Length;
      }
      else
      {
        SourceOffset = v299;
        DestOffset = v299;
        v248 = Length;
        if ( Length > v247 - v299.QuadPart )
        {
          v248 = v247 - v299.LowPart;
          Length = v247 - v299.LowPart;
        }
        if ( v299.QuadPart == v247 )
          goto LABEL_925;
        v245 = v294;
      }
      v254 = v313;
      if ( v313 )
        Length = ~(v312 - 1) & (v312 + v248 - 1);
      RtlEnterCriticalSection(&CriticalSection);
      v308 = 11676;
      if ( v292 )
      {
        *(_DWORD *)(v292 + 48) = 4;
        *(_QWORD *)(v292 + 80) = (*(_QWORD *)(v292 + 96))++;
        if ( v310 )
          v255 = Length + SourceOffset.LowPart - v299.LowPart;
        else
          v255 = Length;
        v307 = v255;
        FileInformationClass = *v245;
        v256 = v293;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v292,
                             (__int64)&FileInformation,
                             (__int64)*v293,
                             FileHandle,
                             FileInformationClass,
                             v299.QuadPart,
                             v255,
                             (__int64)hFile,
                             1,
                             1) == -1073741248 )
        {
          if ( *(_DWORD *)(v292 + 104) )
            *(_DWORD *)(v292 + 104) = 0;
          NextSparseRange = 0;
LABEL_960:
          BaseSetLastNTError(-1073741248);
          v308 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_61;
        }
      }
      else
      {
        v256 = v293;
      }
      v308 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
LABEL_963:
      v257 = v363;
      while ( 1 )
      {
        v258 = NtCopyFileChunk(
                 *v256,
                 FileHandle,
                 0LL,
                 &IoStatusBlock,
                 Length,
                 &SourceOffset,
                 &DestOffset,
                 0LL,
                 0LL,
                 *v257);
        v259 = TestBlockCloningFallbackEnabled;
        if ( TestBlockCloningFallbackEnabled == -1 )
        {
          v259 = 0;
          TestBlockCloningFallbackEnabled = 0;
        }
        if ( TestBlockCloningFallbackMode && v254 )
        {
          if ( v259 == -1 )
            TestBlockCloningFallbackEnabled = 0;
          if ( TestBlockCloningFallbackMode == 1 )
          {
            if ( !SourceOffset.QuadPart )
              v258 = -1073741637;
          }
          else if ( (unsigned int)(TestBlockCloningFallbackMode - 2) <= 1 && SourceOffset.QuadPart > 0 )
          {
            v258 = -1073741637;
          }
        }
        if ( v258 >= 0 )
          break;
        if ( !v254 )
        {
          BaseSetLastNTError(v258);
          if ( RtlNtStatusToDosError(v258) != 112
            || !v300
            || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(v292, 4, 112, *v294, v299.QuadPart, Length) )
          {
            goto LABEL_1009;
          }
          v256 = v293;
          goto LABEL_963;
        }
        v257 = v363;
        *v363 &= ~1u;
        v254 = 0;
        v313 = 0;
        v256 = v293;
      }
      if ( v254 )
      {
        v245 = v294;
        v261 = *v294;
        v260 = Length;
        if ( SourceOffset.QuadPart + Length > *v294 )
        {
          v260 = v261 - SourceOffset.LowPart;
          Length = v261 - SourceOffset.LowPart;
        }
      }
      else
      {
        v260 = IoStatusBlock.Information;
        Length = IoStatusBlock.Information;
        v245 = v294;
      }
      if ( v310 )
        v262 = v260 + SourceOffset.LowPart - v299.LowPart;
      else
        v262 = v260;
      v307 = v262;
      v263 = v299.QuadPart + v262;
      v299.QuadPart = v263;
      v243 += v260;
      v425 = v243;
      if ( (++v327 & 3) == 0 && v263 || v263 == *v245 )
      {
        *(_QWORD *)v407 = 0LL;
        v334 = 0;
        v264 = FileHandle;
        if ( hFile )
          v264 = hFile;
        v50 = NtFlushBuffersFile(v264, &IoStatusBlock);
        if ( v50 >= 0 )
        {
          v265 = v299.QuadPart;
          *(LARGE_INTEGER *)v407 = v299;
          SetFilePointer(v264, 0, 0LL, 0);
          v266 = lpBuffer;
          *((_QWORD *)lpBuffer + 5) = v265;
          v175 = v266;
          v266[13] = BasepChecksum(v266, 26LL);
          NextSparseRange = WriteFile(v264, v175, 0x38u, &v334, 0LL);
          if ( !NextSparseRange || v334 != 56 )
          {
            v39 = v294;
            v40 = hFile;
            v41 = v293;
            v37 = v175;
            goto LABEL_1013;
          }
          v176 = NtFlushBuffersFile(v264, &IoStatusBlock);
          if ( v176 >= 0 )
          {
            SetFilePointer(v264, v407[0], &v407[1], 0);
            v245 = v294;
            goto LABEL_994;
          }
LABEL_627:
          BaseSetLastNTError(v176);
          v39 = v294;
          v41 = v293;
LABEL_628:
          v40 = hFile;
          v37 = v175;
          goto LABEL_1013;
        }
LABEL_59:
        v51 = v50;
LABEL_60:
        BaseSetLastNTError(v51);
LABEL_61:
        v41 = v293;
LABEL_62:
        v39 = v294;
        goto LABEL_1011;
      }
LABEL_994:
      RtlEnterCriticalSection(&CriticalSection);
      v308 = 11904;
      if ( v292 )
      {
        *(_QWORD *)(v292 + 8) += v262;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v292,
                             (__int64)&FileInformation,
                             (__int64)*v293,
                             FileHandle,
                             *v245,
                             v299.QuadPart,
                             v262,
                             (__int64)hFile,
                             2,
                             1) == -1073741248 )
        {
          if ( *(_DWORD *)(v292 + 104) )
            *(_DWORD *)(v292 + 104) = 0;
          goto LABEL_960;
        }
      }
      v308 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      v244 = v338;
      if ( a20 )
      {
        if ( v299.QuadPart >= *v294 )
        {
          v245 = v294;
        }
        else
        {
          v245 = v294;
          if ( v299.QuadPart > v242 )
          {
            BasepCopyThrottlingDelay(v243, Length, v241, v246, a20);
            v244 = v338;
          }
        }
      }
    }
  }
  m = 0;
  v300 = 0;
  v345 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, (unsigned __int64)v301 << 6);
  if ( !v345 )
  {
LABEL_757:
    v40 = hFile;
    if ( !hFile && (*v127 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle, v433[0]);
    v135 = -1073741801;
    goto LABEL_496;
  }
  v206 = 0;
  m = 0;
  v207 = 1;
  while ( v206 < v301 )
  {
    v208 = (char *)v345 + 64 * (unsigned __int64)v206;
    v209 = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
    *((_QWORD *)v208 + 4) = v209;
    if ( !v209 )
      goto LABEL_757;
    m = ++v206;
  }
  if ( !v313 || v356 )
    v210 = *v338;
  else
    v210 = 0x40000000;
  Length = v210;
  NextSparseRange = BasepInitializeNtCopyChunkContexts(
                      (_DWORD)v345,
                      v301,
                      v299.LowPart,
                      *v39,
                      (unsigned __int64)&v428 & -(__int64)(v310 != 0),
                      v313,
                      v210,
                      v312,
                      (__int64)&v300);
  if ( !NextSparseRange )
  {
    v40 = hFile;
    if ( !hFile && (*v127 & 0x4000) == 0 )
      BaseMarkFileForDelete(FileHandle, v433[0]);
    goto LABEL_1012;
  }
  Handle = (HANDLE)((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                   * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64);
  v405 = (__int64)Handle;
  WaitReturn = (PTP_WAIT)v299.QuadPart;
  v211 = v299.QuadPart;
  v339 = (char *)v299.QuadPart;
  v404 = 0LL;
  v307 = 0;
  v348 = 0;
  v212 = 1;
  NextSparseRange = 1;
  v213 = 0;
  m = 0;
  v214 = v312;
  while ( 1 )
  {
LABEL_774:
    if ( v213 >= v301 )
      goto LABEL_785;
    v215 = (char *)v345 + 64 * (unsigned __int64)v213;
    if ( !*((_DWORD *)v215 + 14) )
      break;
    m = ++v213;
  }
  v405 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  RtlEnterCriticalSection(&CriticalSection);
  v308 = 10978;
  v216 = (ULONG *)(v215 + 24);
  if ( v292 )
  {
    if ( v310 )
      v217 = *v216 + *(_DWORD *)v215 - v211;
    else
      v217 = *v216;
    v307 = v217;
    if ( v310 )
    {
      v211 += v217;
      v339 = (char *)v211;
    }
    *(_DWORD *)(v292 + 48) = 4;
    *((_QWORD *)v215 + 2) = (*(_QWORD *)(v292 + 96))++;
    *(_QWORD *)(v292 + 80) = *((_QWORD *)v215 + 2);
    if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                         v292,
                         (__int64)&FileInformation,
                         (__int64)*v293,
                         FileHandle,
                         *v294,
                         v299.QuadPart,
                         v217,
                         (__int64)hFile,
                         1,
                         1) == -1073741248 )
    {
      v207 = 0;
      NextSparseRange = 0;
      BaseSetLastNTError(-1073741248);
      *((_DWORD *)v215 + 14) = 1;
      ++v300;
      v308 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      v214 = v312;
      v212 = 1;
      goto LABEL_785;
    }
  }
  v308 = 0;
  RtlLeaveCriticalSection(&CriticalSection);
  *((_DWORD *)v215 + 10) = 259;
  v222 = v363;
  v223 = *v363;
  *((_DWORD *)v215 + 15) = *v363;
  v224 = NtCopyFileChunk(
           *v293,
           FileHandle,
           *((HANDLE *)v215 + 4),
           (PIO_STATUS_BLOCK)(v215 + 40),
           *v216,
           (PLARGE_INTEGER)v215,
           (PLARGE_INTEGER)v215 + 1,
           0LL,
           0LL,
           v223);
  if ( TestBlockCloningFallbackEnabled == -1 )
    TestBlockCloningFallbackEnabled = 0;
  if ( TestBlockCloningFallbackMode == 1 && (v215[60] & 1) != 0 )
    v224 = -1073741637;
  if ( v224 == -1073741807 )
  {
    *((_DWORD *)v215 + 10) = -1073741807;
LABEL_799:
    v212 = 1;
    m = ++v213;
    v207 = NextSparseRange;
    v214 = v312;
    goto LABEL_774;
  }
  if ( v224 >= 0 )
    goto LABEL_799;
  v212 = 1;
  if ( (v215[60] & 1) == 0 )
  {
    v207 = 0;
    NextSparseRange = 0;
    BaseSetLastNTError(v224);
    *((_DWORD *)v215 + 14) = 1;
    ++v300;
    v214 = v312;
LABEL_785:
    v218 = 0;
    for ( m = 0; ; m = v218 )
    {
      while ( 1 )
      {
        if ( !v207 )
          goto LABEL_823;
        v219 = 0;
        v329 = 0;
        v220 = (char *)v345 + 64 * (unsigned __int64)v218;
        if ( v300 == v301 )
          goto LABEL_823;
        if ( *((_DWORD *)v220 + 14) )
        {
          v221 = (v218 + 1) % v301;
          goto LABEL_790;
        }
        v225 = *((_DWORD *)v220 + 10);
        if ( v225 == 259 )
        {
          v225 = NtWaitForSingleObject(*((HANDLE *)v220 + 4), 0, 0LL);
          v219 = v329;
          if ( v225 >= 0 )
            v225 = *((_DWORD *)v220 + 10);
        }
        if ( TestBlockCloningFallbackEnabled == -1 )
          TestBlockCloningFallbackEnabled = 0;
        if ( TestBlockCloningFallbackMode == 3 && (v220[60] & 1) != 0 && *((__int64 *)v220 + 2) > 1 )
          v225 = -1073741637;
        if ( v225 == -1073741807 )
          goto LABEL_823;
        if ( v225 < 0 )
        {
          if ( (v220[60] & 1) == 0 )
          {
            v207 = 0;
            NextSparseRange = 0;
            BaseSetLastNTError(v225);
            goto LABEL_842;
          }
          *v363 &= ~1u;
          v313 = 0;
          v219 = 1;
          v329 = 1;
          if ( a21 || v306 )
          {
            v214 = v328;
            v312 = v328;
          }
          else
          {
            v214 = 1;
            v312 = 1;
          }
        }
        if ( !v219 )
          break;
        v39 = v294;
LABEL_884:
        *((_DWORD *)v220 + 10) = 259;
        v238 = *v363;
        *((_DWORD *)v220 + 15) = *v363;
        v239 = NtCopyFileChunk(
                 *v293,
                 FileHandle,
                 *((HANDLE *)v220 + 4),
                 (PIO_STATUS_BLOCK)(v220 + 40),
                 *((_DWORD *)v220 + 6),
                 (PLARGE_INTEGER)v220,
                 (PLARGE_INTEGER)v220 + 1,
                 0LL,
                 0LL,
                 v238);
        if ( v239 == -1073741807 )
        {
          *((_DWORD *)v220 + 10) = -1073741807;
        }
        else
        {
          if ( v239 < 0 )
          {
            v207 = 0;
            NextSparseRange = 0;
            BaseSetLastNTError(v239);
            *((_DWORD *)v220 + 14) = 1;
            ++v300;
            goto LABEL_824;
          }
          if ( TestBlockCloningFallbackEnabled == -1 )
            TestBlockCloningFallbackEnabled = 0;
          if ( TestBlockCloningFallbackMode == 2 && (v220[60] & 1) != 0 && *((__int64 *)v220 + 2) > 1 )
            *((_DWORD *)v220 + 10) = -1073741637;
        }
        if ( !v329 )
        {
          v221 = (v218 + 1) % v301;
LABEL_790:
          v218 = v221;
          m = v221;
        }
      }
      if ( !v313 )
        *((_DWORD *)v220 + 6) = *((_DWORD *)v220 + 12);
      v229 = *((unsigned int *)v220 + 6);
      if ( v310 )
        v230 = v229 + *(_DWORD *)v220 - v299.LowPart;
      else
        v230 = *((_DWORD *)v220 + 6);
      v307 = v230;
      v231 = v299.QuadPart + v230;
      v299.QuadPart = v231;
      v404 += v229;
      v232 = *v294;
      v233 = v230;
      if ( v231 > *v294 )
      {
        v230 = v232 + v230 - v231;
        v233 = v230;
        v307 = v230;
        v299.QuadPart = v232;
        v330 = v232;
        v234 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
        if ( v234 < 0 )
        {
          v207 = 0;
          NextSparseRange = 0;
          BaseSetLastNTError(v234);
          v212 = 1;
LABEL_842:
          *((_DWORD *)v220 + 14) = 1;
          ++v300;
          if ( v292 )
            *(_QWORD *)(v292 + 80) = *((_QWORD *)v220 + 2);
LABEL_823:
          v39 = v294;
LABEL_824:
          v41 = v293;
          goto LABEL_825;
        }
      }
      RtlEnterCriticalSection(&CriticalSection);
      v308 = 11287;
      if ( v292 )
      {
        *(_QWORD *)(v292 + 8) += v233;
        *(_QWORD *)(v292 + 80) = *((_QWORD *)v220 + 2);
        v39 = v294;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v292,
                             (__int64)&FileInformation,
                             (__int64)*v293,
                             FileHandle,
                             *v294,
                             v299.QuadPart,
                             v230,
                             (__int64)hFile,
                             2,
                             1) == -1073741248 )
        {
          v207 = 0;
          NextSparseRange = 0;
          BaseSetLastNTError(-1073741248);
          v212 = 1;
          *((_DWORD *)v220 + 14) = 1;
          ++v300;
          v308 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_824;
        }
      }
      else
      {
        v39 = v294;
      }
      v308 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      v212 = 1;
      if ( a20 && v301 == 1 && v299.QuadPart < *v39 && v299.QuadPart > (__int64)WaitReturn )
        BasepCopyThrottlingDelay(v404, *((unsigned int *)v220 + 6), (__int64)Handle, v405, a20);
      v235 = v348;
      if ( !v310 || v348 )
        break;
      if ( v428 )
        goto LABEL_867;
      v207 = BasepGetNextSparseRange((unsigned int)&v428, Length, *v39, (_DWORD)v220, (__int64)(v220 + 24));
      NextSparseRange = v207;
      *((_QWORD *)v220 + 1) = *(_QWORD *)v220;
      if ( a21 || v306 || v313 )
        *((_DWORD *)v220 + 6) = ~(v214 - 1) & (v214 + *((_DWORD *)v220 + 6) - 1);
      if ( !v207 )
      {
        *((_DWORD *)v220 + 14) = 1;
        ++v300;
        goto LABEL_824;
      }
      if ( !v430 )
      {
LABEL_867:
        v235 = 1;
LABEL_873:
        v348 = v235;
      }
      if ( !v235 )
      {
        v405 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32)
              * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
        RtlEnterCriticalSection(&CriticalSection);
        v308 = 11414;
        if ( v292 )
        {
          *(_DWORD *)(v292 + 48) = 4;
          v237 = v310 ? *((_DWORD *)v220 + 6) + *(_DWORD *)v220 - (_DWORD)v339 : *((_DWORD *)v220 + 6);
          v307 = v237;
          v339 += v237;
          *((_QWORD *)v220 + 2) = (*(_QWORD *)(v292 + 96))++;
          *(_QWORD *)(v292 + 80) = *((_QWORD *)v220 + 2);
          v39 = v294;
          v41 = v293;
          if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                               v292,
                               (__int64)&FileInformation,
                               (__int64)*v293,
                               FileHandle,
                               *v294,
                               v299.QuadPart,
                               v237,
                               (__int64)hFile,
                               1,
                               1) == -1073741248 )
          {
            v207 = 0;
            NextSparseRange = 0;
            BaseSetLastNTError(-1073741248);
            *((_DWORD *)v220 + 14) = 1;
            ++v300;
            v308 = 0;
            RtlLeaveCriticalSection(&CriticalSection);
LABEL_825:
            if ( !v207 )
            {
              v226 = 0LL;
              v421 = 0LL;
              v400 = 1;
              v227 = 0;
              m = 0;
              while ( v227 < v301 )
              {
                v228 = (char *)v345 + 64 * (unsigned __int64)v227;
                if ( !*((_DWORD *)v228 + 14) )
                {
                  v240 = *((_DWORD *)v228 + 10);
                  if ( v240 == 259 )
                  {
                    v240 = NtWaitForSingleObject(*((HANDLE *)v228 + 4), 0, 0LL);
                    if ( v240 >= 0 )
                      v240 = *((_DWORD *)v228 + 10);
                  }
                  if ( !v313 )
                    *((_DWORD *)v228 + 6) = *((_DWORD *)v228 + 12);
                  if ( v240 >= 0 && v292 && *(_DWORD *)(v292 + 104) && v212 )
                  {
                    v226 += *((unsigned int *)v228 + 6);
                    v421 = v226;
                  }
                  else
                  {
                    v212 = 0;
                    v400 = 0;
                  }
                }
                m = ++v227;
              }
              if ( v212 )
              {
                v299.QuadPart += v226;
                if ( v292 )
                  *(_QWORD *)(v292 + 8) += v226;
              }
            }
            if ( NtCurrentTeb()->LastErrorValue != 1112 && (!v292 || !*(_DWORD *)(v292 + 104)) )
            {
              if ( NextSparseRange )
              {
                BaseSetLastNTError(0);
                goto LABEL_925;
              }
LABEL_938:
              v39 = v294;
              goto LABEL_939;
            }
            goto LABEL_1011;
          }
        }
        v308 = 0;
        RtlLeaveCriticalSection(&CriticalSection);
        v207 = NextSparseRange;
        v214 = v312;
        goto LABEL_884;
      }
      *((_DWORD *)v220 + 14) = 1;
      ++v300;
      v218 = (v218 + 1) % v301;
    }
    v236 = *(_QWORD *)v220 + v301 * (unsigned __int64)Length;
    *(_QWORD *)v220 = v236;
    *((_QWORD *)v220 + 1) = v236;
    *((_DWORD *)v220 + 6) = Length;
    if ( v313 && v236 + Length > *v39 )
      *((_DWORD *)v220 + 6) = ~(v214 - 1) & (v214 + *(_DWORD *)v39 - v236 - 1);
    if ( v236 >= *v39 )
      v235 = 1;
    goto LABEL_873;
  }
  *v222 &= ~1u;
  v313 = 0;
  if ( a21 || v306 )
  {
    v214 = v328;
    v312 = v328;
  }
  else
  {
    v214 = 1;
    v312 = 1;
  }
  Length = *v338;
  v211 = v299.QuadPart;
  v339 = (char *)v299.QuadPart;
  v207 = BasepInitializeNtCopyChunkContexts(
           (_DWORD)v345,
           v301,
           v299.LowPart,
           *v294,
           (unsigned __int64)&v428 & -(__int64)(v310 != 0),
           0,
           Length,
           v214,
           (__int64)&v300);
  NextSparseRange = v207;
  if ( v207 )
  {
    v213 = 0;
    m = 0;
    goto LABEL_774;
  }
  v40 = hFile;
  if ( hFile || (*v336 & 0x4000) != 0 )
  {
    v39 = v294;
    goto LABEL_636;
  }
  BaseMarkFileForDelete(FileHandle, v433[0]);
LABEL_341:
  v39 = v294;
LABEL_342:
  v41 = v293;
LABEL_1012:
  v37 = lpBuffer;
LABEL_1013:
  v84 = v297;
LABEL_1014:
  if ( v308 )
    RtlLeaveCriticalSection(&CriticalSection);
  v267 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v267);
  }
  if ( v292 )
  {
    if ( v355 )
    {
      *(_QWORD *)(v292 + 56) = *v39;
      *(LARGE_INTEGER *)(v292 + 64) = v299;
      *(_DWORD *)(v292 + 20) = 1;
      *(_DWORD *)(v292 + 24) = 1235;
      *(_QWORD *)(v292 + 32) = *v41;
      *(_QWORD *)(v292 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4, v292) || (unsigned int)BasepIsCopyCancelled(v292) )
      {
        if ( v303 )
        {
          if ( (unsigned int)BasepIsCopyCancelled(v292) && !v40 )
            BaseMarkFileForDelete(FileHandle, v433[0]);
          BaseSetLastNTError(-1073741248);
          v303 = 0;
        }
      }
    }
  }
  if ( v292 && *(_DWORD *)(v292 + 104) )
  {
    v303 = 0;
    if ( *(_QWORD *)(v292 + 8) < *(_QWORD *)v292 || (unsigned int)BasepIsCopyCancelled(v292) )
    {
      v37[5] = v299.QuadPart;
      *((_DWORD *)v37 + 13) = BasepChecksum(v37, 26LL);
      v330 = v37[5];
      NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
      v270 = FileHandle;
      if ( v40 )
        v270 = v40;
      if ( (unsigned int)BasepWriteRestartState(v270, v37) )
      {
        v269 = -1073740711;
        goto LABEL_1038;
      }
    }
    else
    {
      v330 = v299.QuadPart;
      v268 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v330, 8u, FileEndOfFileInformation);
      if ( v268 >= 0 )
      {
        v303 = 1;
        *(_DWORD *)(v292 + 104) = 0;
      }
      v269 = v268;
LABEL_1038:
      BaseSetLastNTError(v269);
    }
  }
  *v84 = FileHandle;
  if ( v408 )
    *v408 = v306;
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  if ( v345 )
  {
    v271 = 0;
    for ( n = v301; v271 < n; ++v271 )
    {
      v273 = (HANDLE *)((char *)v345 + 64 * (unsigned __int64)v271);
      if ( v273[4] )
      {
        CloseHandle(v273[4]);
        n = v301;
      }
    }
  }
  if ( v352 )
  {
    PrivCopyOffloadStatus(3LL, 0LL, v352);
    v352 = 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v369);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v345);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v361 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v361);
    v361 = 0LL;
  }
  v274 = Str;
  if ( Str == (wchar_t *)v487 )
  {
    v275 = NtCurrentTeb()->StaticUnicodeBuffer;
    v276 = v487;
    v277 = 4LL;
    do
    {
      *(_OWORD *)v275 = *(_OWORD *)v276;
      *((_OWORD *)v275 + 1) = *((_OWORD *)v276 + 1);
      *((_OWORD *)v275 + 2) = *((_OWORD *)v276 + 2);
      *((_OWORD *)v275 + 3) = *((_OWORD *)v276 + 3);
      *((_OWORD *)v275 + 4) = *((_OWORD *)v276 + 4);
      *((_OWORD *)v275 + 5) = *((_OWORD *)v276 + 5);
      *((_OWORD *)v275 + 6) = *((_OWORD *)v276 + 6);
      v275 += 64;
      *((_OWORD *)v275 - 1) = *((_OWORD *)v276 + 7);
      v276 += 128;
      --v277;
    }
    while ( v277 );
    *(_QWORD *)v275 = *(_QWORD *)v276;
    v275[4] = *((_WORD *)v276 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v448 )
  {
    v334 = 0;
    v333 = 0;
    v278 = 0LL;
    v438 = 0LL;
    v439 = 0LL;
    v440 = 0LL;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v274 )
      v278 = wcsrchr(v274, 0x2Eu);
    if ( !v389 )
    {
      memset_0(v485, 0, 0x218uLL);
      if ( v41 )
      {
        if ( *v41 != (HANDLE)-1LL )
          NtQueryVolumeInformationFile(*v41, &IoStatusBlock, v485, 0x218u, FileFsAttributeInformation);
      }
    }
    if ( !v357 )
    {
      memset_0(FsInformation, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
        if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &v438, 0x28u, FileBasicInformation) >= 0 )
          j = v440;
      }
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v274 && (v315 & 0x4000) != 0 && (v323 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(v274, &v334, 0LL);
      if ( SourceString && (j & 0x4000) != 0 && (v320 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &v333, 0LL);
    }
    if ( (unsigned int)dword_1803ACC08 > 5
      && (qword_1803ACC18 & 0x400000000000LL) != 0
      && (qword_1803ACC20 & 0x400000000000LL) == qword_1803ACC20 )
    {
      v282 = LastWin32Error;
      if ( v303 )
        v282 = 0;
      LODWORD(hFile) = v282;
      p_hFile = &hFile;
      v460 = 4LL;
      if ( v39 )
        v283 = *v39;
      else
        v283 = 0LL;
      v408 = (_DWORD *)v283;
      v461 = &v408;
      v462 = 8LL;
      v317[0] = (v315 & 0x4000) != 0;
      v463 = v317;
      v464 = 1LL;
      InBuffer[0] = (j & 0x4000) != 0;
      v465 = InBuffer;
      v466 = 1LL;
      v343 = v334;
      v467 = &v343;
      v468 = 4LL;
      BytesReturned = v333;
      p_BytesReturned = &BytesReturned;
      v470 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v471, v486);
      tlgCreate1Sz_wchar_t((__int64)v472, String1);
      LODWORD(v294) = v323;
      v473 = &v294;
      v474 = 4LL;
      LODWORD(v293) = v320;
      v475 = &v293;
      v476 = 4LL;
      v284 = L"NA";
      if ( v278 )
        v284 = v278;
      tlgCreate1Sz_wchar_t((__int64)v477, v284);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1803ACC08,
        byte_180367FCA,
        &v447,
        &ActivityId,
        0xDu,
        (PEVENT_DATA_DESCRIPTOR)&OutputBuffer);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v303;
}

/*
 * XREFs of CreateProcessInternalW @ 0x1800AB2D0
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     CreateProcessInternalA @ 0x1800AAC50 (CreateProcessInternalA.c)
 *     CreateProcessW @ 0x1800AB1D0 (CreateProcessW.c)
 *     CreateProcessAsUserW @ 0x1800AB250 (CreateProcessAsUserW.c)
 *     _CreatePseudoConsole @ 0x18011BD38 (_CreatePseudoConsole.c)
 * Callees:
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     GetPackageFullNameFromToken @ 0x18000A360 (GetPackageFullNameFromToken.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18009EA4C (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x18009FCF0 (AppModelPolicy_GetPolicy_Internal.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800A961C (_tlgCreate1Sz_wchar_t.c)
 *     GetEnvironmentVariableW @ 0x1800CACC0 (GetEnvironmentVariableW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800CF170 (GetModuleHandleA.c)
 *     RevertToSelf @ 0x1800D2290 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x1800DFE70 (ImpersonateLoggedOnUser.c)
 *     BasepAdjustApplicationPath @ 0x1800E7978 (BasepAdjustApplicationPath.c)
 *     SearchPathW @ 0x1800E7E30 (SearchPathW.c)
 *     IsProcessInJob @ 0x1800EA010 (IsProcessInJob.c)
 *     StringCbCopyW @ 0x1800EB16C (StringCbCopyW.c)
 *     BasepCreateProcessParameters @ 0x1800EFAB0 (BasepCreateProcessParameters.c)
 *     StringCbCatW @ 0x1800F45A8 (StringCbCatW.c)
 *     BasepFreeBnoIsolationParameter @ 0x1800FDEF0 (BasepFreeBnoIsolationParameter.c)
 *     BasepCsrCaptureSxsMessage @ 0x1800FEA84 (BasepCsrCaptureSxsMessage.c)
 *     BasepUpdateProcessParametersField @ 0x18010703C (BasepUpdateProcessParametersField.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180109128 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     BasepAddToOrUpdateAttributesList @ 0x180115E1C (BasepAddToOrUpdateAttributesList.c)
 *     RtlStringCchCatW @ 0x180117F4C (RtlStringCchCatW.c)
 *     BuildSubSysCommandLine @ 0x18011A774 (BuildSubSysCommandLine.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x18011C2CC (LoadAppExecutionAliasInfoForExecutable.c)
 *     BasepIsRealtimeAllowed @ 0x18012847C (BasepIsRealtimeAllowed.c)
 *     BasepGetConsoleHost @ 0x1801288F8 (BasepGetConsoleHost.c)
 *     Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline @ 0x180128BD8 (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline.c)
 *     QueryChpeConfiguration @ 0x18012950C (QueryChpeConfiguration.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x18012A71C (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     StringCbCopyExW @ 0x18012B15C (StringCbCopyExW.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x1801336B0 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x180133CCC (IsBasepProcessInvalidImagePresent.c)
 *     IsBasepBrokerSandboxedCreateProcessPresent @ 0x180133D20 (IsBasepBrokerSandboxedCreateProcessPresent.c)
 *     IsBasepCheckPplSupportPresent @ 0x180133D74 (IsBasepCheckPplSupportPresent.c)
 *     IsBasepFreeAppCompatData2Present @ 0x180133DC8 (IsBasepFreeAppCompatData2Present.c)
 *     IsBasepGetPackagedAppInfoForFilePresent @ 0x180133E1C (IsBasepGetPackagedAppInfoForFilePresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x180134BF0 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018A7B4 (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018A7FC (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline @ 0x18018A844 (Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline @ 0x18018A88C (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInlin.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x18018A960 (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 *     BasepIsCurrentProcessSandboxed @ 0x18018EB08 (BasepIsCurrentProcessSandboxed.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18018EBB8 (BuildAppExecutionAliasCommandLine.c)
 *     CurrentProcessFamilyNameMatches @ 0x18018ED28 (CurrentProcessFamilyNameMatches.c)
 *     ExtractJobListAttribute @ 0x18018EE48 (ExtractJobListAttribute.c)
 *     Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline @ 0x18018F014 (Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInli.c)
 *     Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018F05C (Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline @ 0x18018F0A4 (Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline @ 0x18018F0EC (Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline @ 0x18018F134 (Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline @ 0x18018F17C (Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline @ 0x18018F1C4 (Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline.c)
 *     GetEAAumidIfPresent @ 0x18018F20C (GetEAAumidIfPresent.c)
 *     ShouldAvoidInlineJobListAssignment @ 0x18018FCD0 (ShouldAvoidInlineJobListAssignment.c)
 *     ShouldRelaunchWithWin32alacarteIdentity @ 0x18018FD70 (ShouldRelaunchWithWin32alacarteIdentity.c)
 *     LUAIsShadowAdminEnabled @ 0x1801980EC (LUAIsShadowAdminEnabled.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x1801981C1 (_local_unwind_1.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        void *a8,
        PWSTR FileName,
        __int64 a10,
        __int64 a11)
{
  __int64 v13; // r15
  int v14; // r14d
  WCHAR *v15; // r12
  __int64 v16; // r13
  NTSTATUS v17; // ecx
  struct _PEB *v18; // rbx
  __int64 v19; // rdx
  HANDLE ThreadDebugObject; // rcx
  char v21; // al
  NTSTATUS v22; // eax
  PVOID v23; // r15
  __int64 v24; // rax
  char *v25; // rcx
  __int64 v26; // r14
  int v27; // eax
  __m128i v28; // xmm2
  NTSTATUS v29; // ecx
  unsigned int ProcessInternalW; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v32; // eax
  ULONG ProcessAsUserInsideSecurityEnvironment; // eax
  ULONG v34; // ecx
  __int64 v35; // r13
  int v36; // ebx
  int v37; // edx
  bool v38; // cf
  int v39; // edx
  __int64 v40; // rcx
  PVOID Heap; // rbx
  int FullPathName_UEx; // eax
  unsigned int v43; // eax
  const WCHAR *v44; // rcx
  const wchar_t *v45; // r8
  PVOID v46; // rdx
  HANDLE v47; // r13
  void *v48; // rbx
  const wchar_t *v49; // rbx
  __int64 v50; // rdx
  __int128 **v51; // rax
  HANDLE v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  char v55; // r15
  char v56; // r13
  NTSTATUS v57; // ecx
  ULONG LastErrorValue; // r14d
  const WCHAR *v59; // rax
  STRSAFE_LPCWSTR v60; // rdx
  STRSAFE_LPCWSTR v61; // rbx
  char v62; // r12
  int ExePath; // eax
  ULONG v64; // eax
  NTSTATUS v65; // ecx
  DWORD FileAttributesW; // eax
  const wchar_t *v67; // rcx
  ULONG v68; // ecx
  SIZE_T v69; // rbx
  PVOID v70; // rax
  wchar_t *v71; // r13
  int v72; // ebx
  RTL_PATH_TYPE v73; // eax
  _WORD *v74; // rax
  _WORD *v75; // rbx
  __int128 *v76; // r8
  ULONG v77; // r14d
  int v78; // eax
  char v79; // r15
  struct _PEB *v80; // r15
  int v81; // eax
  PRTL_USER_PROCESS_PARAMETERS v82; // rax
  PRTL_USER_PROCESS_PARAMETERS v83; // rax
  int v84; // r14d
  char v85; // al
  _WORD *v86; // rax
  int v87; // eax
  struct _PEB *v88; // r14
  int v89; // eax
  PRTL_USER_PROCESS_PARAMETERS v90; // rax
  PRTL_USER_PROCESS_PARAMETERS v91; // rax
  _WORD *v92; // rax
  _WORD *v93; // r14
  int v94; // r15d
  __int64 v95; // rax
  char v96; // al
  __int64 v97; // rdx
  _WORD *v98; // rcx
  int v99; // eax
  int v100; // ecx
  __int128 **v101; // rax
  const WCHAR *v102; // r14
  __int64 v103; // rdx
  __int64 v104; // rdx
  HANDLE v105; // r15
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rcx
  WCHAR *v109; // rax
  __int64 v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rcx
  int v113; // eax
  DWORD v114; // eax
  unsigned int v115; // ecx
  int v116; // ebx
  __int128 *v117; // rcx
  int v118; // r12d
  __int64 v119; // rdx
  __int64 v120; // rcx
  char v121; // r11
  char v122; // bl
  char v123; // r8
  int v124; // r12d
  __int64 v125; // r14
  int v126; // eax
  bool v127; // al
  char v128; // cl
  int v129; // eax
  char v130; // r11
  int v131; // eax
  char v132; // r10
  char v133; // r10
  int v134; // eax
  char v135; // cl
  char v136; // cl
  int v137; // eax
  char v138; // r10
  char v139; // r10
  int v140; // eax
  char v141; // cl
  char v142; // cl
  int v143; // eax
  char v144; // r10
  char v145; // r10
  int v146; // eax
  char v147; // al
  int v148; // eax
  bool v149; // al
  char v150; // r10
  int v151; // eax
  char v152; // r11
  char v153; // r11
  int v154; // eax
  char v155; // r10
  char v156; // r10
  int v157; // eax
  char v158; // r11
  char v159; // r11
  int v160; // eax
  char v161; // cl
  char v162; // cl
  int v163; // eax
  char v164; // r10
  char v165; // r10
  int v166; // eax
  char v167; // r8
  char v168; // r8
  int v169; // eax
  char v170; // al
  int v171; // eax
  bool v172; // al
  char v173; // cl
  int v174; // eax
  char v175; // al
  char v176; // r9
  char v177; // r14
  char v178; // r8
  char v179; // r10
  __int64 v180; // rax
  unsigned int v181; // eax
  int v182; // eax
  __int16 v183; // ax
  char v184; // cl
  char v185; // dl
  char v186; // dl
  char v187; // dl
  char v188; // dl
  char v189; // dl
  char v190; // dl
  char v191; // dl
  char v192; // cl
  __int128 *v193; // r8
  __int128 *v194; // rdx
  PWSTR v195; // rbx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  PVOID v197; // r13
  __int64 Length; // rbx
  WCHAR *v199; // rax
  WCHAR *v200; // r12
  int v201; // eax
  NTSTATUS v202; // eax
  NTSTATUS v203; // ecx
  HANDLE v204; // rcx
  ULONG v205; // eax
  int v206; // ebx
  BOOL v207; // eax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rcx
  HANDLE FileHandle; // rbx
  _WORD *v212; // r14
  int v213; // eax
  void *v214; // rax
  __int64 v215; // rcx
  ULONG v216; // ecx
  WCHAR *v217; // r14
  WCHAR *v218; // rax
  WCHAR *v219; // r14
  DWORD EnvironmentVariableW; // eax
  char v221; // r14
  __int64 v222; // rdx
  __int64 v223; // rcx
  int PackagedAppInfoForFile; // eax
  __int64 v225; // rdx
  const wchar_t *v226; // rcx
  int v227; // ebx
  SIZE_T v228; // rbx
  wchar_t *v229; // rax
  wchar_t *v230; // r14
  const wchar_t *v231; // r8
  int v232; // ebx
  int v233; // ebx
  wchar_t *v234; // rax
  SIZE_T v235; // rbx
  wchar_t *v236; // rax
  int AppExecutionAliasInfoForExecutable; // r14d
  void *v238; // rax
  HANDLE SectionHandle; // rbx
  __int64 v240; // r14
  unsigned __int128 v241; // kr00_16
  int v242; // r12d
  int v243; // eax
  __int64 v244; // rdx
  __int64 v245; // rcx
  int v246; // eax
  __int64 v247; // rdx
  __int64 v248; // rcx
  ULONGLONG PebAddressNative; // r13
  __int64 v250; // rdx
  __int64 v251; // rcx
  char v252; // al
  __int128 *v253; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v255; // rax
  HANDLE v256; // rbx
  unsigned int v257; // eax
  __int64 ConsoleHost; // rcx
  __int64 v259; // rdx
  __int64 v260; // rcx
  NTSTATUS updated; // eax
  __int64 v262; // rdx
  __int64 v263; // rcx
  int v264; // ebx
  int EAAumidIfPresent; // eax
  const wchar_t *v266; // rdx
  int v267; // ebx
  __int64 v268; // rcx
  HANDLE v269; // rbx
  unsigned __int16 *v270; // rax
  char v271; // al
  void *v272; // rbx
  ULONG PackageActivationTokenForSxS3; // eax
  BOOL v274; // ebx
  ULONG v275; // ebx
  char v276; // al
  LONG PackageFullNameFromToken; // ebx
  char v278; // al
  WCHAR *v279; // rdx
  __int64 *v280; // rax
  const int *v281; // rdx
  char v282; // al
  char v283; // al
  WCHAR *v284; // rdx
  __int64 v285; // rcx
  int v286; // eax
  __int64 v287; // rcx
  unsigned __int64 v288; // r14
  HANDLE v289; // r15
  unsigned __int64 i; // rbx
  LONG v291; // ebx
  __int64 v292; // rdx
  PVOID v293; // rcx
  ULONG v294; // edx
  __int64 v295; // rax
  char *v296; // rdx
  unsigned __int8 v297; // cl
  char v298; // bl
  char v299; // r11
  char v300; // r13
  __int64 v301; // r14
  int v302; // eax
  bool v303; // al
  char v304; // cl
  int v305; // eax
  char v306; // r9
  char v307; // r9
  int v308; // eax
  char v309; // cl
  char v310; // cl
  int v311; // eax
  char v312; // r9
  char v313; // r9
  int v314; // eax
  char v315; // cl
  char v316; // cl
  int v317; // eax
  char v318; // r9
  char v319; // r9
  int v320; // eax
  char v321; // cl
  char v322; // cl
  int v323; // eax
  char v324; // al
  int v325; // eax
  char v326; // r10
  bool v327; // al
  char v328; // r9
  int v329; // eax
  char v330; // r10
  char v331; // r10
  int v332; // eax
  char v333; // r9
  char v334; // r9
  int v335; // eax
  char v336; // cl
  char v337; // cl
  int v338; // eax
  char v339; // r9
  char v340; // r9
  int v341; // eax
  char v342; // r10
  char v343; // r10
  int v344; // eax
  char v345; // r9
  char v346; // r9
  int v347; // eax
  char v348; // al
  int v349; // eax
  bool v350; // al
  char v351; // r9
  int v352; // eax
  char v353; // cl
  char v354; // cl
  int v355; // eax
  char v356; // r9
  char v357; // r9
  char v358; // r10
  int v359; // eax
  char v360; // r10
  int v361; // eax
  char v362; // cl
  char v363; // cl
  int v364; // eax
  char v365; // al
  unsigned int v366; // eax
  unsigned int v367; // eax
  int v368; // edx
  ULONG v369; // eax
  __int64 v370; // r8
  bool v371; // zf
  __int64 v372; // rax
  char *v373; // rdx
  char v374; // r11
  char v375; // r10
  char v376; // r13
  __int64 v377; // r14
  int v378; // eax
  bool v379; // al
  char v380; // cl
  int v381; // eax
  char v382; // r9
  char v383; // r9
  int v384; // eax
  char v385; // cl
  char v386; // cl
  int v387; // eax
  char v388; // r9
  char v389; // r9
  int v390; // eax
  char v391; // cl
  char v392; // cl
  int v393; // eax
  char v394; // r9
  char v395; // r9
  int v396; // eax
  char v397; // cl
  char v398; // cl
  int v399; // eax
  char v400; // al
  int v401; // eax
  unsigned __int8 v402; // bl
  bool v403; // al
  char v404; // r9
  int v405; // eax
  char v406; // al
  char v407; // r9
  int v408; // eax
  char v409; // al
  char v410; // r9
  int v411; // eax
  char v412; // al
  char v413; // r9
  int v414; // eax
  char v415; // al
  char v416; // r9
  int v417; // eax
  char v418; // al
  char v419; // r9
  int v420; // eax
  char v421; // al
  char v422; // r9
  int v423; // eax
  char v424; // al
  int v425; // eax
  bool v426; // al
  char v427; // r9
  int v428; // eax
  char v429; // cl
  char v430; // cl
  int v431; // eax
  char v432; // r9
  char v433; // r9
  char v434; // r10
  int v435; // eax
  char v436; // r10
  int v437; // eax
  char v438; // cl
  char v439; // cl
  int v440; // eax
  char v441; // al
  unsigned int v442; // eax
  unsigned int v443; // eax
  int v444; // edx
  __int64 v445; // r12
  unsigned __int64 v446; // r14
  HANDLE v447; // r15
  unsigned __int64 j; // rbx
  __int64 v449; // r8
  __int64 v450; // r12
  ULONG v451; // r12d
  __int64 v452; // rdx
  __int64 v453; // rcx
  _QWORD *v454; // r14
  char v455; // al
  const wchar_t *v456; // rax
  __int64 *v457; // rax
  const int *v458; // rdx
  char v459; // al
  const wchar_t *v460; // rax
  char v461; // al
  PVOID v462; // r14
  HANDLE v463; // rcx
  __int64 v464; // rdx
  __int64 v465; // rcx
  __int64 v466; // r14
  char v467; // al
  const wchar_t *v468; // rax
  __int64 *v469; // rax
  const int *v470; // rdx
  char v471; // al
  const wchar_t *v472; // rax
  _QWORD *v473; // rdx
  unsigned int v474; // r14d
  unsigned int k; // r8d
  void *v476; // rcx
  __int64 v478; // [rsp+0h] [rbp-27B8h] BYREF
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-2788h]
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-2780h]
  PPS_CREATE_INFO CreateInfo; // [rsp+48h] [rbp-2770h]
  PPS_ATTRIBUTE_LIST AttributeList; // [rsp+50h] [rbp-2768h]
  __int128 *v483; // [rsp+C0h] [rbp-26F8h]
  __int128 *v484; // [rsp+C8h] [rbp-26F0h]
  _PS_ATTRIBUTE_LIST *v485; // [rsp+D0h] [rbp-26E8h]
  unsigned int *v486; // [rsp+D8h] [rbp-26E0h]
  int v487; // [rsp+E0h] [rbp-26D8h]
  char v488; // [rsp+F0h] [rbp-26C8h]
  int v489; // [rsp+F4h] [rbp-26C4h]
  NTSTATUS v490; // [rsp+F8h] [rbp-26C0h]
  PVOID HeapHandle; // [rsp+100h] [rbp-26B8h]
  unsigned int v492; // [rsp+108h] [rbp-26B0h] BYREF
  PVOID Buffer; // [rsp+110h] [rbp-26A8h]
  char v494; // [rsp+118h] [rbp-26A0h]
  char v495; // [rsp+119h] [rbp-269Fh]
  unsigned int v496; // [rsp+120h] [rbp-2698h] BYREF
  char v497; // [rsp+128h] [rbp-2690h]
  ULONG ProcessFlags; // [rsp+12Ch] [rbp-268Ch] BYREF
  char v499; // [rsp+130h] [rbp-2688h]
  HANDLE Process; // [rsp+138h] [rbp-2680h] BYREF
  char v501; // [rsp+140h] [rbp-2678h]
  char v502; // [rsp+141h] [rbp-2677h]
  NTSTATUS ExitStatus; // [rsp+144h] [rbp-2674h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+148h] [rbp-2670h] BYREF
  __int64 v505; // [rsp+150h] [rbp-2668h] BYREF
  char v506; // [rsp+158h] [rbp-2660h]
  char v507; // [rsp+159h] [rbp-265Fh]
  __int128 v508; // [rsp+160h] [rbp-2658h]
  __int128 v509; // [rsp+170h] [rbp-2648h]
  __int128 v510; // [rsp+180h] [rbp-2638h]
  PCWSTR DosPathName; // [rsp+190h] [rbp-2628h] BYREF
  int v512; // [rsp+198h] [rbp-2620h]
  bool v513; // [rsp+19Ch] [rbp-261Ch] BYREF
  char v514; // [rsp+19Dh] [rbp-261Bh] BYREF
  char v515; // [rsp+19Eh] [rbp-261Ah] BYREF
  bool v516; // [rsp+19Fh] [rbp-2619h] BYREF
  bool v517; // [rsp+1A0h] [rbp-2618h] BYREF
  bool v518; // [rsp+1A1h] [rbp-2617h] BYREF
  bool v519; // [rsp+1A2h] [rbp-2616h] BYREF
  bool v520; // [rsp+1A3h] [rbp-2615h] BYREF
  bool v521; // [rsp+1A4h] [rbp-2614h] BYREF
  bool v522; // [rsp+1A5h] [rbp-2613h] BYREF
  bool v523; // [rsp+1A6h] [rbp-2612h] BYREF
  char v524; // [rsp+1A7h] [rbp-2611h] BYREF
  char v525; // [rsp+1A8h] [rbp-2610h] BYREF
  bool v526; // [rsp+1A9h] [rbp-260Fh] BYREF
  bool v527; // [rsp+1AAh] [rbp-260Eh] BYREF
  bool v528; // [rsp+1ABh] [rbp-260Dh] BYREF
  bool v529; // [rsp+1ACh] [rbp-260Ch] BYREF
  bool v530; // [rsp+1ADh] [rbp-260Bh] BYREF
  bool v531; // [rsp+1AEh] [rbp-260Ah] BYREF
  bool v532; // [rsp+1AFh] [rbp-2609h] BYREF
  char v533; // [rsp+1B0h] [rbp-2608h] BYREF
  char v534; // [rsp+1B1h] [rbp-2607h]
  bool v535; // [rsp+1B2h] [rbp-2606h] BYREF
  bool v536; // [rsp+1B3h] [rbp-2605h] BYREF
  bool v537; // [rsp+1B4h] [rbp-2604h] BYREF
  bool v538; // [rsp+1B5h] [rbp-2603h] BYREF
  bool v539; // [rsp+1B6h] [rbp-2602h] BYREF
  bool v540; // [rsp+1B7h] [rbp-2601h] BYREF
  char v541; // [rsp+1B8h] [rbp-2600h] BYREF
  char v542; // [rsp+1B9h] [rbp-25FFh] BYREF
  char v543; // [rsp+1BAh] [rbp-25FEh] BYREF
  unsigned __int8 v544; // [rsp+1BBh] [rbp-25FDh]
  char v545; // [rsp+1BCh] [rbp-25FCh] BYREF
  char v546; // [rsp+1BDh] [rbp-25FBh] BYREF
  bool v547; // [rsp+1BEh] [rbp-25FAh] BYREF
  bool v548; // [rsp+1BFh] [rbp-25F9h] BYREF
  PVOID SourceEnvironment; // [rsp+1C0h] [rbp-25F8h] BYREF
  bool v550; // [rsp+1C8h] [rbp-25F0h] BYREF
  bool v551; // [rsp+1C9h] [rbp-25EFh] BYREF
  bool v552; // [rsp+1CAh] [rbp-25EEh] BYREF
  bool v553; // [rsp+1CBh] [rbp-25EDh] BYREF
  bool v554; // [rsp+1CCh] [rbp-25ECh] BYREF
  char v555; // [rsp+1CDh] [rbp-25EBh] BYREF
  HANDLE v556; // [rsp+1D0h] [rbp-25E8h]
  __int64 v557; // [rsp+1D8h] [rbp-25E0h] BYREF
  __int16 v558[2]; // [rsp+1E0h] [rbp-25D8h] BYREF
  int v559; // [rsp+1E4h] [rbp-25D4h]
  unsigned int v560; // [rsp+1E8h] [rbp-25D0h] BYREF
  __int64 v561; // [rsp+1F0h] [rbp-25C8h]
  unsigned int v562; // [rsp+1F8h] [rbp-25C0h]
  unsigned int v563; // [rsp+1FCh] [rbp-25BCh] BYREF
  HANDLE v564; // [rsp+200h] [rbp-25B8h]
  unsigned int NumberOfBytesToWrite; // [rsp+208h] [rbp-25B0h] BYREF
  char NumberOfBytesToWrite_4; // [rsp+20Ch] [rbp-25ACh] BYREF
  PWSTR v567; // [rsp+210h] [rbp-25A8h]
  wchar_t v568; // [rsp+218h] [rbp-25A0h]
  USHORT NativeMachine; // [rsp+21Ch] [rbp-259Ch] BYREF
  char v570; // [rsp+220h] [rbp-2598h]
  __int128 **v571; // [rsp+228h] [rbp-2590h] BYREF
  unsigned int v572; // [rsp+230h] [rbp-2588h] BYREF
  HANDLE ThreadHandle[2]; // [rsp+238h] [rbp-2580h] BYREF
  char v574; // [rsp+248h] [rbp-2570h]
  int v575; // [rsp+249h] [rbp-256Fh]
  __int16 v576; // [rsp+24Dh] [rbp-256Bh]
  char v577; // [rsp+24Fh] [rbp-2569h]
  __int128 v578; // [rsp+250h] [rbp-2568h]
  __int64 v579; // [rsp+260h] [rbp-2558h]
  __int64 v580; // [rsp+268h] [rbp-2550h]
  __int64 v581; // [rsp+270h] [rbp-2548h]
  __int64 v582; // [rsp+278h] [rbp-2540h]
  char v583; // [rsp+280h] [rbp-2538h]
  int v584; // [rsp+281h] [rbp-2537h]
  __int16 v585; // [rsp+285h] [rbp-2533h]
  char v586; // [rsp+287h] [rbp-2531h]
  __int128 v587; // [rsp+288h] [rbp-2530h]
  __int64 v588; // [rsp+298h] [rbp-2520h]
  __int64 v589; // [rsp+2A0h] [rbp-2518h]
  __int64 v590; // [rsp+2A8h] [rbp-2510h]
  _UNICODE_STRING DestinationString; // [rsp+2B0h] [rbp-2508h] BYREF
  HANDLE v592[2]; // [rsp+2C0h] [rbp-24F8h] BYREF
  char v593; // [rsp+2D0h] [rbp-24E8h]
  int v594; // [rsp+2D1h] [rbp-24E7h]
  __int16 v595; // [rsp+2D5h] [rbp-24E3h]
  char v596; // [rsp+2D7h] [rbp-24E1h]
  __int128 v597; // [rsp+2D8h] [rbp-24E0h]
  __int128 v598; // [rsp+2E8h] [rbp-24D0h]
  __int64 v599; // [rsp+2F8h] [rbp-24C0h]
  __int64 v600; // [rsp+300h] [rbp-24B8h]
  char v601; // [rsp+308h] [rbp-24B0h]
  int v602; // [rsp+309h] [rbp-24AFh]
  __int16 v603; // [rsp+30Dh] [rbp-24ABh]
  char v604; // [rsp+30Fh] [rbp-24A9h]
  __int128 v605; // [rsp+310h] [rbp-24A8h]
  __int128 v606; // [rsp+320h] [rbp-2498h]
  __int64 v607; // [rsp+330h] [rbp-2488h]
  int v608; // [rsp+338h] [rbp-2480h] BYREF
  __int64 v609; // [rsp+340h] [rbp-2478h]
  char v610; // [rsp+348h] [rbp-2470h]
  int v611; // [rsp+349h] [rbp-246Fh]
  __int16 v612; // [rsp+34Dh] [rbp-246Bh]
  char v613; // [rsp+34Fh] [rbp-2469h]
  __int64 v614; // [rsp+350h] [rbp-2468h]
  __int64 v615; // [rsp+358h] [rbp-2460h]
  __int16 v616; // [rsp+360h] [rbp-2458h]
  char v617; // [rsp+362h] [rbp-2456h]
  int v618; // [rsp+363h] [rbp-2455h]
  char v619; // [rsp+367h] [rbp-2451h]
  __int64 v620; // [rsp+368h] [rbp-2450h]
  char v621; // [rsp+370h] [rbp-2448h]
  char v622; // [rsp+371h] [rbp-2447h]
  char v623; // [rsp+372h] [rbp-2446h]
  char v624; // [rsp+373h] [rbp-2445h]
  char v625; // [rsp+374h] [rbp-2444h]
  char v626; // [rsp+375h] [rbp-2443h]
  char v627; // [rsp+376h] [rbp-2442h]
  int v628; // [rsp+378h] [rbp-2440h] BYREF
  bool v629; // [rsp+37Ch] [rbp-243Ch] BYREF
  bool v630; // [rsp+37Dh] [rbp-243Bh] BYREF
  bool v631; // [rsp+37Eh] [rbp-243Ah] BYREF
  int v632; // [rsp+380h] [rbp-2438h] BYREF
  bool v633; // [rsp+384h] [rbp-2434h] BYREF
  bool v634; // [rsp+385h] [rbp-2433h] BYREF
  bool v635; // [rsp+386h] [rbp-2432h] BYREF
  bool v636; // [rsp+387h] [rbp-2431h] BYREF
  const wchar_t *v637; // [rsp+388h] [rbp-2430h]
  const WCHAR *v638; // [rsp+390h] [rbp-2428h]
  bool v639; // [rsp+398h] [rbp-2420h] BYREF
  bool v640; // [rsp+399h] [rbp-241Fh] BYREF
  bool v641; // [rsp+39Ah] [rbp-241Eh] BYREF
  bool v642; // [rsp+39Bh] [rbp-241Dh] BYREF
  bool v643; // [rsp+39Ch] [rbp-241Ch] BYREF
  int *v644; // [rsp+3A0h] [rbp-2418h]
  PVOID v645; // [rsp+3A8h] [rbp-2410h] BYREF
  ULONG CurrentParameterFlags; // [rsp+3B0h] [rbp-2408h] BYREF
  unsigned int v647; // [rsp+3B4h] [rbp-2404h] BYREF
  __int128 *v648; // [rsp+3B8h] [rbp-2400h] BYREF
  PVOID v649; // [rsp+3C0h] [rbp-23F8h]
  _UNICODE_STRING v650; // [rsp+3C8h] [rbp-23F0h] BYREF
  int v651; // [rsp+3D8h] [rbp-23E0h]
  int v652; // [rsp+3DCh] [rbp-23DCh] BYREF
  int v653; // [rsp+3E0h] [rbp-23D8h] BYREF
  int v654; // [rsp+3E4h] [rbp-23D4h]
  int v655; // [rsp+3E8h] [rbp-23D0h] BYREF
  PWSTR v656; // [rsp+3F0h] [rbp-23C8h] BYREF
  __int64 v657; // [rsp+3F8h] [rbp-23C0h] BYREF
  HANDLE Handle; // [rsp+400h] [rbp-23B8h]
  void *Src; // [rsp+408h] [rbp-23B0h]
  PVOID BaseAddress; // [rsp+410h] [rbp-23A8h] BYREF
  __int64 v661; // [rsp+418h] [rbp-23A0h] BYREF
  STRSAFE_LPCWSTR v662; // [rsp+420h] [rbp-2398h]
  int v663; // [rsp+428h] [rbp-2390h]
  int v664; // [rsp+42Ch] [rbp-238Ch]
  int v665; // [rsp+430h] [rbp-2388h] BYREF
  int v666; // [rsp+434h] [rbp-2384h] BYREF
  int v667; // [rsp+438h] [rbp-2380h] BYREF
  int v668; // [rsp+43Ch] [rbp-237Ch] BYREF
  PVOID v669; // [rsp+440h] [rbp-2378h]
  void *v670; // [rsp+448h] [rbp-2370h]
  struct _PEB *v671; // [rsp+450h] [rbp-2368h]
  __int64 v672; // [rsp+458h] [rbp-2360h]
  __int64 v673; // [rsp+460h] [rbp-2358h]
  HANDLE v674; // [rsp+468h] [rbp-2350h] BYREF
  int v675; // [rsp+470h] [rbp-2348h] BYREF
  WCHAR *v676; // [rsp+478h] [rbp-2340h] BYREF
  HANDLE v677; // [rsp+480h] [rbp-2338h]
  PVOID P; // [rsp+488h] [rbp-2330h]
  __int64 v679; // [rsp+490h] [rbp-2328h] BYREF
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+498h] [rbp-2320h] BYREF
  HANDLE token[2]; // [rsp+4A0h] [rbp-2318h] BYREF
  __int64 v682; // [rsp+4B0h] [rbp-2308h] BYREF
  ULONG v683; // [rsp+4B8h] [rbp-2300h] BYREF
  int v684; // [rsp+4BCh] [rbp-22FCh]
  unsigned int v685; // [rsp+4C0h] [rbp-22F8h] BYREF
  ULONG v686; // [rsp+4C4h] [rbp-22F4h] BYREF
  unsigned int v687; // [rsp+4C8h] [rbp-22F0h] BYREF
  ULONG v688; // [rsp+4CCh] [rbp-22ECh] BYREF
  int v689; // [rsp+4D0h] [rbp-22E8h]
  int v690; // [rsp+4D4h] [rbp-22E4h]
  int v691; // [rsp+4D8h] [rbp-22E0h]
  char v692; // [rsp+4DCh] [rbp-22DCh]
  char v693; // [rsp+4DDh] [rbp-22DBh]
  wchar_t v694; // [rsp+4E0h] [rbp-22D8h]
  char v695; // [rsp+4E4h] [rbp-22D4h]
  USHORT ProcessMachine[2]; // [rsp+4E8h] [rbp-22D0h] BYREF
  char v697; // [rsp+4ECh] [rbp-22CCh]
  unsigned int v698; // [rsp+4F0h] [rbp-22C8h] BYREF
  ULONG v699; // [rsp+4F4h] [rbp-22C4h] BYREF
  unsigned int v700; // [rsp+4F8h] [rbp-22C0h] BYREF
  ULONG v701; // [rsp+4FCh] [rbp-22BCh] BYREF
  __int64 v702; // [rsp+500h] [rbp-22B8h] BYREF
  HANDLE ProcessHandle; // [rsp+508h] [rbp-22B0h] BYREF
  HANDLE TokenHandle; // [rsp+510h] [rbp-22A8h] BYREF
  __int64 v705; // [rsp+518h] [rbp-22A0h] BYREF
  char v706; // [rsp+520h] [rbp-2298h]
  ULONG ReturnedLength; // [rsp+524h] [rbp-2294h] BYREF
  int v708; // [rsp+528h] [rbp-2290h]
  unsigned int v709; // [rsp+52Ch] [rbp-228Ch]
  int v710; // [rsp+530h] [rbp-2288h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+538h] [rbp-2280h] BYREF
  int v712; // [rsp+548h] [rbp-2270h] BYREF
  int v713; // [rsp+54Ch] [rbp-226Ch] BYREF
  int v714; // [rsp+550h] [rbp-2268h] BYREF
  int v715; // [rsp+554h] [rbp-2264h]
  HANDLE v716; // [rsp+558h] [rbp-2260h]
  PWSTR Path; // [rsp+560h] [rbp-2258h] BYREF
  PVOID v718; // [rsp+568h] [rbp-2250h]
  int v719; // [rsp+570h] [rbp-2248h] BYREF
  int v720; // [rsp+574h] [rbp-2244h]
  int v721; // [rsp+578h] [rbp-2240h]
  int v722; // [rsp+57Ch] [rbp-223Ch]
  int v723; // [rsp+580h] [rbp-2238h] BYREF
  int v724; // [rsp+584h] [rbp-2234h] BYREF
  int v725; // [rsp+588h] [rbp-2230h] BYREF
  int v726; // [rsp+58Ch] [rbp-222Ch] BYREF
  BOOL Result; // [rsp+590h] [rbp-2228h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+594h] [rbp-2224h] BYREF
  RTL_PATH_TYPE v729; // [rsp+598h] [rbp-2220h] BYREF
  STRSAFE_LPCWSTR v730; // [rsp+5A0h] [rbp-2218h]
  __int64 v731; // [rsp+5A8h] [rbp-2210h] BYREF
  PVOID v732; // [rsp+5B0h] [rbp-2208h]
  __int128 **v733; // [rsp+5B8h] [rbp-2200h]
  HANDLE DebugObject; // [rsp+5C0h] [rbp-21F8h]
  PVOID v735; // [rsp+5C8h] [rbp-21F0h]
  __int64 v736; // [rsp+5D0h] [rbp-21E8h]
  __int64 v737; // [rsp+5D8h] [rbp-21E0h]
  int v738; // [rsp+5E0h] [rbp-21D8h] BYREF
  int v739; // [rsp+5E4h] [rbp-21D4h] BYREF
  int v740; // [rsp+5E8h] [rbp-21D0h] BYREF
  int v741; // [rsp+5ECh] [rbp-21CCh]
  ULONG Response; // [rsp+5F0h] [rbp-21C8h] BYREF
  int v743; // [rsp+5F4h] [rbp-21C4h]
  ULONG ManifestSize; // [rsp+5F8h] [rbp-21C0h]
  int v745; // [rsp+5FCh] [rbp-21BCh] BYREF
  ULONG ReturnLength; // [rsp+600h] [rbp-21B8h] BYREF
  int TokenInformation; // [rsp+604h] [rbp-21B4h] BYREF
  STRSAFE_LPCWSTR v748; // [rsp+608h] [rbp-21B0h]
  __int64 v749; // [rsp+610h] [rbp-21A8h] BYREF
  ULONGLONG v750; // [rsp+618h] [rbp-21A0h]
  ULONG_PTR RegionSize; // [rsp+620h] [rbp-2198h] BYREF
  PVOID Environment; // [rsp+628h] [rbp-2190h] BYREF
  _UNICODE_STRING v753; // [rsp+630h] [rbp-2188h] BYREF
  __int128 v754; // [rsp+640h] [rbp-2178h]
  __int64 v755; // [rsp+650h] [rbp-2168h]
  PVOID v756; // [rsp+658h] [rbp-2160h]
  __int128 v757; // [rsp+660h] [rbp-2158h] BYREF
  PVOID v758[2]; // [rsp+670h] [rbp-2148h]
  _PS_CREATE_INFO v759; // [rsp+680h] [rbp-2138h] BYREF
  _UNICODE_STRING v760; // [rsp+6E0h] [rbp-20D8h] BYREF
  int v761; // [rsp+6F0h] [rbp-20C8h] BYREF
  unsigned int v762; // [rsp+6F4h] [rbp-20C4h] BYREF
  int v763; // [rsp+6F8h] [rbp-20C0h] BYREF
  int v764; // [rsp+6FCh] [rbp-20BCh]
  int v765; // [rsp+700h] [rbp-20B8h] BYREF
  int v766; // [rsp+704h] [rbp-20B4h] BYREF
  int v767; // [rsp+708h] [rbp-20B0h] BYREF
  int v768; // [rsp+70Ch] [rbp-20ACh] BYREF
  int v769; // [rsp+710h] [rbp-20A8h] BYREF
  int v770; // [rsp+714h] [rbp-20A4h] BYREF
  ULONG v771; // [rsp+718h] [rbp-20A0h]
  UINT32 v772; // [rsp+71Ch] [rbp-209Ch] BYREF
  int v773; // [rsp+720h] [rbp-2098h]
  ULONG v774; // [rsp+724h] [rbp-2094h] BYREF
  HANDLE v775; // [rsp+728h] [rbp-2090h] BYREF
  __int64 v776; // [rsp+730h] [rbp-2088h]
  PVOID v777; // [rsp+738h] [rbp-2080h]
  __int64 v778; // [rsp+740h] [rbp-2078h] BYREF
  unsigned __int16 *v779; // [rsp+748h] [rbp-2070h]
  PVOID v780; // [rsp+750h] [rbp-2068h]
  __int64 v781; // [rsp+758h] [rbp-2060h] BYREF
  __int64 v782; // [rsp+760h] [rbp-2058h] BYREF
  UINT32 applicationUserModelIdLength; // [rsp+768h] [rbp-2050h] BYREF
  LONG v784; // [rsp+76Ch] [rbp-204Ch] BYREF
  UINT32 v785; // [rsp+770h] [rbp-2048h] BYREF
  LONG v786; // [rsp+774h] [rbp-2044h] BYREF
  UINT32 packageFullNameLength; // [rsp+778h] [rbp-2040h] BYREF
  ULONG v788; // [rsp+77Ch] [rbp-203Ch] BYREF
  BOOL v789; // [rsp+780h] [rbp-2038h]
  unsigned int v790; // [rsp+784h] [rbp-2034h] BYREF
  int v791; // [rsp+788h] [rbp-2030h]
  int v792; // [rsp+78Ch] [rbp-202Ch] BYREF
  __int64 v793; // [rsp+790h] [rbp-2028h] BYREF
  __int64 v794; // [rsp+798h] [rbp-2020h]
  __int64 v795; // [rsp+7A0h] [rbp-2018h] BYREF
  __int64 v796; // [rsp+7A8h] [rbp-2010h]
  _UNICODE_STRING DynamicString; // [rsp+7B0h] [rbp-2008h] BYREF
  __m128i Buf1; // [rsp+7C0h] [rbp-1FF8h] BYREF
  __int128 v799; // [rsp+7D0h] [rbp-1FE8h]
  __int128 v800; // [rsp+7E0h] [rbp-1FD8h]
  __m128i v801; // [rsp+7F0h] [rbp-1FC8h]
  __int128 v802; // [rsp+800h] [rbp-1FB8h]
  __int128 v803; // [rsp+810h] [rbp-1FA8h]
  void *v804; // [rsp+820h] [rbp-1F98h]
  unsigned __int64 v805; // [rsp+830h] [rbp-1F88h]
  __int64 v806; // [rsp+838h] [rbp-1F80h]
  const WCHAR *v807; // [rsp+840h] [rbp-1F78h]
  __int64 v808; // [rsp+848h] [rbp-1F70h] BYREF
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+850h] [rbp-1F68h] BYREF
  _WORD v810[2]; // [rsp+858h] [rbp-1F60h] BYREF
  int v811; // [rsp+85Ch] [rbp-1F5Ch]
  const WCHAR *v812; // [rsp+860h] [rbp-1F58h]
  __m128i v813; // [rsp+868h] [rbp-1F50h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+878h] [rbp-1F40h] BYREF
  __int64 v815; // [rsp+880h] [rbp-1F38h]
  ULONGLONG ManifestAddress; // [rsp+888h] [rbp-1F30h]
  unsigned __int64 v817; // [rsp+890h] [rbp-1F28h] BYREF
  unsigned __int64 v818; // [rsp+898h] [rbp-1F20h]
  __int64 v819; // [rsp+8A0h] [rbp-1F18h]
  unsigned __int64 v820; // [rsp+8A8h] [rbp-1F10h] BYREF
  __int64 v821; // [rsp+8B0h] [rbp-1F08h] BYREF
  __int64 v822; // [rsp+8B8h] [rbp-1F00h] BYREF
  __int64 v823; // [rsp+8C0h] [rbp-1EF8h] BYREF
  __int64 v824; // [rsp+8C8h] [rbp-1EF0h] BYREF
  __int64 v825; // [rsp+8D0h] [rbp-1EE8h] BYREF
  __int64 v826; // [rsp+8D8h] [rbp-1EE0h] BYREF
  __int64 v827; // [rsp+8E0h] [rbp-1ED8h] BYREF
  int v828; // [rsp+8E8h] [rbp-1ED0h]
  int v829; // [rsp+8ECh] [rbp-1ECCh]
  int v830; // [rsp+8F0h] [rbp-1EC8h]
  __int128 v831; // [rsp+8F8h] [rbp-1EC0h] BYREF
  ULONG v832; // [rsp+908h] [rbp-1EB0h]
  __int64 v833; // [rsp+910h] [rbp-1EA8h] BYREF
  PWSTR FilePart; // [rsp+918h] [rbp-1EA0h] BYREF
  __int64 v835; // [rsp+920h] [rbp-1E98h] BYREF
  __int64 v836; // [rsp+928h] [rbp-1E90h] BYREF
  __int64 v837; // [rsp+930h] [rbp-1E88h] BYREF
  __int64 v838; // [rsp+938h] [rbp-1E80h] BYREF
  unsigned __int64 v839; // [rsp+940h] [rbp-1E78h] BYREF
  _PS_PKG_CLAIM v840; // [rsp+948h] [rbp-1E70h] BYREF
  __int64 v841; // [rsp+950h] [rbp-1E68h] BYREF
  __int128 v842; // [rsp+958h] [rbp-1E60h] BYREF
  __int128 v843; // [rsp+968h] [rbp-1E50h]
  __int128 v844; // [rsp+978h] [rbp-1E40h]
  __int64 v845; // [rsp+988h] [rbp-1E30h]
  __int128 v846; // [rsp+990h] [rbp-1E28h] BYREF
  __int128 v847; // [rsp+9A0h] [rbp-1E18h]
  __int128 v848; // [rsp+9B0h] [rbp-1E08h]
  __int64 v849; // [rsp+9C0h] [rbp-1DF8h]
  __int128 v850; // [rsp+9C8h] [rbp-1DF0h] BYREF
  __int128 v851; // [rsp+9D8h] [rbp-1DE0h]
  __int128 v852; // [rsp+9E8h] [rbp-1DD0h]
  __int64 v853; // [rsp+9F8h] [rbp-1DC0h]
  __int128 v854; // [rsp+A00h] [rbp-1DB8h] BYREF
  __int128 v855; // [rsp+A10h] [rbp-1DA8h]
  __int128 v856; // [rsp+A20h] [rbp-1D98h]
  __int64 v857; // [rsp+A30h] [rbp-1D88h]
  _QWORD v858[7]; // [rsp+A38h] [rbp-1D80h] BYREF
  __int128 v859; // [rsp+A70h] [rbp-1D48h] BYREF
  __int128 v860; // [rsp+A80h] [rbp-1D38h]
  __int128 v861; // [rsp+A90h] [rbp-1D28h]
  _BYTE v862[32]; // [rsp+AA0h] [rbp-1D18h] BYREF
  int v863; // [rsp+AC0h] [rbp-1CF8h]
  unsigned __int16 v864; // [rsp+AC4h] [rbp-1CF4h]
  unsigned __int16 v865; // [rsp+AC6h] [rbp-1CF2h]
  __int16 v866; // [rsp+ACEh] [rbp-1CEAh]
  unsigned __int16 v867; // [rsp+AD0h] [rbp-1CE8h]
  __int128 v868; // [rsp+AE0h] [rbp-1CD8h] BYREF
  __int128 v869; // [rsp+AF0h] [rbp-1CC8h] BYREF
  _OWORD v870[2]; // [rsp+B00h] [rbp-1CB8h] BYREF
  _OWORD v871[3]; // [rsp+B20h] [rbp-1C98h] BYREF
  __m128i v872; // [rsp+B50h] [rbp-1C68h]
  __int128 v873; // [rsp+B60h] [rbp-1C58h]
  __int128 v874; // [rsp+B70h] [rbp-1C48h]
  HANDLE v875; // [rsp+B80h] [rbp-1C38h]
  _OWORD v876[3]; // [rsp+B90h] [rbp-1C28h] BYREF
  __int64 v877; // [rsp+BC0h] [rbp-1BF8h]
  unsigned __int64 Parameters[4]; // [rsp+BC8h] [rbp-1BF0h] BYREF
  __int64 *v879; // [rsp+BE8h] [rbp-1BD0h]
  ULONGLONG v880; // [rsp+BF0h] [rbp-1BC8h]
  _OWORD v881[3]; // [rsp+C00h] [rbp-1BB8h] BYREF
  __m128i v882; // [rsp+C30h] [rbp-1B88h]
  __int128 v883; // [rsp+C40h] [rbp-1B78h]
  __int128 v884; // [rsp+C50h] [rbp-1B68h]
  HANDLE StandardError; // [rsp+C60h] [rbp-1B58h]
  _OWORD v886[3]; // [rsp+C70h] [rbp-1B48h] BYREF
  _OWORD v887[3]; // [rsp+CA0h] [rbp-1B18h] BYREF
  int Buf2; // [rsp+CD0h] [rbp-1AE8h] BYREF
  char v889[108]; // [rsp+CD4h] [rbp-1AE4h] BYREF
  int v890; // [rsp+D40h] [rbp-1A78h] BYREF
  char v891[108]; // [rsp+D44h] [rbp-1A74h] BYREF
  _BYTE v892[96]; // [rsp+DB0h] [rbp-1A08h] BYREF
  __int128 v893; // [rsp+E10h] [rbp-19A8h] BYREF
  __int128 v894; // [rsp+E20h] [rbp-1998h]
  __int128 v895; // [rsp+E30h] [rbp-1988h] BYREF
  __int64 v896; // [rsp+E40h] [rbp-1978h]
  GUID v897; // [rsp+E48h] [rbp-1970h] BYREF
  GUID v898; // [rsp+E58h] [rbp-1960h] BYREF
  GUID v899; // [rsp+E68h] [rbp-1950h] BYREF
  GUID ActivityId; // [rsp+E78h] [rbp-1940h] BYREF
  __int128 v901; // [rsp+E88h] [rbp-1930h] BYREF
  __int64 v902; // [rsp+E98h] [rbp-1920h]
  __int128 v903; // [rsp+EA0h] [rbp-1918h] BYREF
  __int64 v904; // [rsp+EB0h] [rbp-1908h]
  _BYTE ApiMessage[52]; // [rsp+EC0h] [rbp-18F8h] BYREF
  NTSTATUS v906; // [rsp+EF4h] [rbp-18C4h]
  unsigned __int64 v907; // [rsp+F00h] [rbp-18B8h]
  unsigned __int64 v908; // [rsp+F08h] [rbp-18B0h]
  __m128i v909; // [rsp+F10h] [rbp-18A8h]
  unsigned int v910; // [rsp+F20h] [rbp-1898h]
  unsigned int v911; // [rsp+F24h] [rbp-1894h]
  unsigned int v912; // [rsp+F28h] [rbp-1890h]
  __int64 v913; // [rsp+F30h] [rbp-1888h]
  _BYTE v914[4]; // [rsp+F38h] [rbp-1880h] BYREF
  ULONG v915; // [rsp+F3Ch] [rbp-187Ch]
  _BYTE v916[12]; // [rsp+FD0h] [rbp-17E8h] BYREF
  _WORD v917[2]; // [rsp+FDCh] [rbp-17DCh] BYREF
  _BYTE v918[16]; // [rsp+FE0h] [rbp-17D8h] BYREF
  __int64 v919; // [rsp+FF0h] [rbp-17C8h] BYREF
  unsigned __int16 v920; // [rsp+FF8h] [rbp-17C0h] BYREF
  int v921; // [rsp+10FCh] [rbp-16BCh]
  ULONGLONG v922; // [rsp+1100h] [rbp-16B8h]
  __int64 PebAddressWow64; // [rsp+1108h] [rbp-16B0h]
  __int16 v924; // [rsp+1110h] [rbp-16A8h]
  bool v925; // [rsp+1112h] [rbp-16A6h]
  _PS_ATTRIBUTE_LIST v926; // [rsp+1280h] [rbp-1538h] BYREF
  __int64 v927; // [rsp+12A8h] [rbp-1510h]
  __int64 v928; // [rsp+12B0h] [rbp-1508h]
  __m128i *v929; // [rsp+12B8h] [rbp-1500h]
  __int64 v930; // [rsp+12C0h] [rbp-14F8h]
  __int64 v931; // [rsp+12C8h] [rbp-14F0h]
  __int64 v932; // [rsp+12D0h] [rbp-14E8h]
  _BYTE *v933; // [rsp+12D8h] [rbp-14E0h]
  __int64 v934; // [rsp+12E0h] [rbp-14D8h]
  _QWORD v935[4]; // [rsp+12E8h] [rbp-14D0h] BYREF
  char v936; // [rsp+1308h] [rbp-14B0h] BYREF
  char v937[8]; // [rsp+1730h] [rbp-1088h] BYREF
  __int64 v938; // [rsp+1738h] [rbp-1080h]
  __int64 v939; // [rsp+1740h] [rbp-1078h]
  _UNICODE_STRING *v940; // [rsp+1748h] [rbp-1070h]
  __int64 v941; // [rsp+1750h] [rbp-1068h]
  __int64 v942; // [rsp+1758h] [rbp-1060h]
  __int64 v943; // [rsp+1760h] [rbp-1058h]
  __int64 *v944; // [rsp+1768h] [rbp-1050h]
  __int64 v945; // [rsp+1770h] [rbp-1048h]
  __int64 v946[5]; // [rsp+1BE0h] [rbp-BD8h] BYREF
  int v947; // [rsp+1C08h] [rbp-BB0h]
  int v948; // [rsp+1C0Ch] [rbp-BACh]
  char *v949; // [rsp+1C10h] [rbp-BA8h]
  int v950; // [rsp+1C18h] [rbp-BA0h]
  int v951; // [rsp+1C1Ch] [rbp-B9Ch]
  ULONG *v952; // [rsp+1C20h] [rbp-B98h]
  int v953; // [rsp+1C28h] [rbp-B90h]
  int v954; // [rsp+1C2Ch] [rbp-B8Ch]
  char *v955; // [rsp+1C30h] [rbp-B88h]
  int v956; // [rsp+1C38h] [rbp-B80h]
  int v957; // [rsp+1C3Ch] [rbp-B7Ch]
  char v958[16]; // [rsp+1C40h] [rbp-B78h] BYREF
  char v959[16]; // [rsp+1C50h] [rbp-B68h] BYREF
  bool *v960; // [rsp+1C60h] [rbp-B58h]
  int v961; // [rsp+1C68h] [rbp-B50h]
  int v962; // [rsp+1C6Ch] [rbp-B4Ch]
  bool *v963; // [rsp+1C70h] [rbp-B48h]
  int v964; // [rsp+1C78h] [rbp-B40h]
  int v965; // [rsp+1C7Ch] [rbp-B3Ch]
  bool *v966; // [rsp+1C80h] [rbp-B38h]
  int v967; // [rsp+1C88h] [rbp-B30h]
  int v968; // [rsp+1C8Ch] [rbp-B2Ch]
  bool *v969; // [rsp+1C90h] [rbp-B28h]
  int v970; // [rsp+1C98h] [rbp-B20h]
  int v971; // [rsp+1C9Ch] [rbp-B1Ch]
  unsigned int *v972; // [rsp+1CA0h] [rbp-B18h]
  int v973; // [rsp+1CA8h] [rbp-B10h]
  int v974; // [rsp+1CACh] [rbp-B0Ch]
  bool *v975; // [rsp+1CB0h] [rbp-B08h]
  int v976; // [rsp+1CB8h] [rbp-B00h]
  int v977; // [rsp+1CBCh] [rbp-AFCh]
  bool *v978; // [rsp+1CC0h] [rbp-AF8h]
  int v979; // [rsp+1CC8h] [rbp-AF0h]
  int v980; // [rsp+1CCCh] [rbp-AECh]
  bool *v981; // [rsp+1CD0h] [rbp-AE8h]
  int v982; // [rsp+1CD8h] [rbp-AE0h]
  int v983; // [rsp+1CDCh] [rbp-ADCh]
  char v984; // [rsp+1CE0h] [rbp-AD8h] BYREF
  __int64 *v985; // [rsp+1D00h] [rbp-AB8h]
  int v986; // [rsp+1D08h] [rbp-AB0h]
  int v987; // [rsp+1D0Ch] [rbp-AACh]
  char *v988; // [rsp+1D10h] [rbp-AA8h]
  int v989; // [rsp+1D18h] [rbp-AA0h]
  int v990; // [rsp+1D1Ch] [rbp-A9Ch]
  ULONG *v991; // [rsp+1D20h] [rbp-A98h]
  int v992; // [rsp+1D28h] [rbp-A90h]
  int v993; // [rsp+1D2Ch] [rbp-A8Ch]
  char *v994; // [rsp+1D30h] [rbp-A88h]
  int v995; // [rsp+1D38h] [rbp-A80h]
  int v996; // [rsp+1D3Ch] [rbp-A7Ch]
  char v997[16]; // [rsp+1D40h] [rbp-A78h] BYREF
  char v998[16]; // [rsp+1D50h] [rbp-A68h] BYREF
  bool *v999; // [rsp+1D60h] [rbp-A58h]
  int v1000; // [rsp+1D68h] [rbp-A50h]
  int v1001; // [rsp+1D6Ch] [rbp-A4Ch]
  bool *v1002; // [rsp+1D70h] [rbp-A48h]
  int v1003; // [rsp+1D78h] [rbp-A40h]
  int v1004; // [rsp+1D7Ch] [rbp-A3Ch]
  bool *v1005; // [rsp+1D80h] [rbp-A38h]
  int v1006; // [rsp+1D88h] [rbp-A30h]
  int v1007; // [rsp+1D8Ch] [rbp-A2Ch]
  bool *v1008; // [rsp+1D90h] [rbp-A28h]
  int v1009; // [rsp+1D98h] [rbp-A20h]
  int v1010; // [rsp+1D9Ch] [rbp-A1Ch]
  unsigned int *v1011; // [rsp+1DA0h] [rbp-A18h]
  int v1012; // [rsp+1DA8h] [rbp-A10h]
  int v1013; // [rsp+1DACh] [rbp-A0Ch]
  bool *v1014; // [rsp+1DB0h] [rbp-A08h]
  int v1015; // [rsp+1DB8h] [rbp-A00h]
  int v1016; // [rsp+1DBCh] [rbp-9FCh]
  bool *v1017; // [rsp+1DC0h] [rbp-9F8h]
  int v1018; // [rsp+1DC8h] [rbp-9F0h]
  int v1019; // [rsp+1DCCh] [rbp-9ECh]
  bool *v1020; // [rsp+1DD0h] [rbp-9E8h]
  int v1021; // [rsp+1DD8h] [rbp-9E0h]
  int v1022; // [rsp+1DDCh] [rbp-9DCh]
  __int64 v1023[5]; // [rsp+1DE0h] [rbp-9D8h] BYREF
  int v1024; // [rsp+1E08h] [rbp-9B0h]
  int v1025; // [rsp+1E0Ch] [rbp-9ACh]
  ULONG *v1026; // [rsp+1E10h] [rbp-9A8h]
  int v1027; // [rsp+1E18h] [rbp-9A0h]
  int v1028; // [rsp+1E1Ch] [rbp-99Ch]
  char *v1029; // [rsp+1E20h] [rbp-998h]
  int v1030; // [rsp+1E28h] [rbp-990h]
  int v1031; // [rsp+1E2Ch] [rbp-98Ch]
  char v1032[16]; // [rsp+1E30h] [rbp-988h] BYREF
  char v1033[16]; // [rsp+1E40h] [rbp-978h] BYREF
  bool *v1034; // [rsp+1E50h] [rbp-968h]
  int v1035; // [rsp+1E58h] [rbp-960h]
  int v1036; // [rsp+1E5Ch] [rbp-95Ch]
  bool *v1037; // [rsp+1E60h] [rbp-958h]
  int v1038; // [rsp+1E68h] [rbp-950h]
  int v1039; // [rsp+1E6Ch] [rbp-94Ch]
  bool *v1040; // [rsp+1E70h] [rbp-948h]
  int v1041; // [rsp+1E78h] [rbp-940h]
  int v1042; // [rsp+1E7Ch] [rbp-93Ch]
  bool *v1043; // [rsp+1E80h] [rbp-938h]
  int v1044; // [rsp+1E88h] [rbp-930h]
  int v1045; // [rsp+1E8Ch] [rbp-92Ch]
  unsigned int *v1046; // [rsp+1E90h] [rbp-928h]
  int v1047; // [rsp+1E98h] [rbp-920h]
  int v1048; // [rsp+1E9Ch] [rbp-91Ch]
  bool *v1049; // [rsp+1EA0h] [rbp-918h]
  int v1050; // [rsp+1EA8h] [rbp-910h]
  int v1051; // [rsp+1EACh] [rbp-90Ch]
  bool *v1052; // [rsp+1EB0h] [rbp-908h]
  int v1053; // [rsp+1EB8h] [rbp-900h]
  int v1054; // [rsp+1EBCh] [rbp-8FCh]
  bool *v1055; // [rsp+1EC0h] [rbp-8F8h]
  int v1056; // [rsp+1EC8h] [rbp-8F0h]
  int v1057; // [rsp+1ECCh] [rbp-8ECh]
  char v1058; // [rsp+1ED0h] [rbp-8E8h] BYREF
  char *v1059; // [rsp+1EF0h] [rbp-8C8h]
  int v1060; // [rsp+1EF8h] [rbp-8C0h]
  int v1061; // [rsp+1EFCh] [rbp-8BCh]
  ULONG *v1062; // [rsp+1F00h] [rbp-8B8h]
  int v1063; // [rsp+1F08h] [rbp-8B0h]
  int v1064; // [rsp+1F0Ch] [rbp-8ACh]
  char *v1065; // [rsp+1F10h] [rbp-8A8h]
  int v1066; // [rsp+1F18h] [rbp-8A0h]
  int v1067; // [rsp+1F1Ch] [rbp-89Ch]
  char v1068[16]; // [rsp+1F20h] [rbp-898h] BYREF
  char v1069[16]; // [rsp+1F30h] [rbp-888h] BYREF
  bool *v1070; // [rsp+1F40h] [rbp-878h]
  int v1071; // [rsp+1F48h] [rbp-870h]
  int v1072; // [rsp+1F4Ch] [rbp-86Ch]
  bool *v1073; // [rsp+1F50h] [rbp-868h]
  int v1074; // [rsp+1F58h] [rbp-860h]
  int v1075; // [rsp+1F5Ch] [rbp-85Ch]
  bool *v1076; // [rsp+1F60h] [rbp-858h]
  int v1077; // [rsp+1F68h] [rbp-850h]
  int v1078; // [rsp+1F6Ch] [rbp-84Ch]
  bool *v1079; // [rsp+1F70h] [rbp-848h]
  int v1080; // [rsp+1F78h] [rbp-840h]
  int v1081; // [rsp+1F7Ch] [rbp-83Ch]
  unsigned int *v1082; // [rsp+1F80h] [rbp-838h]
  int v1083; // [rsp+1F88h] [rbp-830h]
  int v1084; // [rsp+1F8Ch] [rbp-82Ch]
  bool *v1085; // [rsp+1F90h] [rbp-828h]
  int v1086; // [rsp+1F98h] [rbp-820h]
  int v1087; // [rsp+1F9Ch] [rbp-81Ch]
  bool *v1088; // [rsp+1FA0h] [rbp-818h]
  int v1089; // [rsp+1FA8h] [rbp-810h]
  int v1090; // [rsp+1FACh] [rbp-80Ch]
  bool *v1091; // [rsp+1FB0h] [rbp-808h]
  int v1092; // [rsp+1FB8h] [rbp-800h]
  int v1093; // [rsp+1FBCh] [rbp-7FCh]
  __int64 v1094[5]; // [rsp+1FC0h] [rbp-7F8h] BYREF
  int v1095; // [rsp+1FE8h] [rbp-7D0h]
  int v1096; // [rsp+1FECh] [rbp-7CCh]
  ULONG *v1097; // [rsp+1FF0h] [rbp-7C8h]
  int v1098; // [rsp+1FF8h] [rbp-7C0h]
  int v1099; // [rsp+1FFCh] [rbp-7BCh]
  char v1100[16]; // [rsp+2000h] [rbp-7B8h] BYREF
  bool *v1101; // [rsp+2010h] [rbp-7A8h]
  int v1102; // [rsp+2018h] [rbp-7A0h]
  int v1103; // [rsp+201Ch] [rbp-79Ch]
  int *v1104; // [rsp+2020h] [rbp-798h]
  int v1105; // [rsp+2028h] [rbp-790h]
  int v1106; // [rsp+202Ch] [rbp-78Ch]
  __int64 v1107[5]; // [rsp+2030h] [rbp-788h] BYREF
  int v1108; // [rsp+2058h] [rbp-760h]
  int v1109; // [rsp+205Ch] [rbp-75Ch]
  char v1110[16]; // [rsp+2060h] [rbp-758h] BYREF
  bool *v1111; // [rsp+2070h] [rbp-748h]
  int v1112; // [rsp+2078h] [rbp-740h]
  int v1113; // [rsp+207Ch] [rbp-73Ch]
  bool *v1114; // [rsp+2080h] [rbp-738h]
  int v1115; // [rsp+2088h] [rbp-730h]
  int v1116; // [rsp+208Ch] [rbp-72Ch]
  bool *v1117; // [rsp+2090h] [rbp-728h]
  int v1118; // [rsp+2098h] [rbp-720h]
  int v1119; // [rsp+209Ch] [rbp-71Ch]
  unsigned int *v1120; // [rsp+20A0h] [rbp-718h]
  int v1121; // [rsp+20A8h] [rbp-710h]
  int v1122; // [rsp+20ACh] [rbp-70Ch]
  bool *v1123; // [rsp+20B0h] [rbp-708h]
  int v1124; // [rsp+20B8h] [rbp-700h]
  int v1125; // [rsp+20BCh] [rbp-6FCh]
  bool *v1126; // [rsp+20C0h] [rbp-6F8h]
  int v1127; // [rsp+20C8h] [rbp-6F0h]
  int v1128; // [rsp+20CCh] [rbp-6ECh]
  __int64 v1129[5]; // [rsp+20D0h] [rbp-6E8h] BYREF
  int v1130; // [rsp+20F8h] [rbp-6C0h]
  int v1131; // [rsp+20FCh] [rbp-6BCh]
  char v1132[16]; // [rsp+2100h] [rbp-6B8h] BYREF
  bool *v1133; // [rsp+2110h] [rbp-6A8h]
  int v1134; // [rsp+2118h] [rbp-6A0h]
  int v1135; // [rsp+211Ch] [rbp-69Ch]
  bool *v1136; // [rsp+2120h] [rbp-698h]
  int v1137; // [rsp+2128h] [rbp-690h]
  int v1138; // [rsp+212Ch] [rbp-68Ch]
  bool *v1139; // [rsp+2130h] [rbp-688h]
  int v1140; // [rsp+2138h] [rbp-680h]
  int v1141; // [rsp+213Ch] [rbp-67Ch]
  unsigned int *v1142; // [rsp+2140h] [rbp-678h]
  int v1143; // [rsp+2148h] [rbp-670h]
  int v1144; // [rsp+214Ch] [rbp-66Ch]
  bool *v1145; // [rsp+2150h] [rbp-668h]
  int v1146; // [rsp+2158h] [rbp-660h]
  int v1147; // [rsp+215Ch] [rbp-65Ch]
  bool *v1148; // [rsp+2160h] [rbp-658h]
  int v1149; // [rsp+2168h] [rbp-650h]
  int v1150; // [rsp+216Ch] [rbp-64Ch]
  __int64 v1151[5]; // [rsp+2170h] [rbp-648h] BYREF
  int v1152; // [rsp+2198h] [rbp-620h]
  int v1153; // [rsp+219Ch] [rbp-61Ch]
  char v1154[16]; // [rsp+21A0h] [rbp-618h] BYREF
  int *v1155; // [rsp+21B0h] [rbp-608h]
  int v1156; // [rsp+21B8h] [rbp-600h]
  int v1157; // [rsp+21BCh] [rbp-5FCh]
  __int64 *v1158; // [rsp+21C0h] [rbp-5F8h]
  int v1159; // [rsp+21C8h] [rbp-5F0h]
  int v1160; // [rsp+21CCh] [rbp-5ECh]
  __int64 *v1161; // [rsp+21D0h] [rbp-5E8h]
  int v1162; // [rsp+21D8h] [rbp-5E0h]
  int v1163; // [rsp+21DCh] [rbp-5DCh]
  int *v1164; // [rsp+21E0h] [rbp-5D8h]
  int v1165; // [rsp+21E8h] [rbp-5D0h]
  int v1166; // [rsp+21ECh] [rbp-5CCh]
  int *v1167; // [rsp+21F0h] [rbp-5C8h]
  int v1168; // [rsp+21F8h] [rbp-5C0h]
  int v1169; // [rsp+21FCh] [rbp-5BCh]
  __int64 v1170[5]; // [rsp+2200h] [rbp-5B8h] BYREF
  int v1171; // [rsp+2228h] [rbp-590h]
  int v1172; // [rsp+222Ch] [rbp-58Ch]
  char v1173[16]; // [rsp+2230h] [rbp-588h] BYREF
  int *v1174; // [rsp+2240h] [rbp-578h]
  int v1175; // [rsp+2248h] [rbp-570h]
  int v1176; // [rsp+224Ch] [rbp-56Ch]
  __int64 *v1177; // [rsp+2250h] [rbp-568h]
  int v1178; // [rsp+2258h] [rbp-560h]
  int v1179; // [rsp+225Ch] [rbp-55Ch]
  __int64 *v1180; // [rsp+2260h] [rbp-558h]
  int v1181; // [rsp+2268h] [rbp-550h]
  int v1182; // [rsp+226Ch] [rbp-54Ch]
  int *v1183; // [rsp+2270h] [rbp-548h]
  int v1184; // [rsp+2278h] [rbp-540h]
  int v1185; // [rsp+227Ch] [rbp-53Ch]
  int *v1186; // [rsp+2280h] [rbp-538h]
  int v1187; // [rsp+2288h] [rbp-530h]
  int v1188; // [rsp+228Ch] [rbp-52Ch]
  __int64 v1189[5]; // [rsp+2290h] [rbp-528h] BYREF
  int v1190; // [rsp+22B8h] [rbp-500h]
  int v1191; // [rsp+22BCh] [rbp-4FCh]
  ULONG *v1192; // [rsp+22C0h] [rbp-4F8h]
  int v1193; // [rsp+22C8h] [rbp-4F0h]
  int v1194; // [rsp+22CCh] [rbp-4ECh]
  bool *v1195; // [rsp+22D0h] [rbp-4E8h]
  int v1196; // [rsp+22D8h] [rbp-4E0h]
  int v1197; // [rsp+22DCh] [rbp-4DCh]
  __int64 v1198[5]; // [rsp+22E0h] [rbp-4D8h] BYREF
  int v1199; // [rsp+2308h] [rbp-4B0h]
  int v1200; // [rsp+230Ch] [rbp-4ACh]
  ULONG *v1201; // [rsp+2310h] [rbp-4A8h]
  int v1202; // [rsp+2318h] [rbp-4A0h]
  int v1203; // [rsp+231Ch] [rbp-49Ch]
  bool *v1204; // [rsp+2320h] [rbp-498h]
  int v1205; // [rsp+2328h] [rbp-490h]
  int v1206; // [rsp+232Ch] [rbp-48Ch]
  __int64 v1207[5]; // [rsp+2330h] [rbp-488h] BYREF
  int v1208; // [rsp+2358h] [rbp-460h]
  int v1209; // [rsp+235Ch] [rbp-45Ch]
  int *v1210; // [rsp+2360h] [rbp-458h]
  int v1211; // [rsp+2368h] [rbp-450h]
  int v1212; // [rsp+236Ch] [rbp-44Ch]
  char v1213[16]; // [rsp+2370h] [rbp-448h] BYREF
  int *v1214; // [rsp+2380h] [rbp-438h]
  int v1215; // [rsp+2388h] [rbp-430h]
  int v1216; // [rsp+238Ch] [rbp-42Ch]
  __int64 v1217[5]; // [rsp+2390h] [rbp-428h] BYREF
  int v1218; // [rsp+23B8h] [rbp-400h]
  int v1219; // [rsp+23BCh] [rbp-3FCh]
  LONG *v1220; // [rsp+23C0h] [rbp-3F8h]
  int v1221; // [rsp+23C8h] [rbp-3F0h]
  int v1222; // [rsp+23CCh] [rbp-3ECh]
  char v1223[16]; // [rsp+23D0h] [rbp-3E8h] BYREF
  char v1224[16]; // [rsp+23E0h] [rbp-3D8h] BYREF
  char v1225; // [rsp+23F0h] [rbp-3C8h] BYREF
  __int64 *v1226; // [rsp+2410h] [rbp-3A8h]
  int v1227; // [rsp+2418h] [rbp-3A0h]
  int v1228; // [rsp+241Ch] [rbp-39Ch]
  LONG *v1229; // [rsp+2420h] [rbp-398h]
  int v1230; // [rsp+2428h] [rbp-390h]
  int v1231; // [rsp+242Ch] [rbp-38Ch]
  char v1232[16]; // [rsp+2430h] [rbp-388h] BYREF
  char v1233[16]; // [rsp+2440h] [rbp-378h] BYREF
  WCHAR packageFullName[128]; // [rsp+2450h] [rbp-368h] BYREF
  _WORD v1235[136]; // [rsp+2550h] [rbp-268h] BYREF
  WCHAR applicationUserModelId[48]; // [rsp+2660h] [rbp-158h] BYREF

  v879 = &v478;
  v672 = a4;
  v670 = a1;
  v13 = a11;
  v561 = a11;
  v14 = a7;
  DosPathName = a2;
  pszSrc = a3;
  v736 = a4;
  v673 = a5;
  v737 = a5;
  v496 = a7;
  SourceEnvironment = a8;
  v15 = FileName;
  v567 = FileName;
  v16 = a10;
  v815 = a10;
  v806 = a11;
  ReturnLength = 0;
  v647 = 0;
  v560 = 0;
  v563 = 0;
  v795 = 0LL;
  v793 = 0LL;
  Environment = 0LL;
  Buf1.m128i_i32[1] = 0;
  memset_0(&Buf1, 0, 0x64uLL);
  Path = 0LL;
  memset_0(ApiMessage, 0, 0x3B8uLL);
  ReturnedLength = 0;
  memset(v887, 0, 44);
  memset(v886, 0, 44);
  ProcessObjectAttributes = 0LL;
  ThreadObjectAttributes = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  v893 = 0LL;
  v894 = 0LL;
  v508 = 0LL;
  v509 = 0LL;
  v510 = 0LL;
  v810[0] = 18;
  v810[1] = 20;
  v811 = 0;
  v812 = L"ntdll.dll";
  memset_0(&v759, 0, sizeof(v759));
  Result = 0;
  v725 = 0;
  v729 = RtlPathTypeUnknown;
  memset_0(v862, 0, 0x40uLL);
  DynamicString = 0LL;
  *(_QWORD *)&v760.Length = 0LL;
  v541 = 0;
  Response = 0;
  CurrentParameterFlags = 0;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  memset_0(&v926, 0, 0x4A8uLL);
  v492 = 0;
  memset_0(v937, 0, 0x4A8uLL);
  v661 = 0LL;
  v813 = 0LL;
  v650 = 0LL;
  v648 = 0LL;
  v656 = 0LL;
  v676 = 0LL;
  v592[0] = 0LL;
  v571 = 0LL;
  v542 = 0;
  v632 = 0;
  v505 = 0LL;
  v557 = 0LL;
  TokenHandle = 0LL;
  NumberOfBytesToWrite_4 = 0;
  v558[0] = 0;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  memset(v876, 0, sizeof(v876));
  v877 = 0LL;
  v868 = 0LL;
  v808 = 0LL;
  v740 = 0;
  v712 = 0;
  v898 = 0LL;
  v897 = 0LL;
  ActivityId = 0LL;
  v899 = 0LL;
  v675 = 0;
  v817 = 0LL;
  v820 = 0LL;
  v739 = 0;
  v757 = 0LL;
  *(_OWORD *)v758 = 0LL;
  v869 = 0LL;
  memset(v870, 0, sizeof(v870));
  v859 = 0LL;
  v860 = 0LL;
  v861 = 0LL;
  v702 = 0LL;
  if ( !((unsigned __int64)a3 | (unsigned __int64)a2) )
  {
    v17 = -1073741776;
LABEL_1719:
    BaseSetLastNTError(v17);
    return 0LL;
  }
  if ( !v13 || !v16 )
  {
    v17 = -1073741811;
    goto LABEL_1719;
  }
  v674 = 0LL;
  Process = 0LL;
  ThreadHandle[0] = 0LL;
  CaptureBuffer = 0LL;
  v763 = 0;
  FilePart = 0LL;
  v760.Buffer = 0LL;
  v543 = 0;
  ProcessHandle = 0LL;
  v749 = 0LL;
  v645 = 0LL;
  NumberOfBytesToWrite = 0;
  v679 = 0LL;
  v652 = 0;
  v657 = 0LL;
  v608 = 0;
  v572 = 0;
  v745 = 0;
  v682 = 0LL;
  v665 = 0;
  v705 = 0LL;
  v655 = 0;
  ProcessFlags = 0;
  v653 = 0;
  v796 = 0LL;
  v794 = 0LL;
  v831 = 0LL;
  v895 = 0LL;
  v896 = 0LL;
  v903 = 0LL;
  v904 = 0LL;
  v731 = 0LL;
  v726 = 0;
  v713 = 0;
  v628 = 0;
  v666 = 0;
  v901 = 0LL;
  v902 = 0LL;
  memset_0(v892, 0, 0x58uLL);
  v753 = 0LL;
  v754 = 0LL;
  v755 = 0LL;
  *(_OWORD *)token = 0LL;
  v18 = NtCurrentPeb();
  v671 = v18;
  HeapHandle = v18->ProcessHeap;
  memset_0(packageFullName, 0, sizeof(packageFullName));
  v712 = 1;
  v1235[0] = 0;
  if ( (v14 & 0x18) == 0x18 )
  {
LABEL_8:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  if ( (v14 & 0x800) != 0 )
  {
    if ( (v14 & 0x1000) != 0 )
      goto LABEL_8;
  }
  else if ( (v14 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2036) )
  {
    v14 |= 0x800u;
    v496 = v14;
  }
  ThreadDebugObject = 0LL;
  DebugObject = 0LL;
  if ( (v14 & 0x40) != 0 )
  {
    v21 = 1;
  }
  else if ( (v14 & 0x4000) != 0 )
  {
    v21 = 5;
  }
  else if ( (v14 & 0x20) != 0 )
  {
    v21 = 2;
  }
  else if ( (v14 & 0x8000) != 0 )
  {
    v21 = 6;
  }
  else if ( (v14 & 0x80u) == 0 )
  {
    if ( (v14 & 0x100) != 0 )
    {
      LOBYTE(v19) = v670 != 0LL;
      v21 = (BasepIsRealtimeAllowed(0LL, v19) != 0) + 3;
      ThreadDebugObject = DebugObject;
    }
    else
    {
      v21 = 0;
    }
  }
  else
  {
    v21 = 3;
  }
  v541 = v21;
  v496 &= 0xFFFF3E1F;
  if ( (v496 & 0x40000) != 0 )
    ProcessFlags |= 0x40u;
  if ( (v496 & 0x1000000) != 0 )
    ProcessFlags |= 1u;
  if ( (v496 & 0x10000) != 0 )
    ProcessFlags |= 0x100u;
  if ( (v496 & 4) == 0 )
    ProcessFlags |= 0x200u;
  if ( (v496 & 3) != 0 )
  {
    v22 = DbgUiConnectToDbg();
    if ( v22 < 0 )
    {
      v17 = v22;
      goto LABEL_1719;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    if ( (v496 & 2) != 0 )
      ProcessFlags |= 2u;
  }
  v489 = 0;
  v662 = 0LL;
  v568 = 0;
  v732 = 0LL;
  v644 = 0LL;
  v776 = 0LL;
  v819 = 0LL;
  Handle = 0LL;
  v716 = 0LL;
  P = 0LL;
  Buffer = 0LL;
  v497 = 0;
  v718 = 0LL;
  v780 = 0LL;
  v507 = 0;
  v506 = 0;
  v534 = 0;
  v669 = 0LL;
  ExitStatus = 0;
  ManifestAddress = 0LL;
  ManifestSize = 0;
  v663 = 0;
  v654 = 0;
  v499 = 0;
  v23 = HeapHandle;
  v777 = HeapHandle;
  v544 = 0;
  LOBYTE(v690) = 0;
  v570 = 0;
  v564 = 0LL;
  v733 = 0LL;
  v664 = 0;
  v502 = 0;
  v501 = 0;
  v756 = 0LL;
  v735 = 0LL;
  v743 = 0;
  v689 = 0;
  v684 = 0;
  v721 = 0;
  Src = 0LL;
  v779 = 0LL;
  v926.Attributes[0].Attribute = 131077LL;
  v926.Attributes[0].ReturnLength = 0LL;
  v927 = 65539LL;
  v928 = 16LL;
  v930 = 0LL;
  v929 = &v813;
  v931 = 6LL;
  v932 = 64LL;
  v934 = 0LL;
  v933 = v862;
  v492 = 3;
  if ( ThreadDebugObject )
  {
    v935[0] = 393217LL;
    v935[1] = 8LL;
    v935[3] = 0LL;
    v935[2] = ThreadDebugObject;
    v492 = 4;
    v24 = 4LL;
    v25 = &v936;
  }
  else
  {
    v24 = 3LL;
    v25 = (char *)v935;
  }
  if ( v541 )
  {
    *(_QWORD *)v25 = 131080LL;
    v926.Attributes[v492].Size = 1LL;
    v926.Attributes[v492].ReturnLength = 0LL;
    *(&v926.Attributes[0].Value + 4 * v492) = (ULONG_PTR)&v541;
    v24 = ++v492;
  }
  if ( (v496 & 0x4000000) != 0 )
  {
    v725 = 1;
    v926.Attributes[v24].Attribute = 131081LL;
    v926.Attributes[v492].Size = 4LL;
    v926.Attributes[v492].ReturnLength = 0LL;
    *(&v926.Attributes[0].Value + 4 * v492) = (ULONG_PTR)&v725;
    v24 = ++v492;
  }
  if ( (v496 & 0x400000) != 0 )
  {
    v926.Attributes[v24].Attribute = 131090LL;
    v926.Attributes[v492].Size = 8LL;
    v926.Attributes[v492].ReturnLength = 0LL;
    *(&v926.Attributes[0].Value + 4 * v492++) = (ULONG_PTR)&v901;
  }
  v26 = v561;
  *(_OWORD *)v561 = 0LL;
  *(_QWORD *)(v26 + 16) = 0LL;
  if ( SourceEnvironment && (v496 & 0x400) == 0 )
  {
    v27 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v490 = v27;
    if ( v27 < 0 )
    {
      BaseSetLastNTError(v27);
      local_unwind_1(v879, &loc_1800B6C02);
    }
    SourceEnvironment = Environment;
    v496 |= 0x400u;
  }
  v28 = *(__m128i *)v815;
  Buf1 = *(__m128i *)v815;
  v799 = *(_OWORD *)(v815 + 16);
  v800 = *(_OWORD *)(v815 + 32);
  v801 = *(__m128i *)(v815 + 48);
  v802 = *(_OWORD *)(v815 + 64);
  v803 = *(_OWORD *)(v815 + 80);
  v804 = *(void **)(v815 + 96);
  if ( (v496 & 0x80000) == 0 )
    goto LABEL_92;
  if ( _mm_cvtsi128_si32(v28) != 112 )
  {
LABEL_54:
    v29 = -1073741811;
    goto LABEL_55;
  }
  v644 = *(int **)(v815 + 104);
  if ( !v644 )
    goto LABEL_92;
  IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v487 = 32;
  v486 = &v492;
  v485 = &v926;
  v484 = &v869;
  if ( IsEnabledDeviceUsageNoInline )
    v483 = &v757;
  else
    v483 = 0LL;
  v32 = BasepConvertWin32AttributeList(
          (_DWORD)v644,
          0,
          (unsigned int)&v653,
          (unsigned int)&v650,
          (__int64)&v648,
          (__int64)&v542,
          (__int64)&ProcessHandle,
          (__int64)&v702,
          (__int64)&v831,
          (__int64)&v895,
          (__int64)&v903,
          (__int64)&v731,
          (__int64)&v713,
          (__int64)&v726,
          (__int64)&v705,
          (__int64)&v753,
          (__int64)&v628,
          (__int64)&v666,
          (__int64)&v675,
          (__int64)v876,
          (__int64)&v868,
          (__int64)&v808,
          (__int64)&v901,
          (__int64)&ProcessFlags,
          (__int64)v483,
          (__int64)v484,
          (__int64)v485,
          (__int64)v486);
  v490 = v32;
  if ( v32 < 0 )
  {
LABEL_63:
    v29 = v32;
    goto LABEL_55;
  }
  if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned int)Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline()
    && v702 )
  {
    v858[0] = DosPathName;
    v858[1] = pszSrc;
    v858[2] = v496;
    v858[3] = SourceEnvironment;
    v858[4] = v15;
    v858[5] = &Buf1;
    v858[6] = v26;
    ProcessAsUserInsideSecurityEnvironment = BasepCreateProcessAsUserInsideSecurityEnvironment(v670, v702, v858);
    if ( ProcessAsUserInsideSecurityEnvironment )
    {
      v34 = ProcessAsUserInsideSecurityEnvironment;
      goto LABEL_69;
    }
    goto LABEL_70;
  }
  if ( (unsigned int)Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline()
    && v675
    && v666 == 1 )
  {
    v35 = ExtractJobListAttribute(&v926, &v492, &v820);
    v819 = v35;
    Parameters[3] = v35;
  }
  else
  {
    v35 = 0LL;
  }
  if ( (unsigned int)((__int64 (*)(void))Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline)()
    && v675 )
  {
    v36 = ShouldAvoidInlineJobListAssignment(v18);
    if ( (unsigned int)Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v36 && !v35 )
      {
LABEL_83:
        v776 = ExtractJobListAttribute(&v926, &v492, &v817);
        Parameters[2] = v776;
        goto LABEL_84;
      }
      v36 = 0;
    }
    if ( !v36 )
      goto LABEL_84;
    goto LABEL_83;
  }
LABEL_84:
  v37 = *v644;
  if ( (*v644 & 0x100LL) != 0 )
  {
    v544 = 1;
    v695 = 1;
    if ( v648 )
      goto LABEL_54;
  }
  v38 = (*(_QWORD *)&v37 & 0x80000LL) != 0;
  v39 = v663;
  if ( v38 )
    v39 = 1;
  v663 = v39;
  v764 = v39;
  if ( (v653 & 4) != 0 )
    ProcessFlags |= 0x400u;
  if ( (*v644 & 0x20000000) != 0 )
    v496 |= 0x400000u;
LABEL_92:
  if ( (v496 & 0x800) == 0 )
  {
    v40 = -1LL;
    if ( ProcessHandle )
      v40 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v40, 0LL, &Result) && Result )
      v496 = v496 & 0xFFFFE7FF | 0x800;
  }
  if ( (v801.m128i_i16[6] & 0x100) != 0 && (v801.m128i_i16[6] & 0x600) != 0 )
    v801.m128i_i32[3] &= ~0x100u;
  if ( v15 )
  {
    Heap = RtlAllocateHeap(v23, 0, 0x206uLL);
    v718 = Heap;
    if ( !Heap )
      goto LABEL_103;
    InputPathType = RtlPathTypeUnknown;
    FullPathName_UEx = RtlGetFullPathName_UEx(v15, 0x206u, (PWSTR)Heap, &FilePart, &InputPathType);
    if ( FullPathName_UEx < 0 )
      BaseSetLastNTError(FullPathName_UEx);
    if ( (unsigned int)InputPathType >> 1 >= 0x104 )
    {
      v34 = 267;
      goto LABEL_69;
    }
    if ( !((unsigned int)InputPathType >> 1) )
    {
LABEL_56:
      ProcessInternalW = 0;
      goto LABEL_57;
    }
    v567 = (PWSTR)Heap;
    v807 = (const WCHAR *)Heap;
  }
  v32 = BaseFormatObjectAttributes((__int64)v887, v672, 0LL, &ProcessObjectAttributes);
  v490 = v32;
  if ( v32 < 0 )
    goto LABEL_63;
  v32 = BaseFormatObjectAttributes((__int64)v886, v673, 0LL, &ThreadObjectAttributes);
  v490 = v32;
  if ( v32 < 0 )
    goto LABEL_63;
  v43 = v492;
  v562 = v492;
  v44 = DosPathName;
  v638 = DosPathName;
  v45 = pszSrc;
  v637 = pszSrc;
  v46 = SourceEnvironment;
  v649 = SourceEnvironment;
  v47 = v564;
  while ( 1 )
  {
    v492 = v43;
    if ( !a6 || (v512 = 1, v542) )
      v512 = 0;
    v556 = v670;
    v677 = v670;
    SourceEnvironment = v46;
    if ( v557 && *(_DWORD *)(v557 + 548) != 1 )
    {
      v48 = *(void **)(v557 + 552);
LABEL_122:
      v556 = v48;
      v677 = v48;
      goto LABEL_125;
    }
    if ( v505 && *(_DWORD *)(v505 + 32) != 1 )
    {
      v48 = *(void **)(v505 + 16);
      goto LABEL_122;
    }
    if ( v47 )
    {
      DosPathName = v44;
      pszSrc = v45;
      v556 = v47;
      v677 = v47;
    }
LABEL_125:
    if ( (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline()
      && v570 )
    {
      DosPathName = v638;
      v49 = v637;
      pszSrc = v637;
    }
    else
    {
      v49 = v637;
    }
    if ( P )
    {
      if ( DosPathName == P )
        DosPathName = v638;
      RtlFreeHeap(v23, 0, P);
      P = 0LL;
    }
    if ( v732 )
    {
      RtlFreeHeap(v23, 0, v732);
      v732 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v669 )
    {
      if ( pszSrc == v669 )
        pszSrc = v49;
      RtlFreeHeap(v23, 0, v669);
      v669 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v592[0] )
    {
      NtClose(v592[0]);
      v592[0] = 0LL;
    }
    if ( v656 )
    {
      RtlDestroyEnvironment(v656);
      v656 = 0LL;
    }
    v51 = v571;
    if ( v571 )
    {
      if ( v733 )
      {
        BasepReleaseAppXContext();
        v51 = v571;
      }
      v733 = v51;
      v571 = 0LL;
    }
    if ( v716 )
    {
      NtClose(v716);
      v716 = 0LL;
    }
    if ( ThreadHandle[0] )
    {
      if ( DebugObject )
        NtRemoveProcessDebug(Process, DebugObject);
      NtTerminateProcess(Process, -1073741267);
      NtWaitForSingleObject(Process, 0, 0LL);
      NtClose(ThreadHandle[0]);
      ThreadHandle[0] = 0LL;
    }
    v52 = Process;
    if ( Process )
    {
      NtClose(Process);
      Process = 0LL;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v52, v50) )
    {
      BasepFreeAppCompatData(v645, v679, v657);
      v645 = 0LL;
      NumberOfBytesToWrite = 0;
      v679 = 0LL;
      v652 = 0;
      v657 = 0LL;
      v608 = 0;
    }
    if ( (unsigned __int8)IsBasepFreeAppCompatData2Present() )
    {
      BasepFreeAppCompatData2(v749);
      v749 = 0LL;
    }
    if ( !v563 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v54, v53) )
    {
      BasepReleaseSxsCreateProcessUtilityStruct(v892);
      memset_0(v892, 0, 0x58uLL);
    }
    if ( CaptureBuffer )
    {
      CsrFreeCaptureBuffer(CaptureBuffer);
      CaptureBuffer = 0LL;
    }
    BasepFreeBnoIsolationParameter(&v753);
    v55 = 0;
    v622 = 0;
    v56 = 0;
    v623 = 0;
    v709 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_168:
        v57 = -1073741801;
LABEL_169:
        BaseSetLastNTError(v57);
        goto LABEL_170;
      }
      LastErrorValue = 0;
      v771 = 0;
      v59 = pszSrc;
      DosPathName = pszSrc;
      v60 = pszSrc;
      v662 = pszSrc;
      v730 = pszSrc;
      v61 = pszSrc;
      v748 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v62 = 0;
        v621 = 0;
        v61 = pszSrc + 1;
        v748 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v61 )
            goto LABEL_186;
          if ( *v61 == 34 )
            break;
          v748 = ++v61;
          v60 = v61;
          v662 = v61;
          v730 = v61;
        }
        v730 = v61;
        v709 = 0;
LABEL_185:
        v662 = v61;
        v60 = v61;
        goto LABEL_186;
      }
      v62 = 1;
      v621 = 1;
      while ( 2 )
      {
        DosPathName = v59;
        while ( *v61 )
        {
          if ( *v61 == 32 || *v61 == 9 )
          {
            v730 = v61;
            goto LABEL_185;
          }
          v748 = ++v61;
          v60 = v61;
          v662 = v61;
          v730 = v61;
        }
LABEL_186:
        v568 = *v60;
        v694 = v568;
        *v60 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_322;
        v64 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v64;
        if ( v64 )
        {
          if ( v64 >= 0x104 )
          {
            v65 = -1073741562;
            goto LABEL_192;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v662 = v568;
              DosPathName = (PCWSTR)P;
              v67 = pszSrc;
              v26 = v561;
              goto LABEL_207;
            }
            v65 = -1073741638;
LABEL_192:
            BaseSetLastNTError(v65);
          }
        }
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v771 = LastErrorValue;
        }
        *v662 = v568;
        if ( !*v61 || !v62 )
        {
          v68 = LastErrorValue;
          goto LABEL_203;
        }
        v748 = ++v61;
        v60 = v61;
        v662 = v61;
        v730 = v61;
        v55 = 1;
        v622 = 1;
        v709 = 0;
        v59 = pszSrc;
        continue;
      }
    }
    v67 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v56 = 1;
      v623 = 1;
      v67 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_207:
    if ( v55 || v56 )
    {
      v69 = 2 * wcslen(v67) + 6;
      v70 = RtlAllocateHeap(HeapHandle, 0, v69);
      v669 = v70;
      if ( v70 )
      {
        StringCbCopyW((STRSAFE_LPWSTR)v70, v69, L"\"");
        v71 = (wchar_t *)v662;
        if ( v55 )
        {
          v568 = *v662;
          v694 = v568;
          *v662 = 0;
        }
        StringCbCatW((STRSAFE_LPWSTR)v669, v69, pszSrc);
        StringCbCatW((STRSAFE_LPWSTR)v669, v69, L"\"");
        if ( v55 )
        {
          *v71 = v568;
          StringCbCatW((STRSAFE_LPWSTR)v669, v69, v71);
        }
        pszSrc = (STRSAFE_LPCWSTR)v669;
      }
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v68 = 3;
LABEL_203:
      RtlSetLastWin32Error(v68);
      goto LABEL_170;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v72 = ExePath;
    v490 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_322;
    v73 = RtlDetermineDosPathNameType_U(DosPathName);
    v729 = v73;
    if ( (unsigned int)(v73 - 1) > 1 && (unsigned int)(v73 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString) )
    {
      *(_QWORD *)&DynamicString.Length = 0LL;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v729, 0LL);
      v72 = ExePath;
      v490 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_322;
      DestinationString = DynamicString;
      v732 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
      && (unsigned int)Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline()
      && v702 )
    {
      v842 = 0LL;
      v843 = 0LL;
      v844 = 0LL;
      v845 = 0LL;
      v23 = HeapHandle;
      v74 = RtlAllocateHeap(HeapHandle, 0, DestinationString.Length + 2LL);
      v75 = v74;
      if ( v74 )
      {
        memcpy_0(v74, DestinationString.Buffer, DestinationString.Length);
        v75[(unsigned __int64)DestinationString.Length >> 1] = 0;
        *(_QWORD *)&v842 = v75;
        *((_QWORD *)&v842 + 1) = pszSrc;
        LODWORD(v843) = v496;
        *((_QWORD *)&v843 + 1) = SourceEnvironment;
        *(_QWORD *)&v844 = v567;
        *((_QWORD *)&v844 + 1) = &Buf1;
        v845 = v26;
        v76 = &v842;
        goto LABEL_228;
      }
      goto LABEL_103;
    }
    v78 = Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline();
    v79 = v497;
    if ( v78 && !v497 )
    {
      v80 = v671;
      if ( (v671->BitField & 0x10) != 0
        && (NtCurrentPeb()->BitField & 0x20) != 0
        && (unsigned __int8)BasepIsCurrentProcessSandboxed() )
      {
        v846 = 0LL;
        v847 = 0LL;
        v848 = 0LL;
        v849 = 0LL;
        v497 = 1;
        v624 = 1;
        v881[0] = Buf1;
        v881[1] = v799;
        v881[2] = v800;
        v882 = v801;
        v883 = v802;
        v884 = v803;
        StandardError = v804;
        if ( a6 )
        {
          v81 = _mm_cvtsi128_si32(_mm_srli_si128(v801, 12));
          if ( (v81 & 0x700) == 0 )
          {
            v882.m128i_i32[3] = v81 | 0x100;
            v884 = 0LL;
            v82 = v80->ProcessParameters;
            if ( (v82->WindowFlags & 0x200) == 0 )
              *(_QWORD *)&v884 = v82->StandardInput;
            v83 = v80->ProcessParameters;
            if ( (v83->WindowFlags & 0x400) == 0 )
              *((_QWORD *)&v884 + 1) = v83->StandardOutput;
            StandardError = v80->ProcessParameters->StandardError;
          }
        }
        *(_QWORD *)&v846 = DestinationString.Buffer;
        *((_QWORD *)&v846 + 1) = pszSrc;
        LODWORD(v847) = v496;
        *((_QWORD *)&v847 + 1) = SourceEnvironment;
        *(_QWORD *)&v848 = v567;
        *((_QWORD *)&v848 + 1) = v881;
        v849 = v26;
        if ( (unsigned __int8)IsBasepBrokerSandboxedCreateProcessPresent() )
          v84 = BasepBrokerSandboxedCreateProcess(&v846);
        else
          v84 = 120;
        if ( (unsigned int)dword_1803AE020 > 5 )
        {
          if ( (qword_1803AE030 & 0x400000000000LL) == 0
            || (v85 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
          {
            v85 = 0;
          }
          if ( v85 )
          {
            v833 = 0x1000000LL;
            v1151[4] = (__int64)&v833;
            v1152 = 8;
            v1153 = 0;
            tlgCreate1Sz_wchar_t((__int64)v1154, DestinationString.Buffer);
            v770 = v84;
            v1155 = &v770;
            v1156 = 4;
            v1157 = 0;
            v835 = *(_QWORD *)v561;
            v1158 = &v835;
            v1159 = 8;
            v1160 = 0;
            v836 = *(_QWORD *)(v561 + 8);
            v1161 = &v836;
            v1162 = 8;
            v1163 = 0;
            v769 = *(_DWORD *)(v561 + 16);
            v1164 = &v769;
            v1165 = 4;
            v1166 = 0;
            v768 = *(_DWORD *)(v561 + 20);
            v1167 = &v768;
            v1168 = 4;
            v1169 = 0;
            tlgWriteTransfer_EtwEventWriteTransfer(
              (int)&dword_1803AE020,
              (int)&dword_180369D2F,
              0,
              0,
              9u,
              (__int64)v1151);
          }
        }
        if ( !v84 )
        {
LABEL_252:
          ProcessInternalW = 1;
          goto LABEL_171;
        }
      }
      v79 = v497;
    }
    if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
      && (unsigned int)Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline()
      && v702 )
    {
      v850 = 0LL;
      v851 = 0LL;
      v852 = 0LL;
      v853 = 0LL;
      v23 = HeapHandle;
      v86 = RtlAllocateHeap(HeapHandle, 0, DestinationString.Length + 2LL);
      v75 = v86;
      if ( v86 )
      {
        memcpy_0(v86, DestinationString.Buffer, DestinationString.Length);
        v75[(unsigned __int64)DestinationString.Length >> 1] = 0;
        *(_QWORD *)&v850 = v75;
        *((_QWORD *)&v850 + 1) = pszSrc;
        LODWORD(v851) = v496;
        *((_QWORD *)&v851 + 1) = SourceEnvironment;
        *(_QWORD *)&v852 = v567;
        *((_QWORD *)&v852 + 1) = &Buf1;
        v853 = v561;
        v76 = &v850;
LABEL_228:
        v77 = BasepCreateProcessAsUserInsideSecurityEnvironment(v556, v702, v76);
        RtlFreeHeap(v23, 0, v75);
        if ( v77 )
        {
          v34 = v77;
LABEL_69:
          RtlSetLastWin32Error(v34);
          goto LABEL_56;
        }
LABEL_70:
        ProcessInternalW = 1;
LABEL_57:
        v489 = ProcessInternalW;
LABEL_1598:
        v212 = Buffer;
        goto LABEL_1599;
      }
LABEL_103:
      v29 = -1073741801;
LABEL_55:
      BaseSetLastNTError(v29);
      goto LABEL_56;
    }
    v87 = Feature_ProjectTessera_BrokerCreateProcess__private_IsEnabledDeviceUsageNoInline();
    v88 = v671;
    if ( v87
      && !v79
      && (v671->BitField & 0x10) != 0
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (unsigned __int8)BasepIsCurrentProcessSandboxed() )
    {
      v854 = 0LL;
      v855 = 0LL;
      v856 = 0LL;
      v857 = 0LL;
      v497 = 1;
      v624 = 1;
      v871[0] = Buf1;
      v871[1] = v799;
      v871[2] = v800;
      v872 = v801;
      v873 = v802;
      v874 = v803;
      v875 = v804;
      if ( a6 )
      {
        v89 = _mm_cvtsi128_si32(_mm_srli_si128(v801, 12));
        if ( (v89 & 0x700) == 0 )
        {
          v872.m128i_i32[3] = v89 | 0x100;
          v874 = 0LL;
          v90 = v88->ProcessParameters;
          if ( (v90->WindowFlags & 0x200) == 0 )
            *(_QWORD *)&v874 = v90->StandardInput;
          v91 = v88->ProcessParameters;
          if ( (v91->WindowFlags & 0x400) == 0 )
            *((_QWORD *)&v874 + 1) = v91->StandardOutput;
          v875 = v88->ProcessParameters->StandardError;
        }
      }
      v92 = RtlAllocateHeap(HeapHandle, 0, DestinationString.Length + 2LL);
      v93 = v92;
      if ( v92 )
      {
        memcpy_0(v92, DestinationString.Buffer, DestinationString.Length);
        v93[(unsigned __int64)DestinationString.Length >> 1] = 0;
        *(_QWORD *)&v854 = v93;
        *((_QWORD *)&v854 + 1) = pszSrc;
        LODWORD(v855) = v496;
        *((_QWORD *)&v855 + 1) = SourceEnvironment;
        *(_QWORD *)&v856 = v567;
        *((_QWORD *)&v856 + 1) = v871;
        v857 = v561;
        if ( (unsigned __int8)IsBasepBrokerSandboxedCreateProcessPresent() )
          v94 = BasepBrokerSandboxedCreateProcess(&v854);
        else
          v94 = 120;
        RtlFreeHeap(HeapHandle, 0, v93);
      }
      else
      {
        v94 = 8;
        v95 = v561;
        *(_OWORD *)v561 = 0LL;
        *(_QWORD *)(v95 + 16) = 0LL;
      }
      if ( (unsigned int)dword_1803AE020 > 5 )
      {
        if ( (qword_1803AE030 & 0x400000000000LL) == 0
          || (v96 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
        {
          v96 = 0;
        }
        if ( v96 )
        {
          v837 = 0x1000000LL;
          v1170[4] = (__int64)&v837;
          v1171 = 8;
          v1172 = 0;
          tlgCreate1Sz_wchar_t((__int64)v1173, DestinationString.Buffer);
          v767 = v94;
          v1174 = &v767;
          v1175 = 4;
          v1176 = 0;
          v838 = *(_QWORD *)v561;
          v1177 = &v838;
          v1178 = 8;
          v1179 = 0;
          v827 = *(_QWORD *)(v561 + 8);
          v1180 = &v827;
          v1181 = 8;
          v1182 = 0;
          v766 = *(_DWORD *)(v561 + 16);
          v1183 = &v766;
          v1184 = 4;
          v1185 = 0;
          v765 = *(_DWORD *)(v561 + 20);
          v1186 = &v765;
          v1187 = 4;
          v1188 = 0;
          tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_1803AE020, (int)&dword_180369CA2, 0, 0, 9u, (__int64)v1170);
        }
      }
      if ( !v94 )
        goto LABEL_252;
      v88 = v671;
    }
    if ( (v628 & 3) == 3 )
      goto LABEL_287;
    if ( (v88->BitField & 0x10) != 0 && !v505 && !v557 )
    {
      v714 = 720897;
      if ( (int)AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(-6, &v714) >= 0
        && (v714 == 720896 && (v628 & 6) == 0 || v714 == 720898 && (v628 & 5) == 1) )
      {
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v72 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v632);
          v490 = v72;
          if ( v72 < 0 )
            v632 = 0;
        }
        else
        {
          v72 = -1073741823;
          v490 = -1073741823;
        }
      }
      if ( v72 < 0 )
        goto LABEL_301;
      v738 = 2424832;
      v839 = 0LL;
      v840 = 0LL;
      if ( (int)AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 37, &v738, &v840, &v839) < 0 )
      {
        v72 = -1073741823;
        v490 = -1073741823;
      }
      else if ( v738 == 2424833 )
      {
        v689 = 1;
        v828 = 1;
      }
      if ( v72 < 0 )
      {
LABEL_301:
        v57 = v72;
        goto LABEL_169;
      }
    }
    if ( (unsigned int)Feature_EnableRunningHostedAppsWithAEA__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v505 )
      {
        if ( !*(_DWORD *)(v505 + 32) )
        {
          v98 = *(_WORD **)(v505 + 56);
          if ( v98 )
          {
            if ( *v98 )
            {
              v739 = 4;
              v938 = 131097LL;
              v939 = 4LL;
              v941 = 0LL;
              v940 = (_UNICODE_STRING *)&v739;
              BasepAddToOrUpdateAttributesList(v937, 1LL, &v926, &v492, 32);
            }
          }
        }
      }
    }
    if ( v632 || !v650.Length && ((v88->BitField & 0x10) == 0 || v689) )
      goto LABEL_338;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v98, v97) )
      ExePath = BasepAppXExtension(v556, &v650, v648, SourceEnvironment, &v571, &v656);
    else
      ExePath = -1073741823;
    v490 = ExePath;
    if ( ExePath < 0 )
    {
      v571 = 0LL;
      v656 = 0LL;
      goto LABEL_322;
    }
    v99 = Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline();
    v100 = (unsigned __int8)v690;
    if ( v99 )
      v100 = 1;
    v690 = v100;
    v697 = v100;
    if ( v656 )
      SourceEnvironment = v656;
    if ( !v571 )
    {
      *(_QWORD *)&v650.Length = 0LL;
      v650.Buffer = 0LL;
LABEL_338:
      v102 = v567;
      goto LABEL_339;
    }
    RtlInitUnicodeString(&v650, (PCWSTR)v571[3]);
    v101 = v571;
    if ( *v571 )
      v648 = *v571;
    if ( !v571[2] || v505 || v557 && *(_BYTE *)(v557 + 544) )
      goto LABEL_338;
    if ( v718 )
    {
      RtlFreeHeap(HeapHandle, 0, v718);
      v718 = 0LL;
      v101 = v571;
    }
    v102 = (const WCHAR *)v101[2];
    v567 = (PWSTR)v102;
    v807 = v102;
LABEL_339:
    ExePath = GetEmbeddedImageMitigationPolicy(v876, &v895, &v731, &v740);
    v490 = ExePath;
    if ( v740 )
    {
      if ( ExePath < 0 )
        goto LABEL_322;
      v938 = 131088LL;
      v939 = 24LL;
      v941 = 0LL;
      v940 = (_UNICODE_STRING *)&v895;
      v103 = 1LL;
      v651 = 1;
      if ( HIDWORD(v731) )
      {
        v942 = 131094LL;
        v943 = 8LL;
        v945 = 0LL;
        v944 = &v731;
        v103 = 2LL;
        v651 = 2;
      }
      BasepAddToOrUpdateAttributesList(v937, v103, &v926, &v492, 32);
    }
    if ( v713 )
    {
      v896 &= 0xFFFFFFFFCFFFFFFFuLL;
      v896 |= 0x10000000uLL;
      v651 = 1;
      v938 = 131088LL;
      v939 = 24LL;
      v941 = 0LL;
      v940 = (_UNICODE_STRING *)&v895;
      BasepAddToOrUpdateAttributesList(v937, 1LL, &v926, &v492, 32);
    }
    if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v648 )
      {
        if ( *((_QWORD *)&v757 + 1) )
        {
          v592[0] = 0LL;
          v57 = -1073741776;
          goto LABEL_169;
        }
        LODWORD(v859) = 48;
        v105 = v556;
        *((_QWORD *)&v859 + 1) = v556;
        DWORD1(v859) |= 1u;
        v860 = *v648;
        *(_QWORD *)&v861 = *((_QWORD *)v648 + 2);
        v110 = *(_QWORD *)v648;
        if ( !*(_QWORD *)v648 )
          goto LABEL_367;
        LODWORD(v870[0]) = 1;
        *((_QWORD *)&v870[0] + 1) = &v859;
        LOBYTE(v104) = 1;
        ExePath = BasepCreateAppContainer(v870, v104, v592);
        v490 = ExePath;
      }
      else
      {
        if ( !*((_QWORD *)&v757 + 1) )
        {
          v105 = v556;
          goto LABEL_375;
        }
        v110 = *(_QWORD *)(*((_QWORD *)&v757 + 1) + 16LL);
        if ( !v110 )
        {
LABEL_367:
          v592[0] = 0LL;
LABEL_287:
          v57 = -1073741811;
          goto LABEL_169;
        }
        ExePath = BasepCreateAppContainer(&v757, 0LL, v592);
        v490 = ExePath;
        v105 = v556;
      }
      if ( ExePath < 0 )
      {
LABEL_349:
        v592[0] = 0LL;
        goto LABEL_322;
      }
      v676 = 0LL;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v112, v111) )
      {
        v108 = v110;
        goto LABEL_352;
      }
LABEL_353:
      ExePath = 0;
      goto LABEL_354;
    }
    v105 = v556;
    if ( v648 )
    {
      ExePath = BasepCreateLowBox(v556, (__int64)v648, v592);
      v490 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_349;
      v676 = 0LL;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v107, v106) )
      {
        v108 = *(_QWORD *)v648;
LABEL_352:
        ExePath = BasepAppContainerEnvironmentExtension(v108, SourceEnvironment, &v676);
LABEL_354:
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_349;
        if ( v592[0] )
          v105 = v592[0];
        v556 = v105;
        v677 = v105;
        v109 = v676;
        if ( v676 )
        {
          if ( v656 )
          {
            RtlDestroyEnvironment(v656);
            v109 = v676;
          }
          v656 = v109;
          SourceEnvironment = v109;
        }
        goto LABEL_375;
      }
      goto LABEL_353;
    }
LABEL_375:
    if ( v654 )
    {
      v938 = 131096LL;
      v939 = 40LL;
      v941 = 0LL;
      v940 = &v753;
      BasepAddToOrUpdateAttributesList(v937, 1LL, &v926, &v492, 32);
      v113 = 1;
      v663 = 1;
      v764 = 1;
    }
    else
    {
      v113 = v663;
    }
    if ( !v113 )
      goto LABEL_388;
    if ( v648 || (NtCurrentPeb()->BitField & 0x20) != 0 )
    {
      v57 = -1073741637;
      goto LABEL_169;
    }
    if ( *((_QWORD *)&v754 + 1) )
      goto LABEL_386;
    if ( !(_BYTE)v755 )
    {
      ExePath = 0;
      goto LABEL_387;
    }
    if ( !v753.Buffer )
LABEL_386:
      ExePath = -1073741811;
    else
      ExePath = BasepCreateBnoIsolationObjectDirectories(v105);
LABEL_387:
    v490 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_322;
LABEL_388:
    if ( v102 )
    {
      v114 = GetFileAttributesW(v102);
      if ( v114 == -1 || (v114 & 0x10) == 0 )
      {
        v68 = 267;
        goto LABEL_203;
      }
    }
    if ( v105 )
    {
      v926.Attributes[v492].Attribute = 393218LL;
      v926.Attributes[v492].Size = 8LL;
      v926.Attributes[v492].ReturnLength = 0LL;
      *(&v926.Attributes[0].Value + 4 * v492++) = (ULONG_PTR)v105;
    }
    if ( v571 && ((_BYTE)v571[10] & 1) != 0 )
    {
      if ( (unsigned __int8)IsBasepCheckPplSupportPresent() )
      {
        ExePath = BasepCheckPplSupport(DestinationString.Buffer, &v712);
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_322;
      }
      if ( v712 )
      {
        v926.Attributes[v492].Attribute = 393233LL;
        v926.Attributes[v492].Size = 1LL;
        v926.Attributes[v492].ReturnLength = 0LL;
        *(&v926.Attributes[0].Value + 4 * v492++) = 129LL;
        ProcessFlags |= 0x40u;
      }
    }
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    memset_0(&v759, 0, sizeof(v759));
    v759.Size = 88LL;
    v115 = v563;
    v116 = v512;
    if ( !(v512 | v563) && (v801.m128i_i16[6] & 0x100) == 0 && !ProcessHandle && (v496 & 0x8000018) == 0 )
    {
      HIDWORD(v661) = 3;
      LODWORD(v661) = v661 & 0xFFFFFFE0 | 1;
      v926.Attributes[v492].Attribute = 131082LL;
      v926.Attributes[v492].Size = 8LL;
      v926.Attributes[v492].ReturnLength = 0LL;
      *(&v926.Attributes[0].Value + 4 * v492++) = (ULONG_PTR)&v661;
      v115 = v563;
    }
    if ( !(v116 | v115) && (v801.m128i_i16[6] & 0x100) != 0 && ProcessHandle )
    {
      HIDWORD(v661) = 3;
      LODWORD(v661) = v661 & 0xFFFFFFE0 | 2;
      v926.Attributes[v492].Attribute = 131082LL;
      v926.Attributes[v492].Size = 8LL;
      v926.Attributes[v492].ReturnLength = 0LL;
      *(&v926.Attributes[0].Value + 4 * v492++) = (ULONG_PTR)&v661;
    }
    if ( (v496 & 3) == 0 || v671->ReadImageFileExecOptions )
    {
      if ( v534 )
      {
        v534 = 0;
        v625 = 0;
        *(_BYTE *)&v759.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&v759.InitState.1 |= 0xCu;
    }
    *(_BYTE *)&v759.InitState.1 |= 1u;
    *((_WORD *)&v759.InitState.1 + 1) = 0x2000;
    v759.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v799 )
      *(_QWORD *)&v799 = v671->ProcessParameters->DesktopInfo.Buffer;
    if ( !v571 || (v117 = v571[3]) == 0LL || !*(_WORD *)v117 || ((_BYTE)v571[10] & 4) != 0 )
      *(_BYTE *)&v759.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
    LODWORD(v508) = 1179696;
    BYTE4(v508) = -44;
    WORD3(v508) = 40;
    BYTE8(v508) = 18;
    *(_DWORD *)((char *)&v508 + 9) = 0;
    *(_WORD *)((char *)&v508 + 13) = 0;
    HIBYTE(v508) = 0;
    *(_QWORD *)&v509 = 0LL;
    *((_QWORD *)&v509 + 1) = 0x80000000LL;
    LODWORD(v510) = 0x2000000;
    BYTE4(v510) = 108;
    BYTE5(v510) = BYTE5(v510) & 0xF0 | 3;
    *((_QWORD *)&v510 + 1) = 0LL;
    v118 = 87;
    v559 = 87;
    if ( NativeMachine == 0xAA64 )
    {
      if ( !(unsigned __int8)IsBasepFreeAppCompatData2Present()
        || (v118 = BasepQueryModuleChpeSettings2(
                     &v749,
                     DestinationString.Buffer,
                     v810,
                     SourceEnvironment,
                     &v650,
                     &v657,
                     &v608,
                     &v679,
                     &v652,
                     &v682),
            (v559 = v118) != 0) )
      {
LABEL_598:
        if ( (BYTE9(v510) & 0x40) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v120, v119) )
        {
          v118 = BasepQueryModuleChpeSettings(
                   &v893,
                   32LL,
                   DestinationString.Buffer,
                   v810,
                   SourceEnvironment,
                   &v650,
                   &v657,
                   &v608,
                   &v679,
                   &v652,
                   &v682);
          v559 = v118;
          if ( v118 )
          {
            *(_QWORD *)&v893 = 0LL;
            *((_QWORD *)&v893 + 1) = 0x80000000LL;
            LODWORD(v894) = 0x2000000;
            v176 = 108;
            BYTE4(v894) = 108;
            BYTE5(v894) = BYTE5(v894) & 0xF0 | 3;
            *((_QWORD *)&v894 + 1) = 0LL;
          }
          else
          {
            v176 = BYTE4(v894);
          }
          if ( (BYTE9(v894) & 0x40) != 0 )
          {
            LODWORD(v508) = 1179696;
            BYTE4(v508) = -44;
            WORD3(v508) = 40;
            BYTE8(v508) = 18;
            *(_DWORD *)((char *)&v508 + 9) = 0;
            *(_WORD *)((char *)&v508 + 13) = 0;
            HIBYTE(v508) = 0;
            *(_QWORD *)&v509 = 0LL;
            *((_QWORD *)&v509 + 1) = 0x80000000LL;
            LODWORD(v510) = 0x2000000;
            v177 = 2;
            v178 = 108;
            BYTE4(v510) = 108;
            v179 = BYTE5(v510) & 0xF0 | 3;
            BYTE5(v510) = v179;
            *((_QWORD *)&v510 + 1) = 0LL;
            v180 = 0LL;
            if ( (BYTE8(v894) & 1) != 0 )
              v180 = v893;
            *(_QWORD *)&v509 = v180;
            BYTE8(v510) = BYTE8(v894) & 1;
            v181 = 0x80000000;
            if ( (BYTE8(v894) & 2) != 0 )
              v181 = DWORD2(v893);
            DWORD2(v509) = v181;
            BYTE8(v510) = BYTE8(v894) & 3;
            v182 = 0;
            if ( (BYTE8(v894) & 4) != 0 )
              v182 = HIDWORD(v893);
            HIDWORD(v509) = v182;
            BYTE8(v510) = BYTE8(v894) & 7;
            v183 = 0;
            if ( (BYTE8(v894) & 8) != 0 )
              v183 = v894;
            LOWORD(v510) = v183;
            BYTE8(v510) = BYTE8(v894) & 0xF;
            v184 = 0;
            if ( (BYTE8(v894) & 0x10) != 0 )
              v184 = BYTE2(v894);
            BYTE2(v510) = v184;
            BYTE8(v510) = BYTE8(v894) & 0x1F;
            if ( (BYTE8(v894) & 0x20) != 0 )
            {
              v177 = BYTE3(v894) & 0xF;
              BYTE3(v510) = BYTE3(v894) & 0xF;
            }
            BYTE8(v510) = BYTE8(v894) & 0x3F;
            if ( (BYTE8(v894) & 0x40) != 0 )
              BYTE3(v510) = v177 & 0xF | BYTE3(v894) & 0xF0;
            BYTE8(v510) = BYTE8(v894) & 0x7F;
            if ( SBYTE8(v894) < 0 )
            {
              v178 = v176 & 3 | 0x6C;
              BYTE4(v510) = v178;
            }
            BYTE8(v510) = BYTE8(v894);
            if ( (BYTE9(v894) & 1) != 0 )
            {
              v178 = v178 & 0xFB | v176 & 4;
              BYTE4(v510) = v178;
            }
            v185 = BYTE9(v894) & 1 | BYTE9(v510) & 0xFE;
            BYTE9(v510) = v185;
            if ( (BYTE9(v894) & 2) != 0 )
            {
              v178 = v178 & 0xF7 | v176 & 8;
              BYTE4(v510) = v178;
            }
            v186 = BYTE9(v894) & 2 | v185 & 0xFD;
            BYTE9(v510) = v186;
            if ( (BYTE9(v894) & 4) != 0 )
            {
              v178 = v178 & 0xEF | v176 & 0x10;
              BYTE4(v510) = v178;
            }
            v187 = BYTE9(v894) & 4 | v186 & 0xFB;
            BYTE9(v510) = v187;
            if ( (BYTE9(v894) & 8) != 0 )
            {
              v178 = v178 & 0xDF | v176 & 0x20;
              BYTE4(v510) = v178;
            }
            v188 = BYTE9(v894) & 8 | v187 & 0xF7;
            BYTE9(v510) = v188;
            if ( (BYTE9(v894) & 0x10) != 0 )
            {
              v178 = v178 & 0xBF | v176 & 0x40;
              BYTE4(v510) = v178;
            }
            v189 = BYTE9(v894) & 0x10 | v188 & 0xEF;
            BYTE9(v510) = v189;
            if ( (BYTE9(v894) & 0x20) != 0 )
              BYTE4(v510) = v178 & 0x7F | v176 & 0x80;
            v190 = BYTE9(v894) & 0x20 | v189 & 0xDF;
            BYTE9(v510) = v190;
            if ( (BYTE9(v894) & 0x40) != 0 )
            {
              v179 = v179 & 0xFE | BYTE5(v894) & 1;
              BYTE5(v510) = v179;
            }
            v191 = BYTE9(v894) & 0x40 | v190 & 0xBF;
            BYTE9(v510) = v191;
            if ( SBYTE9(v894) < 0 )
            {
              v179 = v179 & 0xFD | BYTE5(v894) & 2;
              BYTE5(v510) = v179;
            }
            BYTE9(v510) = BYTE9(v894) & 0x80 | v191 & 0x7F;
            if ( (BYTE10(v894) & 1) != 0 )
            {
              v179 = v179 & 0xFB | BYTE5(v894) & 4;
              BYTE5(v510) = v179;
            }
            v192 = BYTE10(v894) & 1 | BYTE10(v510) & 0xFE;
            BYTE10(v510) = v192;
            if ( (BYTE10(v894) & 2) != 0 )
              BYTE5(v510) = v179 & 0xF7 | BYTE5(v894) & 8;
            BYTE10(v510) = BYTE10(v894) & 2 | v192 & 0xFD;
          }
        }
        if ( !v118 && (v682 & 0x800000000LL) != 0 )
        {
          *(_QWORD *)&v895 = v895 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
          v938 = 131088LL;
          v939 = 24LL;
          v941 = 0LL;
          v940 = (_UNICODE_STRING *)&v895;
          v651 = 1;
          BasepAddToOrUpdateAttributesList(v937, 1LL, &v926, &v492, 32);
        }
        v116 = v512;
        goto LABEL_645;
      }
      v119 = v749;
      v619 = 0;
      v609 = 0x2800D400120030LL;
      v610 = 18;
      v611 = 0;
      v612 = 0;
      v613 = 0;
      v614 = 0LL;
      v615 = 0x80000000LL;
      v616 = 0;
      v617 = 0;
      v121 = 2;
      v618 = 224258;
      v488 = 3;
      v620 = 0LL;
      LODWORD(v508) = 1179696;
      BYTE4(v508) = -44;
      WORD3(v508) = 40;
      BYTE8(v508) = 18;
      *(_DWORD *)((char *)&v508 + 9) = 0;
      *(_WORD *)((char *)&v508 + 13) = 0;
      HIBYTE(v508) = 0;
      *(_QWORD *)&v509 = 0LL;
      *((_QWORD *)&v509 + 1) = 0x80000000LL;
      LODWORD(v510) = 0x2000000;
      v122 = 2;
      v123 = 108;
      BYTE4(v510) = 108;
      v124 = BYTE5(v510) & 0xF0 | 3;
      BYTE5(v510) = BYTE5(v510) & 0xF0 | 3;
      *((_QWORD *)&v510 + 1) = 0LL;
      LOBYTE(v120) = 1;
      if ( *(_BYTE *)(v749 + 2) >> 4 == 1 )
      {
        if ( *(_BYTE *)(v749 + 3) )
          goto LABEL_434;
        if ( *(_BYTE *)(v749 + 8) == 18 && *(_WORD *)v749 == 48 && *(_BYTE *)(v749 + 4) == 0xD4 )
        {
          if ( !*(_BYTE *)(v749 + 3) )
            goto LABEL_435;
LABEL_434:
          if ( *(_BYTE *)(v749 + 8) != 18 )
          {
LABEL_435:
            v125 = *(unsigned __int16 *)(v749 + 6) - 40LL;
            if ( !*(_BYTE *)(v749 + 8) || (v126 = 1, (*(_BYTE *)(*(unsigned __int16 *)(v749 + 6) + v749) & 1) == 0) )
              v126 = 0;
            if ( v126 )
              *(_QWORD *)&v509 = *(_QWORD *)(v749 + 16);
            v127 = *(_BYTE *)(v749 + 8) && (*(_BYTE *)(v125 + v749 + 40) & 1) != 0;
            v128 = v127 | BYTE8(v510) & 0xFE;
            BYTE8(v510) = v128;
            if ( *(_BYTE *)(v749 + 8) < 2u || (v129 = 1, (*(_BYTE *)(v125 + v749 + 40) & 2) == 0) )
              v129 = 0;
            if ( v129 )
              DWORD2(v509) = *(_DWORD *)(v749 + 24);
            if ( *(_BYTE *)(v749 + 8) < 2u || (*(_BYTE *)(v125 + v749 + 40) & 2) == 0 )
              v121 = 0;
            v130 = v128 & 0xFD | v121;
            BYTE8(v510) = v130;
            if ( *(_BYTE *)(v749 + 8) < 3u || (v131 = 1, (*(_BYTE *)(v125 + v749 + 40) & 4) == 0) )
              v131 = 0;
            if ( v131 )
              HIDWORD(v509) = *(_DWORD *)(v749 + 28);
            if ( *(_BYTE *)(v749 + 8) >= 3u && (*(_BYTE *)(v125 + v749 + 40) & 4) != 0 )
              v132 = 4;
            else
              v132 = 0;
            v133 = v130 & 0xFB | v132;
            BYTE8(v510) = v133;
            if ( *(_BYTE *)(v749 + 8) < 4u || (v134 = 1, (*(_BYTE *)(v125 + v749 + 40) & 8) == 0) )
              v134 = 0;
            if ( v134 )
              LOWORD(v510) = *(_WORD *)(v749 + 32);
            if ( *(_BYTE *)(v749 + 8) >= 4u && (*(_BYTE *)(v125 + v749 + 40) & 8) != 0 )
              v135 = 8;
            else
              v135 = 0;
            v136 = v133 & 0xF7 | v135;
            BYTE8(v510) = v136;
            if ( *(_BYTE *)(v749 + 8) < 5u || (v137 = 1, (*(_BYTE *)(v125 + v749 + 40) & 0x10) == 0) )
              v137 = 0;
            if ( v137 )
              BYTE2(v510) = *(_BYTE *)(v749 + 34);
            if ( *(_BYTE *)(v749 + 8) >= 5u && (*(_BYTE *)(v125 + v749 + 40) & 0x10) != 0 )
              v138 = 16;
            else
              v138 = 0;
            v139 = v136 & 0xEF | v138;
            BYTE8(v510) = v139;
            if ( *(_BYTE *)(v749 + 8) < 6u || (v140 = 1, (*(_BYTE *)(v125 + v749 + 40) & 0x20) == 0) )
              v140 = 0;
            if ( v140 )
            {
              v122 = *(_BYTE *)(v749 + 35) & 0xF;
              BYTE3(v510) = v122;
            }
            if ( *(_BYTE *)(v749 + 8) >= 6u && (*(_BYTE *)(v125 + v749 + 40) & 0x20) != 0 )
              v141 = 32;
            else
              v141 = 0;
            v142 = v139 & 0xDF | v141;
            BYTE8(v510) = v142;
            if ( *(_BYTE *)(v749 + 8) < 7u || (v143 = 1, (*(_BYTE *)(v125 + v749 + 40) & 0x40) == 0) )
              v143 = 0;
            if ( v143 )
              BYTE3(v510) = v122 & 0xF | (16 * (*(_BYTE *)(v749 + 35) >> 4));
            if ( *(_BYTE *)(v749 + 8) >= 7u && (*(_BYTE *)(v125 + v749 + 40) & 0x40) != 0 )
              v144 = 64;
            else
              v144 = 0;
            v145 = v142 & 0xBF | v144;
            BYTE8(v510) = v145;
            if ( *(_BYTE *)(v749 + 8) < 8u || (v146 = 1, *(char *)(v125 + v749 + 40) >= 0) )
              v146 = 0;
            if ( v146 )
            {
              v123 = *(_BYTE *)(v749 + 36) & 3 | 0x6C;
              BYTE4(v510) = v123;
            }
            if ( *(_BYTE *)(v749 + 8) < 8u || *(char *)(v125 + v749 + 40) >= 0 )
              v147 = 0;
            else
              v147 = 0x80;
            BYTE8(v510) = v145 & 0x7F | v147;
            if ( *(_BYTE *)(v749 + 8) < 9u || (v148 = 1, (*(_BYTE *)(v125 + v749 + 41) & 1) == 0) )
              v148 = 0;
            if ( v148 )
            {
              v123 = v123 & 0xFB | (4 * ((*(_BYTE *)(v749 + 36) & 4) != 0));
              BYTE4(v510) = v123;
            }
            v149 = *(_BYTE *)(v749 + 8) >= 9u && (*(_BYTE *)(v125 + v749 + 41) & 1) != 0;
            v150 = v149 | BYTE9(v510) & 0xFE;
            BYTE9(v510) = v150;
            if ( *(_BYTE *)(v749 + 8) < 0xAu || (v151 = 1, (*(_BYTE *)(v125 + v749 + 41) & 2) == 0) )
              v151 = 0;
            if ( v151 )
            {
              v123 = v123 & 0xF7 | (8 * ((*(_BYTE *)(v749 + 36) & 8) != 0));
              BYTE4(v510) = v123;
            }
            if ( *(_BYTE *)(v749 + 8) >= 0xAu && (*(_BYTE *)(v125 + v749 + 41) & 2) != 0 )
              v152 = 2;
            else
              v152 = 0;
            v153 = v150 & 0xFD | v152;
            BYTE9(v510) = v153;
            if ( *(_BYTE *)(v749 + 8) < 0xBu || (v154 = 1, (*(_BYTE *)(v125 + v749 + 41) & 4) == 0) )
              v154 = 0;
            if ( v154 )
            {
              v123 = v123 & 0xEF | (16 * ((*(_BYTE *)(v749 + 36) & 0x10) != 0));
              BYTE4(v510) = v123;
            }
            if ( *(_BYTE *)(v749 + 8) >= 0xBu && (*(_BYTE *)(v125 + v749 + 41) & 4) != 0 )
              v155 = 4;
            else
              v155 = 0;
            v156 = v153 & 0xFB | v155;
            BYTE9(v510) = v156;
            if ( *(_BYTE *)(v749 + 8) < 0xCu || (v157 = 1, (*(_BYTE *)(v125 + v749 + 41) & 8) == 0) )
              v157 = 0;
            if ( v157 )
            {
              v123 = v123 & 0xDF | (32 * ((*(_BYTE *)(v749 + 36) & 0x20) != 0));
              BYTE4(v510) = v123;
            }
            if ( *(_BYTE *)(v749 + 8) >= 0xCu && (*(_BYTE *)(v125 + v749 + 41) & 8) != 0 )
              v158 = 8;
            else
              v158 = 0;
            v159 = v156 & 0xF7 | v158;
            BYTE9(v510) = v159;
            if ( *(_BYTE *)(v749 + 8) < 0xDu || (v160 = 1, (*(_BYTE *)(v125 + v749 + 41) & 0x10) == 0) )
              v160 = 0;
            if ( v160 )
            {
              v123 = v123 & 0xBF | (((*(_BYTE *)(v749 + 36) & 0x40) != 0) << 6);
              BYTE4(v510) = v123;
            }
            if ( *(_BYTE *)(v749 + 8) >= 0xDu && (*(_BYTE *)(v125 + v749 + 41) & 0x10) != 0 )
              v161 = 16;
            else
              v161 = 0;
            v162 = v159 & 0xEF | v161;
            BYTE9(v510) = v162;
            if ( *(_BYTE *)(v749 + 8) < 0xEu || (v163 = 1, (*(_BYTE *)(v125 + v749 + 41) & 0x20) == 0) )
              v163 = 0;
            if ( v163 )
              BYTE4(v510) = v123 & 0x7F | (*(_BYTE *)(v749 + 36) >> 7 << 7);
            if ( *(_BYTE *)(v749 + 8) >= 0xEu && (*(_BYTE *)(v125 + v749 + 41) & 0x20) != 0 )
              v164 = 32;
            else
              v164 = 0;
            v165 = v162 & 0xDF | v164;
            BYTE9(v510) = v165;
            if ( *(_BYTE *)(v749 + 8) < 0xFu || (v166 = 1, (*(_BYTE *)(v125 + v749 + 41) & 0x40) == 0) )
              v166 = 0;
            if ( v166 )
            {
              LOBYTE(v124) = *(_BYTE *)(v749 + 37) & 1 | v124 & 0xFE;
              BYTE5(v510) = v124;
            }
            if ( *(_BYTE *)(v749 + 8) >= 0xFu && (*(_BYTE *)(v125 + v749 + 41) & 0x40) != 0 )
              v167 = 64;
            else
              v167 = 0;
            v168 = v165 & 0xBF | v167;
            BYTE9(v510) = v168;
            if ( *(_BYTE *)(v749 + 8) < 0x10u || (v169 = 1, *(char *)(v125 + v749 + 41) >= 0) )
              v169 = 0;
            if ( v169 )
            {
              LOBYTE(v124) = v124 & 0xFD | (2 * ((*(_BYTE *)(v749 + 37) & 2) != 0));
              BYTE5(v510) = v124;
            }
            if ( *(_BYTE *)(v749 + 8) < 0x10u || *(char *)(v125 + v749 + 41) >= 0 )
              v170 = 0;
            else
              v170 = 0x80;
            BYTE9(v510) = v168 & 0x7F | v170;
            v120 = 0LL;
            if ( *(_BYTE *)(v749 + 8) < 0x11u || (v171 = 1, (*(_BYTE *)(v125 + v749 + 42) & 1) == 0) )
              v171 = 0;
            if ( v171 )
            {
              v120 = (*(unsigned __int8 *)(v749 + 37) >> 2) & 1;
              LOBYTE(v124) = v124 & 0xFB | (4 * ((*(_BYTE *)(v749 + 37) & 4) != 0));
              BYTE5(v510) = v124;
            }
            v172 = *(_BYTE *)(v749 + 8) >= 0x11u && (*(_BYTE *)(v125 + v749 + 42) & 1) != 0;
            v173 = v172 | BYTE10(v510) & 0xFE;
            BYTE10(v510) = v173;
            if ( *(_BYTE *)(v749 + 8) < 0x12u || (v174 = 1, (*(_BYTE *)(v125 + v749 + 42) & 2) == 0) )
              v174 = 0;
            if ( v174 )
              BYTE5(v510) = v124 & 0xF7 | (8 * ((*(_BYTE *)(v749 + 37) & 8) != 0));
            if ( *(_BYTE *)(v749 + 8) >= 0x12u && (*(_BYTE *)(v125 + v749 + 42) & 2) != 0 )
              v175 = 2;
            else
              v175 = 0;
            LOBYTE(v120) = v173 & 0xFD;
            BYTE10(v510) = v120 | v175;
            v118 = v559;
            goto LABEL_598;
          }
        }
      }
      v118 = v559;
      goto LABEL_598;
    }
LABEL_645:
    if ( v571 )
      v193 = v571[11];
    else
      v193 = 0LL;
    if ( v571 )
      v194 = v571[1];
    else
      v194 = 0LL;
    LODWORD(AttributeList) = v116;
    LODWORD(CreateInfo) = v496;
    LOBYTE(PathType) = v650.Length != 0;
    v195 = v567;
    ProcessParameters = (_RTL_USER_PROCESS_PARAMETERS *)BasepCreateProcessParameters(
                                                          DosPathName,
                                                          &DestinationString,
                                                          v567,
                                                          pszSrc,
                                                          v194,
                                                          v193,
                                                          PathType,
                                                          SourceEnvironment,
                                                          &Buf1,
                                                          CreateInfo,
                                                          AttributeList,
                                                          ProcessFlags | (v632 != 0 ? 0x10000 : 0),
                                                          &v831,
                                                          ProcessHandle);
    if ( !ProcessParameters )
      goto LABEL_170;
    if ( v571 && ((_BYTE)v571[10] & 2) != 0 )
      ProcessParameters->Flags |= 0x8000000u;
    if ( v505 || v557 && *(_BYTE *)(v557 + 544) )
    {
      v197 = HeapHandle;
      if ( !v195 )
      {
        Length = ProcessParameters->CurrentDirectory.DosPath.Length;
        v199 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, Length + 2);
        v200 = v199;
        v718 = v199;
        if ( !v199 )
          goto LABEL_168;
        StringCbCopyW(v199, Length + 2, ProcessParameters->CurrentDirectory.DosPath.Buffer);
        v567 = v200;
        v807 = v200;
      }
    }
    else
    {
      v197 = HeapHandle;
    }
    v926.Attributes[v492].Attribute = 393242LL;
    v926.Attributes[v492].Size = 1LL;
    v926.Attributes[v492].ReturnLength = 0LL;
    v201 = QueryChpeConfiguration(&UnicodeString);
    *(&v926.Attributes[0].Value + 4 * v492++) = v201;
    v926.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    v926.Attributes[0].Size = UnicodeString.Length;
    v926.TotalLength = (32LL * v492) | 8;
    if ( !v557 || *(_DWORD *)(v557 + 548) == 1 )
    {
      if ( v505 && *(_DWORD *)(v505 + 32) != 1 )
      {
        if ( NtCurrentTeb()->IsImpersonating )
        {
          v202 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
          if ( v202 < 0 )
            goto LABEL_666;
        }
        if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v505 + 16)) )
        {
LABEL_670:
          v204 = TokenHandle;
          if ( TokenHandle )
LABEL_671:
            NtClose(v204);
LABEL_668:
          ProcessInternalW = 0;
          v489 = 0;
LABEL_1597:
          v23 = HeapHandle;
          goto LABEL_1598;
        }
        v664 = 1;
        v741 = 1;
      }
    }
    else
    {
      if ( NtCurrentTeb()->IsImpersonating )
      {
        v202 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
        if ( v202 < 0 )
          goto LABEL_666;
      }
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v557 + 552)) )
        goto LABEL_670;
      v664 = 1;
      v741 = 1;
    }
    v205 = ProcessFlags;
    if ( (ProcessFlags & 0x80000) != 0 )
    {
      ProcessParameters->Flags |= 0x2000000u;
      v205 = ProcessFlags;
    }
    v206 = NtCreateUserProcess(
             &Process,
             ThreadHandle,
             0x2000000u,
             0x2000000u,
             ProcessObjectAttributes,
             ThreadObjectAttributes,
             v205,
             1u,
             ProcessParameters,
             &v759,
             &v926);
    v490 = v206;
    if ( v664 == 1 )
    {
      v664 = 0;
      v741 = 0;
      if ( TokenHandle )
      {
        v207 = ImpersonateLoggedOnUser(TokenHandle);
        v204 = TokenHandle;
        if ( !v207 )
          goto LABEL_671;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v206 >= 0 )
      goto LABEL_828;
    Process = 0LL;
    ThreadHandle[0] = 0LL;
    if ( v759.State == PsCreateInitialState )
      goto LABEL_688;
    if ( v759.State == PsCreateFailOnFileOpen )
    {
      if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
        && v206 == -1073741191
        && (unsigned int)BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled()
        && (unsigned int)BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal(
                           1LL,
                           DestinationString.Buffer,
                           0LL,
                           0LL,
                           0LL) )
      {
        v203 = -1073741191;
        goto LABEL_667;
      }
      if ( v743
        || !(unsigned __int8)IsBasepGetPackagedAppInfoForFilePresent()
        || ((unsigned int)Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline()
         && v206 == -1073741191
          ? (PackagedAppInfoForFile = -1073283070)
          : (PackagedAppInfoForFile = BasepGetPackagedAppInfoForFile(DosPathName, v556, 1LL, &v557)),
            (v743 = 1, v829 = 1, PackagedAppInfoForFile < 0) || !v557) )
      {
        if ( v505 || v206 != -1073741191 && v206 != -1073741790 )
          goto LABEL_826;
        AppExecutionAliasInfoForExecutable = -1073741822;
        v708 = -1073741822;
        if ( v206 == -1073741790 )
        {
          v23 = HeapHandle;
          AppExecutionAliasInfoForExecutable = LoadAppExecutionAliasInfoForExecutable(0LL, (__int64)&v505);
          v708 = AppExecutionAliasInfoForExecutable;
          if ( AppExecutionAliasInfoForExecutable >= 0 && v505 )
          {
            AppExecutionAliasInfoForExecutable = ValidateAppXAliasFallback(
                                                   DestinationString.Buffer,
                                                   (const wchar_t **)v505);
            v708 = AppExecutionAliasInfoForExecutable;
          }
        }
        else
        {
          if ( (unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
          {
            AppExecutionAliasInfoForExecutable = LoadAppExecutionAliasInfoEx(DestinationString.Buffer, v670, &v505);
            v708 = AppExecutionAliasInfoForExecutable;
          }
          v23 = HeapHandle;
        }
        if ( AppExecutionAliasInfoForExecutable < 0 || !v505 )
        {
          if ( AppExecutionAliasInfoForExecutable == -1073267456 )
            v206 = -1073267456;
          v490 = v206;
LABEL_826:
          if ( RtlIsDosDeviceName_U(DosPathName) )
          {
            v216 = 1200;
            goto LABEL_722;
          }
LABEL_688:
          v203 = v206;
LABEL_667:
          BaseSetLastNTError(v203);
          goto LABEL_668;
        }
        if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline()
          && !*(_DWORD *)(v505 + 32)
          && (unsigned int)BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled()
          && (unsigned int)BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal(
                             1LL,
                             0LL,
                             *(_QWORD *)(v505 + 8),
                             *(_QWORD *)(v505 + 24),
                             *(_QWORD *)v505) )
        {
          BaseSetLastNTError(v206);
          ProcessInternalW = 0;
          v489 = 0;
          goto LABEL_1598;
        }
        DosPathName = *(PCWSTR *)(v505 + 8);
        v677 = *(HANDLE *)(v505 + 16);
        v238 = (void *)BuildAppExecutionAliasCommandLine(pszSrc);
        v756 = v238;
        if ( v238 )
          pszSrc = (STRSAFE_LPCWSTR)v238;
        if ( *(_DWORD *)(v505 + 32) != 1 )
        {
          RtlInitUnicodeString(&v650, *(PCWSTR *)v505);
          v632 = 0;
        }
        if ( *(_QWORD *)(v505 + 48) )
        {
          BasepFreeBnoIsolationParameter(&v753);
          RtlInitUnicodeString(&v753, *(PCWSTR *)(v505 + 48));
          LOBYTE(v755) = 1;
          v654 = 1;
          v691 = 1;
        }
        goto LABEL_798;
      }
      if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline() )
      {
        v225 = v557;
        if ( *(_DWORD *)(v557 + 548) == 4 )
        {
          if ( (unsigned int)BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled()
            && (unsigned int)BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal(
                               1LL,
                               0LL,
                               *(_QWORD *)(v557 + 520),
                               v557 + 2,
                               v557 + 262) )
          {
            goto LABEL_688;
          }
          goto LABEL_787;
        }
      }
      else
      {
LABEL_787:
        v225 = v557;
      }
      DosPathName = *(PCWSTR *)(v225 + 520);
      if ( *(_DWORD *)(v225 + 548) == 1 )
      {
        v226 = (const wchar_t *)(v225 + 2);
        if ( *(_BYTE *)(v225 + 544) )
        {
          v227 = wcslen(v226);
          v228 = (int)(2 * (v227 + wcslen(pszSrc)) + 4);
          v23 = HeapHandle;
          v229 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v228);
          v230 = v229;
          v735 = v229;
          if ( !v229 )
            goto LABEL_798;
          StringCbCopyW(v229, v228, (STRSAFE_LPCWSTR)(v557 + 2));
          v231 = L" ";
        }
        else
        {
          v232 = wcslen(v226);
          v233 = wcslen(pszSrc) + v232;
          v228 = (int)(2 * (v233 + wcslen(L" PackagedDataInfo: ")) + 2);
          v23 = HeapHandle;
          v234 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v228);
          v230 = v234;
          v735 = v234;
          if ( !v234 )
            goto LABEL_798;
          StringCbCopyW(v234, v228, (STRSAFE_LPCWSTR)(v557 + 2));
          v231 = L" PackagedDataInfo: ";
        }
        StringCbCatW(v230, v228, v231);
        StringCbCatW(v230, v228, pszSrc);
      }
      else
      {
        v677 = *(HANDLE *)(v225 + 552);
        RtlInitUnicodeString(&v650, (PCWSTR)(v225 + 262));
        v632 = 0;
        v235 = (int)(2 * wcslen(pszSrc) + 2);
        v23 = HeapHandle;
        v236 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v235);
        v230 = v236;
        v735 = v236;
        if ( !v236 )
          goto LABEL_798;
        StringCbCopyExW(v236, v235, pszSrc, 0LL, 0LL, 0x900u);
      }
      pszSrc = v230;
      goto LABEL_798;
    }
    v210 = (unsigned int)(v759.State - 2);
    if ( v759.State == PsCreateFailOnSectionCreate )
    {
      Handle = v759.FailSection.FileHandle;
      if ( v206 == -1073741790 )
      {
        v216 = 5;
        goto LABEL_722;
      }
      if ( v506 )
        goto LABEL_688;
      if ( v206 == -1073741521 && UnicodeString.Length >= 8u )
      {
        v217 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
        if ( !_wcsnicmp(v217 - 4, L".bat", 4uLL) || !_wcsnicmp(v217 - 4, L".cmd", 4uLL) )
        {
          v507 = 1;
          v692 = 1;
          v218 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
          v219 = v218;
          v780 = v218;
          if ( !v218 )
          {
            v203 = -1073741801;
            goto LABEL_667;
          }
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v218, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v203 = -1073741809;
            goto LABEL_667;
          }
          if ( !EnvironmentVariableW )
          {
            if ( GetEnvironmentVariableW(L"SystemRoot", v219, 0xF3u) - 1 > 0xF1 )
            {
              v203 = -1073741565;
              goto LABEL_667;
            }
            RtlStringCchCatW(v219, 260LL, L"\\system32\\cmd.exe");
          }
          RtlStringCchCatW(v219, 263LL, L" /c");
          if ( !(unsigned int)BuildSubSysCommandLine(v709, v219, 0LL, pszSrc, &v760) )
            goto LABEL_668;
          pszSrc = v760.Buffer;
          DosPathName = 0LL;
          goto LABEL_740;
        }
      }
      if ( (v496 & 0x2000000) != 0 )
      {
LABEL_756:
        if ( v206 == -1073741519 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v210, v208) )
          {
            ProcessInternalW = NtVdm64CreateProcessInternalW(
                                 v556,
                                 DosPathName,
                                 pszSrc,
                                 v672,
                                 v673,
                                 a6,
                                 v496,
                                 SourceEnvironment,
                                 v567,
                                 v815,
                                 v561,
                                 0LL);
            v489 = ProcessInternalW;
          }
          else
          {
            ProcessInternalW = 0;
            v489 = 0;
          }
          if ( !ProcessInternalW
            && NtCurrentTeb()->LastErrorValue == 216
            && (unsigned __int8)IsBasepProcessInvalidImagePresent(v223, v222) )
          {
            RaiseInvalid16BitExeError(&UnicodeString);
          }
          goto LABEL_1597;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v210, v208) )
        {
          ProcessInternalW = BasepProcessInvalidImage(
                               (unsigned int)v206,
                               v556,
                               DestinationString.Buffer,
                               &DosPathName,
                               &pszSrc,
                               v567,
                               &v496,
                               &a6,
                               &UnicodeString,
                               &v543,
                               &SourceEnvironment,
                               &Buf1,
                               ApiMessage,
                               &v647,
                               &v760,
                               &v795,
                               &v793,
                               &v560,
                               &v563,
                               &v763,
                               &v674);
          v489 = ProcessInternalW;
        }
        else
        {
          ProcessInternalW = 0;
          v489 = 0;
        }
        if ( !ProcessInternalW )
          goto LABEL_1597;
        if ( v674 )
          goto LABEL_1586;
LABEL_740:
        v506 = 1;
        v627 = 1;
LABEL_705:
        v23 = HeapHandle;
LABEL_798:
        v47 = v564;
        goto LABEL_799;
      }
      v221 = 1;
      v626 = 1;
      if ( v206 != -1073741541 )
      {
        if ( v206 == -1073741521 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v210, v208)
            && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
          {
            goto LABEL_751;
          }
        }
        else if ( (unsigned int)(v206 + 1073741520) <= 1 || v206 == -1073741209 )
        {
          goto LABEL_751;
        }
        v221 = 0;
        v626 = 0;
      }
LABEL_751:
      if ( v221 )
      {
        v202 = (unsigned __int8)IsBasepProcessInvalidImagePresent(v210, v208)
             ? BasepCheckWinSaferRestrictions(v556, DosPathName, Handle, &v650)
             : 0;
        if ( v202 < 0 )
        {
LABEL_666:
          v203 = v202;
          goto LABEL_667;
        }
      }
      goto LABEL_756;
    }
    if ( v759.State == PsCreateFailExeFormat )
    {
      v216 = 193;
LABEL_722:
      RtlSetLastWin32Error(v216);
      goto LABEL_668;
    }
    v209 = (unsigned int)(v759.State - 4);
    if ( v759.State == PsCreateFailMachineMismatch )
    {
      if ( NativeMachine != 0xAA64 )
      {
        Response = 6;
        Parameters[0] = (unsigned __int64)&UnicodeString;
        NtRaiseHardError(1073741859, 1u, 1u, Parameters, 1u, &Response);
      }
      v216 = 193;
      if ( v671->ImageSubsystemMajorVersion > 3 )
        v216 = 216;
      goto LABEL_722;
    }
    if ( v759.State == PsCreateFailExeName )
      break;
LABEL_828:
    SectionHandle = v759.SuccessState.SectionHandle;
    v241 = *(_OWORD *)&v759.SuccessState.FileHandle;
    v716 = (HANDLE)(v241 >> 64);
    v240 = v241;
    Handle = v759.SuccessState.FileHandle;
    if ( (unsigned int)(v863 - 2) > 1 )
    {
      v216 = 129;
      goto LABEL_722;
    }
    v242 = 10;
    if ( v865 < 3u || (v208 = v864, v865 == 3) && v864 < 0xAu )
    {
      v243 = 0;
    }
    else
    {
      v209 = MEMORY[0x7FFE026C];
      if ( (unsigned int)v865 > MEMORY[0x7FFE026C]
        || v865 == MEMORY[0x7FFE026C] && (unsigned int)v864 > MEMORY[0x7FFE0270] )
      {
LABEL_839:
        v68 = 193;
        goto LABEL_203;
      }
      v243 = 1;
    }
    if ( !v243 )
      goto LABEL_839;
    if ( (*(_BYTE *)&v759.InitState.1 & 8) != 0 )
    {
      ManifestAddress = v759.SuccessState.ManifestAddress;
      v880 = v759.SuccessState.ManifestAddress;
      ManifestSize = v759.SuccessState.ManifestSize;
      v832 = v759.SuccessState.ManifestSize;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v209, v208) )
      v246 = BasepCheckWebBladeHashes(v240);
    else
      v246 = 0;
    if ( v246 == -1073741790 )
    {
      v68 = 1277;
      goto LABEL_203;
    }
    if ( v246 < 0 )
    {
      v68 = 1278;
      goto LABEL_203;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v245, v244) )
      ExePath = BasepIsProcessAllowed(DosPathName);
    else
      ExePath = 0;
    v490 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_322;
    if ( !v543 && (v496 & 0x800) != 0 )
      v496 &= ~0x800u;
    if ( v563 )
    {
      v674 = Process;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v248, v247) )
      {
        ProcessInternalW = BaseUpdateVDMEntry(1LL, &v674, v647, v563);
        v489 = ProcessInternalW;
      }
      else
      {
        ProcessInternalW = 0;
        v489 = 0;
      }
      if ( !ProcessInternalW )
      {
        v674 = 0LL;
        goto LABEL_1597;
      }
      v560 |= 2u;
      SectionHandle = v716;
    }
    PebAddressNative = v759.SuccessState.PebAddressNative;
    v750 = v759.SuccessState.PebAddressNative;
    if ( !v506 && (v496 & 0x2000000) == 0 )
    {
      ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v248, v247)
              ? BasepCheckWinSaferRestrictions(v556, DosPathName, v240, &v650)
              : 0;
      if ( ExePath < 0 )
        goto LABEL_322;
    }
    memset_0(v914, 0, 0x1C8uLL);
    v250 = v867;
    v251 = (unsigned int)v867 - 332;
    if ( v867 == 332 )
    {
      if ( (*(_BYTE *)&v759.InitState.1 & 2) != 0 )
        LOWORD(v242) = MEMORY[0x7FFE026A];
    }
    else
    {
      v251 = (unsigned int)v867 - 452;
      if ( v867 == 452 )
      {
        v242 = 5;
      }
      else
      {
        v251 = (unsigned int)v867 - 14948;
        if ( v867 != 14948 )
        {
          v251 = (unsigned int)v867 - 34404;
          if ( v867 == 34404 )
          {
            v242 = 9;
          }
          else if ( v867 == 43620 )
          {
            v242 = 12;
          }
          else
          {
            DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v867);
            v242 = 0xFFFF;
          }
        }
      }
    }
    v512 = v242;
    if ( (v496 & 0x400000) != 0 )
      goto LABEL_1584;
    if ( (*(_BYTE *)&v759.InitState.1 & 0x10) != 0 && v571 )
    {
      v490 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &NumberOfBytesToWrite_4, 1u, 0LL);
      if ( v490 < 0 )
      {
        v490 = 0;
      }
      else if ( NumberOfBytesToWrite_4 == -127 )
      {
        v252 = 1;
        v499 = 1;
        v706 = 1;
        goto LABEL_888;
      }
    }
    v252 = v499;
LABEL_888:
    v558[0] = 0;
    if ( (*(_BYTE *)&v759.InitState.1 & 1) == 0 || v252 )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v251, v250) )
      {
        BasepQueryAppCompat(
          v862,
          (LOBYTE(v759.InitState.InitFlags) >> 1) & 1,
          (unsigned __int16)v242,
          v240,
          Process,
          DestinationString.Buffer,
          SourceEnvironment,
          &v650,
          &v657,
          &v608,
          &v679,
          &v652,
          &v745,
          &v682,
          &v665,
          v558,
          &v705,
          &v655);
        if ( (ProcessFlags & 0x80000) == 0 && (v682 & 0x1000000000LL) != 0 )
        {
          ProcessFlags |= 0x80000u;
          goto LABEL_705;
        }
      }
    }
    if ( (*(_BYTE *)&v759.InitState.1 & 1) == 0 || (*(_BYTE *)&v759.InitState.1 & 0x10) != 0 )
    {
      CurrentParameterFlags = v759.SuccessState.CurrentParameterFlags;
      v915 = v759.SuccessState.CurrentParameterFlags;
      v917[0] = 0;
      v919 = 0LL;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v251, v250) )
      {
        v253 = !v571 || ((_BYTE)v571[10] & 4) != 0 ? 0LL : v571[2];
        ExePath = BasepConstructSxsCreateProcessMessage(
                    &UnicodeString,
                    &DestinationString,
                    v240,
                    Process,
                    SectionHandle,
                    v556,
                    (*(_BYTE *)&v759.InitState.1 & 4) != 0,
                    v745,
                    v679,
                    v652,
                    (v866 & 0x200) != 0,
                    v253,
                    PebAddressNative,
                    ManifestAddress,
                    ManifestSize,
                    &CurrentParameterFlags,
                    v914,
                    v892);
      }
      else
      {
        ExePath = 0;
      }
      v490 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_322;
    }
    PebAddressWow64 = v759.SuccessState.PebAddressWow64;
    v922 = v759.SuccessState.PebAddressNative;
    v907 = (unsigned __int64)Process;
    v908 = (unsigned __int64)ThreadHandle[0];
    v909 = _mm_loadu_si128(&v813);
    v924 = v242;
    v910 = v496 & 0xFFFFFFFC;
    if ( v863 == 2 || v543 )
    {
      v907 = (unsigned __int64)Process | 2;
      ModuleHandleA = GetModuleHandleA(0LL);
      v255 = RtlImageNtHeader(ModuleHandleA);
      if ( v255 )
      {
        if ( v255->OptionalHeader.Subsystem == 2 )
          v907 |= 1uLL;
      }
    }
    v256 = v556;
    if ( v556 )
    {
      TokenInformation = 0;
      ExePath = NtQueryInformationToken(v556, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
      v490 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_322;
      if ( TokenInformation != NtCurrentPeb()->SessionId )
        v908 |= 1uLL;
    }
    if ( (v801.m128i_i8[12] & 0x40) != 0 )
      v907 |= 1uLL;
    if ( v801.m128i_i8[12] < 0 )
      v907 &= ~1uLL;
    if ( (v801.m128i_i32[3] & 0x10000) != 0 )
      v907 &= 0xFFFFFFFFFFFFFFFCuLL;
    v911 = v563;
    if ( v563 )
    {
      v257 = v647;
      if ( v647 )
      {
        ConsoleHost = 0LL;
      }
      else
      {
        ConsoleHost = BasepGetConsoleHost();
        v257 = v647;
      }
      v913 = ConsoleHost;
      v912 = v257;
    }
    if ( (*(_BYTE *)&v759.InitState.1 & 1) != 0 && (*(_BYTE *)&v759.InitState.1 & 0x10) == 0 )
      v908 |= 2uLL;
    v925 = (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
        && (*(_BYTE *)&v759.InitState.1 & 0x20) != 0;
    ExePath = BasepCsrCaptureSxsMessage(v914, &CaptureBuffer);
    v490 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_322;
    CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
    if ( v906 < 0 )
    {
      BaseSetLastNTError(v906);
      ExitStatus = v906;
      goto LABEL_170;
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (*(_BYTE *)&v759.InitState.1 & 1) == 0 && (*(_BYTE *)&v759.InitState.1 & 0x20) == 0 )
      {
LABEL_935:
        CurrentParameterFlags = v915;
        if ( v915 != v759.SuccessState.CurrentParameterFlags )
        {
          updated = BasepUpdateProcessParametersField(Process, 8LL, 8, (__int64)&v759);
          v490 = updated;
          if ( updated < 0 )
          {
            BaseSetLastNTError(updated);
            ProcessInternalW = 0;
            v489 = 0;
            goto LABEL_1597;
          }
        }
      }
    }
    else if ( (*(_BYTE *)&v759.InitState.1 & 1) == 0 )
    {
      goto LABEL_935;
    }
    if ( !v507 && (v653 & 2) == 0 && !v648 )
    {
      v572 |= 1u;
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v260, v259) )
      {
        if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
        {
          v719 = 0;
          v264 = BaseCheckElevation(
                   Process,
                   Handle,
                   DestinationString.Buffer,
                   &v572,
                   v682,
                   v916,
                   v918,
                   v665,
                   v256,
                   0LL,
                   &v719);
          v490 = v264;
          if ( (unsigned int)LUAIsShadowAdminEnabled() )
          {
            if ( v264 < 0 )
              goto LABEL_952;
            if ( (unsigned __int8)IsBasepBrokerSandboxedCreateProcessPresent() )
              BaseMarkProcessTokenForInstallers(Process, Handle, DosPathName, v918, v665, HIDWORD(v682), v719);
          }
        }
        else
        {
          v264 = BaseCheckElevation(
                   Process,
                   Handle,
                   DestinationString.Buffer,
                   &v572,
                   v682,
                   v916,
                   v918,
                   v665,
                   v256,
                   0LL,
                   0LL);
          v490 = v264;
        }
      }
      else
      {
        v264 = 0;
        v490 = 0;
      }
      if ( v264 < 0 )
      {
LABEL_952:
        if ( v264 == -1073740756 && (v653 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v263, v262) )
          BaseWriteErrorElevationRequiredEvent();
        goto LABEL_956;
      }
    }
    if ( (unsigned int)Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline()
      && !(v544 | v920)
      && !((unsigned __int64)v564 | v505) )
    {
      EtwEventActivityIdControl(1u, &ActivityId);
      EtwEventActivityIdControl(5u, &v899);
      if ( (unsigned int)dword_1803AE020 > 5 )
      {
        v841 = 0x1000000LL;
        v1107[4] = (__int64)&v841;
        v1108 = 8;
        v1109 = 0;
        tlgCreate1Sz_wchar_t((__int64)v1110, DosPathName);
        v641 = v672 != 0;
        v1111 = &v641;
        v1112 = 1;
        v1113 = 0;
        v642 = v673 != 0;
        v1114 = &v642;
        v1115 = 1;
        v1116 = 0;
        v643 = a6 == 1;
        v1117 = &v643;
        v1118 = 1;
        v1119 = 0;
        v762 = v496;
        v1120 = &v762;
        v1121 = 4;
        v1122 = 0;
        v629 = SourceEnvironment != 0LL;
        v1123 = &v629;
        v1124 = 1;
        v1125 = 0;
        v631 = v644 != 0LL;
        v1126 = &v631;
        v1127 = 1;
        v1128 = 0;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (int)&dword_1803AE020,
          (int)&dword_18036A592,
          (int)&ActivityId,
          (int)&v899,
          0xAu,
          (__int64)v1107);
      }
      v1235[0] = 0;
      EAAumidIfPresent = GetEAAumidIfPresent(DosPathName, v1235, 130LL);
      v721 = EAAumidIfPresent;
      v830 = EAAumidIfPresent;
      if ( (unsigned int)dword_1803AE020 > 5 )
      {
        v821 = 0x1000000LL;
        v1207[4] = (__int64)&v821;
        v1208 = 8;
        v1209 = 0;
        v761 = EAAumidIfPresent;
        v1210 = &v761;
        v1211 = 4;
        v1212 = 0;
        v266 = v1235;
        if ( !v1235[0] )
          v266 = &word_1802A5FA4;
        tlgCreate1Sz_wchar_t((__int64)v1213, v266);
        v792 = *(_DWORD *)(v561 + 16);
        v1214 = &v792;
        v1215 = 4;
        v1216 = 0;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (int)&dword_1803AE020,
          (int)&dword_18036A665,
          (int)&ActivityId,
          (int)&v899,
          6u,
          (__int64)v1207);
      }
    }
    v267 = 0;
    v720 = 0;
    if ( !(unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline() )
      goto LABEL_977;
    if ( v666 && !v921 )
    {
      ExitStatus = -1073741823;
      v68 = 87;
      goto LABEL_203;
    }
    if ( v921 == 3 )
      goto LABEL_977;
    if ( !v666 )
    {
      if ( v921 == 2 )
        v267 = 1;
      goto LABEL_976;
    }
    if ( v666 == 2 )
    {
      v267 = 1;
LABEL_976:
      v720 = v267;
    }
LABEL_977:
    if ( !v920 && (v721 < 0 || !v1235[0]) || v544 || v505 )
      goto LABEL_1022;
    v268 = v267;
    v269 = v564;
    if ( v268 | (unsigned __int64)v564 )
      goto LABEL_1023;
    v270 = &v920;
    if ( !v920 )
      v270 = v1235;
    Src = v270;
    v779 = v270;
    EtwEventActivityIdControl(5u, &v897);
    EtwEventActivityIdControl(1u, &v898);
    v684 = 1;
    if ( (unsigned int)dword_1803AE020 <= 5 )
      goto LABEL_991;
    if ( (qword_1803AE030 & 0x400000000000LL) == 0
      || (v271 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
    {
      v271 = 0;
    }
    if ( v271 )
    {
      v822 = 0x1000000LL;
      v1129[4] = (__int64)&v822;
      v1130 = 8;
      v1131 = 0;
      v272 = Src;
      tlgCreate1Sz_wchar_t((__int64)v1132, (const wchar_t *)Src);
      v630 = v672 != 0;
      v1133 = &v630;
      v1134 = 1;
      v1135 = 0;
      v633 = v673 != 0;
      v1136 = &v633;
      v1137 = 1;
      v1138 = 0;
      v634 = a6 == 1;
      v1139 = &v634;
      v1140 = 1;
      v1141 = 0;
      v790 = v496;
      v1142 = &v790;
      v1143 = 4;
      v1144 = 0;
      v635 = SourceEnvironment != 0LL;
      v1145 = &v635;
      v1146 = 1;
      v1147 = 0;
      v636 = v644 == 0LL;
      v1148 = &v636;
      v1149 = 1;
      v1150 = 0;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)&dword_1803AE020,
        (int)&dword_18036A477,
        (int)&v898,
        (int)&v897,
        0xAu,
        (__int64)v1129);
    }
    else
    {
LABEL_991:
      v272 = Src;
    }
    if ( (unsigned int)Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline() )
    {
      v274 = 0;
      v789 = 0;
      if ( (v628 & 2) != 0 )
      {
        v722 = 0;
        v490 = CurrentProcessFamilyNameMatches(Src);
        if ( v490 < 0 )
        {
          ExitStatus = -1073741823;
          goto LABEL_170;
        }
        v274 = v722 != 0;
        v789 = v274;
      }
      PackageActivationTokenForSxS3 = BasepGetPackageActivationTokenForSxS3(Src, v670, v274, token);
    }
    else
    {
      PackageActivationTokenForSxS3 = BasepGetPackageActivationTokenForSxS2(v272, v670, token);
    }
    v275 = PackageActivationTokenForSxS3;
    if ( (unsigned int)dword_1803AE020 > 5 )
    {
      if ( (qword_1803AE030 & 0x400000000000LL) == 0
        || (v276 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
      {
        v276 = 0;
      }
      if ( v276 )
      {
        v823 = 0x1000000LL;
        v1198[4] = (__int64)&v823;
        v1199 = 8;
        v1200 = 0;
        v788 = v275;
        v1201 = &v788;
        v1202 = 4;
        v1203 = 0;
        v639 = token[0] != 0LL;
        v1204 = &v639;
        v1205 = 1;
        v1206 = 0;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (int)&dword_1803AE020,
          (int)&dword_18036A53A,
          (int)&v898,
          (int)&v897,
          5u,
          (__int64)v1198);
      }
    }
    if ( v275 )
    {
LABEL_1006:
      ExitStatus = -1073741823;
      v68 = v275;
      goto LABEL_203;
    }
    if ( !token[0] )
    {
LABEL_1022:
      v269 = v564;
LABEL_1023:
      if ( (unsigned int)Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !v269 && (v628 & 2) != 0 )
        {
          applicationUserModelIdLength = 130;
          if ( (unsigned int)ShouldRelaunchWithWin32alacarteIdentity(
                               Process,
                               applicationUserModelId,
                               &applicationUserModelIdLength) )
          {
            v275 = BasepGetPackageActivationTokenForSxS3(applicationUserModelId, v670, 1LL, token);
            if ( (unsigned int)dword_1803AE020 > 5 )
            {
              if ( (qword_1803AE030 & 0x400000000000LL) == 0
                || (v282 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
              {
                v282 = 0;
              }
              if ( v282 )
              {
                v825 = 0x1000000LL;
                v1189[4] = (__int64)&v825;
                v1190 = 8;
                v1191 = 0;
                v774 = v275;
                v1192 = &v774;
                v1193 = 4;
                v1194 = 0;
                v640 = token[0] != 0LL;
                v1195 = &v640;
                v1196 = 1;
                v1197 = 0;
                tlgWriteTransfer_EtwEventWriteTransfer(
                  (int)&dword_1803AE020,
                  (int)&dword_18036A41F,
                  (int)&v898,
                  (int)&v897,
                  5u,
                  (__int64)v1189);
              }
            }
            if ( v275 )
              goto LABEL_1006;
            if ( token[0] )
            {
              v47 = token[0];
              v564 = token[0];
              token[0] = 0LL;
              v785 = 128;
              PackageFullNameFromToken = GetPackageFullNameFromToken(v564, &v785, packageFullName);
              if ( (unsigned int)dword_1803AE020 <= 5 )
                goto LABEL_1017;
              if ( (qword_1803AE030 & 0x400000000000LL) == 0
                || (v283 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
              {
                v283 = 0;
              }
              if ( !v283 )
                goto LABEL_1017;
              v826 = 0x1000000LL;
              v1226 = &v826;
              v1227 = 8;
              v1228 = 0;
              v784 = PackageFullNameFromToken;
              v1229 = &v784;
              v1230 = 4;
              v1231 = 0;
              tlgCreate1Sz_wchar_t((__int64)v1232, (const wchar_t *)Src);
              v284 = packageFullName;
              if ( PackageFullNameFromToken )
                v284 = L"NULL";
              tlgCreate1Sz_wchar_t((__int64)v1233, v284);
              v280 = (__int64 *)&v1225;
              v281 = (const int *)&unk_18036A335;
              goto LABEL_1016;
            }
          }
        }
      }
      if ( (unsigned int)Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v285) = ((unsigned __int64)v556 | v671->BitField & 0x10) != 0;
        if ( !(_BYTE)v690 && (unsigned __int64)v556 | v671->BitField & 0x10 && !v689 )
        {
          v775 = 0LL;
          v286 = NtOpenProcessToken(Process, 8u, &v775);
          if ( v286 >= 0 )
          {
            v772 = 128;
            v291 = GetPackageFullNameFromToken(v775, &v772, packageFullName);
            NtClose(v775);
            if ( !v291 )
            {
              v570 = 1;
              v693 = 1;
              RtlInitUnicodeString(&v650, packageFullName);
              goto LABEL_705;
            }
          }
          else
          {
            BaseSetLastNTError(v286);
          }
        }
      }
      if ( (unsigned int)Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline(v285) )
      {
        v287 = v776;
        if ( v776 )
        {
          v288 = v817;
          v289 = Process;
          v818 = 0LL;
          ExePath = 0;
          v791 = 0;
          for ( i = 0LL; ; ++i )
          {
            v818 = i;
            if ( i >= v288 )
              break;
            ExePath = NtAssignProcessToJobObject(*(HANDLE *)(v287 + 8 * i), v289);
            v791 = ExePath;
            if ( ExePath < 0 )
              break;
            v287 = v776;
          }
          v490 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_322;
        }
      }
      if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (*(_BYTE *)&v759.InitState.1 & 1) != 0 )
        {
          if ( !v499 )
            goto LABEL_1292;
          if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292) )
            goto LABEL_1292;
          if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292) )
            goto LABEL_1292;
          LODWORD(CreateInfo) = v655;
          LOWORD(LengthNeeded) = v558[0];
          BasepGetAppCompatData(
            DestinationString.Buffer,
            v650.Buffer,
            &v572,
            v916,
            v917,
            &v919,
            v862,
            (_DWORD)LengthNeeded,
            v705,
            CreateInfo,
            &v657,
            &v608,
            &v645,
            &NumberOfBytesToWrite);
          if ( (unsigned int)BasepInitAppCompatData(Process, v645, NumberOfBytesToWrite) )
            goto LABEL_1292;
LABEL_1291:
          ExePath = -1073741790;
          v490 = -1073741790;
          goto LABEL_322;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292) )
        {
          LODWORD(CreateInfo) = v655;
          LOWORD(LengthNeeded) = v558[0];
          BasepGetAppCompatData(
            DestinationString.Buffer,
            v650.Buffer,
            &v572,
            v916,
            v917,
            &v919,
            v862,
            (_DWORD)LengthNeeded,
            v705,
            CreateInfo,
            &v657,
            &v608,
            &v645,
            &NumberOfBytesToWrite);
        }
        v293 = v645;
        if ( !v645 )
          goto LABEL_1292;
        if ( NativeMachine != 0xAA64 || (v294 = ProcessFlags, (ProcessFlags & 0x800000) != 0) )
        {
LABEL_1280:
          BaseAddress = 0LL;
          RegionSize = NumberOfBytesToWrite;
          ExePath = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
          v490 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_322;
          ExePath = NtWriteVirtualMemory(Process, BaseAddress, v645, NumberOfBytesToWrite, 0LL);
          v490 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_322;
          ExePath = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
          v490 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_322;
          v293 = (PVOID)v759.SuccessState.PebAddressWow64;
          if ( v759.SuccessState.PebAddressWow64 )
          {
            v723 = (int)BaseAddress;
            ExePath = NtWriteVirtualMemory(Process, (PVOID)(v759.SuccessState.PebAddressWow64 + 488), &v723, 4uLL, 0LL);
            v490 = ExePath;
          }
          if ( ExePath < 0 )
            goto LABEL_322;
LABEL_1292:
          if ( !v507 && (*(_BYTE *)&v759.InitState.1 & 1) == 0 )
          {
            ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292)
                    ? BaseElevationPostProcessing(v572, (unsigned __int16)v242, Process)
                    : 0;
            v490 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_1298;
          }
          if ( !v571 )
            goto LABEL_1571;
          ExePath = BasepPostSuccessAppXExtension(Process);
          v490 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_1298;
          if ( v571[9] )
          {
            ExePath = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&v759);
            v490 = ExePath;
          }
          if ( ExePath < 0 )
            goto LABEL_1298;
          v667 = 0;
          if ( !v557 || (v368 = *(_DWORD *)(v557 + 548), v368 == 1) )
          {
            if ( !v505 || (v370 = *(unsigned int *)(v505 + 32), (_DWORD)v370 == 1) )
            {
              if ( v564 )
              {
                v369 = BasepFinishPackageActivationForSxS(Process, ThreadHandle[0], v567, pszSrc, v556, &v667);
                goto LABEL_1307;
              }
            }
            else
            {
              v501 = 1;
              ExePath = CompleteAppExecutionAliasProcessCreationEx(
                          Process,
                          ThreadHandle[0],
                          v370,
                          v567,
                          pszSrc,
                          v556,
                          &v667);
              v490 = ExePath;
              if ( ExePath < 0 )
                goto LABEL_1298;
            }
          }
          else
          {
            v502 = 1;
            v369 = CompletePackagedProcessCreationEx(
                     Process,
                     ThreadHandle[0],
                     v368 == 3,
                     v368 == 2,
                     v567,
                     pszSrc,
                     *(_BYTE *)(v557 + 544) != 0,
                     v556,
                     &v667);
LABEL_1307:
            if ( v369 )
              goto LABEL_1308;
          }
          v371 = (v667 & 1) == 0;
          goto LABEL_1569;
        }
        if ( *((_DWORD *)v645 + 130) >= 0x11C0u
          && *((_DWORD *)v645 + 1136)
          && (v295 = *((unsigned int *)v645 + 1137), (_DWORD)v295) )
        {
          v715 = 0;
          v296 = (char *)v645 + v295;
          v598 = 0LL;
          v592[1] = (HANDLE)0x30002A00110038LL;
          v593 = 22;
          v594 = 0;
          v595 = 0;
          v596 = 0;
          v597 = 0uLL;
          LODWORD(v598) = -65536;
          *(_QWORD *)((char *)&v598 + 4) = 0x68090003000000LL;
          v494 = 104;
          v495 = 0;
          v599 = 0LL;
          v582 = 0x30002A00110038LL;
          v583 = 22;
          v584 = 0;
          v585 = 0;
          v586 = 0;
          v587 = 0uLL;
          v588 = 0x3000000FFFF0000LL;
          v297 = 0;
          v488 = 0;
          v589 = 6818048LL;
          v298 = 9;
          v299 = 104;
          v300 = 0;
          v590 = 0LL;
          if ( *((_BYTE *)v645 + v295 + 2) >> 4 == 1 )
          {
            if ( v296[3] )
              goto LABEL_1074;
            if ( v296[8] == 22 && *(_WORD *)v296 == 56 && v296[4] == 42 )
            {
              if ( v296[3] )
              {
LABEL_1074:
                if ( v296[8] != 22 )
                  goto LABEL_1075;
              }
              else
              {
LABEL_1075:
                v301 = *((unsigned __int16 *)v296 + 3) - 48LL;
                if ( !v296[8] || (v302 = 1, (v296[*((unsigned __int16 *)v296 + 3)] & 1) == 0) )
                  v302 = 0;
                if ( v302 )
                  *(_QWORD *)&v587 = *((_QWORD *)v296 + 2);
                v303 = v296[8] && (v296[v301 + 48] & 1) != 0;
                v304 = v303 | v590 & 0xFE;
                LOBYTE(v590) = v304;
                if ( (unsigned __int8)v296[8] < 2u || (v305 = 1, (v296[v301 + 48] & 2) == 0) )
                  v305 = 0;
                if ( v305 )
                  DWORD2(v587) = *((_DWORD *)v296 + 6);
                if ( (unsigned __int8)v296[8] >= 2u && (v296[v301 + 48] & 2) != 0 )
                  v306 = 2;
                else
                  v306 = 0;
                v307 = v304 & 0xFD | v306;
                LOBYTE(v590) = v307;
                if ( (unsigned __int8)v296[8] < 3u || (v308 = 1, (v296[v301 + 48] & 4) == 0) )
                  v308 = 0;
                if ( v308 )
                  HIDWORD(v587) = *((_DWORD *)v296 + 7);
                if ( (unsigned __int8)v296[8] >= 3u && (v296[v301 + 48] & 4) != 0 )
                  v309 = 4;
                else
                  v309 = 0;
                v310 = v307 & 0xFB | v309;
                LOBYTE(v590) = v310;
                if ( (unsigned __int8)v296[8] < 4u || (v311 = 1, (v296[v301 + 48] & 8) == 0) )
                  v311 = 0;
                if ( v311 )
                  LOWORD(v588) = *((_WORD *)v296 + 16);
                if ( (unsigned __int8)v296[8] >= 4u && (v296[v301 + 48] & 8) != 0 )
                  v312 = 8;
                else
                  v312 = 0;
                v313 = v310 & 0xF7 | v312;
                LOBYTE(v590) = v313;
                if ( (unsigned __int8)v296[8] < 5u || (v314 = 1, (v296[v301 + 48] & 0x10) == 0) )
                  v314 = 0;
                if ( v314 )
                  WORD1(v588) = *((_WORD *)v296 + 17);
                if ( (unsigned __int8)v296[8] >= 5u && (v296[v301 + 48] & 0x10) != 0 )
                  v315 = 16;
                else
                  v315 = 0;
                v316 = v313 & 0xEF | v315;
                LOBYTE(v590) = v316;
                if ( (unsigned __int8)v296[8] < 6u || (v317 = 1, (v296[v301 + 48] & 0x20) == 0) )
                  v317 = 0;
                if ( v317 )
                  WORD2(v588) = *((_WORD *)v296 + 18);
                if ( (unsigned __int8)v296[8] >= 6u && (v296[v301 + 48] & 0x20) != 0 )
                  v318 = 32;
                else
                  v318 = 0;
                v319 = v316 & 0xDF | v318;
                LOBYTE(v590) = v319;
                if ( (unsigned __int8)v296[8] < 7u || (v320 = 1, (v296[v301 + 48] & 0x40) == 0) )
                  v320 = 0;
                if ( v320 )
                  BYTE6(v588) = v296[38];
                if ( (unsigned __int8)v296[8] >= 7u && (v296[v301 + 48] & 0x40) != 0 )
                  v321 = 64;
                else
                  v321 = 0;
                v322 = v319 & 0xBF | v321;
                LOBYTE(v590) = v322;
                if ( (unsigned __int8)v296[8] < 8u || (v323 = 1, v296[v301 + 48] >= 0) )
                  v323 = 0;
                if ( v323 )
                  HIBYTE(v588) = v296[39] & 0x1F;
                if ( (unsigned __int8)v296[8] < 8u || v296[v301 + 48] >= 0 )
                  v324 = 0;
                else
                  v324 = 0x80;
                LOBYTE(v590) = v322 & 0x7F | v324;
                if ( (unsigned __int8)v296[8] < 9u || (v325 = 1, (v296[v301 + 49] & 1) == 0) )
                  v325 = 0;
                if ( v325 )
                {
                  v326 = v296[40] & 0xF | v488 & 0xF0;
                  v488 = v326;
                  LOBYTE(v589) = v326;
                }
                else
                {
                  v326 = v488;
                }
                v327 = (unsigned __int8)v296[8] >= 9u && (v296[v301 + 49] & 1) != 0;
                v328 = v327 | BYTE1(v590) & 0xFE;
                BYTE1(v590) = v328;
                if ( (unsigned __int8)v296[8] < 0xAu || (v329 = 1, (v296[v301 + 49] & 2) == 0) )
                  v329 = 0;
                if ( v329 )
                {
                  LOBYTE(v589) = v326 & 0xF | (16 * ((unsigned __int8)v296[40] >> 4));
                  v488 = v589;
                }
                if ( (unsigned __int8)v296[8] >= 0xAu && (v296[v301 + 49] & 2) != 0 )
                  v330 = 2;
                else
                  v330 = 0;
                v331 = v328 & 0xFD | v330;
                BYTE1(v590) = v331;
                if ( (unsigned __int8)v296[8] < 0xBu || (v332 = 1, (v296[v301 + 49] & 4) == 0) )
                  v332 = 0;
                if ( v332 )
                {
                  v298 = v296[41] & 7 | 8;
                  BYTE1(v589) = v298;
                }
                if ( (unsigned __int8)v296[8] >= 0xBu && (v296[v301 + 49] & 4) != 0 )
                  v333 = 4;
                else
                  v333 = 0;
                v334 = v331 & 0xFB | v333;
                BYTE1(v590) = v334;
                if ( (unsigned __int8)v296[8] < 0xCu || (v335 = 1, (v296[v301 + 49] & 8) == 0) )
                  v335 = 0;
                if ( v335 )
                {
                  v298 = v298 & 0xE7 | (8 * (((unsigned __int8)v296[41] >> 3) & 3));
                  BYTE1(v589) = v298;
                }
                if ( (unsigned __int8)v296[8] >= 0xCu && (v296[v301 + 49] & 8) != 0 )
                  v336 = 8;
                else
                  v336 = 0;
                v337 = v334 & 0xF7 | v336;
                BYTE1(v590) = v337;
                if ( (unsigned __int8)v296[8] < 0xDu || (v338 = 1, (v296[v301 + 49] & 0x10) == 0) )
                  v338 = 0;
                if ( v338 )
                  BYTE1(v589) = v298 & 0x9F | (32 * (((unsigned __int8)v296[41] >> 5) & 3));
                if ( (unsigned __int8)v296[8] >= 0xDu && (v296[v301 + 49] & 0x10) != 0 )
                  v339 = 16;
                else
                  v339 = 0;
                v340 = v337 & 0xEF | v339;
                BYTE1(v590) = v340;
                if ( (unsigned __int8)v296[8] < 0xEu || (v341 = 1, (v296[v301 + 49] & 0x20) == 0) )
                  v341 = 0;
                if ( v341 )
                {
                  v299 = v296[42] & 3 | 0x68;
                  BYTE2(v589) = v299;
                }
                if ( (unsigned __int8)v296[8] >= 0xEu && (v296[v301 + 49] & 0x20) != 0 )
                  v342 = 32;
                else
                  v342 = 0;
                v343 = v340 & 0xDF | v342;
                BYTE1(v590) = v343;
                if ( (unsigned __int8)v296[8] < 0xFu || (v344 = 1, (v296[v301 + 49] & 0x40) == 0) )
                  v344 = 0;
                if ( v344 )
                {
                  v299 = v299 & 0xF3 | (4 * (((unsigned __int8)v296[42] >> 2) & 3));
                  BYTE2(v589) = v299;
                }
                if ( (unsigned __int8)v296[8] >= 0xFu && (v296[v301 + 49] & 0x40) != 0 )
                  v345 = 64;
                else
                  v345 = 0;
                v346 = v343 & 0xBF | v345;
                BYTE1(v590) = v346;
                if ( (unsigned __int8)v296[8] < 0x10u || (v347 = 1, v296[v301 + 49] >= 0) )
                  v347 = 0;
                if ( v347 )
                {
                  v299 = v299 & 0xEF | (16 * ((v296[42] & 0x10) != 0));
                  BYTE2(v589) = v299;
                }
                if ( (unsigned __int8)v296[8] < 0x10u || v296[v301 + 49] >= 0 )
                  v348 = 0;
                else
                  v348 = 0x80;
                BYTE1(v590) = v348 | v346 & 0x7F;
                if ( (unsigned __int8)v296[8] < 0x11u || (v349 = 1, (v296[v301 + 50] & 1) == 0) )
                  v349 = 0;
                if ( v349 )
                {
                  v299 = v299 & 0xDF | (32 * ((v296[42] & 0x20) != 0));
                  BYTE2(v589) = v299;
                }
                v350 = (unsigned __int8)v296[8] >= 0x11u && (v296[v301 + 50] & 1) != 0;
                v351 = v350 | BYTE2(v590) & 0xFE;
                BYTE2(v590) = v351;
                if ( (unsigned __int8)v296[8] < 0x12u || (v352 = 1, (v296[v301 + 50] & 2) == 0) )
                  v352 = 0;
                if ( v352 )
                {
                  v299 = v299 & 0xBF | (((v296[42] & 0x40) != 0) << 6);
                  BYTE2(v589) = v299;
                }
                if ( (unsigned __int8)v296[8] >= 0x12u && (v296[v301 + 50] & 2) != 0 )
                  v353 = 2;
                else
                  v353 = 0;
                v354 = v351 & 0xFD | v353;
                BYTE2(v590) = v354;
                if ( (unsigned __int8)v296[8] < 0x13u || (v355 = 1, (v296[v301 + 50] & 4) == 0) )
                  v355 = 0;
                if ( v355 )
                  BYTE2(v589) = v299 & 0x7F | ((unsigned __int8)v296[42] >> 7 << 7);
                if ( (unsigned __int8)v296[8] >= 0x13u && (v296[v301 + 50] & 4) != 0 )
                  v356 = 4;
                else
                  v356 = 0;
                v357 = v354 & 0xFB | v356;
                BYTE2(v590) = v357;
                v358 = 8;
                if ( (unsigned __int8)v296[8] < 0x14u || (v359 = 1, (v296[v301 + 50] & 8) == 0) )
                  v359 = 0;
                if ( v359 )
                {
                  v300 = v296[43] & 1;
                  BYTE3(v589) = v300;
                }
                if ( (unsigned __int8)v296[8] < 0x14u || (v296[v301 + 50] & 8) == 0 )
                  v358 = 0;
                v360 = v357 & 0xF7 | v358;
                BYTE2(v590) = v360;
                if ( (unsigned __int8)v296[8] < 0x15u || (v361 = 1, (v296[v301 + 50] & 0x10) == 0) )
                  v361 = 0;
                if ( v361 )
                {
                  v300 = v300 & 0xFD | (2 * ((v296[43] & 2) != 0));
                  BYTE3(v589) = v300;
                }
                if ( (unsigned __int8)v296[8] >= 0x15u && (v296[v301 + 50] & 0x10) != 0 )
                  v362 = 16;
                else
                  v362 = 0;
                v363 = v360 & 0xEF | v362;
                BYTE2(v590) = v363;
                if ( (unsigned __int8)v296[8] < 0x16u || (v364 = 1, (v296[v301 + 50] & 0x20) == 0) )
                  v364 = 0;
                if ( v364 )
                  BYTE3(v589) = v300 & 0xFB | (4 * ((v296[43] & 4) != 0));
                if ( (unsigned __int8)v296[8] >= 0x16u && (v296[v301 + 50] & 0x20) != 0 )
                  v365 = 32;
                else
                  v365 = 0;
                BYTE2(v590) = v363 & 0xDF | v365;
                v297 = v488;
              }
            }
          }
          v294 = ProcessFlags;
          LOWORD(v242) = v512;
          PebAddressNative = v750;
          if ( (v590 & 0x200) != 0 )
          {
            v366 = v297;
            goto LABEL_1276;
          }
          LOBYTE(v367) = v715;
        }
        else
        {
          v366 = *((unsigned __int8 *)v645 + 4520);
LABEL_1276:
          v367 = v366 >> 4;
        }
        if ( (v367 & 8) == 0 )
          goto LABEL_1280;
LABEL_1538:
        ProcessFlags = v294 | 0x800000;
        goto LABEL_705;
      }
      LOBYTE(v293) = *(_BYTE *)&v759.InitState.1 & 1;
      if ( (*(_BYTE *)&v759.InitState.1 & 1) != 0 || (*(_BYTE *)&v759.InitState.1 & 0x20) != 0 )
      {
        if ( (!(_BYTE)v293 || !v499) && (*(_BYTE *)&v759.InitState.1 & 0x20) == 0 )
          goto LABEL_1552;
        if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292) )
          goto LABEL_1552;
        if ( !(unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292) )
          goto LABEL_1552;
        LODWORD(CreateInfo) = v655;
        LOWORD(LengthNeeded) = v558[0];
        BasepGetAppCompatData(
          DestinationString.Buffer,
          v650.Buffer,
          &v572,
          v916,
          v917,
          &v919,
          v862,
          (_DWORD)LengthNeeded,
          v705,
          CreateInfo,
          &v657,
          &v608,
          &v645,
          &NumberOfBytesToWrite);
        if ( (unsigned int)BasepInitAppCompatData(Process, v645, NumberOfBytesToWrite) )
          goto LABEL_1552;
        goto LABEL_1291;
      }
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292) )
      {
        LODWORD(CreateInfo) = v655;
        LOWORD(LengthNeeded) = v558[0];
        BasepGetAppCompatData(
          DestinationString.Buffer,
          v650.Buffer,
          &v572,
          v916,
          v917,
          &v919,
          v862,
          (_DWORD)LengthNeeded,
          v705,
          CreateInfo,
          &v657,
          &v608,
          &v645,
          &NumberOfBytesToWrite);
      }
      v293 = v645;
      if ( !v645 )
        goto LABEL_1552;
      if ( NativeMachine != 0xAA64 || (v294 = ProcessFlags, (ProcessFlags & 0x800000) != 0) )
      {
LABEL_1539:
        BaseAddress = 0LL;
        RegionSize = NumberOfBytesToWrite;
        ExePath = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_322;
        ExePath = NtWriteVirtualMemory(Process, BaseAddress, v645, NumberOfBytesToWrite, 0LL);
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_322;
        ExePath = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_322;
        v293 = (PVOID)v759.SuccessState.PebAddressWow64;
        if ( v759.SuccessState.PebAddressWow64 )
        {
          v724 = (int)BaseAddress;
          ExePath = NtWriteVirtualMemory(Process, (PVOID)(v759.SuccessState.PebAddressWow64 + 488), &v724, 4uLL, 0LL);
          v490 = ExePath;
        }
        if ( ExePath < 0 )
          goto LABEL_322;
LABEL_1552:
        if ( !v507 && (*(_BYTE *)&v759.InitState.1 & 1) == 0 && (*(_BYTE *)&v759.InitState.1 & 0x20) == 0 )
        {
          ExePath = (unsigned __int8)IsBasepProcessInvalidImagePresent(v293, v292)
                  ? BaseElevationPostProcessing(v572, (unsigned __int16)v242, Process)
                  : 0;
          v490 = ExePath;
          if ( ExePath < 0 )
            goto LABEL_1298;
        }
        if ( !v571 )
          goto LABEL_1571;
        ExePath = BasepPostSuccessAppXExtension(Process);
        v490 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_1298;
        if ( v571[9] )
        {
          ExePath = BasepUpdateProcessParametersField(Process, 1024LL, 664, (__int64)&v759);
          v490 = ExePath;
        }
        if ( ExePath < 0 )
          goto LABEL_1298;
        v668 = 0;
        if ( v557 )
        {
          v444 = *(_DWORD *)(v557 + 548);
          if ( v444 != 1 )
          {
            v502 = 1;
            v369 = CompletePackagedProcessCreationEx(
                     Process,
                     ThreadHandle[0],
                     v444 == 3,
                     v444 == 2,
                     v567,
                     pszSrc,
                     *(_BYTE *)(v557 + 544) != 0,
                     v556,
                     &v668);
            goto LABEL_1567;
          }
        }
        if ( v505 )
        {
          v449 = *(unsigned int *)(v505 + 32);
          if ( (_DWORD)v449 != 1 )
          {
            v501 = 1;
            ExePath = CompleteAppExecutionAliasProcessCreationEx(
                        Process,
                        ThreadHandle[0],
                        v449,
                        v567,
                        pszSrc,
                        v556,
                        &v668);
            v490 = ExePath;
            if ( ExePath < 0 )
              goto LABEL_1298;
LABEL_1568:
            v371 = (v668 & 1) == 0;
LABEL_1569:
            if ( !v371 )
              v496 |= 4u;
LABEL_1571:
            if ( !(unsigned int)Feature_DelayJobAssignmentForOptionalIdentity__private_IsEnabledDeviceUsageNoInline() )
              goto LABEL_1584;
            v445 = v819;
            if ( !v819 )
              goto LABEL_1584;
            v446 = v820;
            v447 = Process;
            v805 = 0LL;
            ExePath = 0;
            v773 = 0;
            for ( j = 0LL; ; ++j )
            {
              v805 = j;
              if ( j >= v446 )
                break;
              ExePath = NtAssignProcessToJobObject(*(HANDLE *)(v445 + 8 * j), v447);
              v773 = ExePath;
              if ( ExePath < 0 )
                break;
            }
            v490 = ExePath;
            if ( ExePath >= 0 )
            {
LABEL_1584:
              if ( (v496 & 4) != 0 || (v264 = NtResumeThread(ThreadHandle[0], 0LL), v490 = v264, v264 >= 0) )
              {
LABEL_1586:
                ProcessInternalW = 1;
                v489 = 1;
                if ( v560 )
                  v560 |= 8u;
                v450 = v561;
                if ( v674 )
                {
                  if ( v563 == 32 )
                  {
                    *(_QWORD *)v561 = (unsigned __int64)v674 | 2;
                    if ( (v560 & 4) != 0 )
                      v813 = 0LL;
                  }
                  else
                  {
                    *(_QWORD *)v561 = (unsigned __int64)v674 | 1;
                  }
                  if ( Process )
                    NtClose(Process);
                }
                else
                {
                  *(_QWORD *)v561 = Process;
                }
                *(HANDLE *)(v450 + 8) = ThreadHandle[0];
                *(_DWORD *)(v450 + 16) = v813.m128i_i32[0];
                *(_DWORD *)(v450 + 20) = v813.m128i_i32[2];
                Process = 0LL;
                ThreadHandle[0] = 0LL;
                v23 = HeapHandle;
                v212 = Buffer;
                goto LABEL_1599;
              }
LABEL_956:
              BaseSetLastNTError(v264);
              ExitStatus = v264;
LABEL_170:
              ProcessInternalW = 0;
LABEL_171:
              v489 = ProcessInternalW;
              goto LABEL_1597;
            }
LABEL_1298:
            ExitStatus = ExePath;
LABEL_322:
            v57 = ExePath;
            goto LABEL_169;
          }
        }
        if ( !v564 )
          goto LABEL_1568;
        v369 = BasepFinishPackageActivationForSxS(Process, ThreadHandle[0], v567, pszSrc, v556, &v668);
LABEL_1567:
        if ( !v369 )
          goto LABEL_1568;
LABEL_1308:
        ExitStatus = -1073741823;
        v68 = v369;
        goto LABEL_203;
      }
      if ( *((_DWORD *)v645 + 130) >= 0x11C0u
        && *((_DWORD *)v645 + 1136)
        && (v372 = *((unsigned int *)v645 + 1137), (_DWORD)v372) )
      {
        v715 = 0;
        v373 = (char *)v645 + v372;
        v606 = 0LL;
        v600 = 0x30002A00110038LL;
        v601 = 22;
        v602 = 0;
        v603 = 0;
        v604 = 0;
        v605 = 0uLL;
        LODWORD(v606) = -65536;
        *(_QWORD *)((char *)&v606 + 4) = 0x68090003000000LL;
        v495 = 104;
        v494 = 0;
        v607 = 0LL;
        ThreadHandle[1] = (HANDLE)0x30002A00110038LL;
        v574 = 22;
        v575 = 0;
        v576 = 0;
        v577 = 0;
        v578 = 0uLL;
        v579 = 0x3000000FFFF0000LL;
        v488 = 0;
        v580 = 6818048LL;
        v374 = 9;
        v375 = 104;
        v376 = 0;
        v581 = 0LL;
        if ( *((_BYTE *)v645 + v372 + 2) >> 4 != 1 )
          goto LABEL_1531;
        if ( v373[3] )
          goto LABEL_1331;
        if ( v373[8] != 22 || *(_WORD *)v373 != 56 || v373[4] != 42 )
          goto LABEL_1531;
        if ( v373[3] )
        {
LABEL_1331:
          if ( v373[8] != 22 )
            goto LABEL_1332;
LABEL_1531:
          v402 = v488;
        }
        else
        {
LABEL_1332:
          v377 = *((unsigned __int16 *)v373 + 3) - 48LL;
          if ( !v373[8] || (v378 = 1, (v373[*((unsigned __int16 *)v373 + 3)] & 1) == 0) )
            v378 = 0;
          if ( v378 )
            *(_QWORD *)&v578 = *((_QWORD *)v373 + 2);
          v379 = v373[8] && (v373[v377 + 48] & 1) != 0;
          v380 = v379 | v581 & 0xFE;
          LOBYTE(v581) = v380;
          if ( (unsigned __int8)v373[8] < 2u || (v381 = 1, (v373[v377 + 48] & 2) == 0) )
            v381 = 0;
          if ( v381 )
            DWORD2(v578) = *((_DWORD *)v373 + 6);
          if ( (unsigned __int8)v373[8] >= 2u && (v373[v377 + 48] & 2) != 0 )
            v382 = 2;
          else
            v382 = 0;
          v383 = v380 & 0xFD | v382;
          LOBYTE(v581) = v383;
          if ( (unsigned __int8)v373[8] < 3u || (v384 = 1, (v373[v377 + 48] & 4) == 0) )
            v384 = 0;
          if ( v384 )
            HIDWORD(v578) = *((_DWORD *)v373 + 7);
          if ( (unsigned __int8)v373[8] >= 3u && (v373[v377 + 48] & 4) != 0 )
            v385 = 4;
          else
            v385 = 0;
          v386 = v383 & 0xFB | v385;
          LOBYTE(v581) = v386;
          if ( (unsigned __int8)v373[8] < 4u || (v387 = 1, (v373[v377 + 48] & 8) == 0) )
            v387 = 0;
          if ( v387 )
            LOWORD(v579) = *((_WORD *)v373 + 16);
          if ( (unsigned __int8)v373[8] >= 4u && (v373[v377 + 48] & 8) != 0 )
            v388 = 8;
          else
            v388 = 0;
          v389 = v386 & 0xF7 | v388;
          LOBYTE(v581) = v389;
          if ( (unsigned __int8)v373[8] < 5u || (v390 = 1, (v373[v377 + 48] & 0x10) == 0) )
            v390 = 0;
          if ( v390 )
            WORD1(v579) = *((_WORD *)v373 + 17);
          if ( (unsigned __int8)v373[8] >= 5u && (v373[v377 + 48] & 0x10) != 0 )
            v391 = 16;
          else
            v391 = 0;
          v392 = v389 & 0xEF | v391;
          LOBYTE(v581) = v392;
          if ( (unsigned __int8)v373[8] < 6u || (v393 = 1, (v373[v377 + 48] & 0x20) == 0) )
            v393 = 0;
          if ( v393 )
            WORD2(v579) = *((_WORD *)v373 + 18);
          if ( (unsigned __int8)v373[8] >= 6u && (v373[v377 + 48] & 0x20) != 0 )
            v394 = 32;
          else
            v394 = 0;
          v395 = v392 & 0xDF | v394;
          LOBYTE(v581) = v395;
          if ( (unsigned __int8)v373[8] < 7u || (v396 = 1, (v373[v377 + 48] & 0x40) == 0) )
            v396 = 0;
          if ( v396 )
            BYTE6(v579) = v373[38];
          if ( (unsigned __int8)v373[8] >= 7u && (v373[v377 + 48] & 0x40) != 0 )
            v397 = 64;
          else
            v397 = 0;
          v398 = v395 & 0xBF | v397;
          LOBYTE(v581) = v398;
          if ( (unsigned __int8)v373[8] < 8u || (v399 = 1, v373[v377 + 48] >= 0) )
            v399 = 0;
          if ( v399 )
            HIBYTE(v579) = v373[39] & 0x1F;
          if ( (unsigned __int8)v373[8] < 8u || v373[v377 + 48] >= 0 )
            v400 = 0;
          else
            v400 = 0x80;
          LOBYTE(v581) = v398 & 0x7F | v400;
          if ( (unsigned __int8)v373[8] < 9u || (v401 = 1, (v373[v377 + 49] & 1) == 0) )
            v401 = 0;
          if ( v401 )
          {
            v402 = v373[40] & 0xF | v488 & 0xF0;
            LOBYTE(v580) = v402;
          }
          else
          {
            v402 = v488;
          }
          v403 = (unsigned __int8)v373[8] >= 9u && (v373[v377 + 49] & 1) != 0;
          v404 = v403 | BYTE1(v581) & 0xFE;
          BYTE1(v581) = v404;
          if ( (unsigned __int8)v373[8] < 0xAu || (v405 = 1, (v373[v377 + 49] & 2) == 0) )
            v405 = 0;
          if ( v405 )
          {
            v402 = (16 * ((unsigned __int8)v373[40] >> 4)) | v402 & 0xF;
            LOBYTE(v580) = v402;
          }
          if ( (unsigned __int8)v373[8] >= 0xAu && (v373[v377 + 49] & 2) != 0 )
            v406 = 2;
          else
            v406 = 0;
          v407 = v406 | v404 & 0xFD;
          BYTE1(v581) = v407;
          if ( (unsigned __int8)v373[8] < 0xBu || (v408 = 1, (v373[v377 + 49] & 4) == 0) )
            v408 = 0;
          if ( v408 )
          {
            v374 = v373[41] & 7 | 8;
            BYTE1(v580) = v374;
          }
          if ( (unsigned __int8)v373[8] >= 0xBu && (v373[v377 + 49] & 4) != 0 )
            v409 = 4;
          else
            v409 = 0;
          v410 = v409 | v407 & 0xFB;
          BYTE1(v581) = v410;
          if ( (unsigned __int8)v373[8] < 0xCu || (v411 = 1, (v373[v377 + 49] & 8) == 0) )
            v411 = 0;
          if ( v411 )
          {
            v374 = v374 & 0xE7 | (8 * (((unsigned __int8)v373[41] >> 3) & 3));
            BYTE1(v580) = v374;
          }
          if ( (unsigned __int8)v373[8] >= 0xCu && (v373[v377 + 49] & 8) != 0 )
            v412 = 8;
          else
            v412 = 0;
          v413 = v412 | v410 & 0xF7;
          BYTE1(v581) = v413;
          if ( (unsigned __int8)v373[8] < 0xDu || (v414 = 1, (v373[v377 + 49] & 0x10) == 0) )
            v414 = 0;
          if ( v414 )
            BYTE1(v580) = v374 & 0x9F | (32 * (((unsigned __int8)v373[41] >> 5) & 3));
          if ( (unsigned __int8)v373[8] >= 0xDu && (v373[v377 + 49] & 0x10) != 0 )
            v415 = 16;
          else
            v415 = 0;
          v416 = v415 | v413 & 0xEF;
          BYTE1(v581) = v416;
          if ( (unsigned __int8)v373[8] < 0xEu || (v417 = 1, (v373[v377 + 49] & 0x20) == 0) )
            v417 = 0;
          if ( v417 )
          {
            v375 = v373[42] & 3 | 0x68;
            BYTE2(v580) = v375;
          }
          if ( (unsigned __int8)v373[8] >= 0xEu && (v373[v377 + 49] & 0x20) != 0 )
            v418 = 32;
          else
            v418 = 0;
          v419 = v418 | v416 & 0xDF;
          BYTE1(v581) = v419;
          if ( (unsigned __int8)v373[8] < 0xFu || (v420 = 1, (v373[v377 + 49] & 0x40) == 0) )
            v420 = 0;
          if ( v420 )
          {
            v375 = v375 & 0xF3 | (4 * (((unsigned __int8)v373[42] >> 2) & 3));
            BYTE2(v580) = v375;
          }
          if ( (unsigned __int8)v373[8] >= 0xFu && (v373[v377 + 49] & 0x40) != 0 )
            v421 = 64;
          else
            v421 = 0;
          v422 = v421 | v419 & 0xBF;
          BYTE1(v581) = v422;
          if ( (unsigned __int8)v373[8] < 0x10u || (v423 = 1, v373[v377 + 49] >= 0) )
            v423 = 0;
          if ( v423 )
          {
            v375 = v375 & 0xEF | (16 * ((v373[42] & 0x10) != 0));
            BYTE2(v580) = v375;
          }
          if ( (unsigned __int8)v373[8] < 0x10u || v373[v377 + 49] >= 0 )
            v424 = 0;
          else
            v424 = 0x80;
          BYTE1(v581) = v422 & 0x7F | v424;
          if ( (unsigned __int8)v373[8] < 0x11u || (v425 = 1, (v373[v377 + 50] & 1) == 0) )
            v425 = 0;
          if ( v425 )
          {
            v375 = v375 & 0xDF | (32 * ((v373[42] & 0x20) != 0));
            BYTE2(v580) = v375;
          }
          v426 = (unsigned __int8)v373[8] >= 0x11u && (v373[v377 + 50] & 1) != 0;
          v427 = v426 | BYTE2(v581) & 0xFE;
          BYTE2(v581) = v427;
          if ( (unsigned __int8)v373[8] < 0x12u || (v428 = 1, (v373[v377 + 50] & 2) == 0) )
            v428 = 0;
          if ( v428 )
          {
            v375 = v375 & 0xBF | (((v373[42] & 0x40) != 0) << 6);
            BYTE2(v580) = v375;
          }
          if ( (unsigned __int8)v373[8] >= 0x12u && (v373[v377 + 50] & 2) != 0 )
            v429 = 2;
          else
            v429 = 0;
          v430 = v427 & 0xFD | v429;
          BYTE2(v581) = v430;
          if ( (unsigned __int8)v373[8] < 0x13u || (v431 = 1, (v373[v377 + 50] & 4) == 0) )
            v431 = 0;
          if ( v431 )
            BYTE2(v580) = v375 & 0x7F | ((unsigned __int8)v373[42] >> 7 << 7);
          if ( (unsigned __int8)v373[8] >= 0x13u && (v373[v377 + 50] & 4) != 0 )
            v432 = 4;
          else
            v432 = 0;
          v433 = v430 & 0xFB | v432;
          BYTE2(v581) = v433;
          v434 = 8;
          if ( (unsigned __int8)v373[8] < 0x14u || (v435 = 1, (v373[v377 + 50] & 8) == 0) )
            v435 = 0;
          if ( v435 )
          {
            v376 = v373[43] & 1;
            BYTE3(v580) = v376;
          }
          if ( (unsigned __int8)v373[8] < 0x14u || (v373[v377 + 50] & 8) == 0 )
            v434 = 0;
          v436 = v433 & 0xF7 | v434;
          BYTE2(v581) = v436;
          if ( (unsigned __int8)v373[8] < 0x15u || (v437 = 1, (v373[v377 + 50] & 0x10) == 0) )
            v437 = 0;
          if ( v437 )
          {
            v376 = v376 & 0xFD | (2 * ((v373[43] & 2) != 0));
            BYTE3(v580) = v376;
          }
          if ( (unsigned __int8)v373[8] >= 0x15u && (v373[v377 + 50] & 0x10) != 0 )
            v438 = 16;
          else
            v438 = 0;
          v439 = v436 & 0xEF | v438;
          BYTE2(v581) = v439;
          if ( (unsigned __int8)v373[8] < 0x16u || (v440 = 1, (v373[v377 + 50] & 0x20) == 0) )
            v440 = 0;
          if ( v440 )
            BYTE3(v580) = v376 & 0xFB | (4 * ((v373[43] & 4) != 0));
          if ( (unsigned __int8)v373[8] >= 0x16u && (v373[v377 + 50] & 0x20) != 0 )
            v441 = 32;
          else
            v441 = 0;
          BYTE2(v581) = v439 & 0xDF | v441;
        }
        v294 = ProcessFlags;
        LOWORD(v242) = v512;
        PebAddressNative = v750;
        if ( (v581 & 0x200) != 0 )
        {
          v442 = v402;
          goto LABEL_1534;
        }
        LOBYTE(v443) = v715;
      }
      else
      {
        v442 = *((unsigned __int8 *)v645 + 4520);
LABEL_1534:
        v443 = v442 >> 4;
      }
      if ( (v443 & 8) == 0 )
        goto LABEL_1539;
      goto LABEL_1538;
    }
    v47 = token[0];
    v564 = token[0];
    token[0] = 0LL;
    packageFullNameLength = 128;
    PackageFullNameFromToken = GetPackageFullNameFromToken(v564, &packageFullNameLength, packageFullName);
    if ( (unsigned int)dword_1803AE020 <= 5 )
      goto LABEL_1017;
    if ( (qword_1803AE030 & 0x400000000000LL) == 0
      || (v278 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
    {
      v278 = 0;
    }
    if ( !v278 )
      goto LABEL_1017;
    v824 = 0x1000000LL;
    v1217[4] = (__int64)&v824;
    v1218 = 8;
    v1219 = 0;
    v786 = PackageFullNameFromToken;
    v1220 = &v786;
    v1221 = 4;
    v1222 = 0;
    tlgCreate1Sz_wchar_t((__int64)v1223, (const wchar_t *)Src);
    v279 = packageFullName;
    if ( PackageFullNameFromToken )
      v279 = L"NULL";
    tlgCreate1Sz_wchar_t((__int64)v1224, v279);
    v280 = v1217;
    v281 = &dword_18036A3AA;
LABEL_1016:
    tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_1803AE020, (int)v281, (int)&v898, (int)&v897, 6u, (__int64)v280);
LABEL_1017:
    if ( PackageFullNameFromToken )
    {
      ExitStatus = -1073741823;
      RtlSetLastWin32Error(PackageFullNameFromToken);
      ProcessInternalW = 0;
      v489 = 0;
      goto LABEL_1597;
    }
    RtlInitUnicodeString(&v650, packageFullName);
    if ( token[1] )
    {
      BasepFreeBnoIsolationParameter(&v753);
      RtlInitUnicodeString(&v753, (PCWSTR)token[1]);
      LOBYTE(v755) = 1;
      v654 = 1;
      v691 = 1;
    }
    v23 = HeapHandle;
LABEL_799:
    v26 = v561;
    v44 = v638;
    v45 = v637;
    v43 = v562;
    v46 = v649;
  }
  FileHandle = v759.FailSection.FileHandle;
  v212 = Buffer;
  if ( Buffer || (v212 = RtlAllocateHeap(v197, 0, 0x20AuLL), (Buffer = v212) != 0LL) )
  {
    v490 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, v212, 0x208u, &ReturnedLength);
    if ( v490 < 0 )
      goto LABEL_706;
    if ( v571 )
      ReturnedLength = 0;
    if ( ReturnedLength < 2 || !*v212 )
    {
LABEL_706:
      v23 = HeapHandle;
      RtlFreeHeap(HeapHandle, 0, v212);
      v212 = 0LL;
      Buffer = 0LL;
      if ( !v505 )
      {
        v213 = LoadAppExecutionAliasInfoForExecutable(FileHandle, (__int64)&v505);
        v490 = v213;
        if ( v213 >= 0 && v505 )
        {
          DosPathName = *(PCWSTR *)(v505 + 8);
          v677 = *(HANDLE *)(v505 + 16);
          v214 = (void *)BuildAppExecutionAliasCommandLine(pszSrc);
          v756 = v214;
          if ( v214 )
            pszSrc = (STRSAFE_LPCWSTR)v214;
          v215 = v505;
          if ( *(_DWORD *)(v505 + 32) != 1 )
          {
            RtlInitUnicodeString(&v650, *(PCWSTR *)v505);
            v632 = 0;
            v215 = v505;
          }
          if ( *(_QWORD *)(v215 + 48) )
          {
            BasepFreeBnoIsolationParameter(&v753);
            RtlInitUnicodeString(&v753, *(PCWSTR *)(v505 + 48));
            LOBYTE(v755) = 1;
            v654 = 1;
            v691 = 1;
          }
        }
        else if ( v213 == -1073267456 )
        {
          NtClose(FileHandle);
          ProcessInternalW = 0;
          v489 = 0;
          goto LABEL_1599;
        }
      }
      NtClose(FileHandle);
      v534 = 1;
      v625 = 1;
      goto LABEL_798;
    }
    NtClose(FileHandle);
    v212[260] = 0;
    if ( !(unsigned int)BuildSubSysCommandLine(3LL, v212, 0LL, pszSrc, &v760) )
      goto LABEL_697;
    pszSrc = v760.Buffer;
    DosPathName = 0LL;
    goto LABEL_705;
  }
  NtClose(FileHandle);
  RtlSetLastWin32Error(8u);
LABEL_697:
  ProcessInternalW = 0;
  v489 = 0;
  v23 = HeapHandle;
LABEL_1599:
  v451 = NtCurrentTeb()->LastErrorValue;
  if ( v212 )
    RtlFreeHeap(v23, 0, v212);
  if ( v732 )
    RtlFreeHeap(v23, 0, v732);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v563 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v453, v452) )
    BasepReleaseSxsCreateProcessUtilityStruct(v892);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v454 = (_QWORD *)v505;
  if ( v505 )
  {
    memset_0(v889, 0, 0x64uLL);
    Buf2 = 104;
    if ( *((_DWORD *)v454 + 8) )
    {
      if ( (unsigned int)dword_1803AE020 > 5 )
      {
        if ( (qword_1803AE030 & 0x400000000000LL) == 0
          || (v459 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
        {
          v459 = 0;
        }
        if ( v459 )
        {
          v514 = 1;
          v1059 = &v514;
          v1060 = 1;
          v1061 = 0;
          v686 = v451;
          v1062 = &v686;
          v1063 = 4;
          v1064 = 0;
          v515 = v501;
          v1065 = &v515;
          v1066 = 1;
          v1067 = 0;
          tlgCreate1Sz_wchar_t((__int64)v1068, (const wchar_t *)*v454);
          if ( *(_QWORD *)(v505 + 8) )
            v460 = (const wchar_t *)CentennialActivationRemovePIIfromFilePath_Kernel();
          else
            v460 = &word_1802A5FA4;
          tlgCreate1Sz_wchar_t((__int64)v1069, v460);
          v516 = ProcessInternalW == 1;
          v1070 = &v516;
          v1071 = 1;
          v1072 = 0;
          v517 = v672 != 0;
          v1073 = &v517;
          v1074 = 1;
          v1075 = 0;
          v518 = v673 != 0;
          v1076 = &v518;
          v1077 = 1;
          v1078 = 0;
          v519 = a6 == 1;
          v1079 = &v519;
          v1080 = 1;
          v1081 = 0;
          v685 = v496;
          v1082 = &v685;
          v1083 = 4;
          v1084 = 0;
          v520 = SourceEnvironment != 0LL;
          v1085 = &v520;
          v1086 = 1;
          v1087 = 0;
          v521 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
          v1088 = &v521;
          v1089 = 1;
          v1090 = 0;
          v522 = v644 == 0LL;
          v1091 = &v522;
          v1092 = 1;
          v1093 = 0;
          v457 = (__int64 *)&v1058;
          v458 = &dword_18036A06A;
LABEL_1628:
          tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_1803AE020, (int)v458, 0, 0, 0xFu, (__int64)v457);
          v454 = (_QWORD *)v505;
        }
      }
    }
    else if ( (unsigned int)dword_1803AE020 > 5 )
    {
      if ( (qword_1803AE030 & 0x400000000000LL) == 0
        || (v455 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
      {
        v455 = 0;
      }
      if ( v455 )
      {
        v545 = 1;
        v1023[4] = (__int64)&v545;
        v1024 = 1;
        v1025 = 0;
        v688 = v451;
        v1026 = &v688;
        v1027 = 4;
        v1028 = 0;
        v546 = v501;
        v1029 = &v546;
        v1030 = 1;
        v1031 = 0;
        tlgCreate1Sz_wchar_t((__int64)v1032, (const wchar_t *)*v454);
        if ( *(_QWORD *)(v505 + 8) )
          v456 = (const wchar_t *)CentennialActivationRemovePIIfromFilePath_Kernel();
        else
          v456 = &word_1802A5FA4;
        tlgCreate1Sz_wchar_t((__int64)v1033, v456);
        v547 = ProcessInternalW == 1;
        v1034 = &v547;
        v1035 = 1;
        v1036 = 0;
        v548 = v672 != 0;
        v1037 = &v548;
        v1038 = 1;
        v1039 = 0;
        v551 = v673 != 0;
        v1040 = &v551;
        v1041 = 1;
        v1042 = 0;
        v552 = a6 == 1;
        v1043 = &v552;
        v1044 = 1;
        v1045 = 0;
        v687 = v496;
        v1046 = &v687;
        v1047 = 4;
        v1048 = 0;
        v553 = SourceEnvironment != 0LL;
        v1049 = &v553;
        v1050 = 1;
        v1051 = 0;
        v554 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
        v1052 = &v554;
        v1053 = 1;
        v1054 = 0;
        v513 = v644 == 0LL;
        v1055 = &v513;
        v1056 = 1;
        v1057 = 0;
        v457 = v1023;
        v458 = (const int *)&unk_18036A1FC;
        goto LABEL_1628;
      }
    }
    if ( !ProcessInternalW )
    {
      PerformAppxLicenseRundownEx(*v454, v454[2]);
      v454 = (_QWORD *)v505;
    }
    FreeAppExecutionAliasInfoEx(v454);
    v505 = 0LL;
  }
  if ( v571 )
  {
    BasepReleaseAppXContext();
    v571 = 0LL;
  }
  if ( v733 )
    BasepReleaseAppXContext();
  if ( v592[0] )
    NtClose(v592[0]);
  if ( v564 )
    NtClose(v564);
  if ( v684 == 1 && (unsigned int)dword_1803AE020 > 5 )
  {
    v452 = 0x400000000000LL;
    if ( (qword_1803AE030 & 0x400000000000LL) == 0
      || (v461 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
    {
      v461 = 0;
    }
    if ( v461 )
    {
      v778 = 0x1000000LL;
      v1094[4] = (__int64)&v778;
      v1095 = 8;
      v1096 = 0;
      v683 = v451;
      v1097 = &v683;
      v1098 = 4;
      v1099 = 0;
      tlgCreate1Sz_wchar_t((__int64)v1100, (const wchar_t *)Src);
      v523 = ProcessInternalW == 1;
      v1101 = &v523;
      v1102 = 1;
      v1103 = 0;
      v710 = *(_DWORD *)(v561 + 16);
      v1104 = &v710;
      v1105 = 4;
      v1106 = 0;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)&dword_1803AE020,
        (int)&dword_18036A19F,
        (int)&v898,
        (int)&v897,
        7u,
        (__int64)v1094);
    }
  }
  if ( v656 )
    RtlDestroyEnvironment(v656);
  v462 = HeapHandle;
  if ( v669 )
    RtlFreeHeap(HeapHandle, 0, v669);
  if ( P )
    RtlFreeHeap(v462, 0, P);
  if ( v780 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v780);
  if ( v718 )
    RtlFreeHeap(v462, 0, v718);
  if ( Handle )
    NtClose(Handle);
  if ( v716 )
    NtClose(v716);
  if ( ThreadHandle[0] )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, ExitStatus);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle[0]);
  }
  v463 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v463, v452) )
    BasepFreeAppCompatData(v645, v679, v657);
  RtlFreeUnicodeString(&v760);
  if ( (v796 || v794) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v465, v464) )
    BaseDestroyVDMEnvironment(&v795, &v793);
  if ( v560 && (v560 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v465, v464) )
      BaseUpdateVDMEntry(0LL, &v647, v560, v563);
    if ( v674 )
      NtClose(v674);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v756 )
    RtlFreeHeap(v462, 0, v756);
  if ( v735 )
    RtlFreeHeap(v462, 0, v735);
  v466 = v557;
  if ( v557 )
  {
    memset_0(v891, 0, 0x64uLL);
    v890 = 104;
    if ( *(_DWORD *)(v466 + 548) == 4 )
    {
      if ( (unsigned int)dword_1803AE020 > 5 )
      {
        if ( (qword_1803AE030 & 0x400000000000LL) == 0
          || (v467 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
        {
          v467 = 0;
        }
        if ( v467 )
        {
          v781 = 0x1000000LL;
          v946[4] = (__int64)&v781;
          v947 = 8;
          v948 = 0;
          v524 = 1;
          v949 = &v524;
          v950 = 1;
          v951 = 0;
          v701 = v451;
          v952 = &v701;
          v953 = 4;
          v954 = 0;
          v525 = v502;
          v955 = &v525;
          v956 = 1;
          v957 = 0;
          tlgCreate1Sz_wchar_t((__int64)v958, (const wchar_t *)(v466 + 262));
          if ( *(_QWORD *)(v557 + 520) )
            v468 = (const wchar_t *)CentennialActivationRemovePIIfromFilePath_Kernel();
          else
            v468 = &word_1802A5FA4;
          tlgCreate1Sz_wchar_t((__int64)v959, v468);
          v526 = ProcessInternalW == 1;
          v960 = &v526;
          v961 = 1;
          v962 = 0;
          v527 = v672 != 0;
          v963 = &v527;
          v964 = 1;
          v965 = 0;
          v528 = v673 != 0;
          v966 = &v528;
          v967 = 1;
          v968 = 0;
          v529 = a6 == 1;
          v969 = &v529;
          v970 = 1;
          v971 = 0;
          v700 = v496;
          v972 = &v700;
          v973 = 4;
          v974 = 0;
          v530 = SourceEnvironment != 0LL;
          v975 = &v530;
          v976 = 1;
          v977 = 0;
          v531 = memcmp_0(&Buf1, &v890, 0x68uLL) == 0;
          v978 = &v531;
          v979 = 1;
          v980 = 0;
          v532 = v644 == 0LL;
          v981 = &v532;
          v982 = 1;
          v983 = 0;
          v469 = v946;
          v470 = (const int *)&unk_180369DBC;
          goto LABEL_1707;
        }
      }
    }
    else if ( (unsigned int)dword_1803AE020 > 5 )
    {
      if ( (qword_1803AE030 & 0x400000000000LL) == 0
        || (v471 = 1, (qword_1803AE038 & 0x400000000000LL) != qword_1803AE038) )
      {
        v471 = 0;
      }
      if ( v471 )
      {
        v782 = 0x1000000LL;
        v985 = &v782;
        v986 = 8;
        v987 = 0;
        v533 = 1;
        v988 = &v533;
        v989 = 1;
        v990 = 0;
        v699 = v451;
        v991 = &v699;
        v992 = 4;
        v993 = 0;
        v555 = v502;
        v994 = &v555;
        v995 = 1;
        v996 = 0;
        tlgCreate1Sz_wchar_t((__int64)v997, (const wchar_t *)(v466 + 262));
        if ( *(_QWORD *)(v557 + 520) )
          v472 = (const wchar_t *)CentennialActivationRemovePIIfromFilePath_Kernel();
        else
          v472 = &word_1802A5FA4;
        tlgCreate1Sz_wchar_t((__int64)v998, v472);
        v550 = ProcessInternalW == 1;
        v999 = &v550;
        v1000 = 1;
        v1001 = 0;
        v535 = v672 != 0;
        v1002 = &v535;
        v1003 = 1;
        v1004 = 0;
        v536 = v673 != 0;
        v1005 = &v536;
        v1006 = 1;
        v1007 = 0;
        v537 = a6 == 1;
        v1008 = &v537;
        v1009 = 1;
        v1010 = 0;
        v698 = v496;
        v1011 = &v698;
        v1012 = 4;
        v1013 = 0;
        v538 = SourceEnvironment != 0LL;
        v1014 = &v538;
        v1015 = 1;
        v1016 = 0;
        v539 = memcmp_0(&Buf1, &v890, 0x68uLL) == 0;
        v1017 = &v539;
        v1018 = 1;
        v1019 = 0;
        v540 = v644 == 0LL;
        v1020 = &v540;
        v1021 = 1;
        v1022 = 0;
        v469 = (__int64 *)&v984;
        v470 = &dword_180369F15;
LABEL_1707:
        tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_1803AE020, (int)v470, 0, 0, 0x10u, (__int64)v469);
        v466 = v557;
      }
    }
    BasepReleasePackagedAppInfo(v466);
    v557 = 0LL;
  }
  BasepFreeBnoIsolationParameter(&v753);
  BasepFreeActivationTokenInfo(token);
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_QWORD *)&v757 + 1) )
    {
      v473 = v758[0];
      if ( v758[0] )
      {
        v474 = 0;
        for ( k = (unsigned int)v758[1]; v474 < k; ++v474 )
        {
          v476 = (void *)v473[v474];
          if ( v476 )
          {
            NtClose(v476);
            k = (unsigned int)v758[1];
            v473 = v758[0];
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v758[0]);
      }
    }
  }
  NtCurrentTeb()->LastErrorValue = v451;
  return ProcessInternalW;
}

/*
 * XREFs of PspAllocateProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     AppModelPolicy_GetPolicy_Internal
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExCreateHandleEx
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeCopyXfdMaskToPeb
 *     KeInitializeProcess
 *     KeInitializeProcessUserCetLogging
 *     KeIsCoreIsolationMitigationPolicyEnforceable
 *     KeIsUserCetAllowed
 *     KeQueryActiveGroupCount
 *     KeQueryAffinityProcess
 *     KeQueryMaximumGroupCount
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeSecureProcess
 *     KeSelectGroupFromNode
 *     KeSelectNodeForAffinity
 *     KeSetCpuSetsProcess
 *     KeSetExpectedConcurrencyCountProcess
 *     KeSizeOfKProcessExtension
 *     KiQueryUnbiasedInterruptTime
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MiSectionControlArea
 *     MmCreatePeb
 *     MmCreateProcessAddressSpace
 *     MmGetDefaultPagePriority
 *     MmGetSectionInformation
 *     MmGetSectionStrongImageReference
 *     MmInitializeHandBuiltProcess
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmMapApiSetView
 *     MmSecureVirtualMemory
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInitProcess
 *     ObRetagReferences
 *     PoEnergyContextInitialize
 *     PoEnergyEstimationEnabled
 *     PsGetSessionIdEx
 *     PsGetSessionSchedulingGroupByProcess
 *     PspApplyIFEOPerfOptions
 *     PspApplyMitigationOptions
 *     PspAssignProcessQuotaBlock
 *     PspAttachSession
 *     PspComputeQuantumAndPriority
 *     PspDetachSession
 *     PspHardenMitigationOptions
 *     PspInheritMitigationAuditOptions
 *     PspInheritMitigationOptions
 *     PspInheritQuota
 *     PspInitializeFullProcessImageName
 *     PspInitializeProcessSecurity
 *     PspIsSessionLeaderProcess
 *     PspLockProcessExclusive
 *     PspMapSiloSharedDataView
 *     PspPrepareSystemDllInitBlock
 *     PspReadIFEOAntiTamperOptions
 *     PspReadIFEOMitigationAuditOptions
 *     PspReadIFEOMitigationOptions
 *     PspReadIFEONodeOptions
 *     PspReadIFEOPerfOptions
 *     PspRundownSingleProcess
 *     PspSelectMachineForProcess
 *     PspSelectNodeForProcess
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspUnlockProcessExclusive
 *     PspUpdateCreateInfo
 *     PspUpdatePebForAffinityChange
 *     PspWow64PickBestNtdll
 *     PsQueryProcessAttributes
 *     PsReferencePartitionSafe
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     PsWow64GetProcessNtdllType
 *     RtlAcquirePrivilege
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 *     RtlReleasePrivilege
 *     SeConstructAntiTamperPolicy
 *     SeFreeAntiTamperPolicy
 *     SeIsTokenAssignableToProcess
 *     SeQueryInformationToken
 *     SeQuerySessionIdToken
 *     SeSetTokenTamperProtection
 *     SeSinglePrivilegeCheck
 *     SmProcessCreateNotification
 *     ZwOpenKey
 */

__int64 __fastcall PspAllocateProcess(
        ULONG_PTR a1,
        char a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        void *a7,
        void *a8,
        unsigned int a9,
        char a10,
        __int64 a11,
        int a12,
        PVOID a13,
        _WORD *a14,
        _QWORD *a15)
{
  __int64 v17; // r15
  unsigned int v18; // ebx
  __int64 result; // rax
  int v20; // ecx
  unsigned int v21; // r14d
  USHORT MaximumGroupCount; // ax
  unsigned int v23; // r13d
  int v24; // ecx
  unsigned int v25; // r12d
  __int64 v26; // rdx
  char *v27; // r14
  char *v28; // rcx
  __int64 v29; // r8
  char *v30; // rcx
  char v31; // al
  __int64 v32; // rax
  char *v33; // rcx
  int v34; // eax
  ULONG_PTR v35; // r12
  int v36; // edx
  int DefaultPagePriority; // r8d
  int SectionInformation; // edi
  PVOID v39; // rdx
  PVOID v40; // rcx
  void *v41; // rax
  __int64 v42; // rax
  int v43; // eax
  int v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // r8
  NTSTATUS v47; // eax
  void *v48; // rcx
  NTSTATUS v49; // eax
  int v50; // r12d
  unsigned int v51; // edi
  _DWORD *Pool2; // rax
  _DWORD *v53; // r10
  int v54; // eax
  __int16 v55; // r11
  _QWORD *v56; // rax
  ULONG v57; // r10d
  KPROCESSOR_MODE v58; // al
  int v59; // ecx
  BOOL IsSessionLeaderProcess; // eax
  bool v61; // sf
  __int64 v62; // rcx
  unsigned __int16 v63; // di
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  ULONG_PTR v66; // r12
  ULONG v67; // edi
  char v68; // r13
  BOOLEAN v69; // al
  unsigned int v70; // ecx
  int v71; // eax
  __int64 v72; // rdx
  ULONG_PTR v73; // rdx
  char v74; // r9
  unsigned __int64 v75; // r8
  unsigned __int64 v76; // rcx
  _KSCHEDULING_GROUP *SessionSchedulingGroupByProcess; // rax
  struct _KPROCESS *v78; // rcx
  char v79; // r8
  volatile _KAFFINITY_EX *v80; // r9
  _DWORD *v81; // rdi
  __int64 v82; // rcx
  _DWORD *v83; // rcx
  __int64 v84; // rax
  _BYTE *v85; // r9
  unsigned int v86; // r8d
  int inited; // eax
  int v88; // edi
  __int16 v89; // r11
  int v90; // r11d
  int v91; // edi
  unsigned __int64 v92; // rcx
  __int64 v93; // rcx
  int v94; // eax
  __int64 *v95; // rcx
  _DWORD *v96; // rax
  volatile signed __int32 *v97; // rdx
  _DWORD *v98; // rax
  int v99; // eax
  __int64 v100; // rdx
  PVOID v101; // r12
  int v102; // eax
  __int64 v103; // rdx
  __int64 v104; // rax
  __int64 v105; // r12
  PVOID v106; // rax
  size_t v107; // r8
  ULONG_PTR v108; // r12
  unsigned __int8 v109; // r12
  ULONG_PTR v110; // rax
  _OWORD *v111; // r13
  unsigned __int64 **v112; // r13
  __int16 v113; // cx
  char v114; // al
  unsigned __int64 *v115; // r13
  int ProcessNtdllType; // eax
  ULONG_PTR v117; // r12
  signed __int64 *v118; // rcx
  struct _KTHREAD *v119; // r12
  __int64 v120; // rdi
  __int64 v121; // rcx
  __int64 v122; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  _QWORD *v124; // rcx
  int v125; // [rsp+20h] [rbp-858h]
  __int64 v126; // [rsp+28h] [rbp-850h]
  int v127; // [rsp+30h] [rbp-848h]
  __int64 v128; // [rsp+30h] [rbp-848h]
  char v130[4]; // [rsp+88h] [rbp-7F0h] BYREF
  unsigned __int16 v131; // [rsp+8Ch] [rbp-7ECh] BYREF
  unsigned int v132; // [rsp+90h] [rbp-7E8h]
  char v133; // [rsp+94h] [rbp-7E4h] BYREF
  char v134[3]; // [rsp+95h] [rbp-7E3h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+98h] [rbp-7E0h]
  PVOID Object; // [rsp+A0h] [rbp-7D8h] BYREF
  unsigned __int16 v137; // [rsp+A8h] [rbp-7D0h]
  SIZE_T NumberOfBytes; // [rsp+ACh] [rbp-7CCh] BYREF
  int v139; // [rsp+B4h] [rbp-7C4h]
  __int64 v140; // [rsp+B8h] [rbp-7C0h] BYREF
  int v141; // [rsp+C0h] [rbp-7B8h] BYREF
  unsigned int v142; // [rsp+C4h] [rbp-7B4h]
  int v143; // [rsp+C8h] [rbp-7B0h] BYREF
  int v144; // [rsp+CCh] [rbp-7ACh]
  int v145; // [rsp+D0h] [rbp-7A8h] BYREF
  int v146; // [rsp+D4h] [rbp-7A4h]
  int v147; // [rsp+D8h] [rbp-7A0h]
  int v148; // [rsp+DCh] [rbp-79Ch]
  int v149; // [rsp+E0h] [rbp-798h] BYREF
  _BYTE TokenInformation[12]; // [rsp+E4h] [rbp-794h] BYREF
  USHORT v151; // [rsp+F0h] [rbp-788h]
  ULONG SessionId; // [rsp+F4h] [rbp-784h] BYREF
  int v153; // [rsp+F8h] [rbp-780h]
  PACCESS_TOKEN Token; // [rsp+100h] [rbp-778h]
  PVOID SiloContext; // [rsp+108h] [rbp-770h]
  __int64 v156; // [rsp+110h] [rbp-768h]
  int v157; // [rsp+118h] [rbp-760h]
  int v158; // [rsp+11Ch] [rbp-75Ch]
  unsigned int v159; // [rsp+120h] [rbp-758h]
  int v160; // [rsp+124h] [rbp-754h]
  __int64 v161; // [rsp+128h] [rbp-750h]
  unsigned int v162; // [rsp+130h] [rbp-748h]
  int v163; // [rsp+134h] [rbp-744h] BYREF
  int v164; // [rsp+138h] [rbp-740h] BYREF
  int v165; // [rsp+13Ch] [rbp-73Ch] BYREF
  ULONG_PTR v166; // [rsp+140h] [rbp-738h]
  PVOID v167; // [rsp+148h] [rbp-730h]
  void *v168; // [rsp+150h] [rbp-728h]
  unsigned __int64 v169; // [rsp+158h] [rbp-720h]
  _QWORD *v170; // [rsp+160h] [rbp-718h] BYREF
  unsigned int v171; // [rsp+168h] [rbp-710h]
  int v172; // [rsp+16Ch] [rbp-70Ch] BYREF
  unsigned int v173; // [rsp+170h] [rbp-708h]
  HANDLE KeyHandle; // [rsp+178h] [rbp-700h] BYREF
  HANDLE Handle; // [rsp+180h] [rbp-6F8h] BYREF
  _KPROCESS *v176; // [rsp+188h] [rbp-6F0h] BYREF
  __int64 *v177; // [rsp+190h] [rbp-6E8h]
  PVOID ReturnedState; // [rsp+198h] [rbp-6E0h] BYREF
  PVOID P; // [rsp+1A0h] [rbp-6D8h]
  __int128 v180; // [rsp+1A8h] [rbp-6D0h] BYREF
  __int64 v181; // [rsp+1B8h] [rbp-6C0h]
  __int64 v182; // [rsp+1C0h] [rbp-6B8h]
  __int128 *v183; // [rsp+1C8h] [rbp-6B0h]
  __int64 v184; // [rsp+1D0h] [rbp-6A8h]
  ULONG_PTR v185; // [rsp+1E8h] [rbp-690h]
  __int64 v186; // [rsp+1F0h] [rbp-688h]
  __int64 v187; // [rsp+1F8h] [rbp-680h]
  struct _KTHREAD *CurrentThread; // [rsp+200h] [rbp-678h]
  __int64 v189; // [rsp+208h] [rbp-670h] BYREF
  __int128 v190; // [rsp+210h] [rbp-668h] BYREF
  _WORD *v191; // [rsp+220h] [rbp-658h]
  __int64 v192; // [rsp+228h] [rbp-650h] BYREF
  __int64 v193; // [rsp+230h] [rbp-648h] BYREF
  _QWORD *v194; // [rsp+238h] [rbp-640h]
  __int128 v195; // [rsp+240h] [rbp-638h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+250h] [rbp-628h] BYREF
  OBJECT_ATTRIBUTES v197; // [rsp+280h] [rbp-5F8h] BYREF
  __m128i v198; // [rsp+2B0h] [rbp-5C8h] BYREF
  unsigned __int64 v199; // [rsp+2C0h] [rbp-5B8h]
  __int128 v200; // [rsp+2D0h] [rbp-5A8h] BYREF
  __int64 v201; // [rsp+2E0h] [rbp-598h]
  __int128 v202; // [rsp+2F0h] [rbp-588h] BYREF
  __int64 v203; // [rsp+300h] [rbp-578h]
  __int128 v204; // [rsp+310h] [rbp-568h] BYREF
  __int64 v205; // [rsp+320h] [rbp-558h]
  __int128 v206; // [rsp+330h] [rbp-548h] BYREF
  __int64 v207; // [rsp+340h] [rbp-538h]
  __m128i v208; // [rsp+350h] [rbp-528h] BYREF
  unsigned __int64 v209; // [rsp+360h] [rbp-518h]
  __int128 v210; // [rsp+370h] [rbp-508h] BYREF
  __int64 v211; // [rsp+380h] [rbp-4F8h]
  __int128 v212; // [rsp+390h] [rbp-4E8h] BYREF
  __int64 v213; // [rsp+3A0h] [rbp-4D8h]
  _BYTE v214[36]; // [rsp+3B0h] [rbp-4C8h] BYREF
  unsigned __int16 v215; // [rsp+3D4h] [rbp-4A4h]
  unsigned __int16 v216; // [rsp+3D6h] [rbp-4A2h]
  unsigned __int16 v217; // [rsp+3DEh] [rbp-49Ah]
  char v218; // [rsp+3E3h] [rbp-495h]
  int v219; // [rsp+3F0h] [rbp-488h]
  __m128i v220; // [rsp+400h] [rbp-478h] BYREF
  unsigned __int64 v221; // [rsp+410h] [rbp-468h]
  __int128 v222; // [rsp+418h] [rbp-460h] BYREF
  __int64 v223; // [rsp+428h] [rbp-450h]
  __int64 v224; // [rsp+430h] [rbp-448h] BYREF
  __int128 v225; // [rsp+438h] [rbp-440h] BYREF
  __int128 v226; // [rsp+448h] [rbp-430h]
  __int64 v227; // [rsp+458h] [rbp-420h]
  _OWORD v228[3]; // [rsp+460h] [rbp-418h] BYREF
  struct _KAFFINITY_EX v229; // [rsp+490h] [rbp-3E8h] BYREF
  _DWORD v230[140]; // [rsp+5A0h] [rbp-2D8h] BYREF
  ULONG Privilege[8]; // [rsp+7D0h] [rbp-A8h] BYREF
  _OWORD v232[4]; // [rsp+7F0h] [rbp-88h] BYREF

  v161 = a3;
  BugCheckParameter1 = a1;
  v185 = a1;
  SiloContext = a7;
  Token = a8;
  v17 = a11;
  v186 = a11;
  v167 = a13;
  v191 = a14;
  v194 = a15;
  v172 = 0;
  memset(v228, 0, sizeof(v228));
  v224 = 0LL;
  v230[131] = 0;
  memset(&ObjectAttributes, 0, 44);
  v165 = 0;
  v190 = 0LL;
  KeyHandle = 0LL;
  memset_0(&v229.8, 0, sizeof(v229.8));
  v18 = 0;
  v149 = 0;
  v145 = 0;
  v220 = 0LL;
  v221 = 0LL;
  v222 = 0LL;
  v223 = 0LL;
  v134[0] = 0;
  memset(&v197, 0, 44);
  Handle = 0LL;
  Object = 0LL;
  v133 = 0;
  LOWORD(v141) = 0;
  NumberOfBytes = 0LL;
  memset_0(v214, 0, 0x48uLL);
  *(_DWORD *)TokenInformation = 0;
  v189 = 0LL;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)&TokenInformation[4] = CurrentThread->ApcState.Process;
  v170 = 0LL;
  v140 = 0LL;
  v177 = 0LL;
  v187 = 0LL;
  v168 = 0LL;
  P = 0LL;
  v142 = 0;
  v139 = 0;
  v148 = 0;
  v147 = 0;
  v144 = 34404;
  v157 = 0;
  v160 = 0;
  v159 = 0;
  v146 = 0;
  v183 = 0LL;
  v158 = 0;
  v182 = 0LL;
  v137 = 0;
  v156 = 0LL;
  v181 = 0LL;
  memset_0(v230, 0, 0x228uLL);
  v132 = a9;
  if ( (a9 & 0x800) != 0 )
  {
    v18 = 2;
    if ( (a9 & 0x2000) != 0 )
    {
      v18 = 6;
      if ( (a9 & 0x4000) != 0 )
      {
        v18 = 14;
      }
    }
  }
  else if ( !a7 )
  {
    v18 = a1 != 0 ? 4 : 1;
  }
  if ( (v18 & 4) != 0 )
  {
    if ( a12 && (v18 & 2) == 0 )
    {
      return 3221225520LL;
    }
    if ( (*(_DWORD *)(a1 + 1532) & 0x1000) != 0 )
    {
      return 3221225485LL;
    }
  }
  else if ( (a9 & 0x1000) != 0 )
  {
    return 3221225520LL;
  }
  v166 = a1 & -(__int64)((a9 & 0x100) != 0);
  if ( v17 && (*(_DWORD *)(v17 + 8) & 0x2000LL) != 0 )
  {
    if ( (a1 & -(__int64)((a9 & 0x100) != 0)) == 0 )
    {
      v140 = *((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(v17 + 170));
      v166 = 0LL;
      goto LABEL_20;
    }
    return 3221225520LL;
  }
  if ( a1 )
  {
    v166 = a1 & -(__int64)((a9 & 0x100) != 0);
    if ( (*(_DWORD *)(a1 + 496) & 0x200000) != 0 )
    {
      v166 = a1;
      v139 = 0x200000;
    }
  }
LABEL_20:
  if ( v17 && (*(_DWORD *)(v17 + 8) & 0x40000) != 0 )
  {
    v18 |= 0x10000u;
    *(_BYTE *)(v17 + 16) &= ~0x10u;
  }
  v225 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  ReturnedState = 0LL;
  v20 = 2112;
  v162 = 0;
  v184 = 0LL;
  if ( !PsDisableDiskCounters )
  {
    v20 = 2152;
    v18 |= 0x8000u;
    v184 = 2112LL;
  }
  v173 = (v20 + 7) & 0xFFFFFFF8;
  v21 = v173 + 16;
  if ( PoEnergyEstimationEnabled() )
  {
    v162 = (v173 + 23) & 0xFFFFFFF8;
    v21 = v162 + 488;
    v18 |= 0x20000u;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v151 = MaximumGroupCount;
  v23 = 0;
  if ( MaximumGroupCount > 1u )
  {
    v23 = (v21 + 7) & 0xFFFFFFF8;
    v21 = 16 * MaximumGroupCount + v23;
  }
  v24 = 0;
  v153 = 0;
  if ( (v18 & 0x10002) == 0 )
  {
    if ( BugCheckParameter1 )
    {
      v24 = 4;
    }
    v153 = v24;
  }
  v171 = (v21 + 7) & 0xFFFFFFF8;
  v25 = KeSizeOfKProcessExtension(v24) + v171;
  result = ObCreateObjectEx(a2, PsProcessType, v161, a2, v125, v25, 0, v25, &Object, 0LL);
  if ( (int)result >= 0 )
  {
    v27 = (char *)Object;
    ObRetagReferences((int)Object, v26, 1917023056LL);
    memset_0(v27, 0, v25);
    *((_OWORD *)v27 + 88) = 0LL;
    *((_OWORD *)v27 + 89) = 0LL;
    *((_QWORD *)v27 + 176) = 0LL;
    *((_QWORD *)v27 + 178) = v27 + 1416;
    *((_QWORD *)v27 + 177) = v27 + 1416;
    *((_QWORD *)v27 + 61) = 0LL;
    *((_QWORD *)v27 + 57) = 0LL;
    *((_QWORD *)v27 + 111) = v27 + 880;
    *((_QWORD *)v27 + 110) = v27 + 880;
    *((_QWORD *)v27 + 197) = v27 + 1568;
    *((_QWORD *)v27 + 196) = v27 + 1568;
    *((_QWORD *)v27 + 227) = v27 + 1808;
    *((_QWORD *)v27 + 226) = v27 + 1808;
    v27[1530] = a4;
    v27[1528] = a5;
    v27[1529] = a6;
    *((_QWORD *)v27 + 261) = 1LL;
    *((_QWORD *)v27 + 203) = 0LL;
    *((_QWORD *)v27 + 241) = 0LL;
    *((_QWORD *)v27 + 240) = 0LL;
    *((_QWORD *)v27 + 243) = 0LL;
    *((_QWORD *)v27 + 242) = 0LL;
    *((_QWORD *)v27 + 245) = 0LL;
    *((_QWORD *)v27 + 259) = 0LL;
    if ( (v18 & 2) != 0 )
    {
      *((_DWORD *)v27 + 383) |= 1u;
    }
    v29 = v132;
    LODWORD(v161) = 32;
    if ( (v132 & 0x8000) != 0 )
    {
      *((_DWORD *)v27 + 383) |= 0x20u;
    }
    if ( (v29 & 0x80000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v27 + 503, 4u);
      v29 = a9;
      v132 = a9;
      v27 = (char *)Object;
    }
    if ( v23 )
    {
      *((_DWORD *)v27 + 383) |= 0x80u;
      v30 = &v27[v23];
      *((_QWORD *)v27 + 217) = v30;
      v28 = &v30[8 * v151];
      *((_QWORD *)v27 + 218) = v28;
    }
    v31 = a10;
    if ( (a10 & 1) != 0 )
    {
      *((_DWORD *)v27 + 383) |= 0x1000u;
    }
    if ( (v31 & 4) != 0 )
    {
      *((_DWORD *)v27 + 383) |= 0x800000u;
    }
    if ( (v31 & 8) != 0 )
    {
      *((_DWORD *)v27 + 383) |= 0x8000000u;
    }
    if ( (v31 & 0x10) != 0 )
    {
      *((_DWORD *)v27 + 383) |= 0x40000000u;
    }
    v32 = *(_QWORD *)(*(_QWORD *)&TokenInformation[4] + 464LL) | 2LL;
    if ( (v29 & 0x200) != 0 )
    {
      v32 = *(_QWORD *)(*(_QWORD *)&TokenInformation[4] + 464LL);
    }
    *((_QWORD *)v27 + 91) = v32;
    if ( (v18 & 0x8000) != 0 )
    {
      *((_QWORD *)v27 + 199) = &v27[v184];
    }
    *((_QWORD *)v27 + 254) = &v27[v173];
    if ( (v18 & 0x20000) != 0 )
    {
      v33 = &v27[v162];
      *((_QWORD *)v27 + 205) = v33;
      PoEnergyContextInitialize(v33);
    }
    if ( v17 && (*(_DWORD *)(v17 + 8) & 0x200LL) != 0 )
    {
      v34 = *(_DWORD *)(v17 + 316);
      v35 = BugCheckParameter1;
    }
    else
    {
      v35 = BugCheckParameter1;
      if ( BugCheckParameter1 )
      {
        v34 = *(_DWORD *)(BugCheckParameter1 + 904);
      }
      else
      {
        v34 = 5;
      }
    }
    *((_DWORD *)v27 + 226) = v34;
    *((_DWORD *)v27 + 341) = 259;
    if ( v35 )
    {
      v36 = (*(_DWORD *)(v35 + 500) >> 27) & 7;
      DefaultPagePriority = (*(_DWORD *)(v35 + 496) >> 12) & 7;
      *((_QWORD *)v27 + 90) = *(_QWORD *)(v35 + 464);
    }
    else
    {
      DefaultPagePriority = MmGetDefaultPagePriority(v28, 2LL, v29);
    }
    *((_DWORD *)v27 + 125) = *((_DWORD *)v27 + 125) & 0xC7FFFFFF | (v36 << 27);
    *((_DWORD *)v27 + 124) = (DefaultPagePriority << 12) | *((_DWORD *)v27 + 124) & 0xFFFF8FFF;
    if ( v167 )
    {
      if ( !PsReferencePartitionSafe((__int64)v167) )
      {
        SectionInformation = -1073740640;
LABEL_179:
        if ( v156 )
        {
          *((_QWORD *)v27 + 58) = v156;
        }
        PspRundownSingleProcess(v27, 0);
        ObfDereferenceObjectWithTag(v27, 'rCsP');
        goto LABEL_182;
      }
      v39 = v167;
    }
    else
    {
      v39 = PspSystemPartition;
      v167 = PspSystemPartition;
      if ( _InterlockedIncrement64((volatile signed __int64 *)PspSystemPartition + 5) <= 1 )
      {
        __fastfail(0xEu);
      }
      v132 = a9;
      v27 = (char *)Object;
    }
    *((_QWORD *)v27 + 235) = v39;
    v40 = SiloContext;
    if ( SiloContext )
    {
      PsReferenceSiloContext(SiloContext);
      v40 = SiloContext;
    }
    if ( (v18 & 4) != 0 )
    {
      v144 = *(unsigned __int16 *)(v35 + 1772);
      if ( (v18 & 2) == 0 )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v35 + 488)) )
        {
          v41 = *(void **)(v35 + 680);
          SiloContext = v41;
          if ( v41 )
          {
            PsReferenceSiloContext(v41);
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v35 + 488));
        }
        v40 = SiloContext;
        if ( !SiloContext )
        {
          SectionInformation = -1073741558;
          goto LABEL_179;
        }
        v42 = *(_QWORD *)(v35 + 784);
        if ( v42 )
        {
          v18 |= 0x40u;
          v157 = *(_DWORD *)(v42 + 8);
        }
        v43 = 0;
        if ( (*(_DWORD *)(v35 + 500) & 0x20000) != 0 )
        {
          v43 = 0x20000;
        }
        HIDWORD(NumberOfBytes) = v43;
      }
    }
    *((_QWORD *)v27 + 85) = v40;
    if ( !v17 || (v18 & 2) != 0 )
    {
      if ( v40 )
      {
        SectionInformation = MmGetSectionInformation((__int64)v40, 4, (__int64)v214);
        if ( SectionInformation < 0 )
        {
          goto LABEL_179;
        }
        v18 = v18 & 0xF82B9FFF | ((v218 & 4 | (4 * (v218 & 2 | (32 * (v219 & 1 | (2 * (v219 & 0xFA))))))) << 11);
        v137 = v217;
        v148 = v216;
        v147 = v215;
        if ( (v18 & 4) != 0 )
        {
          HIDWORD(NumberOfBytes) |= 8u;
          v18 |= 0x18u;
        }
      }
    }
    else
    {
      *((_QWORD *)v27 + 190) = *(_QWORD *)(v17 + 424);
      SectionInformation = MmGetSectionInformation((__int64)v40, 4, v17 + 56);
      if ( SectionInformation < 0 )
      {
        goto LABEL_179;
      }
      v18 |= (*(_BYTE *)(v17 + 107) & 4 | (4
                                         * (*(_BYTE *)(v17 + 107) & 2 | (32
                                                                       * (*(_DWORD *)(v17 + 120) & 1 | (2 * (*(_DWORD *)(v17 + 120) & 0xFA))))))) << 11;
      v148 = *(unsigned __int16 *)(v17 + 94);
      v147 = *(unsigned __int16 *)(v17 + 92);
      if ( (*(_WORD *)(v17 + 100) & *(_WORD *)(v17 + 18)) != 0 )
      {
        SectionInformation = -1073741701;
        v44 = 3;
LABEL_92:
        PspUpdateCreateInfo(v44, v17, 0LL);
        goto LABEL_179;
      }
      if ( (v18 & 4) == 0 )
      {
        ObfReferenceObjectWithTag(*(PVOID *)(v17 + 184), 'rCsP');
        *((_QWORD *)v27 + 102) = *(_QWORD *)(v17 + 184);
        v137 = *(_WORD *)(v17 + 102);
        v47 = RtlpOpenImageFileOptionsKeyEx((UNICODE_STRING *)(v17 + 240), v45, v46, (HANDLE *)(v17 + 200));
        if ( v47 < 0 )
        {
          if ( v47 == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            *(_BYTE *)(v17 + 16) |= 0x40u;
          }
          *(_QWORD *)(v17 + 200) = 0LL;
        }
        SectionInformation = PspSelectMachineForProcess(BugCheckParameter1, v17, (unsigned __int16 *)&v145);
        if ( SectionInformation < 0 )
        {
          v44 = 4;
          goto LABEL_92;
        }
        v144 = (unsigned __int16)v145;
        if ( BYTE2(v145) )
        {
          v18 |= 0x40u;
        }
        if ( HIBYTE(v145) )
        {
          HIDWORD(NumberOfBytes) |= 0x20000u;
        }
        v48 = *(void **)(v17 + 200);
        if ( v48 )
        {
          if ( *(char *)(v17 + 16) >= 0 )
          {
            if ( (v49 = RtlQueryImageFileKeyOption(v48, L"Debugger", 1u, &v141, 2u, (ULONG *)&NumberOfBytes),
                  v49 == STATUS_BUFFER_OVERFLOW)
              || v49 >= 0 && (_DWORD)NumberOfBytes == 2 && (_WORD)v141
              || (v163 = 0,
                  RtlQueryImageFileKeyOption(*(HANDLE *)(v17 + 200), L"AppExecutionAliasRedirect", 4u, &v163, 4u, 0LL) >= 0)
              && v163 == 1 )
            {
              SectionInformation = -1073741767;
              v44 = 5;
              goto LABEL_92;
            }
          }
          v143 = 0;
          v50 = v132;
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v17 + 200), L"UseLargePages", 4u, &v143, 4u, 0LL) >= 0 )
          {
            if ( v143 )
            {
              v50 = v132 | 0x10;
              v132 = v50;
              a9 = v50;
              if ( (v18 & 0x40) == 0 )
              {
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = *(HANDLE *)(v17 + 200);
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspLargePageDLLKeyName;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
                {
                  v143 = 0;
                  if ( RtlQueryImageFileKeyOption(KeyHandle, L"ntdll.dll", 4u, &v143, 4u, 0LL) >= 0 && v143 )
                  {
                    v50 |= 0x20u;
                    v132 = v50;
                    a9 = v50;
                  }
                  ObCloseHandle(KeyHandle, 0);
                }
              }
            }
          }
          if ( !v166 )
          {
            PspReadIFEONodeOptions((__int64)v27, *(void **)(v17 + 200), &v140);
          }
          v164 = 0;
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v17 + 200), L"ForceWakeCharge", 4u, &v164, 4u, 0LL) >= 0 && v164 )
          {
            v139 |= 0x40u;
          }
          if ( RtlQueryImageFileKeyOption(
                 *(HANDLE *)(v17 + 200),
                 L"AllowedCpuSets",
                 3u,
                 0LL,
                 0,
                 (ULONG *)&NumberOfBytes) == STATUS_BUFFER_OVERFLOW )
          {
            v51 = NumberOfBytes;
            if ( (unsigned int)NumberOfBytes <= 0x100 && (NumberOfBytes & 7) == 0 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'sCsP');
              P = Pool2;
              if ( !Pool2 )
              {
LABEL_130:
                SectionInformation = -1073741801;
                goto LABEL_179;
              }
              if ( RtlQueryImageFileKeyOption(
                     *(HANDLE *)(v17 + 200),
                     L"AllowedCpuSets",
                     3u,
                     Pool2,
                     v51,
                     (ULONG *)&NumberOfBytes) >= 0
                && (NumberOfBytes & 7) == 0 )
              {
                v18 |= 0x200000u;
                v142 = (unsigned int)NumberOfBytes >> 3;
              }
            }
          }
          v197.Length = 48;
          v197.RootDirectory = *(HANDLE *)(v17 + 200);
          v197.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          v197.ObjectName = (PUNICODE_STRING)&PspPerfOptionsKeyName;
          *(_OWORD *)&v197.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&Handle, KEY_QUERY_VALUE, &v197) >= 0 )
          {
            PspReadIFEOPerfOptions(Handle, (__int64)&v225);
            ObCloseHandle(Handle, 0);
          }
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v17 + 200), L"ImageExpansionMitigation", 4u, &v165, 4u, 0LL) >= 0
            && v165 == 2 )
          {
            _InterlockedOr((volatile signed __int32 *)v27 + 503, 4u);
            v50 = a9;
            v132 = a9;
            v27 = (char *)Object;
          }
          if ( (v50 & 0x80000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v27 + 503, 4u);
            v50 = a9;
            v132 = a9;
            v27 = (char *)Object;
          }
LABEL_146:
          if ( (v18 & 0x40) != 0 )
          {
            v53 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'PwoW');
            *((_QWORD *)v27 + 98) = v53;
            if ( !v53 )
            {
              goto LABEL_130;
            }
            v54 = v157;
            v55 = v144;
            if ( !v157 )
            {
              v54 = PspWow64PickBestNtdll(v17, (unsigned __int16)v144);
            }
            v53[2] = v54;
            v56 = (_QWORD *)*((_QWORD *)v27 + 98);
            if ( v56 )
            {
              *v56 = 1LL;
            }
            if ( (v50 & 0x800000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v27 + 125, 0x200u);
              LOWORD(v50) = a9;
              v132 = a9;
              v27 = (char *)Object;
            }
          }
          else
          {
            v55 = v144;
          }
          *((_WORD *)v27 + 886) = v55;
          SectionInformation = SeQueryInformationToken(Token, TokenIsAppContainer, (PVOID *)TokenInformation);
          if ( SectionInformation < 0 )
          {
            goto LABEL_179;
          }
          v57 = 0;
          v58 = a2;
          if ( a2 )
          {
            if ( v17 && (*(_DWORD *)(v17 + 8) & 0x100LL) != 0 && *(_BYTE *)(v17 + 2) == 4 )
            {
              Privilege[0] = 14;
              v57 = 1;
            }
            v59 = a12;
            if ( a12 )
            {
              Privilege[v57++] = 3;
            }
            if ( (v50 & 0x30) != 0 )
            {
              Privilege[v57++] = 4;
            }
            if ( (v50 & 0x80u) != 0 )
            {
              IsSessionLeaderProcess = PspIsSessionLeaderProcess(*(__int64 *)&TokenInformation[4]);
              v59 = a12;
              if ( !IsSessionLeaderProcess )
              {
                Privilege[v57++] = 10;
              }
            }
            if ( (v50 & 0x8400) != 0 )
            {
              Privilege[v57++] = 7;
            }
            if ( v57 )
            {
              v61 = RtlAcquirePrivilege(Privilege, v57, v59 != 0, &ReturnedState) < 0;
              v58 = a2;
              if ( !v61 )
              {
                v18 |= 0x400u;
              }
            }
            else
            {
              v58 = a2;
            }
          }
          if ( (v50 & 0x8400) != 0 && !SeSinglePrivilegeCheck(SeTcbPrivilege, v58) )
          {
            goto LABEL_176;
          }
          v131 = -1;
          *(_QWORD *)&v229.Count = 2097153LL;
          memset_0(&v229.8, 0, sizeof(v229.8));
          if ( v166 )
          {
            KeQueryAffinityProcess(v166, &v229, 0LL, v232, &v131);
            v65 = *((_QWORD *)&KeNodeBlock + *((unsigned __int16 *)v232 + v131));
            goto LABEL_208;
          }
          if ( v140 )
          {
            v62 = v140;
          }
          else
          {
            if ( !BugCheckParameter1 )
            {
              v63 = 0;
              v131 = 0;
              KeAddProcessorAffinityEx(&v229.Count, 0);
LABEL_202:
              KiCopyAffinityEx(&v229, v229.Size, (struct _KAFFINITY_EX *)&KeActiveProcessors);
              if ( v140 )
              {
                goto LABEL_209;
              }
              v195 = 0LL;
              WORD4(v195) = v63;
              if ( v63 >= v229.Count )
              {
                v64 = 0LL;
              }
              else
              {
                v64 = v229.Bitmap[v63];
              }
              *(_QWORD *)&v195 = v64;
              v65 = KeSelectNodeForAffinity((__int64)&v195);
LABEL_208:
              v140 = v65;
LABEL_209:
              *((_DWORD *)v27 + 125) |= HIDWORD(NumberOfBytes);
              *((_DWORD *)v27 + 124) |= v139;
              v66 = BugCheckParameter1;
              if ( BugCheckParameter1 )
              {
                v176 = 0LL;
                v67 = 0;
                SessionId = 0;
                v18 &= ~0x20u;
                v68 = 0;
                v130[0] = 0;
                if ( a12 )
                {
                  v69 = SeSinglePrivilegeCheck(SeAssignPrimaryTokenPrivilege, a2);
                  v70 = v18 & 0xFFFFFDFF;
                  v18 |= 0x200u;
                  if ( !v69 )
                  {
                    v18 = v70;
                  }
                  SectionInformation = SeIsTokenAssignableToProcess((unsigned __int64)Token, v130);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_177;
                  }
                  if ( !v130[0] && (v18 & 0x200) == 0 )
                  {
                    goto LABEL_176;
                  }
                  SectionInformation = SeQuerySessionIdToken(Token, &SessionId);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_177;
                  }
                  v71 = PsGetSessionIdEx(*(__int64 *)&TokenInformation[4]);
                  v67 = SessionId;
                  if ( SessionId != v71 )
                  {
                    if ( (v18 & 0x200) == 0 )
                    {
LABEL_176:
                      SectionInformation = -1073741727;
                      goto LABEL_177;
                    }
                    if ( (v132 & 0x80u) != 0 )
                    {
                      SectionInformation = -1073741811;
                      goto LABEL_177;
                    }
                    v18 |= 0x20u;
                  }
                  v68 = v130[0];
                }
                else if ( (v18 & 4) != 0 )
                {
                  v67 = PsGetSessionIdEx(BugCheckParameter1);
                  SessionId = v67;
                  v18 = v18 & 0xFFFFFFDF | ((unsigned int)PsGetSessionIdEx(*(__int64 *)&TokenInformation[4]) != v67
                                          ? 0x20
                                          : 0);
                }
                if ( (v18 & 0x20) != 0 )
                {
                  SectionInformation = PspAttachSession(v67, (__int64)v228, &v176);
                  if ( SectionInformation < 0 )
                  {
                    LOWORD(v18) = v18 & 0xFFDF;
                    goto LABEL_177;
                  }
                  *((_DWORD *)v27 + 124) |= 0x80u;
                }
                if ( !a12 || v68 )
                {
                  v66 = BugCheckParameter1;
                  v73 = BugCheckParameter1;
                  if ( v68 )
                  {
                    v73 = *(_QWORD *)&TokenInformation[4];
                  }
                  PspInheritQuota((__int64)v27, v73);
                }
                else
                {
                  SectionInformation = PspAssignProcessQuotaBlock(0LL, (__int64)v27, (__int64)Token);
                  if ( SectionInformation < 0 )
                  {
                    if ( (v18 & 0x20) != 0 )
                    {
                      PspDetachSession(v176, (__int64)v228);
                    }
                    goto LABEL_177;
                  }
                  v66 = BugCheckParameter1;
                }
                v74 = BYTE4(v225) & 1;
                v75 = PspMaximumWorkingSet;
                if ( (BYTE4(v225) & 1) != 0 )
                {
                  v75 = *((_QWORD *)&v226 + 1);
                }
                if ( (v132 & 0x400000) != 0 )
                {
                  v74 |= 0x10u;
                }
                v18 ^= (v18 ^ ((unsigned __int8)MmCreateProcessAddressSpace(
                                                  (__int64)v167,
                                                  v72,
                                                  v75,
                                                  v74,
                                                  *(unsigned __int16 *)v140 + 1,
                                                  (__int64)v27) << 11)) & 0x800;
                if ( (v18 & 0x20) != 0 )
                {
                  PspDetachSession(v176, (__int64)v228);
                }
                if ( (v18 & 0x800) == 0 )
                {
                  goto LABEL_245;
                }
              }
              else
              {
                PspInheritQuota((__int64)v27, 0LL);
                v27[352] = 1;
                SectionInformation = MmInitializeHandBuiltProcess(v76);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_177;
                }
              }
              _InterlockedOr((volatile signed __int32 *)v27 + 125, 0x40000u);
              v27 = (char *)Object;
              SessionSchedulingGroupByProcess = (_KSCHEDULING_GROUP *)PsGetSessionSchedulingGroupByProcess((__int64)Object);
              SectionInformation = KeInitializeProcess(
                                     v78,
                                     8,
                                     v131,
                                     &v229,
                                     (unsigned __int16 *)v140,
                                     SessionSchedulingGroupByProcess,
                                     v127,
                                     v79,
                                     v80);
              if ( SectionInformation < 0 )
              {
                goto LABEL_177;
              }
              if ( !v17 || (v18 & 2) != 0 )
              {
                v81 = 0LL;
              }
              else
              {
                v160 = *(_DWORD *)(v17 + 384);
                v159 = *(_DWORD *)(v17 + 388);
                v183 = *(__int128 **)(v17 + 408);
                v158 = *(_DWORD *)(v17 + 392);
                v182 = *(_QWORD *)(v17 + 216);
                v81 = *(_DWORD **)(v17 + 400);
                v146 = *(_DWORD *)(v17 + 396);
                v82 = *(_QWORD *)(v17 + 184);
                if ( v82 && qword_140F05120 && (int)guard_dispatch_icall_no_overrides(v82, v230) >= 0 )
                {
                  if ( !v230[0] && v81 && v146 == 524 )
                  {
                    v83 = v230;
                    v84 = 4LL;
                    do
                    {
                      *(_OWORD *)v83 = *(_OWORD *)v81;
                      *((_OWORD *)v83 + 1) = *((_OWORD *)v81 + 1);
                      *((_OWORD *)v83 + 2) = *((_OWORD *)v81 + 2);
                      *((_OWORD *)v83 + 3) = *((_OWORD *)v81 + 3);
                      *((_OWORD *)v83 + 4) = *((_OWORD *)v81 + 4);
                      *((_OWORD *)v83 + 5) = *((_OWORD *)v81 + 5);
                      *((_OWORD *)v83 + 6) = *((_OWORD *)v81 + 6);
                      v83 += 32;
                      *((_OWORD *)v83 - 1) = *((_OWORD *)v81 + 7);
                      v81 += 32;
                      --v84;
                    }
                    while ( v84 );
                    *(_QWORD *)v83 = *(_QWORD *)v81;
                    v83[2] = v81[2];
                  }
                  v81 = v230;
                  v146 = 552;
                }
              }
              if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
                && v17
                && _bittest64((const signed __int64 *)(v17 + 8), 0x23u) )
              {
                v181 = v17 + 496;
              }
              SectionInformation = PspInitializeProcessSecurity(
                                     v66,
                                     (__int64)v27,
                                     Token,
                                     a12,
                                     v160,
                                     (v18 >> 4) & 1,
                                     HIWORD(v18) & 1,
                                     v159,
                                     v81,
                                     v146,
                                     v183,
                                     v158,
                                     v182,
                                     v181,
                                     v191);
              if ( SectionInformation < 0 )
              {
                goto LABEL_177;
              }
              v27[839] = 2;
              if ( v66 )
              {
                if ( ((*(_BYTE *)(v66 + 839) - 1) & 0xFB) == 0 )
                {
                  v27[839] = *(_BYTE *)(v66 + 839);
                }
                v85 = v17 ? *(_BYTE **)(v17 + 296) : 0LL;
                v86 = v17 ? *(_DWORD *)(v17 + 292) : 0;
                inited = ObInitProcess((_EX_RUNDOWN_REF *)(v66 & -(__int64)((a9 & 4) != 0)), (_KPROCESS *)v27, v86, v85);
              }
              else
              {
                *((_QWORD *)v27 + 96) = *(_QWORD *)(*(_QWORD *)&TokenInformation[4] + 768LL);
                inited = MmInitializeHandBuiltProcess2((_KPROCESS *)v27);
              }
              SectionInformation = inited;
              if ( inited < 0 )
              {
                goto LABEL_177;
              }
              if ( (v225 & 7) != 0 )
              {
                PspApplyIFEOPerfOptions((__int64)v27, (unsigned int *)&v225, a2);
              }
              if ( (v18 & 0x200000) != 0 )
              {
                KeSetCpuSetsProcess((__int64)v27, v142, (__int64)P, 1, 0);
              }
              if ( (BYTE4(v225) & 2) != 0 )
              {
                KeSetExpectedConcurrencyCountProcess((struct _KPROCESS *)v27, v227);
              }
              if ( v17 )
              {
                if ( (*(_DWORD *)(v17 + 8) & 0x100LL) != 0 )
                {
                  SectionInformation = PspSetProcessPriorityClass((__int64)v27, *(_BYTE *)(v17 + 2), 0LL, a2);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_177;
                  }
                }
              }
              v27[144] = PspComputeQuantumAndPriority((__int64)v27, 0, &v133, 0LL, 0LL);
              v27[145] = v133;
              v142 = 0;
              PspReadIFEOMitigationOptions(v17, &v220);
              v198 = v220;
              v199 = v221;
              v200 = PspSystemMitigationOptions;
              v201 = qword_140FC8160;
              PspInheritMitigationOptions(&v200, (__int128 *)v198.m128i_i8, (__int64)&v220);
              PspReadIFEOMitigationAuditOptions(v17, (__int64)&v222);
              v202 = v222;
              v203 = v223;
              v204 = PspSystemMitigationAuditOptions;
              v205 = qword_140FC83B8;
              PspInheritMitigationAuditOptions(&v204, &v202, (__int64)&v222);
              v88 = (HIWORD(v220.m128i_i64[0]) & 3) << 14;
              if ( v17 )
              {
                if ( (*(_DWORD *)(v17 + 8) & 0x10000) != 0 )
                {
                  v206 = *(_OWORD *)(v17 + 336);
                  v207 = *(_QWORD *)(v17 + 352);
                  v208 = v220;
                  v209 = v221;
                  PspInheritMitigationOptions((__int128 *)v208.m128i_i8, &v206, (__int64)&v220);
                }
                if ( (*(_DWORD *)(v17 + 8) & 0x8000000) != 0 )
                {
                  v210 = *(_OWORD *)(v17 + 448);
                  v211 = *(_QWORD *)(v17 + 464);
                  v212 = v222;
                  v213 = v223;
                  PspInheritMitigationAuditOptions(&v212, &v210, (__int64)&v222);
                }
              }
              if ( *(_DWORD *)TokenInformation )
              {
                LOWORD(v88) = v88 | 4;
              }
              v89 = v88 | 0x40;
              if ( (v88 & 4) == 0 )
              {
                v89 = v88;
              }
              if ( (v89 & 0x3FC0) != 0 )
              {
                PspHardenMitigationOptions(&v220);
              }
              if ( !KeIsUserCetAllowed() )
              {
                v220.m128i_i64[1] = v220.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v137 & 0x4000) == 0 || (v18 & 0x40000) == 0 )
              {
                LODWORD(v161) = 0;
              }
              v91 = v161 | v90 | ((v137 & 0x4000) != 0 ? 8 : 0) | (v137 >> 4) & 2 | ((v18 & 0x6000) != 0) | ((v18 & 0x100000 | (v18 >> 1) & 0x3E00000) >> 4);
              if ( (v18 & 2) != 0 )
              {
                v220.m128i_i64[0] = v220.m128i_i64[0] & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
                v220.m128i_i64[1] = v220.m128i_i64[1] & 0xCFFFFFFFFFFFFFFCuLL | 0x2000000000000002LL;
                if ( (a10 & 2) != 0 )
                {
                  v92 = v220.m128i_i64[0] & 0xFFFFFFFFFFCCFFFFuLL | 0x220000;
                }
                else
                {
                  v92 = v220.m128i_i64[0] & 0xFFFFFFFFFFCCFFFFuLL | 0x110000;
                }
                v220.m128i_i64[0] = v92;
              }
              if ( (v18 & 4) != 0 && (*(_DWORD *)(v66 + 1876) & 0x4000) == 0 )
              {
                v220.m128i_i64[1] = v220.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v18 & 0x40) != 0 )
              {
                v220.m128i_i64[1] = v220.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              v221 = v221 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
              if ( !KeIsCoreIsolationMitigationPolicyEnforceable() )
              {
                v221 = v93 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
              }
              if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( v17 && _bittest64((const signed __int64 *)(v17 + 8), 0x24u) )
                {
                  v187 = v17 + 528;
                }
                v94 = PspReadIFEOAntiTamperOptions(v17, &v224);
                v95 = &v224;
                if ( v94 < 0 )
                {
                  v95 = 0LL;
                }
                v177 = v95;
              }
              LODWORD(v128) = v147;
              LODWORD(v126) = v148;
              PspApplyMitigationOptions((__int64)v27, v66, &v220, &v222, v91, v126, v128);
              if ( v17 )
              {
                v96 = *(_DWORD **)(v17 + 432);
                if ( v96 )
                {
                  v97 = (volatile signed __int32 *)(v27 + 1872);
                  if ( (*v96 & 1) != 0 )
                  {
                    _InterlockedOr(v97, 0x4000u);
                    v27 = (char *)Object;
                  }
                  if ( (**(_DWORD **)(v17 + 432) & 2) != 0 )
                  {
                    _InterlockedOr(v97, 0x8000u);
                    v27 = (char *)Object;
                  }
                  *((_DWORD *)v27 + 442) = *(_DWORD *)(*(_QWORD *)(v17 + 432) + 4LL);
                }
                v98 = *(_DWORD **)(v17 + 440);
                if ( v98 )
                {
                  *((_DWORD *)v27 + 488) = *v98;
                }
                *(__m128i *)(v17 + 336) = v220;
                *(_QWORD *)(v17 + 352) = v221;
                *(_OWORD *)(v17 + 448) = v222;
                *(_QWORD *)(v17 + 464) = v223;
              }
              v192 = 0LL;
              v193 = 0LL;
              SectionInformation = AppModelPolicy_GetPolicy_Internal((__int64)Token, 1, &v149, &v193, &v192);
              v99 = v149;
              if ( SectionInformation < 0 )
              {
                v99 = 0x10000;
              }
              v149 = v99;
              v100 = (v99 == 65537) | 2u;
              if ( (a9 & 0x20000) == 0 )
              {
                v100 = v99 == 65537;
              }
              SmProcessCreateNotification((__int64)v27, v100);
              if ( (*((_DWORD *)v27 + 469) & 0x4000) != 0 )
              {
                SectionInformation = KeInitializeProcessUserCetLogging((__int64)v27);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_177;
                }
              }
              if ( (a9 & 0x80u) != 0
                && !PspIsSessionLeaderProcess(*(__int64 *)&TokenInformation[4])
                && !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, a2) )
              {
                goto LABEL_176;
              }
              if ( (v18 & 1) != 0 )
              {
LABEL_359:
                if ( (v18 & 0x400) != 0 )
                {
                  RtlReleasePrivilege(ReturnedState);
                }
                if ( *((_WORD *)v27 + 886) == 332 )
                {
                  *((_DWORD *)v27 + 34) |= 1u;
                }
                if ( (v18 & 0x80u) != 0 )
                {
                  if ( v17 )
                  {
                    if ( (v18 & 2) == 0 )
                    {
                      SectionInformation = PspSetupReservedUserMappings((_KPROCESS *)v27, (__int64)v228, (_QWORD *)v17);
                      if ( SectionInformation < 0 )
                      {
                        goto LABEL_179;
                      }
                    }
                  }
                }
                if ( (v18 & 0x100) != 0 )
                {
                  PsQueryProcessAttributes((__int64)v27, 0LL, v134);
                  *(_QWORD *)&v180 = 0LL;
                  *((_QWORD *)&v180 + 1) = -1LL;
                  v109 = (4 * (((v27[1530] & 7) != 1 ? 0 : 0x10) | ((v18 & 0x2000) != 0))) & 0xCF | ((v27[1530] & 7) != 0 ? 2 : 0) | ((v18 & 0x1000) != 0) | (16 * ((*(_DWORD *)TokenInformation != 0 ? 2 : 0) | v134[0] & 1));
                  *(_DWORD *)((char *)&v180 + 3) = v109;
                  if ( (v18 & 4) != 0 )
                  {
                    v110 = BugCheckParameter1;
                    v111 = *(_OWORD **)(BugCheckParameter1 + 736);
                    *((_QWORD *)v27 + 92) = v111;
                    if ( (v18 & 0x10) != 0 )
                    {
                      goto LABEL_374;
                    }
                    LOBYTE(v180) = 1;
                    KiStackAttachProcess((_KPROCESS *)v27, 0, (__int64)v228);
                    if ( MmSecureVirtualMemory(v111, 0x7D8uLL, 4u) )
                    {
                      *v111 = v180;
                    }
                    else
                    {
                      SectionInformation = -1073741503;
                    }
                    if ( SectionInformation >= 0 )
                    {
                      v112 = (unsigned __int64 **)*((_QWORD *)v27 + 98);
                      if ( v112 )
                      {
                        v113 = *((_WORD *)v27 + 886);
                        if ( v113 == 332 || (v114 = 0, v113 == 452) )
                        {
                          v114 = 1;
                        }
                        if ( v114 )
                        {
                          v115 = *v112;
                          if ( MmSecureVirtualMemory(v115, 0x490uLL, 4u) )
                          {
                            v169 = 0xFFFFFFFF00000001uLL;
                            BYTE3(v169) = v109;
                            *v115 = v169;
                          }
                          else
                          {
                            SectionInformation = -1073741503;
                          }
                        }
                      }
                    }
                    KiUnstackDetachProcess((__int64)v228, 0);
                    if ( SectionInformation < 0 )
                    {
                      goto LABEL_179;
                    }
                  }
                  else
                  {
                    SectionInformation = MmCreatePeb(
                                           (ULONG_PTR)v27,
                                           (char *)&v180,
                                           (unsigned __int64 *)v27 + 92,
                                           (__int64)&v190);
                    if ( SectionInformation < 0 )
                    {
                      *((_QWORD *)v27 + 92) = 0LL;
                      goto LABEL_179;
                    }
                    if ( (_QWORD)v190 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v27 + 124, 0xFFCFFFFF);
                      v27 = (char *)Object;
                      PspSetProcessAffinitySafe((struct _KPROCESS *)Object, 1, 0LL, (__int64 *)&v190, &v172);
                    }
                  }
                }
                v110 = BugCheckParameter1;
LABEL_374:
                if ( (v18 & 0x80u) == 0 || !v17 || (v18 & 2) != 0 )
                {
                  if ( (v18 & 0x100) != 0 && (v18 & 0x10) == 0 )
                  {
                    SectionInformation = 0;
                    KiStackAttachProcess((_KPROCESS *)v27, 0, (__int64)v228);
                    KeCopyXfdMaskToPeb(v27);
                    PspUpdatePebForAffinityChange((__int64)CurrentThread, (__int64)v27);
                    if ( (v18 & 0x80u) != 0 )
                    {
                      SectionInformation = MmMapApiSetView((__int64)v27);
                      if ( SectionInformation >= 0 )
                      {
                        SectionInformation = PspMapSiloSharedDataView((__int64)v27);
                        if ( SectionInformation >= 0 )
                        {
                          SectionInformation = PspPrepareSystemDllInitBlock(0, 0LL);
                          if ( SectionInformation >= 0 )
                          {
                            if ( *((_QWORD *)v27 + 98) )
                            {
                              ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)v27);
                              SectionInformation = PspPrepareSystemDllInitBlock(ProcessNtdllType, 0LL);
                            }
                          }
                        }
                      }
                    }
                    KiUnstackDetachProcess((__int64)v228, 0);
                  }
                }
                else
                {
                  SectionInformation = PspSetupUserProcessAddressSpace(v110, (_KPROCESS *)v27, (__int64)v228, v17);
                }
                if ( SectionInformation < 0 )
                {
                  goto LABEL_179;
                }
                if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
                {
                  SectionInformation = SeConstructAntiTamperPolicy(BugCheckParameter1, v177, v187, 0LL, &v170);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_179;
                  }
                  if ( v170 && (*(_DWORD *)v170 & 1) != 0 )
                  {
                    if ( v17 )
                    {
                      v168 = *(void **)(v17 + 176);
                    }
                    v117 = PsReferencePrimaryTokenWithTag((__int64)v27, 0x746C6644u);
                    SectionInformation = SeSetTokenTamperProtection(BugCheckParameter1, v168, (__int64)v170, v117);
                    v118 = (signed __int64 *)(v27 + 584);
                    if ( SectionInformation < 0 )
                    {
                      ObFastDereferenceObject(v118, v117, 1953261124LL);
                      goto LABEL_179;
                    }
                    ObFastDereferenceObject(v118, v117, 1953261124LL);
                  }
                }
                v119 = CurrentThread;
                PspLockProcessExclusive((__int64)v27, (__int64)CurrentThread);
                v120 = ExCreateHandleEx((unsigned int *)PspCidTable, (__int64)v27, 0, 0, 0LL);
                v156 = v120;
                if ( !v120 )
                {
                  PspUnlockProcessExclusive((__int64)v27, (__int64)v119);
                  SectionInformation = -1073741670;
                  goto LABEL_179;
                }
                if ( (v18 & 0x10000) != 0 )
                {
                  SectionInformation = MmGetSectionStrongImageReference(0LL, 0, *((void **)v27 + 85), &v189);
                  v121 = (__int64)v27;
                  if ( SectionInformation < 0 )
                  {
LABEL_417:
                    PspUnlockProcessExclusive(v121, (__int64)v119);
                    goto LABEL_179;
                  }
                  SectionInformation = KeSecureProcess(
                                         (_KPROCESS *)v27,
                                         *((_QWORD *)v27 + 92),
                                         v156,
                                         *(_QWORD *)(v17 + 192),
                                         v189,
                                         *(struct _MDL **)(v17 + 360),
                                         *(unsigned int *)(v17 + 376));
                  if ( SectionInformation < 0 )
                  {
                    v121 = (__int64)v27;
                    goto LABEL_417;
                  }
                  v120 = v156;
                }
                if ( KeQuerySystemTimeUnsafe() )
                {
                  KeQuerySystemTimePrecise((PLARGE_INTEGER)v27 + 63);
                }
                else
                {
                  v27 = (char *)Object;
                  *((_QWORD *)Object + 63) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                }
                *((_QWORD *)v27 + 58) = v120;
                *((_QWORD *)v27 + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                LOBYTE(v122) = 1;
                UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v122);
                v124 = Object;
                *((_QWORD *)Object + 209) = UnbiasedInterruptTime;
                v124[211] = *((_QWORD *)v27 + 208);
                *v194 = v124;
                SectionInformation = v142;
LABEL_182:
                if ( P )
                {
                  ExFreePoolWithTag(P, 'sCsP');
                }
                if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() && v170 )
                {
                  SeFreeAntiTamperPolicy(v170);
                }
                if ( qword_140F05128 )
                {
                  guard_dispatch_icall_no_overrides((__int64)v230);
                }
                return (unsigned int)SectionInformation;
              }
              if ( (v18 & 4) != 0 )
              {
                *((_QWORD *)v27 + 86) = *(_QWORD *)(v66 + 688);
                SectionInformation = MmInitializeProcessAddressSpace((__int64)v27, v66, 0LL, (int *)&a9, (v18 >> 3) & 1);
                if ( SectionInformation >= 0 )
                {
                  v105 = *(unsigned __int16 *)(*(_QWORD *)(v66 + 848) + 2LL);
                  v106 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v105 + 16, 'aPeS');
                  *((_QWORD *)v27 + 106) = v106;
                  if ( !v106 )
                  {
LABEL_245:
                    SectionInformation = -1073741670;
                    goto LABEL_177;
                  }
                  v107 = v105 + 16;
                  v108 = BugCheckParameter1;
                  memmove(v106, *(const void **)(BugCheckParameter1 + 848), v107);
                  *(_QWORD *)(*((_QWORD *)v27 + 106) + 8LL) = *((_QWORD *)v27 + 106) + 16LL;
                  *((_DWORD *)v27 + 174) = *(_DWORD *)(v108 + 696);
                  if ( (*(_DWORD *)(v108 + 496) & 0x1000000) != 0 )
                  {
                    *((_DWORD *)v27 + 124) |= 0x1000000u;
                  }
                  if ( (a9 & 0x1000) != 0 )
                  {
                    *((_QWORD *)v27 + 85) = 0LL;
                    ObfDereferenceObject(SiloContext);
                  }
                  goto LABEL_356;
                }
              }
              else
              {
                SectionInformation = PspInitializeFullProcessImageName(v17, (__int64)v27);
                if ( SectionInformation >= 0 )
                {
                  v101 = SiloContext;
                  v102 = MmInitializeProcessAddressSpace((__int64)v27, 0LL, (ULONG_PTR)SiloContext, (int *)&a9, 0);
                  SectionInformation = v102;
                  if ( v102 >= 0 )
                  {
                    v142 = v102;
                    if ( v17 )
                    {
                      if ( (v18 & 2) == 0 )
                      {
                        v103 = *(_QWORD *)(*(_QWORD *)MiSectionControlArea((__int64)v101) + 32LL);
                        v104 = *((_QWORD *)v27 + 86);
                        if ( v103 != v104 )
                        {
                          *(_QWORD *)(v17 + 56) += v104 - v103;
                        }
                      }
                    }
                    v18 |= 0x80u;
LABEL_356:
                    if ( (v18 & 1) == 0 )
                    {
                      v18 = v18 & 0xFFFFEFFF | ((a9 & 0x10) << 8);
                      if ( (v18 & 2) == 0 )
                      {
                        v18 |= 0x100u;
                      }
                    }
                    goto LABEL_359;
                  }
                }
              }
LABEL_177:
              if ( (v18 & 0x400) != 0 )
              {
                RtlReleasePrivilege(ReturnedState);
              }
              goto LABEL_179;
            }
            if ( (*(_DWORD *)(BugCheckParameter1 + 496) & 0x100000) == 0 )
            {
              v140 = PspSelectNodeForProcess();
              v63 = KeSelectGroupFromNode(v140);
              v131 = v63;
              if ( KeForceGroupAwareness && KeQueryActiveGroupCount() > 1u && !v63 )
              {
                v140 = 0LL;
                v63 = 1;
                v131 = 1;
              }
              goto LABEL_202;
            }
            v139 |= 0x100000u;
            v140 = *((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(BugCheckParameter1 + 260));
            v62 = v140;
          }
          v131 = KeSelectGroupFromNode(v62);
          v63 = v131;
          goto LABEL_202;
        }
      }
    }
    v50 = v132;
    goto LABEL_146;
  }
  return result;
}

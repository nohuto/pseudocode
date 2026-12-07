/*
 * XREFs of NtQueryInformationToken
 * Callers:
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpGetTokenNamedObjectPath
 * Callees:
 *     AuthzBasepQueryClaimAttributesToken
 *     AuthzBasepQuerySecurityAttributesToken
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_2045735225__private_IsEnabledDeviceUsageNoInline
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     NtClose
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlEqualSid
 *     RtlInitUnicodeString
 *     RtlQueryElevationFlags
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     RtlSuffixUnicodeString
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     SeCaptureSubjectContext
 *     SeHasTamperProtection
 *     SepConvertTokenPrivileges
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenIntegrity
 *     SepDereferenceAgentIdDescriptor
 *     SepDeReferenceLogonSessionDirect
 *     SepDuplicateToken
 *     SepGetAgentIdClaimValue
 *     SepGetTokenAccessInformationBufferSize
 *     SepGetTokenElevation
 *     SepGetTokenElevationType
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepIsAppSuiteSid
 *     SepIsSandboxedToken
 *     SepLogonSystemManagedAdmin
 *     SepQueryAgentIdDescriptor
 *     SepReferenceAgentIdDescriptor
 *     SepReferenceLogonSession
 *     SepReferenceLogonSessionSilo
 *     SepReferenceTokenByHandle
 *     SepSidInTokenSidHash
 *     SepTokenPrivilegeCount
 *     SeQueryMandatoryPolicyToken
 *     SeQuerySessionIdToken
 *     SeQueryTokenIntegrity
 *     SeReleaseSubjectContext
 *     SeSetSessionIdToken
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtQueryInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS v9; // edi
  KPROCESSOR_MODE PreviousMode; // r13
  __int64 v11; // rcx
  PULONG v12; // r12
  NTSTATUS result; // eax
  struct _KTHREAD *v14; // rax
  unsigned int *v15; // rdi
  ULONG v16; // ecx
  struct _KTHREAD *v17; // rax
  ULONG v18; // ecx
  struct _KTHREAD *v19; // rax
  unsigned int v20; // eax
  ULONG v21; // r12d
  struct _KTHREAD *v22; // rax
  unsigned int v23; // ecx
  ULONG v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // r9
  struct _KTHREAD *v27; // rax
  ULONG v28; // r8d
  PVOID v29; // rcx
  PVOID v30; // rcx
  int v31; // r9d
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  NTSTATUS MandatoryPolicyToken; // ebx
  _QWORD *v36; // rsi
  PVOID v37; // rcx
  struct _KTHREAD *v38; // rax
  PVOID v39; // r14
  __int64 v40; // rax
  char *v41; // rcx
  __int32 v42; // r14d
  __int32 v43; // r14d
  __int32 v44; // r14d
  __int32 v45; // r14d
  struct _KTHREAD *v46; // rax
  _QWORD *v47; // rsi
  unsigned int v48; // ecx
  ULONG v49; // r8d
  __int64 v50; // rdx
  __int64 v51; // r9
  struct _KTHREAD *v52; // rax
  int v53; // edx
  __int64 v54; // rax
  _DWORD *v55; // r8
  __int32 v56; // r14d
  __int32 v57; // r14d
  __int32 v58; // r14d
  __int32 v59; // r14d
  int v60; // r9d
  struct _KTHREAD *v61; // rax
  struct _KTHREAD *v62; // rax
  int v63; // r11d
  unsigned int v64; // ecx
  unsigned int v65; // r10d
  unsigned int v66; // r8d
  __int64 v67; // rdx
  __int64 v68; // r9
  unsigned int v69; // eax
  unsigned int v70; // r13d
  unsigned int v71; // r14d
  int v72; // ecx
  __int64 v73; // rdx
  __int64 v74; // r9
  ULONG v75; // ecx
  _SID_AND_ATTRIBUTES *v76; // r9
  _SID_AND_ATTRIBUTES *v77; // rbx
  __int64 v78; // r12
  bool v79; // r14
  char v80; // bl
  __int64 v81; // rcx
  _QWORD *v82; // r14
  __int64 v83; // rcx
  int inserted; // eax
  PVOID v85; // rbx
  int v86; // r12d
  _QWORD *v87; // rbx
  _QWORD *v88; // rbx
  __int64 v89; // rcx
  int v90; // esi
  int v91; // esi
  __int64 v92; // rcx
  int v93; // r14d
  __int64 v94; // rsi
  unsigned int v95; // ebx
  struct _KTHREAD *v96; // rax
  int v97; // r12d
  PSID **PrimaryToken; // r14
  __int64 v99; // rsi
  struct _KTHREAD *v100; // rax
  const UNICODE_STRING *LastRebalanceQpc; // r14
  PVOID v102; // rcx
  struct _KTHREAD *v103; // rax
  PSID v104; // rbx
  char v105; // si
  ULONG TokenAccessInformationBufferSize; // eax
  struct _KTHREAD *v107; // rax
  int TokenElevation; // ebx
  struct _KTHREAD *v109; // rax
  unsigned __int8 *v110; // r8
  ULONG v111; // eax
  struct _KTHREAD *v112; // rax
  unsigned int v113; // ecx
  ULONG v114; // r8d
  __int64 v115; // rdx
  __int64 v116; // r9
  struct _KTHREAD *v117; // rax
  __int64 v118; // r9
  unsigned int v119; // ecx
  unsigned int v120; // r10d
  __int64 v121; // r8
  __int64 v122; // r8
  ULONG v123; // eax
  ULONG v124; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v126; // rcx
  char *v127; // rdx
  struct _KTHREAD *v128; // rax
  unsigned int *v129; // rcx
  ULONG v130; // r12d
  struct _KTHREAD *v131; // rax
  __int64 v132; // rax
  ULONG v133; // r11d
  ULONG v134; // r8d
  __int64 v135; // rdx
  __int64 v136; // r9
  struct _KTHREAD *v137; // rax
  __int64 v138; // rbx
  unsigned int *v139; // rax
  unsigned int *v140; // rbx
  ULONG v141; // r12d
  struct _KTHREAD *v142; // rax
  __int64 v143; // rax
  struct _KTHREAD *v144; // rax
  ULONG v145; // r12d
  __int64 v146; // rax
  struct _KTHREAD *v147; // rax
  PERESOURCE *v148; // rdi
  ULONG v149; // esi
  struct _KTHREAD *v150; // rax
  PSID v151; // r8
  unsigned __int8 *v152; // rcx
  char *v153; // rdx
  int v154; // r9d
  struct _KTHREAD *v155; // rax
  void *v156; // rbx
  NTSTATUS AgentIdDescriptor; // r14d
  size_t v158; // r14
  ULONG v159; // ebx
  int v160; // r9d
  struct _KTHREAD *v161; // rax
  int AgentIdClaimValue; // r14d
  size_t Length; // r14
  ULONG v164; // ebx
  int v165; // r9d
  ULONG v166; // esi
  struct _KTHREAD *v167; // rax
  __int64 v168; // rcx
  char v169; // r8
  int v170; // r9d
  ULONG v171; // esi
  struct _KTHREAD *v172; // rax
  __int64 v173; // rcx
  __int64 v174; // rcx
  char *v175; // rdx
  int v176; // r9d
  ULONG v177; // esi
  struct _KTHREAD *v178; // rax
  __int64 *v179; // rcx
  __int64 v180; // rcx
  char *v181; // rdx
  int v182; // edi
  bool IsSandboxedToken; // al
  PSID SidArea; // [rsp+20h] [rbp-1E8h]
  PULONG RemainingSidAreaSize; // [rsp+30h] [rbp-1D8h]
  __int64 v186; // [rsp+80h] [rbp-188h] BYREF
  PVOID Object; // [rsp+88h] [rbp-180h] BYREF
  PSID DestinationSid; // [rsp+90h] [rbp-178h] BYREF
  char v189; // [rsp+98h] [rbp-170h]
  unsigned int v190[3]; // [rsp+9Ch] [rbp-16Ch] BYREF
  PSID RemainingSidArea; // [rsp+A8h] [rbp-160h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+B0h] [rbp-158h] BYREF
  NTSTATUS v193; // [rsp+B4h] [rbp-154h]
  ULONG SessionId; // [rsp+B8h] [rbp-150h] BYREF
  int v195; // [rsp+BCh] [rbp-14Ch] BYREF
  HANDLE v196; // [rsp+C0h] [rbp-148h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-140h] BYREF
  char v198; // [rsp+D0h] [rbp-138h]
  int v199; // [rsp+D4h] [rbp-134h]
  int v200; // [rsp+D8h] [rbp-130h] BYREF
  PVOID v201; // [rsp+E0h] [rbp-128h] BYREF
  PVOID Sid[2]; // [rsp+E8h] [rbp-120h] BYREF
  unsigned int v203; // [rsp+F8h] [rbp-110h] BYREF
  unsigned int v204; // [rsp+FCh] [rbp-10Ch] BYREF
  volatile void *Source[2]; // [rsp+100h] [rbp-108h] BYREF
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp-F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+120h] [rbp-E8h] BYREF
  __int128 v208; // [rsp+140h] [rbp-C8h]
  __int128 v209; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v210; // [rsp+160h] [rbp-A8h]
  __int128 v211; // [rsp+170h] [rbp-98h] BYREF
  _SID_AND_ATTRIBUTES *v212; // [rsp+180h] [rbp-88h]
  _SID_AND_ATTRIBUTES Src; // [rsp+188h] [rbp-80h] BYREF
  _DWORD v214[2]; // [rsp+198h] [rbp-70h] BYREF
  __int64 v215; // [rsp+1A0h] [rbp-68h]
  __int64 v216; // [rsp+1A8h] [rbp-60h]
  int v217; // [rsp+1B0h] [rbp-58h]
  int v218; // [rsp+1B4h] [rbp-54h]
  __int128 v219; // [rsp+1B8h] [rbp-50h]
  __int128 v220; // [rsp+1C8h] [rbp-40h]

  v9 = 0;
  Object = 0LL;
  v190[0] = 0;
  v204 = 0;
  v203 = 0;
  v212 = 0LL;
  v195 = 0;
  Src = 0LL;
  RemainingSidArea = 0LL;
  SessionId = 0;
  v198 = 0;
  v220 = 0LL;
  v209 = 0LL;
  v210 = 0LL;
  v211 = 0LL;
  v189 = 0;
  LOBYTE(v186) = 0;
  DestinationSid = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(TokenInformation, TokenInformationLength, 4u);
    v11 = 0x7FFFFFFF0000LL;
    v12 = ReturnLength;
    if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)ReturnLength;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
  }
  else
  {
    v12 = ReturnLength;
  }
  if ( TokenInformationClass > TokenIntegrityLevel )
  {
    if ( TokenInformationClass <= TokenIsRestricted )
    {
      if ( TokenInformationClass == TokenIsRestricted )
      {
        goto LABEL_199;
      }
      if ( TokenInformationClass <= TokenAppContainerSid )
      {
        switch ( TokenInformationClass )
        {
          case TokenAppContainerSid:
            v124 = 8;
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       &v186,
                       &DestinationSid);
            if ( result >= 0 )
            {
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v39 = Object;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
              v126 = *((_QWORD *)v39 + 98);
              if ( v126 )
              {
                v124 = 4 * *(unsigned __int8 *)(v126 + 1) + 16;
              }
              *v12 = v124;
              if ( TokenInformationLength < v124 )
              {
                goto LABEL_69;
              }
              v127 = (char *)TokenInformation + 8;
              if ( !v126 )
              {
                v127 = 0LL;
              }
              *(_QWORD *)TokenInformation = v127;
              if ( v127 )
              {
                RtlCopySid(v124 - 8, v127, *((PSID *)v39 + 98));
              }
              goto LABEL_73;
            }
            return result;
          case TokenUIAccess:
            goto LABEL_199;
          case TokenMandatoryPolicy:
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       &v186,
                       &DestinationSid);
            if ( result >= 0 )
            {
              *v12 = 4;
              if ( TokenInformationLength >= 4 )
              {
                MandatoryPolicyToken = SeQueryMandatoryPolicyToken((__int64)Object, TokenInformation);
                v193 = MandatoryPolicyToken;
                goto LABEL_193;
              }
              goto LABEL_104;
            }
            return result;
        }
        if ( TokenInformationClass != TokenLogonSid )
        {
          if ( TokenInformationClass == TokenIsAppContainer )
          {
            goto LABEL_199;
          }
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v112 = KeGetCurrentThread();
          --v112->KernelApcDisable;
          v47 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v113 = *((_DWORD *)v47 + 200);
          v114 = 16 * v113 + 8;
          if ( v113 )
          {
            v115 = v47[99];
            v116 = v113;
            do
            {
              v114 += 4 * *(unsigned __int8 *)(*(_QWORD *)v115 + 1LL) + 8;
              v115 += 16LL;
              --v116;
            }
            while ( v116 );
          }
          *ReturnLength = v114;
          if ( TokenInformationLength < v114 )
          {
            goto LABEL_84;
          }
          *(_DWORD *)TokenInformation = *((_DWORD *)v47 + 200);
          RtlCopySidAndAttributesArray(
            *((_DWORD *)v47 + 200),
            (PSID_AND_ATTRIBUTES)v47[99],
            v114,
            (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
            (char *)TokenInformation + (unsigned int)(16 * *((_DWORD *)v47 + 200)) + 8,
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
LABEL_86:
          ExReleaseResourceLite((PERESOURCE)v47[6]);
          KeLeaveCriticalRegion();
LABEL_87:
          v30 = v47;
          goto LABEL_44;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v117 = KeGetCurrentThread();
        --v117->KernelApcDisable;
        v47 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v118 = 0LL;
        v119 = 0;
        v120 = *((_DWORD *)v47 + 31);
        if ( v120 )
        {
          v121 = v47[19];
          while ( (*(_DWORD *)(v121 + 16LL * v119 + 8) & 0xC0000000) != 0xC0000000 )
          {
            if ( ++v119 >= v120 )
            {
              goto LABEL_236;
            }
          }
          v118 = *(_QWORD *)(v121 + 16LL * v119);
        }
LABEL_236:
        if ( v118 )
        {
          v122 = 16LL * v119;
          v123 = 4 * *(unsigned __int8 *)(*(_QWORD *)(v122 + v47[19]) + 1LL) + 32;
          *v12 = v123;
          if ( TokenInformationLength < v123 )
          {
            goto LABEL_84;
          }
          *(_DWORD *)TokenInformation = 1;
          RtlCopySidAndAttributesArray(
            1u,
            (PSID_AND_ATTRIBUTES)(v122 + v47[19]),
            4 * *(unsigned __int8 *)(*(_QWORD *)(v122 + v47[19]) + 1LL) + 8,
            (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
            (char *)TokenInformation + 24,
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
          goto LABEL_86;
        }
LABEL_237:
        ExReleaseResourceLite((PERESOURCE)v47[6]);
        KeLeaveCriticalRegion();
        ObfDereferenceObjectWithTag(v47, 'trhS');
        return STATUS_NOT_FOUND;
      }
      switch ( TokenInformationClass )
      {
        case TokenAppContainerNumber:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result >= 0 )
          {
            *v12 = 4;
            if ( TokenInformationLength >= 4 )
            {
              v142 = KeGetCurrentThread();
              --v142->KernelApcDisable;
              v47 = Object;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
              v143 = v47[135];
              if ( v143 )
              {
                v9 = *(_DWORD *)(v143 + 40);
              }
              ExReleaseResourceLite((PERESOURCE)v47[6]);
              KeLeaveCriticalRegion();
              *(_DWORD *)TokenInformation = v9;
              goto LABEL_87;
            }
            goto LABEL_104;
          }
          return result;
        case TokenUserClaimAttributes:
        case TokenDeviceClaimAttributes:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v137 = KeGetCurrentThread();
          --v137->KernelApcDisable;
          v47 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v138 = v47[137];
          if ( v138
            && ((v139 = *(unsigned int **)(v138 + 576)) != 0LL || TokenInformationClass != TokenUserClaimAttributes)
            && ((v140 = *(unsigned int **)(v138 + 584)) != 0LL || TokenInformationClass != TokenDeviceClaimAttributes) )
          {
            if ( TokenInformationClass == TokenUserClaimAttributes )
            {
              v140 = v139;
            }
            AuthzBasepQueryClaimAttributesToken(v140, 0LL, 0, v190);
            v141 = v190[0];
          }
          else
          {
            v141 = 16;
            *(_QWORD *)&v210 = (char *)&v209 + 8;
            *((_QWORD *)&v209 + 1) = (char *)&v209 + 8;
            DWORD2(v210) = 0;
            *((_QWORD *)&v211 + 1) = &v211;
            *(_QWORD *)&v211 = &v211;
            v140 = (unsigned int *)&v209;
          }
          *ReturnLength = v141;
          if ( TokenInformationLength < v141 )
          {
            goto LABEL_84;
          }
          MandatoryPolicyToken = AuthzBasepQueryClaimAttributesToken(
                                   v140,
                                   TokenInformation,
                                   TokenInformationLength,
                                   v190);
          v193 = MandatoryPolicyToken;
          break;
        case TokenDeviceGroups:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v131 = KeGetCurrentThread();
            --v131->KernelApcDisable;
            v39 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v132 = *((_QWORD *)v39 + 137);
            if ( v132 && (v133 = *(_DWORD *)v132) != 0 )
            {
              v134 = 16 * v133 + 8;
            }
            else
            {
              v133 = 0;
              v134 = 24;
            }
            if ( v133 )
            {
              v135 = *(_QWORD *)(v132 + 8);
              v136 = v133;
              do
              {
                v134 += 4 * *(unsigned __int8 *)(*(_QWORD *)v135 + 1LL) + 8;
                v135 += 16LL;
                --v136;
              }
              while ( v136 );
            }
            *ReturnLength = v134;
            if ( TokenInformationLength < v134 )
            {
              goto LABEL_69;
            }
            *(_OWORD *)TokenInformation = 0LL;
            *((_QWORD *)TokenInformation + 2) = 0LL;
            *(_DWORD *)TokenInformation = v133;
            if ( v133 )
            {
              RtlCopySidAndAttributesArray(
                v133,
                *(PSID_AND_ATTRIBUTES *)(*((_QWORD *)v39 + 137) + 8LL),
                v134,
                (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
                (char *)TokenInformation + 16 * v133 + 8,
                &RemainingSidArea,
                (PULONG)&RemainingSidArea);
            }
            goto LABEL_73;
          }
          return result;
        case TokenSecurityAttributes:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v128 = KeGetCurrentThread();
          --v128->KernelApcDisable;
          v47 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v129 = (unsigned int *)v47[97];
          if ( v129 )
          {
            LODWORD(SidArea) = 0;
            AuthzBasepQuerySecurityAttributesToken(v129, 0LL, 0, 0LL, (size_t)SidArea, v190);
            v130 = v190[0];
          }
          else
          {
            v130 = 16;
          }
          *ReturnLength = v130;
          if ( TokenInformationLength < v130 )
          {
            goto LABEL_84;
          }
          LODWORD(SidArea) = TokenInformationLength;
          MandatoryPolicyToken = AuthzBasepQuerySecurityAttributesToken(
                                   (unsigned int *)v47[97],
                                   0LL,
                                   0,
                                   TokenInformation,
                                   (size_t)SidArea,
                                   v190);
          v193 = MandatoryPolicyToken;
          break;
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
      goto LABEL_287;
    }
    if ( TokenInformationClass <= TokenIsAppSilo )
    {
      switch ( TokenInformationClass )
      {
        case TokenIsAppSilo:
          goto LABEL_199;
        case TokenProcessTrustLevel:
          v149 = 8;
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v150 = KeGetCurrentThread();
            --v150->KernelApcDisable;
            v39 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v151 = DestinationSid;
            v152 = (unsigned __int8 *)DestinationSid;
            if ( !(_BYTE)v186 )
            {
              v152 = (unsigned __int8 *)*((_QWORD *)v39 + 138);
            }
            if ( v152 )
            {
              v149 = 4 * v152[1] + 16;
            }
            *v12 = v149;
            if ( TokenInformationLength < v149 )
            {
              goto LABEL_69;
            }
            v153 = (char *)TokenInformation + 8;
            if ( !v152 )
            {
              v153 = 0LL;
            }
            *(_QWORD *)TokenInformation = v153;
            if ( v153 )
            {
              if ( !(_BYTE)v186 )
              {
                v151 = (PSID)*((_QWORD *)v39 + 138);
              }
              RtlCopySid(v149 - 8, v153, v151);
            }
            goto LABEL_73;
          }
          return result;
        case TokenPrivateNameSpace:
          goto LABEL_199;
        case TokenSingletonAttributes:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v147 = KeGetCurrentThread();
            --v147->KernelApcDisable;
            v148 = (PERESOURCE *)Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            LODWORD(RemainingSidAreaSize) = TokenInformationLength;
            MandatoryPolicyToken = SepInternalQuerySecurityAttributesTokenEx(
                                     (__int64)v148,
                                     TokenInformationLength,
                                     0LL,
                                     0,
                                     1,
                                     TokenInformation,
                                     (size_t)RemainingSidAreaSize,
                                     (__int64)v12);
            v193 = MandatoryPolicyToken;
            ExReleaseResourceLite(v148[6]);
            KeLeaveCriticalRegion();
            v102 = v148;
            goto LABEL_193;
          }
          return result;
      }
      if ( TokenInformationClass != TokenBnoIsolation )
      {
        if ( TokenInformationClass != TokenIsSandboxed )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        goto LABEL_199;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 &v186,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v144 = KeGetCurrentThread();
      --v144->KernelApcDisable;
      v39 = Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      v145 = 16;
      v146 = *((_QWORD *)v39 + 144);
      if ( v146 )
      {
        v145 = *(unsigned __int16 *)(v146 + 42) + 16;
      }
      *ReturnLength = v145;
      if ( TokenInformationLength < v145 )
      {
        goto LABEL_69;
      }
      if ( *((_QWORD *)v39 + 144) )
      {
        *((_BYTE *)TokenInformation + 8) = 1;
        *(_QWORD *)TokenInformation = (char *)TokenInformation + 16;
        memmove(
          (char *)TokenInformation + 16,
          *(const void **)(*((_QWORD *)v39 + 144) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v39 + 144) + 42LL));
      }
      else
      {
        *((_BYTE *)TokenInformation + 8) = 0;
        *(_QWORD *)TokenInformation = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
      v9 = 0;
LABEL_402:
      KeLeaveCriticalRegion();
      v37 = v39;
      goto LABEL_121;
    }
    switch ( TokenInformationClass )
    {
      case TokenLoggingInformation|TokenOwner:
        goto LABEL_199;
      case TokenLearningMode|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v177 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v176, &Object, &v186, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v178 = KeGetCurrentThread();
        --v178->KernelApcDisable;
        v39 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v179 = (__int64 *)*((_QWORD *)v39 + 147);
        if ( v179 && *((_DWORD *)v39 + 296) )
        {
          v180 = *v179;
          if ( v180 )
          {
            v177 = 4 * *(unsigned __int8 *)(v180 + 1) + 16;
          }
          *v12 = v177;
          if ( TokenInformationLength < v177 )
          {
            goto LABEL_69;
          }
          v181 = (char *)TokenInformation + 8;
          if ( !v180 )
          {
            v181 = 0LL;
          }
          *(_QWORD *)TokenInformation = v181;
          if ( v181 )
          {
            RtlCopySid(v177 - 8, v181, **((PSID **)v39 + 147));
          }
LABEL_400:
          ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
          goto LABEL_402;
        }
        break;
      case MaxTokenInfoClass|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v171 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v170, &Object, &v186, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v172 = KeGetCurrentThread();
        --v172->KernelApcDisable;
        v39 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v173 = *((_QWORD *)v39 + 147);
        if ( v173 && *((_DWORD *)v39 + 296) >= 2u )
        {
          v174 = *(_QWORD *)(v173 + 16);
          if ( v174 )
          {
            v171 = 4 * *(unsigned __int8 *)(v174 + 1) + 16;
          }
          *v12 = v171;
          if ( TokenInformationLength < v171 )
          {
            goto LABEL_69;
          }
          v175 = (char *)TokenInformation + 8;
          if ( !v174 )
          {
            v175 = 0LL;
          }
          *(_QWORD *)TokenInformation = v175;
          if ( v175 )
          {
            RtlCopySid(v171 - 8, v175, *(PSID *)(*((_QWORD *)v39 + 147) + 16LL));
          }
          goto LABEL_400;
        }
        break;
      case TokenIsAppSilo|TokenType:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v166 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v165, &Object, &v186, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v167 = KeGetCurrentThread();
        --v167->KernelApcDisable;
        v39 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v168 = *((_QWORD *)v39 + 147);
        if ( v168 )
        {
          if ( *((_DWORD *)v39 + 296) >= 3u && SepIsAppSuiteSid(*(_QWORD *)(v168 + 32)) )
          {
            v169 = 1;
            v166 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v39 + 147) + 32LL) + 1LL) + 16;
          }
          else
          {
            v169 = v189;
          }
          *v12 = v166;
          if ( TokenInformationLength < v166 )
          {
            goto LABEL_69;
          }
          if ( v169 )
          {
            *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
            if ( TokenInformation != (PVOID)-8LL )
            {
              RtlCopySid(v166 - 8, (char *)TokenInformation + 8, *(PSID *)(*((_QWORD *)v39 + 147) + 32LL));
            }
            goto LABEL_73;
          }
          *(_QWORD *)TokenInformation = 0LL;
          ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
          KeLeaveCriticalRegion();
          ObfDereferenceObjectWithTag(v39, 'trhS');
          return 0;
        }
        break;
      case TokenLearningMode|TokenType:
        if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
        {
          *(_OWORD *)Source = 0LL;
          if ( !(unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v154, &Object, &v186, &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v155 = KeGetCurrentThread();
          --v155->KernelApcDisable;
          v47 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          if ( (v47[146] & 2) == 0 )
          {
            goto LABEL_237;
          }
          v156 = (void *)v47[149];
          if ( v156 )
          {
            SepReferenceAgentIdDescriptor(v47[149]);
            ExReleaseResourceLite((PERESOURCE)v47[6]);
            KeLeaveCriticalRegion();
            AgentIdDescriptor = SepQueryAgentIdDescriptor(
                                  (__int64)v156,
                                  (char *)TokenInformation,
                                  TokenInformationLength,
                                  PreviousMode,
                                  v190);
            v193 = AgentIdDescriptor;
            SepDereferenceAgentIdDescriptor(v156);
            if ( PreviousMode )
            {
              RtlWriteULongToUser(v12, v190[0]);
            }
            else
            {
              *v12 = v190[0];
            }
            ObfDereferenceObjectWithTag(v47, 'trhS');
            return AgentIdDescriptor;
          }
          MandatoryPolicyToken = SepGetAgentIdClaimValue((__int64)v47, Source);
          v193 = MandatoryPolicyToken;
          if ( MandatoryPolicyToken < 0 )
          {
LABEL_287:
            ExReleaseResourceLite((PERESOURCE)v47[6]);
            goto LABEL_288;
          }
          v158 = LOWORD(Source[0]);
          v159 = LOWORD(Source[0]) + 2;
          v190[0] = v159;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(v12, v159);
          }
          else
          {
            *v12 = v159;
          }
          if ( TokenInformationLength < v159 )
          {
            goto LABEL_84;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(TokenInformation, Source[1], v158);
          }
          else
          {
            RtlCopyVolatileMemory(TokenInformation, Source[1], v158);
          }
          if ( PreviousMode )
          {
            RtlWriteUShortToUser((_WORD *)TokenInformation + (v158 >> 1), 0);
          }
          else
          {
            *((_WORD *)TokenInformation + (v158 >> 1)) = 0;
          }
          ExReleaseResourceLite((PERESOURCE)v47[6]);
          MandatoryPolicyToken = 0;
        }
        else
        {
          DestinationString = 0LL;
          if ( !(unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v160, &Object, &v186, &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v161 = KeGetCurrentThread();
          --v161->KernelApcDisable;
          v47 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          if ( (v47[146] & 2) != 0 )
          {
            AgentIdClaimValue = SepGetAgentIdClaimValue((__int64)v47, &DestinationString);
            v193 = AgentIdClaimValue;
            if ( AgentIdClaimValue == -1073741275 )
            {
              RtlInitUnicodeString(&DestinationString, L"PROVENANCE:WINDOWS!<unknown>");
              AgentIdClaimValue = 0;
              v193 = 0;
            }
            if ( AgentIdClaimValue >= 0 )
            {
              Length = DestinationString.Length;
              v164 = DestinationString.Length + 2;
              v190[0] = v164;
              if ( PreviousMode )
              {
                RtlWriteULongToUser(v12, v164);
              }
              else
              {
                *v12 = v164;
              }
              if ( TokenInformationLength < v164 )
              {
                goto LABEL_84;
              }
              memmove(TokenInformation, DestinationString.Buffer, Length);
              *((_WORD *)TokenInformation + (Length >> 1)) = 0;
              goto LABEL_86;
            }
            ExReleaseResourceLite((PERESOURCE)v47[6]);
            MandatoryPolicyToken = AgentIdClaimValue;
          }
          else
          {
            ExReleaseResourceLite((PERESOURCE)v47[6]);
            MandatoryPolicyToken = STATUS_NOT_FOUND;
          }
        }
LABEL_288:
        KeLeaveCriticalRegion();
        v102 = v47;
        goto LABEL_193;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
    ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_402;
  }
  if ( TokenInformationClass == TokenIntegrityLevel )
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v186,
               &DestinationSid);
    if ( result >= 0 )
    {
      v109 = KeGetCurrentThread();
      --v109->KernelApcDisable;
      v15 = (unsigned int *)Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      SepCopyTokenIntegrity((__int64)v15, (__int64)&Src);
      v110 = (unsigned __int8 *)Src.Sid;
      v111 = 4 * *((unsigned __int8 *)Src.Sid + 1) + 24;
      *v12 = v111;
      if ( TokenInformationLength >= v111 )
      {
        RtlCopySidAndAttributesArray(
          1u,
          &Src,
          4 * v110[1] + 8,
          (PSID_AND_ATTRIBUTES)TokenInformation,
          (char *)TokenInformation + 16,
          &RemainingSidArea,
          (PULONG)&RemainingSidArea);
        goto LABEL_42;
      }
      goto LABEL_38;
    }
    return result;
  }
  if ( TokenInformationClass <= TokenSessionId )
  {
    if ( TokenInformationClass != TokenSessionId )
    {
      if ( TokenInformationClass <= TokenDefaultDacl )
      {
        if ( TokenInformationClass != TokenDefaultDacl )
        {
          if ( TokenInformationClass != -2 )
          {
            switch ( TokenInformationClass )
            {
              case TokenUser:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           &v186,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v27 = KeGetCurrentThread();
                --v27->KernelApcDisable;
                v15 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v28 = 4 * *(unsigned __int8 *)(**((_QWORD **)v15 + 19) + 1LL) + 24;
                *v12 = v28;
                if ( TokenInformationLength >= v28 )
                {
                  RtlCopySidAndAttributesArray(
                    1u,
                    *((PSID_AND_ATTRIBUTES *)v15 + 19),
                    v28,
                    (PSID_AND_ATTRIBUTES)TokenInformation,
                    (char *)TokenInformation + 16,
                    &RemainingSidArea,
                    (PULONG)&RemainingSidArea);
                  goto LABEL_42;
                }
                break;
              case TokenGroups:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           &v186,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v22 = KeGetCurrentThread();
                --v22->KernelApcDisable;
                v15 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v23 = v15[31];
                v24 = 16 * v23 - 8;
                if ( v23 > 1 )
                {
                  v25 = *((_QWORD *)v15 + 19) + 16LL;
                  v26 = v23 - 1;
                  do
                  {
                    v24 += 4 * *(unsigned __int8 *)(*(_QWORD *)v25 + 1LL) + 8;
                    v25 += 16LL;
                    --v26;
                  }
                  while ( v26 );
                }
                *ReturnLength = v24;
                if ( TokenInformationLength >= v24 )
                {
                  *(_DWORD *)TokenInformation = v15[31] - 1;
                  RtlCopySidAndAttributesArray(
                    v15[31] - 1,
                    (PSID_AND_ATTRIBUTES)(*((_QWORD *)v15 + 19) + 16LL),
                    v24,
                    (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
                    (char *)TokenInformation + 16 * v15[31] - 8,
                    &RemainingSidArea,
                    (PULONG)&RemainingSidArea);
                  goto LABEL_42;
                }
                break;
              case TokenPrivileges:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           &v186,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v19 = KeGetCurrentThread();
                --v19->KernelApcDisable;
                v15 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v20 = SepTokenPrivilegeCount((__int64)v15);
                if ( v20 <= 1 )
                {
                  v21 = 16;
                }
                else
                {
                  v21 = 12 * v20 + 4;
                }
                *ReturnLength = v21;
                if ( TokenInformationLength >= v21 )
                {
                  SepConvertTokenPrivileges(v15, TokenInformation);
                  goto LABEL_42;
                }
                break;
              case TokenOwner:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           &v186,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v17 = KeGetCurrentThread();
                --v17->KernelApcDisable;
                v15 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v18 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v15 + 19) + 16LL * v15[36]) + 1LL) + 16;
                *v12 = v18;
                if ( TokenInformationLength >= v18 )
                {
                  *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
                  RtlCopySid(v18 - 8, (char *)TokenInformation + 8, *(PSID *)(*((_QWORD *)v15 + 19) + 16LL * v15[36]));
                  goto LABEL_42;
                }
                break;
              case TokenPrimaryGroup:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           &v186,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v14 = KeGetCurrentThread();
                --v14->KernelApcDisable;
                v15 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v16 = 4 * *(unsigned __int8 *)(*((_QWORD *)v15 + 21) + 1LL) + 16;
                *v12 = v16;
                if ( TokenInformationLength >= v16 )
                {
                  *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
                  RtlCopySid(v16 - 8, (char *)TokenInformation + 8, *((PSID *)v15 + 21));
LABEL_42:
                  ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
                  KeLeaveCriticalRegion();
LABEL_43:
                  v30 = v15;
LABEL_44:
                  ObfDereferenceObjectWithTag(v30, 'trhS');
                  return 0;
                }
                break;
              default:
                return STATUS_INVALID_INFO_CLASS;
            }
LABEL_38:
            ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
            KeLeaveCriticalRegion();
            v29 = v15;
LABEL_39:
            ObfDereferenceObjectWithTag(v29, 'trhS');
            return STATUS_BUFFER_TOO_SMALL;
          }
          if ( !(unsigned int)Feature_2045735225__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v196 = 0LL;
          Handle = 0LL;
          *(_QWORD *)&v190[1] = 0LL;
          HIDWORD(SubjectContext.ClientToken) = 0;
          HIDWORD(SubjectContext.ProcessAuditId) = 0;
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v31, &Object, &v186, &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          *v12 = 8;
          if ( TokenInformationLength == 8 )
          {
            if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(v32) )
            {
              Flags.Flags = 0;
              RtlQueryElevationFlags(&Flags);
              if ( (Flags.Flags & 0x18) == 0x10 && (unsigned int)SepGetTokenElevationType((__int64)Object) == 2 )
              {
                v34 = *(_QWORD *)(v33 + 216);
                if ( *(_QWORD *)(v34 + 24) )
                {
                  MandatoryPolicyToken = SepReferenceLogonSessionSilo(
                                           (_DWORD *)(v34 + 24),
                                           *(_QWORD *)(v34 + 192),
                                           (__int64 *)&v196);
                  if ( MandatoryPolicyToken < 0 )
                  {
LABEL_192:
                    v102 = Object;
LABEL_193:
                    ObfDereferenceObjectWithTag(v102, 'trhS');
                    return MandatoryPolicyToken;
                  }
                  LODWORD(SubjectContext.ClientToken) = 48;
                  *(_QWORD *)&SubjectContext.ImpersonationLevel = 0LL;
                  LODWORD(SubjectContext.ProcessAuditId) = PreviousMode == 0 ? 0x200 : 0;
                  SubjectContext.PrimaryToken = 0LL;
                  v208 = 0LL;
                  SeQuerySessionIdToken(Object, &SessionId);
                  v36 = v196;
                  MandatoryPolicyToken = SeSetSessionIdToken(*((PACCESS_TOKEN *)v196 + 7), SessionId);
                  if ( MandatoryPolicyToken < 0 )
                  {
                    SepDeReferenceLogonSessionDirect(v36);
                    goto LABEL_192;
                  }
                  MandatoryPolicyToken = SepDuplicateToken(
                                           v36[7],
                                           (__int64)&SubjectContext,
                                           0,
                                           1,
                                           1u,
                                           0,
                                           0,
                                           (char **)&v190[1]);
                  SepDeReferenceLogonSessionDirect(v36);
                  if ( MandatoryPolicyToken < 0 )
                  {
                    goto LABEL_192;
                  }
                  MandatoryPolicyToken = SepReferenceLogonSession(
                                           (_DWORD *)(*(_QWORD *)(*(_QWORD *)&v190[1] + 216LL) + 16LL),
                                           (__int64 *)&v196);
                  if ( MandatoryPolicyToken < 0
                    || (*(_DWORD *)(*(_QWORD *)&v190[1] + 200LL) |= 0x10000000u,
                        MandatoryPolicyToken = ObInsertObjectEx(
                                                 *(_QWORD **)&v190[1],
                                                 0LL,
                                                 983551,
                                                 0,
                                                 0,
                                                 0LL,
                                                 (__int64)&Handle),
                        MandatoryPolicyToken < 0) )
                  {
                    ObfDereferenceObject(*(PVOID *)&v190[1]);
                    goto LABEL_192;
                  }
                  *(_QWORD *)TokenInformation = Handle;
                  v9 = 0;
                  goto LABEL_64;
                }
              }
              ObfDereferenceObjectWithTag(Object, 'trhS');
              return STATUS_INVALID_INFO_CLASS;
            }
            goto LABEL_63;
          }
LABEL_149:
          MandatoryPolicyToken = STATUS_INFO_LENGTH_MISMATCH;
          goto LABEL_192;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v190[0] = 8;
        v38 = KeGetCurrentThread();
        --v38->KernelApcDisable;
        v39 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v40 = *((_QWORD *)v39 + 23);
        if ( v40 )
        {
          v190[0] = *(unsigned __int16 *)(v40 + 2) + 8;
        }
        *v12 = v190[0];
        if ( TokenInformationLength < v190[0] )
        {
LABEL_69:
          ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
          KeLeaveCriticalRegion();
          v29 = v39;
          goto LABEL_39;
        }
        v41 = (char *)TokenInformation + 8;
        if ( *((_QWORD *)v39 + 23) )
        {
          *(_QWORD *)TokenInformation = v41;
          memmove(v41, *((const void **)v39 + 23), *(unsigned __int16 *)(*((_QWORD *)v39 + 23) + 2LL));
        }
        else
        {
          *(_QWORD *)TokenInformation = 0LL;
        }
LABEL_73:
        ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
        KeLeaveCriticalRegion();
        v30 = v39;
        goto LABEL_44;
      }
      v42 = TokenInformationClass - 7;
      if ( !v42 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   0x10u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *ReturnLength = 16;
        if ( TokenInformationLength >= 0x10 )
        {
          v30 = Object;
          *(_OWORD *)TokenInformation = *(_OWORD *)Object;
          goto LABEL_44;
        }
        goto LABEL_104;
      }
      v43 = v42 - 1;
      if ( !v43 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v12 = 4;
        if ( TokenInformationLength >= 4 )
        {
          v30 = Object;
          *(_DWORD *)TokenInformation = *((_DWORD *)Object + 48);
          goto LABEL_44;
        }
        goto LABEL_104;
      }
      v44 = v43 - 1;
      if ( v44 )
      {
        v45 = v44 - 1;
        if ( v45 )
        {
          if ( v45 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v186,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v46 = KeGetCurrentThread();
          --v46->KernelApcDisable;
          v47 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v48 = *((_DWORD *)v47 + 32);
          v49 = 16 * v48 + 8;
          if ( v48 )
          {
            v50 = v47[20];
            v51 = v48;
            do
            {
              v49 += 4 * *(unsigned __int8 *)(*(_QWORD *)v50 + 1LL) + 8;
              v50 += 16LL;
              --v51;
            }
            while ( v51 );
          }
          *ReturnLength = v49;
          if ( TokenInformationLength < v49 )
          {
LABEL_84:
            ExReleaseResourceLite((PERESOURCE)v47[6]);
            KeLeaveCriticalRegion();
            v29 = v47;
            goto LABEL_39;
          }
          *(_DWORD *)TokenInformation = *((_DWORD *)v47 + 32);
          RtlCopySidAndAttributesArray(
            *((_DWORD *)v47 + 32),
            (PSID_AND_ATTRIBUTES)v47[20],
            v49,
            (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
            (char *)TokenInformation + (unsigned int)(16 * *((_DWORD *)v47 + 32)) + 8,
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
          goto LABEL_86;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v12 = 56;
        if ( TokenInformationLength >= 0x38 )
        {
          v52 = KeGetCurrentThread();
          --v52->KernelApcDisable;
          v39 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v199 = 0;
          *(_QWORD *)TokenInformation = *((_QWORD *)v39 + 2);
          *((_QWORD *)TokenInformation + 1) = *((_QWORD *)v39 + 3);
          *((_QWORD *)TokenInformation + 2) = *((_QWORD *)v39 + 5);
          *((_DWORD *)TokenInformation + 6) = *((_DWORD *)v39 + 48);
          *((_DWORD *)TokenInformation + 7) = *((_DWORD *)v39 + 49);
          *((_DWORD *)TokenInformation + 8) = *((_DWORD *)v39 + 34);
          v53 = *((_DWORD *)v39 + 34) - 4 * *(unsigned __int8 *)(*((_QWORD *)v39 + 21) + 1LL) - 8;
          v199 = v53;
          v54 = *((_QWORD *)v39 + 23);
          if ( v54 )
          {
            v53 -= *(unsigned __int16 *)(v54 + 2);
            v199 = v53;
          }
          *((_DWORD *)TokenInformation + 9) = v53;
          *((_DWORD *)TokenInformation + 10) = *((_DWORD *)v39 + 31) - 1;
          *((_DWORD *)TokenInformation + 11) = SepTokenPrivilegeCount((__int64)v39);
          *((_QWORD *)TokenInformation + 6) = *((_QWORD *)v39 + 7);
          goto LABEL_73;
        }
        goto LABEL_104;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 &v186,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v55 = Object;
      if ( *((_DWORD *)Object + 48) == 2 )
      {
        *v12 = 4;
        if ( TokenInformationLength >= 4 )
        {
          *(_DWORD *)TokenInformation = v55[49];
          v30 = v55;
          goto LABEL_44;
        }
        v29 = v55;
        goto LABEL_39;
      }
      v9 = STATUS_INVALID_INFO_CLASS;
      goto LABEL_120;
    }
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v186,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    *v12 = 4;
    v29 = Object;
    if ( TokenInformationLength < 4 )
    {
      goto LABEL_39;
    }
    SeQuerySessionIdToken(Object, &SessionId);
    *(_DWORD *)TokenInformation = SessionId;
    *v12 = 4;
LABEL_109:
    v30 = Object;
    goto LABEL_44;
  }
  if ( TokenInformationClass > TokenLinkedToken )
  {
    switch ( TokenInformationClass )
    {
      case TokenElevation:
        *v12 = 4;
        if ( TokenInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result >= 0 )
        {
          v107 = KeGetCurrentThread();
          --v107->KernelApcDisable;
          v15 = (unsigned int *)Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          TokenElevation = SepGetTokenElevation((__int64)v15);
          ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
          KeLeaveCriticalRegion();
          *(_DWORD *)TokenInformation = TokenElevation;
          goto LABEL_43;
        }
        return result;
      case TokenHasRestrictions:
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result >= 0 )
        {
          *v12 = 1;
          if ( TokenInformationLength )
          {
            v30 = Object;
            *(_BYTE *)TokenInformation = (*((_DWORD *)Object + 50) & 0x810) != 0;
            goto LABEL_44;
          }
          goto LABEL_104;
        }
        return result;
      case TokenAccessInformation:
        v190[1] = 0;
        LODWORD(Handle) = 0;
        LODWORD(v196) = 0;
        LODWORD(Sid[0]) = 0;
        LODWORD(v201) = 0;
        v200 = 0;
        Flags.Flags = 0;
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result >= 0 )
        {
          v103 = KeGetCurrentThread();
          --v103->KernelApcDisable;
          v15 = (unsigned int *)Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v104 = DestinationSid;
          v105 = v186;
          TokenAccessInformationBufferSize = SepGetTokenAccessInformationBufferSize(
                                               (__int64)v15,
                                               v186,
                                               (__int64)DestinationSid,
                                               &v195,
                                               (int *)&v204,
                                               (int *)&v190[1],
                                               (int *)&v203,
                                               (int *)&Handle,
                                               (unsigned int *)&v196,
                                               (int *)Sid,
                                               (int *)&v201,
                                               (unsigned int *)&v200,
                                               &Flags.Flags);
          *v12 = TokenAccessInformationBufferSize;
          if ( TokenInformationLength >= TokenAccessInformationBufferSize )
          {
            SepCopyTokenAccessInformation(
              (__int64)v15,
              (__int64)TokenInformation,
              TokenInformationLength,
              v195,
              v204,
              v190[1],
              v203,
              (unsigned int)Handle,
              (unsigned int)v196,
              (unsigned int)Sid[0],
              (unsigned int)v201,
              v200,
              Flags.Flags,
              v105,
              v104);
            goto LABEL_42;
          }
          goto LABEL_38;
        }
        return result;
    }
    if ( (unsigned int)(TokenInformationClass - 23) > 1 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
LABEL_199:
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v186,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    *v12 = 4;
    if ( TokenInformationLength < 4 )
    {
      v9 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_64;
    }
    if ( TokenInformationClass == TokenVirtualizationAllowed )
    {
      v47 = Object;
      v182 = *((_DWORD *)Object + 50) >> 9;
    }
    else if ( TokenInformationClass == TokenVirtualizationEnabled )
    {
      v47 = Object;
      v182 = *((_DWORD *)Object + 50) >> 10;
    }
    else
    {
      if ( TokenInformationClass != TokenUIAccess )
      {
        if ( TokenInformationClass == TokenIsRestricted )
        {
          v47 = Object;
          LOBYTE(v9) = (*((_DWORD *)Object + 50) & 0x18) != 0;
        }
        else
        {
          switch ( TokenInformationClass )
          {
            case TokenPrivateNameSpace:
              v47 = Object;
              LOWORD(v182) = *((_WORD *)Object + 101);
              goto LABEL_422;
            case TokenIsSandboxed:
              v47 = Object;
              IsSandboxedToken = SepIsSandboxedToken(Object, PreviousMode);
              break;
            case TokenIsAppSilo:
              v47 = Object;
              IsSandboxedToken = SepSidInTokenSidHash(
                                   (__int64)Object + 808,
                                   0LL,
                                   (unsigned __int8 *)SeAppSiloSid,
                                   0,
                                   1,
                                   0);
              break;
            case TokenLoggingInformation|TokenOwner:
              if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
              {
LABEL_63:
                v9 = STATUS_INVALID_INFO_CLASS;
LABEL_64:
                v37 = Object;
LABEL_121:
                ObfDereferenceObjectWithTag(v37, 'trhS');
                return v9;
              }
              v47 = Object;
              IsSandboxedToken = SeHasTamperProtection((__int64)Object);
              break;
            default:
              v47 = Object;
              v182 = *((_DWORD *)Object + 50) >> 14;
              goto LABEL_422;
          }
          v9 = IsSandboxedToken;
        }
LABEL_423:
        *(_DWORD *)TokenInformation = v9;
        goto LABEL_87;
      }
      v47 = Object;
      v182 = *((_DWORD *)Object + 50) >> 12;
    }
LABEL_422:
    v9 = v182 & 1;
    goto LABEL_423;
  }
  if ( TokenInformationClass == TokenLinkedToken )
  {
    *(_QWORD *)&v190[1] = 0LL;
    v196 = 0LL;
    v201 = 0LL;
    v214[1] = 0;
    v218 = 0;
    v79 = 0;
    v189 = 0;
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v186,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    *v12 = 8;
    if ( TokenInformationLength != 8 )
    {
      goto LABEL_149;
    }
    if ( (unsigned int)((__int64 (*)(void))Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline)() )
    {
      Flags.Flags = 0;
      RtlQueryElevationFlags(&Flags);
      v79 = (Flags.Flags & 0x18) == 16;
      v189 = v79;
    }
    v80 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
    LOBYTE(v186) = v80;
    LOBYTE(v81) = -v80;
    v195 = 2 - (v80 != 0);
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(v81)
      && v79
      && (v82 = Object, (unsigned int)SepGetTokenElevationType((__int64)Object) == 3)
      && (v83 = v82[27], !*(_QWORD *)(v83 + 16)) )
    {
      Handle = 0LL;
      inserted = SepLogonSystemManagedAdmin(*(_QWORD *)(v83 + 8), (__int64)&Handle);
      if ( inserted < 0 )
      {
        goto LABEL_191;
      }
      Sid[0] = 0LL;
      MandatoryPolicyToken = ObReferenceObjectByHandle(Handle, 8u, (POBJECT_TYPE)SeTokenObjectType, 0, Sid, 0LL);
      ObCloseHandle(Handle, 0);
      if ( MandatoryPolicyToken < 0 )
      {
        goto LABEL_192;
      }
      v85 = Sid[0];
      v86 = SepReferenceLogonSessionSilo((_DWORD *)Sid[0] + 6, *(_QWORD *)(v82[27] + 192LL), (__int64 *)&v190[1]);
      ObfDereferenceObject(v85);
      if ( v86 < 0 )
      {
LABEL_159:
        MandatoryPolicyToken = v86;
        goto LABEL_192;
      }
      SeQuerySessionIdToken(Object, &SessionId);
      v87 = *(_QWORD **)&v190[1];
      v86 = SeSetSessionIdToken(*(PACCESS_TOKEN *)(*(_QWORD *)&v190[1] + 56LL), SessionId);
      if ( v86 < 0 )
      {
        SepDeReferenceLogonSessionDirect(v87);
        goto LABEL_159;
      }
      v88 = *(_QWORD **)&v190[1];
      *(_QWORD *)(*(_QWORD *)&v190[1] + 16LL) = *(_QWORD *)(v82[27] + 8LL);
      v90 = SepReferenceLogonSession((_DWORD *)(v82[27] + 8LL), (__int64 *)Sid);
      if ( v90 < 0 )
      {
        SepDeReferenceLogonSessionDirect(v88);
        MandatoryPolicyToken = v90;
        goto LABEL_192;
      }
      v80 = v186;
    }
    else
    {
      inserted = SepReferenceLogonSessionSilo(
                   (_DWORD *)(*((_QWORD *)Object + 27) + 16LL),
                   *(_QWORD *)(*((_QWORD *)Object + 27) + 192LL),
                   (__int64 *)&v190[1]);
      if ( inserted < 0 )
      {
        goto LABEL_191;
      }
    }
    v91 = 0;
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(v89) && v189 && !v80 )
    {
      v93 = 0;
      v92 = *((_QWORD *)Object + 27);
      v94 = *(_QWORD *)(v92 + 56);
      v95 = 1;
      if ( v94 )
      {
        v96 = KeGetCurrentThread();
        --v96->KernelApcDisable;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v94 + 48), 1u);
        v93 = *(_DWORD *)(v94 + 200);
        ExReleaseResourceLite(*(PERESOURCE *)(v94 + 48));
        KeLeaveCriticalRegion();
      }
      v91 = 0;
      if ( (v93 & 0x8000000) != 0 )
      {
        v97 = 0;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        SeCaptureSubjectContext(&SubjectContext);
        PrimaryToken = (PSID **)SubjectContext.PrimaryToken;
        v99 = *(_QWORD *)(*((_QWORD *)SubjectContext.PrimaryToken + 27) + 56LL);
        if ( v99 )
        {
          v100 = KeGetCurrentThread();
          --v100->KernelApcDisable;
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v99 + 48), 1u);
          v97 = *(_DWORD *)(v99 + 200);
          ExReleaseResourceLite(*(PERESOURCE *)(v99 + 48));
          KeLeaveCriticalRegion();
          PrimaryToken = (PSID **)SubjectContext.PrimaryToken;
        }
        v91 = 0;
        if ( (v97 & 0x8000000) != 0 )
        {
          if ( RtlEqualSid(**((PSID **)Object + 19), *PrimaryToken[19]) )
          {
            *(_OWORD *)Sid = 0LL;
            SeQueryTokenIntegrity(PrimaryToken, (PSID_AND_ATTRIBUTES)Sid);
            if ( LODWORD(Sid[1]) == 96
              && *RtlSubAuthorityCountSid(Sid[0]) == 1
              && *RtlSubAuthoritySid(Sid[0], 0) == 12288 )
            {
              LastRebalanceQpc = (const UNICODE_STRING *)KeGetCurrentThread()->ApcState.Process[1].LastRebalanceQpc;
              while ( !RtlSuffixUnicodeString(
                         (PCUNICODE_STRING)&g_ImpersonationTokenAllowedList[8 * v91],
                         LastRebalanceQpc,
                         1u) )
              {
                if ( ++v91 )
                {
                  v91 = 0;
                  goto LABEL_185;
                }
              }
              v91 = 1;
            }
          }
        }
LABEL_185:
        SeReleaseSubjectContext(&SubjectContext);
      }
    }
    else
    {
      v95 = 1;
    }
    v214[0] = 48;
    v215 = 0LL;
    v217 = PreviousMode == 0 ? 0x200 : 0;
    v216 = 0LL;
    v219 = 0LL;
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(v92) )
    {
      v95 = v91 + 1;
    }
    MandatoryPolicyToken = SepDuplicateToken(
                             *(_QWORD *)(*(_QWORD *)&v190[1] + 56LL),
                             (__int64)v214,
                             0,
                             v195,
                             v95,
                             0,
                             0,
                             (char **)&v201);
    SepDeReferenceLogonSessionDirect(*(_QWORD **)&v190[1]);
    if ( MandatoryPolicyToken < 0 )
    {
      goto LABEL_192;
    }
    inserted = ObInsertObjectEx(v201, 0LL, 983551, 0, 0, 0LL, (__int64)&v196);
    if ( inserted >= 0 )
    {
      *(_QWORD *)TokenInformation = v196;
      goto LABEL_109;
    }
LABEL_191:
    MandatoryPolicyToken = inserted;
    goto LABEL_192;
  }
  v56 = TokenInformationClass - 13;
  if ( !v56 )
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v186,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    v62 = KeGetCurrentThread();
    --v62->KernelApcDisable;
    v47 = Object;
    ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
    v195 = SepTokenPrivilegeCount((__int64)v47);
    v63 = 12 * v195;
    v64 = *((_DWORD *)v47 + 31);
    v65 = v64;
    v66 = 16 * v64;
    if ( v64 )
    {
      v67 = v47[19];
      v68 = v64;
      do
      {
        v66 += (4 * *(unsigned __int8 *)(*(_QWORD *)v67 + 1LL) + 15) & 0xFFFFFFF8;
        v67 += 16LL;
        --v68;
      }
      while ( v68 );
    }
    v69 = *((_DWORD *)v47 + 32);
    v70 = v69;
    v71 = 16 * v69;
    v72 = 16 * v69;
    if ( v69 )
    {
      v73 = v47[20];
      v74 = v69;
      do
      {
        v71 += (4 * *(unsigned __int8 *)(*(_QWORD *)v73 + 1LL) + 15) & 0xFFFFFFF8;
        v72 = v71;
        v73 += 16LL;
        --v74;
      }
      while ( v74 );
    }
    v75 = v66 + v63 + v72 + 56;
    *ReturnLength = v75;
    if ( TokenInformationLength < v75 )
    {
      goto LABEL_84;
    }
    *((_QWORD *)TokenInformation + 6) = v47[3];
    *((_DWORD *)TokenInformation + 1) = v66;
    *(_DWORD *)TokenInformation = *((_DWORD *)v47 + 31);
    v76 = (_SID_AND_ATTRIBUTES *)((char *)TokenInformation + 56);
    *((_QWORD *)TokenInformation + 1) = (char *)TokenInformation + 56;
    *((_DWORD *)TokenInformation + 5) = v71;
    *((_DWORD *)TokenInformation + 4) = *((_DWORD *)v47 + 32);
    if ( *((_DWORD *)v47 + 32) )
    {
      v77 = (_SID_AND_ATTRIBUTES *)((char *)v76 + ((v66 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
      *((_QWORD *)TokenInformation + 3) = v77;
    }
    else
    {
      *((_QWORD *)TokenInformation + 3) = 0LL;
      v77 = v212;
    }
    *((_DWORD *)TokenInformation + 9) = v63;
    *((_DWORD *)TokenInformation + 8) = v195;
    v78 = (__int64)v76 + v71 + v66;
    *((_QWORD *)TokenInformation + 5) = v78;
    RtlCopySidAndAttributesArray(
      *((_DWORD *)v47 + 31),
      (PSID_AND_ATTRIBUTES)v47[19],
      v66 - v65 * 16,
      v76,
      &v76[v65],
      &RemainingSidArea,
      (PULONG)&RemainingSidArea);
    if ( v77 )
    {
      RtlCopySidAndAttributesArray(
        *((_DWORD *)v47 + 32),
        (PSID_AND_ATTRIBUTES)v47[20],
        v71 - v70 * 16,
        v77,
        &v77[v70],
        &RemainingSidArea,
        (PULONG)&RemainingSidArea);
    }
    SepConvertTokenPrivilegesToLuidAndAttributes(v47, v78);
    goto LABEL_86;
  }
  v57 = v56 - 2;
  if ( v57 )
  {
    v58 = v57 - 1;
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( !v59 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v186,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v12 = 8;
        if ( TokenInformationLength >= 8 )
        {
          v30 = Object;
          *(_QWORD *)TokenInformation = *((_QWORD *)Object + 28);
          goto LABEL_44;
        }
        goto LABEL_104;
      }
      if ( v59 != 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 &v186,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      *v12 = 4;
      if ( TokenInformationLength < 4 )
      {
LABEL_104:
        v29 = Object;
        goto LABEL_39;
      }
      *(_DWORD *)TokenInformation = SepGetTokenElevationType((__int64)Object);
LABEL_120:
      v37 = v55;
      goto LABEL_121;
    }
    if ( !SeSinglePrivilegeCheck(SeSecurityPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v60, &Object, &v186, &DestinationSid);
    if ( result >= 0 )
    {
      *v12 = 31;
      if ( TokenInformationLength >= 0x1F )
      {
        v61 = KeGetCurrentThread();
        --v61->KernelApcDisable;
        v15 = (unsigned int *)Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        *(_OWORD *)TokenInformation = *(_OWORD *)(v15 + 22);
        *((_QWORD *)TokenInformation + 2) = *((_QWORD *)v15 + 13);
        *((_DWORD *)TokenInformation + 6) = v15[28];
        *((_WORD *)TokenInformation + 14) = *((_WORD *)v15 + 58);
        *((_BYTE *)TokenInformation + 30) = *((_BYTE *)v15 + 118);
        goto LABEL_42;
      }
      goto LABEL_104;
    }
  }
  else
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v186,
               &DestinationSid);
    if ( result >= 0 )
    {
      *v12 = 4;
      if ( TokenInformationLength >= 4 )
      {
        v30 = Object;
        *(_DWORD *)TokenInformation = (*((_DWORD *)Object + 50) >> 6) & 1;
        goto LABEL_44;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
  return result;
}

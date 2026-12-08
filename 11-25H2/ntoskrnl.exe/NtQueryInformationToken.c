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
  __int64 v32; // rdx
  __int64 v33; // rdx
  NTSTATUS MandatoryPolicyToken; // ebx
  _QWORD *v35; // rsi
  PVOID v36; // rcx
  struct _KTHREAD *v37; // rax
  PVOID v38; // r14
  __int64 v39; // rax
  char *v40; // rcx
  __int32 v41; // r14d
  __int32 v42; // r14d
  __int32 v43; // r14d
  __int32 v44; // r14d
  struct _KTHREAD *v45; // rax
  _QWORD *v46; // rsi
  unsigned int v47; // ecx
  ULONG v48; // r8d
  __int64 v49; // rdx
  __int64 v50; // r9
  struct _KTHREAD *v51; // rax
  int v52; // edx
  __int64 v53; // rax
  _DWORD *v54; // r8
  __int32 v55; // r14d
  __int32 v56; // r14d
  __int32 v57; // r14d
  __int32 v58; // r14d
  int v59; // r9d
  struct _KTHREAD *v60; // rax
  struct _KTHREAD *v61; // rax
  int v62; // r11d
  unsigned int v63; // ecx
  unsigned int v64; // r10d
  unsigned int v65; // r8d
  __int64 v66; // rdx
  __int64 v67; // r9
  unsigned int v68; // eax
  unsigned int v69; // r13d
  unsigned int v70; // r14d
  int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // r9
  ULONG v74; // ecx
  _SID_AND_ATTRIBUTES *v75; // r9
  _SID_AND_ATTRIBUTES *v76; // rbx
  __int64 v77; // r12
  bool v78; // r14
  char v79; // bl
  _QWORD *v80; // r14
  __int64 v81; // rcx
  int inserted; // eax
  PVOID v83; // rbx
  int v84; // r12d
  _QWORD *v85; // rbx
  _QWORD *v86; // rbx
  int v87; // esi
  int v88; // esi
  int v89; // r14d
  __int64 v90; // rsi
  unsigned int v91; // ebx
  struct _KTHREAD *v92; // rax
  int v93; // r12d
  PSID **PrimaryToken; // r14
  __int64 v95; // rsi
  struct _KTHREAD *v96; // rax
  const UNICODE_STRING *LastRebalanceQpc; // r14
  PVOID v98; // rcx
  struct _KTHREAD *v99; // rax
  PSID v100; // rbx
  char v101; // si
  ULONG TokenAccessInformationBufferSize; // eax
  struct _KTHREAD *v103; // rax
  int TokenElevation; // ebx
  struct _KTHREAD *v105; // rax
  unsigned __int8 *v106; // r8
  ULONG v107; // eax
  struct _KTHREAD *v108; // rax
  unsigned int v109; // ecx
  ULONG v110; // r8d
  __int64 v111; // rdx
  __int64 v112; // r9
  struct _KTHREAD *v113; // rax
  __int64 v114; // r9
  unsigned int v115; // ecx
  unsigned int v116; // r10d
  __int64 v117; // r8
  __int64 v118; // r8
  ULONG v119; // eax
  ULONG v120; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v122; // rcx
  char *v123; // rdx
  struct _KTHREAD *v124; // rax
  unsigned int *v125; // rcx
  ULONG v126; // r12d
  struct _KTHREAD *v127; // rax
  __int64 v128; // rax
  ULONG v129; // r11d
  ULONG v130; // r8d
  __int64 v131; // rdx
  __int64 v132; // r9
  struct _KTHREAD *v133; // rax
  __int64 v134; // rbx
  unsigned int *v135; // rax
  unsigned int *v136; // rbx
  ULONG v137; // r12d
  struct _KTHREAD *v138; // rax
  __int64 v139; // rax
  struct _KTHREAD *v140; // rax
  ULONG v141; // r12d
  __int64 v142; // rax
  struct _KTHREAD *v143; // rax
  PERESOURCE *v144; // rdi
  ULONG v145; // esi
  struct _KTHREAD *v146; // rax
  PSID v147; // r8
  unsigned __int8 *v148; // rcx
  char *v149; // rdx
  int v150; // r9d
  struct _KTHREAD *v151; // rax
  void *v152; // rbx
  NTSTATUS AgentIdDescriptor; // r14d
  size_t v154; // r14
  ULONG v155; // ebx
  int v156; // r9d
  struct _KTHREAD *v157; // rax
  int AgentIdClaimValue; // r14d
  size_t Length; // r14
  ULONG v160; // ebx
  int v161; // r9d
  ULONG v162; // esi
  struct _KTHREAD *v163; // rax
  __int64 v164; // rcx
  char v165; // r8
  int v166; // r9d
  ULONG v167; // esi
  struct _KTHREAD *v168; // rax
  __int64 v169; // rcx
  __int64 v170; // rcx
  char *v171; // rdx
  int v172; // r9d
  ULONG v173; // esi
  struct _KTHREAD *v174; // rax
  __int64 *v175; // rcx
  __int64 v176; // rcx
  char *v177; // rdx
  int v178; // edi
  bool IsSandboxedToken; // al
  PSID SidArea; // [rsp+20h] [rbp-1E8h]
  PULONG RemainingSidAreaSize; // [rsp+30h] [rbp-1D8h]
  __int64 v182; // [rsp+80h] [rbp-188h] BYREF
  PVOID Object; // [rsp+88h] [rbp-180h] BYREF
  PSID DestinationSid; // [rsp+90h] [rbp-178h] BYREF
  char v185; // [rsp+98h] [rbp-170h]
  unsigned int v186[3]; // [rsp+9Ch] [rbp-16Ch] BYREF
  PSID RemainingSidArea; // [rsp+A8h] [rbp-160h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+B0h] [rbp-158h] BYREF
  NTSTATUS v189; // [rsp+B4h] [rbp-154h]
  ULONG SessionId; // [rsp+B8h] [rbp-150h] BYREF
  int v191; // [rsp+BCh] [rbp-14Ch] BYREF
  HANDLE v192; // [rsp+C0h] [rbp-148h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-140h] BYREF
  char v194; // [rsp+D0h] [rbp-138h]
  int v195; // [rsp+D4h] [rbp-134h]
  int v196; // [rsp+D8h] [rbp-130h] BYREF
  PVOID v197; // [rsp+E0h] [rbp-128h] BYREF
  PVOID Sid[2]; // [rsp+E8h] [rbp-120h] BYREF
  unsigned int v199; // [rsp+F8h] [rbp-110h] BYREF
  unsigned int v200; // [rsp+FCh] [rbp-10Ch] BYREF
  volatile void *Source[2]; // [rsp+100h] [rbp-108h] BYREF
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp-F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+120h] [rbp-E8h] BYREF
  __int128 v204; // [rsp+140h] [rbp-C8h]
  __int128 v205; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v206; // [rsp+160h] [rbp-A8h]
  __int128 v207; // [rsp+170h] [rbp-98h] BYREF
  _SID_AND_ATTRIBUTES *v208; // [rsp+180h] [rbp-88h]
  _SID_AND_ATTRIBUTES Src; // [rsp+188h] [rbp-80h] BYREF
  _DWORD v210[2]; // [rsp+198h] [rbp-70h] BYREF
  __int64 v211; // [rsp+1A0h] [rbp-68h]
  __int64 v212; // [rsp+1A8h] [rbp-60h]
  int v213; // [rsp+1B0h] [rbp-58h]
  int v214; // [rsp+1B4h] [rbp-54h]
  __int128 v215; // [rsp+1B8h] [rbp-50h]
  __int128 v216; // [rsp+1C8h] [rbp-40h]

  v9 = 0;
  Object = 0LL;
  v186[0] = 0;
  v200 = 0;
  v199 = 0;
  v208 = 0LL;
  v191 = 0;
  Src = 0LL;
  RemainingSidArea = 0LL;
  SessionId = 0;
  v194 = 0;
  v216 = 0LL;
  v205 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v185 = 0;
  LOBYTE(v182) = 0;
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
            v120 = 8;
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       &v182,
                       &DestinationSid);
            if ( result >= 0 )
            {
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v38 = Object;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
              v122 = *((_QWORD *)v38 + 98);
              if ( v122 )
              {
                v120 = 4 * *(unsigned __int8 *)(v122 + 1) + 16;
              }
              *v12 = v120;
              if ( TokenInformationLength < v120 )
              {
                goto LABEL_69;
              }
              v123 = (char *)TokenInformation + 8;
              if ( !v122 )
              {
                v123 = 0LL;
              }
              *(_QWORD *)TokenInformation = v123;
              if ( v123 )
              {
                RtlCopySid(v120 - 8, v123, *((PSID *)v38 + 98));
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
                       &v182,
                       &DestinationSid);
            if ( result >= 0 )
            {
              *v12 = 4;
              if ( TokenInformationLength >= 4 )
              {
                MandatoryPolicyToken = SeQueryMandatoryPolicyToken((__int64)Object, TokenInformation);
                v189 = MandatoryPolicyToken;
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
                     &v182,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v108 = KeGetCurrentThread();
          --v108->KernelApcDisable;
          v46 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v109 = *((_DWORD *)v46 + 200);
          v110 = 16 * v109 + 8;
          if ( v109 )
          {
            v111 = v46[99];
            v112 = v109;
            do
            {
              v110 += 4 * *(unsigned __int8 *)(*(_QWORD *)v111 + 1LL) + 8;
              v111 += 16LL;
              --v112;
            }
            while ( v112 );
          }
          *ReturnLength = v110;
          if ( TokenInformationLength < v110 )
          {
            goto LABEL_84;
          }
          *(_DWORD *)TokenInformation = *((_DWORD *)v46 + 200);
          RtlCopySidAndAttributesArray(
            *((_DWORD *)v46 + 200),
            (PSID_AND_ATTRIBUTES)v46[99],
            v110,
            (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
            (char *)TokenInformation + (unsigned int)(16 * *((_DWORD *)v46 + 200)) + 8,
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
LABEL_86:
          ExReleaseResourceLite((PERESOURCE)v46[6]);
          KeLeaveCriticalRegion();
LABEL_87:
          v30 = v46;
          goto LABEL_44;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v182,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v113 = KeGetCurrentThread();
        --v113->KernelApcDisable;
        v46 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v114 = 0LL;
        v115 = 0;
        v116 = *((_DWORD *)v46 + 31);
        if ( v116 )
        {
          v117 = v46[19];
          while ( (*(_DWORD *)(v117 + 16LL * v115 + 8) & 0xC0000000) != 0xC0000000 )
          {
            if ( ++v115 >= v116 )
            {
              goto LABEL_236;
            }
          }
          v114 = *(_QWORD *)(v117 + 16LL * v115);
        }
LABEL_236:
        if ( v114 )
        {
          v118 = 16LL * v115;
          v119 = 4 * *(unsigned __int8 *)(*(_QWORD *)(v118 + v46[19]) + 1LL) + 32;
          *v12 = v119;
          if ( TokenInformationLength < v119 )
          {
            goto LABEL_84;
          }
          *(_DWORD *)TokenInformation = 1;
          RtlCopySidAndAttributesArray(
            1u,
            (PSID_AND_ATTRIBUTES)(v118 + v46[19]),
            4 * *(unsigned __int8 *)(*(_QWORD *)(v118 + v46[19]) + 1LL) + 8,
            (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
            (char *)TokenInformation + 24,
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
          goto LABEL_86;
        }
LABEL_237:
        ExReleaseResourceLite((PERESOURCE)v46[6]);
        KeLeaveCriticalRegion();
        ObfDereferenceObjectWithTag(v46, 'trhS');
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
                     &v182,
                     &DestinationSid);
          if ( result >= 0 )
          {
            *v12 = 4;
            if ( TokenInformationLength >= 4 )
            {
              v138 = KeGetCurrentThread();
              --v138->KernelApcDisable;
              v46 = Object;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
              v139 = v46[135];
              if ( v139 )
              {
                v9 = *(_DWORD *)(v139 + 40);
              }
              ExReleaseResourceLite((PERESOURCE)v46[6]);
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
                     &v182,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v133 = KeGetCurrentThread();
          --v133->KernelApcDisable;
          v46 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v134 = v46[137];
          if ( v134
            && ((v135 = *(unsigned int **)(v134 + 576)) != 0LL || TokenInformationClass != TokenUserClaimAttributes)
            && ((v136 = *(unsigned int **)(v134 + 584)) != 0LL || TokenInformationClass != TokenDeviceClaimAttributes) )
          {
            if ( TokenInformationClass == TokenUserClaimAttributes )
            {
              v136 = v135;
            }
            AuthzBasepQueryClaimAttributesToken(v136, 0LL, 0, v186);
            v137 = v186[0];
          }
          else
          {
            v137 = 16;
            *(_QWORD *)&v206 = (char *)&v205 + 8;
            *((_QWORD *)&v205 + 1) = (char *)&v205 + 8;
            DWORD2(v206) = 0;
            *((_QWORD *)&v207 + 1) = &v207;
            *(_QWORD *)&v207 = &v207;
            v136 = (unsigned int *)&v205;
          }
          *ReturnLength = v137;
          if ( TokenInformationLength < v137 )
          {
            goto LABEL_84;
          }
          MandatoryPolicyToken = AuthzBasepQueryClaimAttributesToken(
                                   v136,
                                   TokenInformation,
                                   TokenInformationLength,
                                   v186);
          v189 = MandatoryPolicyToken;
          break;
        case TokenDeviceGroups:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v182,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v127 = KeGetCurrentThread();
            --v127->KernelApcDisable;
            v38 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v128 = *((_QWORD *)v38 + 137);
            if ( v128 && (v129 = *(_DWORD *)v128) != 0 )
            {
              v130 = 16 * v129 + 8;
            }
            else
            {
              v129 = 0;
              v130 = 24;
            }
            if ( v129 )
            {
              v131 = *(_QWORD *)(v128 + 8);
              v132 = v129;
              do
              {
                v130 += 4 * *(unsigned __int8 *)(*(_QWORD *)v131 + 1LL) + 8;
                v131 += 16LL;
                --v132;
              }
              while ( v132 );
            }
            *ReturnLength = v130;
            if ( TokenInformationLength < v130 )
            {
              goto LABEL_69;
            }
            *(_OWORD *)TokenInformation = 0LL;
            *((_QWORD *)TokenInformation + 2) = 0LL;
            *(_DWORD *)TokenInformation = v129;
            if ( v129 )
            {
              RtlCopySidAndAttributesArray(
                v129,
                *(PSID_AND_ATTRIBUTES *)(*((_QWORD *)v38 + 137) + 8LL),
                v130,
                (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
                (char *)TokenInformation + 16 * v129 + 8,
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
                     &v182,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v124 = KeGetCurrentThread();
          --v124->KernelApcDisable;
          v46 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v125 = (unsigned int *)v46[97];
          if ( v125 )
          {
            LODWORD(SidArea) = 0;
            AuthzBasepQuerySecurityAttributesToken(v125, 0LL, 0, 0LL, (size_t)SidArea, v186);
            v126 = v186[0];
          }
          else
          {
            v126 = 16;
          }
          *ReturnLength = v126;
          if ( TokenInformationLength < v126 )
          {
            goto LABEL_84;
          }
          LODWORD(SidArea) = TokenInformationLength;
          MandatoryPolicyToken = AuthzBasepQuerySecurityAttributesToken(
                                   (unsigned int *)v46[97],
                                   0LL,
                                   0,
                                   TokenInformation,
                                   (size_t)SidArea,
                                   v186);
          v189 = MandatoryPolicyToken;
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
          v145 = 8;
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v182,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v146 = KeGetCurrentThread();
            --v146->KernelApcDisable;
            v38 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v147 = DestinationSid;
            v148 = (unsigned __int8 *)DestinationSid;
            if ( !(_BYTE)v182 )
            {
              v148 = (unsigned __int8 *)*((_QWORD *)v38 + 138);
            }
            if ( v148 )
            {
              v145 = 4 * v148[1] + 16;
            }
            *v12 = v145;
            if ( TokenInformationLength < v145 )
            {
              goto LABEL_69;
            }
            v149 = (char *)TokenInformation + 8;
            if ( !v148 )
            {
              v149 = 0LL;
            }
            *(_QWORD *)TokenInformation = v149;
            if ( v149 )
            {
              if ( !(_BYTE)v182 )
              {
                v147 = (PSID)*((_QWORD *)v38 + 138);
              }
              RtlCopySid(v145 - 8, v149, v147);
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
                     &v182,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v143 = KeGetCurrentThread();
            --v143->KernelApcDisable;
            v144 = (PERESOURCE *)Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            LODWORD(RemainingSidAreaSize) = TokenInformationLength;
            MandatoryPolicyToken = SepInternalQuerySecurityAttributesTokenEx(
                                     (__int64)v144,
                                     TokenInformationLength,
                                     0LL,
                                     0,
                                     1,
                                     TokenInformation,
                                     (size_t)RemainingSidAreaSize,
                                     (__int64)v12);
            v189 = MandatoryPolicyToken;
            ExReleaseResourceLite(v144[6]);
            KeLeaveCriticalRegion();
            v98 = v144;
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
                 &v182,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v140 = KeGetCurrentThread();
      --v140->KernelApcDisable;
      v38 = Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      v141 = 16;
      v142 = *((_QWORD *)v38 + 144);
      if ( v142 )
      {
        v141 = *(unsigned __int16 *)(v142 + 42) + 16;
      }
      *ReturnLength = v141;
      if ( TokenInformationLength < v141 )
      {
        goto LABEL_69;
      }
      if ( *((_QWORD *)v38 + 144) )
      {
        *((_BYTE *)TokenInformation + 8) = 1;
        *(_QWORD *)TokenInformation = (char *)TokenInformation + 16;
        memmove(
          (char *)TokenInformation + 16,
          *(const void **)(*((_QWORD *)v38 + 144) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v38 + 144) + 42LL));
      }
      else
      {
        *((_BYTE *)TokenInformation + 8) = 0;
        *(_QWORD *)TokenInformation = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)v38 + 6));
      v9 = 0;
LABEL_402:
      KeLeaveCriticalRegion();
      v36 = v38;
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
        v173 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v172, &Object, &v182, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v174 = KeGetCurrentThread();
        --v174->KernelApcDisable;
        v38 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v175 = (__int64 *)*((_QWORD *)v38 + 147);
        if ( v175 && *((_DWORD *)v38 + 296) )
        {
          v176 = *v175;
          if ( v176 )
          {
            v173 = 4 * *(unsigned __int8 *)(v176 + 1) + 16;
          }
          *v12 = v173;
          if ( TokenInformationLength < v173 )
          {
            goto LABEL_69;
          }
          v177 = (char *)TokenInformation + 8;
          if ( !v176 )
          {
            v177 = 0LL;
          }
          *(_QWORD *)TokenInformation = v177;
          if ( v177 )
          {
            RtlCopySid(v173 - 8, v177, **((PSID **)v38 + 147));
          }
LABEL_400:
          ExReleaseResourceLite(*((PERESOURCE *)v38 + 6));
          goto LABEL_402;
        }
        break;
      case MaxTokenInfoClass|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v167 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v166, &Object, &v182, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v168 = KeGetCurrentThread();
        --v168->KernelApcDisable;
        v38 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v169 = *((_QWORD *)v38 + 147);
        if ( v169 && *((_DWORD *)v38 + 296) >= 2u )
        {
          v170 = *(_QWORD *)(v169 + 16);
          if ( v170 )
          {
            v167 = 4 * *(unsigned __int8 *)(v170 + 1) + 16;
          }
          *v12 = v167;
          if ( TokenInformationLength < v167 )
          {
            goto LABEL_69;
          }
          v171 = (char *)TokenInformation + 8;
          if ( !v170 )
          {
            v171 = 0LL;
          }
          *(_QWORD *)TokenInformation = v171;
          if ( v171 )
          {
            RtlCopySid(v167 - 8, v171, *(PSID *)(*((_QWORD *)v38 + 147) + 16LL));
          }
          goto LABEL_400;
        }
        break;
      case TokenIsAppSilo|TokenType:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v162 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v161, &Object, &v182, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v163 = KeGetCurrentThread();
        --v163->KernelApcDisable;
        v38 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v164 = *((_QWORD *)v38 + 147);
        if ( v164 )
        {
          if ( *((_DWORD *)v38 + 296) >= 3u && SepIsAppSuiteSid(*(_QWORD *)(v164 + 32)) )
          {
            v165 = 1;
            v162 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v38 + 147) + 32LL) + 1LL) + 16;
          }
          else
          {
            v165 = v185;
          }
          *v12 = v162;
          if ( TokenInformationLength < v162 )
          {
            goto LABEL_69;
          }
          if ( v165 )
          {
            *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
            if ( TokenInformation != (PVOID)-8LL )
            {
              RtlCopySid(v162 - 8, (char *)TokenInformation + 8, *(PSID *)(*((_QWORD *)v38 + 147) + 32LL));
            }
            goto LABEL_73;
          }
          *(_QWORD *)TokenInformation = 0LL;
          ExReleaseResourceLite(*((PERESOURCE *)v38 + 6));
          KeLeaveCriticalRegion();
          ObfDereferenceObjectWithTag(v38, 'trhS');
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
          result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v150, &Object, &v182, &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v151 = KeGetCurrentThread();
          --v151->KernelApcDisable;
          v46 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          if ( (v46[146] & 2) == 0 )
          {
            goto LABEL_237;
          }
          v152 = (void *)v46[149];
          if ( v152 )
          {
            SepReferenceAgentIdDescriptor(v46[149]);
            ExReleaseResourceLite((PERESOURCE)v46[6]);
            KeLeaveCriticalRegion();
            AgentIdDescriptor = SepQueryAgentIdDescriptor(
                                  (__int64)v152,
                                  (char *)TokenInformation,
                                  TokenInformationLength,
                                  PreviousMode,
                                  v186);
            v189 = AgentIdDescriptor;
            SepDereferenceAgentIdDescriptor(v152);
            if ( PreviousMode )
            {
              RtlWriteULongToUser(v12, v186[0]);
            }
            else
            {
              *v12 = v186[0];
            }
            ObfDereferenceObjectWithTag(v46, 'trhS');
            return AgentIdDescriptor;
          }
          MandatoryPolicyToken = SepGetAgentIdClaimValue((__int64)v46, Source);
          v189 = MandatoryPolicyToken;
          if ( MandatoryPolicyToken < 0 )
          {
LABEL_287:
            ExReleaseResourceLite((PERESOURCE)v46[6]);
            goto LABEL_288;
          }
          v154 = LOWORD(Source[0]);
          v155 = LOWORD(Source[0]) + 2;
          v186[0] = v155;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(v12, v155);
          }
          else
          {
            *v12 = v155;
          }
          if ( TokenInformationLength < v155 )
          {
            goto LABEL_84;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(TokenInformation, Source[1], v154);
          }
          else
          {
            RtlCopyVolatileMemory(TokenInformation, Source[1], v154);
          }
          if ( PreviousMode )
          {
            RtlWriteUShortToUser((_WORD *)TokenInformation + (v154 >> 1), 0);
          }
          else
          {
            *((_WORD *)TokenInformation + (v154 >> 1)) = 0;
          }
          ExReleaseResourceLite((PERESOURCE)v46[6]);
          MandatoryPolicyToken = 0;
        }
        else
        {
          DestinationString = 0LL;
          if ( !(unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v156, &Object, &v182, &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v157 = KeGetCurrentThread();
          --v157->KernelApcDisable;
          v46 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          if ( (v46[146] & 2) != 0 )
          {
            AgentIdClaimValue = SepGetAgentIdClaimValue((__int64)v46, &DestinationString);
            v189 = AgentIdClaimValue;
            if ( AgentIdClaimValue == -1073741275 )
            {
              RtlInitUnicodeString(&DestinationString, L"PROVENANCE:WINDOWS!<unknown>");
              AgentIdClaimValue = 0;
              v189 = 0;
            }
            if ( AgentIdClaimValue >= 0 )
            {
              Length = DestinationString.Length;
              v160 = DestinationString.Length + 2;
              v186[0] = v160;
              if ( PreviousMode )
              {
                RtlWriteULongToUser(v12, v160);
              }
              else
              {
                *v12 = v160;
              }
              if ( TokenInformationLength < v160 )
              {
                goto LABEL_84;
              }
              memmove(TokenInformation, DestinationString.Buffer, Length);
              *((_WORD *)TokenInformation + (Length >> 1)) = 0;
              goto LABEL_86;
            }
            ExReleaseResourceLite((PERESOURCE)v46[6]);
            MandatoryPolicyToken = AgentIdClaimValue;
          }
          else
          {
            ExReleaseResourceLite((PERESOURCE)v46[6]);
            MandatoryPolicyToken = STATUS_NOT_FOUND;
          }
        }
LABEL_288:
        KeLeaveCriticalRegion();
        v98 = v46;
        goto LABEL_193;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
    ExReleaseResourceLite(*((PERESOURCE *)v38 + 6));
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
               &v182,
               &DestinationSid);
    if ( result >= 0 )
    {
      v105 = KeGetCurrentThread();
      --v105->KernelApcDisable;
      v15 = (unsigned int *)Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      SepCopyTokenIntegrity((__int64)v15, (__int64)&Src);
      v106 = (unsigned __int8 *)Src.Sid;
      v107 = 4 * *((unsigned __int8 *)Src.Sid + 1) + 24;
      *v12 = v107;
      if ( TokenInformationLength >= v107 )
      {
        RtlCopySidAndAttributesArray(
          1u,
          &Src,
          4 * v106[1] + 8,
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
                           &v182,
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
                           &v182,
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
                           &v182,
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
                           &v182,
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
                           &v182,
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
          v192 = 0LL;
          Handle = 0LL;
          *(_QWORD *)&v186[1] = 0LL;
          HIDWORD(SubjectContext.ClientToken) = 0;
          HIDWORD(SubjectContext.ProcessAuditId) = 0;
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v31, &Object, &v182, &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          *v12 = 8;
          if ( TokenInformationLength == 8 )
          {
            if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
            {
              Flags.Flags = 0;
              RtlQueryElevationFlags(&Flags);
              if ( (Flags.Flags & 0x18) == 0x10 && (unsigned int)SepGetTokenElevationType((__int64)Object) == 2 )
              {
                v33 = *(_QWORD *)(v32 + 216);
                if ( *(_QWORD *)(v33 + 24) )
                {
                  MandatoryPolicyToken = SepReferenceLogonSessionSilo(
                                           (_DWORD *)(v33 + 24),
                                           *(_QWORD *)(v33 + 192),
                                           (__int64 *)&v192);
                  if ( MandatoryPolicyToken < 0 )
                  {
LABEL_192:
                    v98 = Object;
LABEL_193:
                    ObfDereferenceObjectWithTag(v98, 'trhS');
                    return MandatoryPolicyToken;
                  }
                  LODWORD(SubjectContext.ClientToken) = 48;
                  *(_QWORD *)&SubjectContext.ImpersonationLevel = 0LL;
                  LODWORD(SubjectContext.ProcessAuditId) = PreviousMode == 0 ? 0x200 : 0;
                  SubjectContext.PrimaryToken = 0LL;
                  v204 = 0LL;
                  SeQuerySessionIdToken(Object, &SessionId);
                  v35 = v192;
                  MandatoryPolicyToken = SeSetSessionIdToken(*((PACCESS_TOKEN *)v192 + 7), SessionId);
                  if ( MandatoryPolicyToken < 0 )
                  {
                    SepDeReferenceLogonSessionDirect(v35);
                    goto LABEL_192;
                  }
                  MandatoryPolicyToken = SepDuplicateToken(
                                           v35[7],
                                           (__int64)&SubjectContext,
                                           0,
                                           1,
                                           1u,
                                           0,
                                           0,
                                           (char **)&v186[1]);
                  SepDeReferenceLogonSessionDirect(v35);
                  if ( MandatoryPolicyToken < 0 )
                  {
                    goto LABEL_192;
                  }
                  MandatoryPolicyToken = SepReferenceLogonSession(
                                           (_DWORD *)(*(_QWORD *)(*(_QWORD *)&v186[1] + 216LL) + 16LL),
                                           (__int64 *)&v192);
                  if ( MandatoryPolicyToken < 0
                    || (*(_DWORD *)(*(_QWORD *)&v186[1] + 200LL) |= 0x10000000u,
                        MandatoryPolicyToken = ObInsertObjectEx(
                                                 *(_QWORD **)&v186[1],
                                                 0LL,
                                                 983551,
                                                 0,
                                                 0,
                                                 0LL,
                                                 (__int64)&Handle),
                        MandatoryPolicyToken < 0) )
                  {
                    ObfDereferenceObject(*(PVOID *)&v186[1]);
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
                   &v182,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v186[0] = 8;
        v37 = KeGetCurrentThread();
        --v37->KernelApcDisable;
        v38 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v39 = *((_QWORD *)v38 + 23);
        if ( v39 )
        {
          v186[0] = *(unsigned __int16 *)(v39 + 2) + 8;
        }
        *v12 = v186[0];
        if ( TokenInformationLength < v186[0] )
        {
LABEL_69:
          ExReleaseResourceLite(*((PERESOURCE *)v38 + 6));
          KeLeaveCriticalRegion();
          v29 = v38;
          goto LABEL_39;
        }
        v40 = (char *)TokenInformation + 8;
        if ( *((_QWORD *)v38 + 23) )
        {
          *(_QWORD *)TokenInformation = v40;
          memmove(v40, *((const void **)v38 + 23), *(unsigned __int16 *)(*((_QWORD *)v38 + 23) + 2LL));
        }
        else
        {
          *(_QWORD *)TokenInformation = 0LL;
        }
LABEL_73:
        ExReleaseResourceLite(*((PERESOURCE *)v38 + 6));
        KeLeaveCriticalRegion();
        v30 = v38;
        goto LABEL_44;
      }
      v41 = TokenInformationClass - 7;
      if ( !v41 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   0x10u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v182,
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
      v42 = v41 - 1;
      if ( !v42 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v182,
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
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          if ( v44 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     &v182,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v45 = KeGetCurrentThread();
          --v45->KernelApcDisable;
          v46 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v47 = *((_DWORD *)v46 + 32);
          v48 = 16 * v47 + 8;
          if ( v47 )
          {
            v49 = v46[20];
            v50 = v47;
            do
            {
              v48 += 4 * *(unsigned __int8 *)(*(_QWORD *)v49 + 1LL) + 8;
              v49 += 16LL;
              --v50;
            }
            while ( v50 );
          }
          *ReturnLength = v48;
          if ( TokenInformationLength < v48 )
          {
LABEL_84:
            ExReleaseResourceLite((PERESOURCE)v46[6]);
            KeLeaveCriticalRegion();
            v29 = v46;
            goto LABEL_39;
          }
          *(_DWORD *)TokenInformation = *((_DWORD *)v46 + 32);
          RtlCopySidAndAttributesArray(
            *((_DWORD *)v46 + 32),
            (PSID_AND_ATTRIBUTES)v46[20],
            v48,
            (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
            (char *)TokenInformation + (unsigned int)(16 * *((_DWORD *)v46 + 32)) + 8,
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
                   &v182,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v12 = 56;
        if ( TokenInformationLength >= 0x38 )
        {
          v51 = KeGetCurrentThread();
          --v51->KernelApcDisable;
          v38 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v195 = 0;
          *(_QWORD *)TokenInformation = *((_QWORD *)v38 + 2);
          *((_QWORD *)TokenInformation + 1) = *((_QWORD *)v38 + 3);
          *((_QWORD *)TokenInformation + 2) = *((_QWORD *)v38 + 5);
          *((_DWORD *)TokenInformation + 6) = *((_DWORD *)v38 + 48);
          *((_DWORD *)TokenInformation + 7) = *((_DWORD *)v38 + 49);
          *((_DWORD *)TokenInformation + 8) = *((_DWORD *)v38 + 34);
          v52 = *((_DWORD *)v38 + 34) - 4 * *(unsigned __int8 *)(*((_QWORD *)v38 + 21) + 1LL) - 8;
          v195 = v52;
          v53 = *((_QWORD *)v38 + 23);
          if ( v53 )
          {
            v52 -= *(unsigned __int16 *)(v53 + 2);
            v195 = v52;
          }
          *((_DWORD *)TokenInformation + 9) = v52;
          *((_DWORD *)TokenInformation + 10) = *((_DWORD *)v38 + 31) - 1;
          *((_DWORD *)TokenInformation + 11) = SepTokenPrivilegeCount((__int64)v38);
          *((_QWORD *)TokenInformation + 6) = *((_QWORD *)v38 + 7);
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
                 &v182,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v54 = Object;
      if ( *((_DWORD *)Object + 48) == 2 )
      {
        *v12 = 4;
        if ( TokenInformationLength >= 4 )
        {
          *(_DWORD *)TokenInformation = v54[49];
          v30 = v54;
          goto LABEL_44;
        }
        v29 = v54;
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
               &v182,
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
                   &v182,
                   &DestinationSid);
        if ( result >= 0 )
        {
          v103 = KeGetCurrentThread();
          --v103->KernelApcDisable;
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
                   &v182,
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
        v186[1] = 0;
        LODWORD(Handle) = 0;
        LODWORD(v192) = 0;
        LODWORD(Sid[0]) = 0;
        LODWORD(v197) = 0;
        v196 = 0;
        Flags.Flags = 0;
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v182,
                   &DestinationSid);
        if ( result >= 0 )
        {
          v99 = KeGetCurrentThread();
          --v99->KernelApcDisable;
          v15 = (unsigned int *)Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v100 = DestinationSid;
          v101 = v182;
          TokenAccessInformationBufferSize = SepGetTokenAccessInformationBufferSize(
                                               (__int64)v15,
                                               v182,
                                               (__int64)DestinationSid,
                                               &v191,
                                               (int *)&v200,
                                               (int *)&v186[1],
                                               (int *)&v199,
                                               (int *)&Handle,
                                               (unsigned int *)&v192,
                                               (int *)Sid,
                                               (int *)&v197,
                                               (unsigned int *)&v196,
                                               &Flags.Flags);
          *v12 = TokenAccessInformationBufferSize;
          if ( TokenInformationLength >= TokenAccessInformationBufferSize )
          {
            SepCopyTokenAccessInformation(
              (__int64)v15,
              (__int64)TokenInformation,
              TokenInformationLength,
              v191,
              v200,
              v186[1],
              v199,
              (unsigned int)Handle,
              (unsigned int)v192,
              (unsigned int)Sid[0],
              (unsigned int)v197,
              v196,
              Flags.Flags,
              v101,
              v100);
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
               &v182,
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
      v46 = Object;
      v178 = *((_DWORD *)Object + 50) >> 9;
    }
    else if ( TokenInformationClass == TokenVirtualizationEnabled )
    {
      v46 = Object;
      v178 = *((_DWORD *)Object + 50) >> 10;
    }
    else
    {
      if ( TokenInformationClass != TokenUIAccess )
      {
        if ( TokenInformationClass == TokenIsRestricted )
        {
          v46 = Object;
          LOBYTE(v9) = (*((_DWORD *)Object + 50) & 0x18) != 0;
        }
        else
        {
          switch ( TokenInformationClass )
          {
            case TokenPrivateNameSpace:
              v46 = Object;
              LOWORD(v178) = *((_WORD *)Object + 101);
              goto LABEL_422;
            case TokenIsSandboxed:
              v46 = Object;
              IsSandboxedToken = SepIsSandboxedToken(Object, PreviousMode);
              break;
            case TokenIsAppSilo:
              v46 = Object;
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
                v36 = Object;
LABEL_121:
                ObfDereferenceObjectWithTag(v36, 'trhS');
                return v9;
              }
              v46 = Object;
              IsSandboxedToken = SeHasTamperProtection((__int64)Object);
              break;
            default:
              v46 = Object;
              v178 = *((_DWORD *)Object + 50) >> 14;
              goto LABEL_422;
          }
          v9 = IsSandboxedToken;
        }
LABEL_423:
        *(_DWORD *)TokenInformation = v9;
        goto LABEL_87;
      }
      v46 = Object;
      v178 = *((_DWORD *)Object + 50) >> 12;
    }
LABEL_422:
    v9 = v178 & 1;
    goto LABEL_423;
  }
  if ( TokenInformationClass == TokenLinkedToken )
  {
    *(_QWORD *)&v186[1] = 0LL;
    v192 = 0LL;
    v197 = 0LL;
    v210[1] = 0;
    v214 = 0;
    v78 = 0;
    v185 = 0;
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v182,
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
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
    {
      Flags.Flags = 0;
      RtlQueryElevationFlags(&Flags);
      v78 = (Flags.Flags & 0x18) == 16;
      v185 = v78;
    }
    v79 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
    LOBYTE(v182) = v79;
    v191 = 2 - (v79 != 0);
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
      && v78
      && (v80 = Object, (unsigned int)SepGetTokenElevationType((__int64)Object) == 3)
      && (v81 = v80[27], !*(_QWORD *)(v81 + 16)) )
    {
      Handle = 0LL;
      inserted = SepLogonSystemManagedAdmin(*(_QWORD *)(v81 + 8), (__int64)&Handle);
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
      v83 = Sid[0];
      v84 = SepReferenceLogonSessionSilo((_DWORD *)Sid[0] + 6, *(_QWORD *)(v80[27] + 192LL), (__int64 *)&v186[1]);
      ObfDereferenceObject(v83);
      if ( v84 < 0 )
      {
LABEL_159:
        MandatoryPolicyToken = v84;
        goto LABEL_192;
      }
      SeQuerySessionIdToken(Object, &SessionId);
      v85 = *(_QWORD **)&v186[1];
      v84 = SeSetSessionIdToken(*(PACCESS_TOKEN *)(*(_QWORD *)&v186[1] + 56LL), SessionId);
      if ( v84 < 0 )
      {
        SepDeReferenceLogonSessionDirect(v85);
        goto LABEL_159;
      }
      v86 = *(_QWORD **)&v186[1];
      *(_QWORD *)(*(_QWORD *)&v186[1] + 16LL) = *(_QWORD *)(v80[27] + 8LL);
      v87 = SepReferenceLogonSession((_DWORD *)(v80[27] + 8LL), (__int64 *)Sid);
      if ( v87 < 0 )
      {
        SepDeReferenceLogonSessionDirect(v86);
        MandatoryPolicyToken = v87;
        goto LABEL_192;
      }
      v79 = v182;
    }
    else
    {
      inserted = SepReferenceLogonSessionSilo(
                   (_DWORD *)(*((_QWORD *)Object + 27) + 16LL),
                   *(_QWORD *)(*((_QWORD *)Object + 27) + 192LL),
                   (__int64 *)&v186[1]);
      if ( inserted < 0 )
      {
        goto LABEL_191;
      }
    }
    v88 = 0;
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() && v185 && !v79 )
    {
      v89 = 0;
      v90 = *(_QWORD *)(*((_QWORD *)Object + 27) + 56LL);
      v91 = 1;
      if ( v90 )
      {
        v92 = KeGetCurrentThread();
        --v92->KernelApcDisable;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v90 + 48), 1u);
        v89 = *(_DWORD *)(v90 + 200);
        ExReleaseResourceLite(*(PERESOURCE *)(v90 + 48));
        KeLeaveCriticalRegion();
      }
      v88 = 0;
      if ( (v89 & 0x8000000) != 0 )
      {
        v93 = 0;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        SeCaptureSubjectContext(&SubjectContext);
        PrimaryToken = (PSID **)SubjectContext.PrimaryToken;
        v95 = *(_QWORD *)(*((_QWORD *)SubjectContext.PrimaryToken + 27) + 56LL);
        if ( v95 )
        {
          v96 = KeGetCurrentThread();
          --v96->KernelApcDisable;
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v95 + 48), 1u);
          v93 = *(_DWORD *)(v95 + 200);
          ExReleaseResourceLite(*(PERESOURCE *)(v95 + 48));
          KeLeaveCriticalRegion();
          PrimaryToken = (PSID **)SubjectContext.PrimaryToken;
        }
        v88 = 0;
        if ( (v93 & 0x8000000) != 0 )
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
                         (PCUNICODE_STRING)&g_ImpersonationTokenAllowedList[8 * v88],
                         LastRebalanceQpc,
                         1u) )
              {
                if ( ++v88 )
                {
                  v88 = 0;
                  goto LABEL_185;
                }
              }
              v88 = 1;
            }
          }
        }
LABEL_185:
        SeReleaseSubjectContext(&SubjectContext);
      }
    }
    else
    {
      v91 = 1;
    }
    v210[0] = 48;
    v211 = 0LL;
    v213 = PreviousMode == 0 ? 0x200 : 0;
    v212 = 0LL;
    v215 = 0LL;
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
    {
      v91 = v88 + 1;
    }
    MandatoryPolicyToken = SepDuplicateToken(
                             *(_QWORD *)(*(_QWORD *)&v186[1] + 56LL),
                             (__int64)v210,
                             0,
                             v191,
                             v91,
                             0,
                             0,
                             (char **)&v197);
    SepDeReferenceLogonSessionDirect(*(_QWORD **)&v186[1]);
    if ( MandatoryPolicyToken < 0 )
    {
      goto LABEL_192;
    }
    inserted = ObInsertObjectEx(v197, 0LL, 983551, 0, 0, 0LL, (__int64)&v192);
    if ( inserted >= 0 )
    {
      *(_QWORD *)TokenInformation = v192;
      goto LABEL_109;
    }
LABEL_191:
    MandatoryPolicyToken = inserted;
    goto LABEL_192;
  }
  v55 = TokenInformationClass - 13;
  if ( !v55 )
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               &v182,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    v61 = KeGetCurrentThread();
    --v61->KernelApcDisable;
    v46 = Object;
    ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
    v191 = SepTokenPrivilegeCount((__int64)v46);
    v62 = 12 * v191;
    v63 = *((_DWORD *)v46 + 31);
    v64 = v63;
    v65 = 16 * v63;
    if ( v63 )
    {
      v66 = v46[19];
      v67 = v63;
      do
      {
        v65 += (4 * *(unsigned __int8 *)(*(_QWORD *)v66 + 1LL) + 15) & 0xFFFFFFF8;
        v66 += 16LL;
        --v67;
      }
      while ( v67 );
    }
    v68 = *((_DWORD *)v46 + 32);
    v69 = v68;
    v70 = 16 * v68;
    v71 = 16 * v68;
    if ( v68 )
    {
      v72 = v46[20];
      v73 = v68;
      do
      {
        v70 += (4 * *(unsigned __int8 *)(*(_QWORD *)v72 + 1LL) + 15) & 0xFFFFFFF8;
        v71 = v70;
        v72 += 16LL;
        --v73;
      }
      while ( v73 );
    }
    v74 = v65 + v62 + v71 + 56;
    *ReturnLength = v74;
    if ( TokenInformationLength < v74 )
    {
      goto LABEL_84;
    }
    *((_QWORD *)TokenInformation + 6) = v46[3];
    *((_DWORD *)TokenInformation + 1) = v65;
    *(_DWORD *)TokenInformation = *((_DWORD *)v46 + 31);
    v75 = (_SID_AND_ATTRIBUTES *)((char *)TokenInformation + 56);
    *((_QWORD *)TokenInformation + 1) = (char *)TokenInformation + 56;
    *((_DWORD *)TokenInformation + 5) = v70;
    *((_DWORD *)TokenInformation + 4) = *((_DWORD *)v46 + 32);
    if ( *((_DWORD *)v46 + 32) )
    {
      v76 = (_SID_AND_ATTRIBUTES *)((char *)v75 + ((v65 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
      *((_QWORD *)TokenInformation + 3) = v76;
    }
    else
    {
      *((_QWORD *)TokenInformation + 3) = 0LL;
      v76 = v208;
    }
    *((_DWORD *)TokenInformation + 9) = v62;
    *((_DWORD *)TokenInformation + 8) = v191;
    v77 = (__int64)v75 + v70 + v65;
    *((_QWORD *)TokenInformation + 5) = v77;
    RtlCopySidAndAttributesArray(
      *((_DWORD *)v46 + 31),
      (PSID_AND_ATTRIBUTES)v46[19],
      v65 - v64 * 16,
      v75,
      &v75[v64],
      &RemainingSidArea,
      (PULONG)&RemainingSidArea);
    if ( v76 )
    {
      RtlCopySidAndAttributesArray(
        *((_DWORD *)v46 + 32),
        (PSID_AND_ATTRIBUTES)v46[20],
        v70 - v69 * 16,
        v76,
        &v76[v69],
        &RemainingSidArea,
        (PULONG)&RemainingSidArea);
    }
    SepConvertTokenPrivilegesToLuidAndAttributes(v46, v77);
    goto LABEL_86;
  }
  v56 = v55 - 2;
  if ( v56 )
  {
    v57 = v56 - 1;
    if ( v57 )
    {
      v58 = v57 - 1;
      if ( !v58 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   &v182,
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
      if ( v58 != 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 &v182,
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
      v36 = v54;
      goto LABEL_121;
    }
    if ( !SeSinglePrivilegeCheck(SeSecurityPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v59, &Object, &v182, &DestinationSid);
    if ( result >= 0 )
    {
      *v12 = 31;
      if ( TokenInformationLength >= 0x1F )
      {
        v60 = KeGetCurrentThread();
        --v60->KernelApcDisable;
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
               &v182,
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

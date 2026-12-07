/*
 * XREFs of SeQueryInformationToken
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpBuildAdminInformation
 *     CmpCreateRegistryProcessToken
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpIsSystemEntity
 *     EtwpAcquireTokenAccessInformation
 *     EtwpBuildProcessEvent
 *     EtwpPsProvTraceProcess
 *     EtwpTiQueryTokenIdentity
 *     EtwTiLogImpersonateClient
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     NtDuplicateToken
 *     ObpCaptureBoundaryDescriptor
 *     ObpGetIntegrityLevel
 *     ObpParseSymbolicLinkEx
 *     ObpVerifyCreatorAccessCheck
 *     PiDqOpenUserObjectRegKey
 *     PsIsProcessAppContainer
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateProcess
 *     RtlCheckTokenCapability
 *     RtlIsSandboxedToken
 *     RtlpIsAppContainer
 *     RtlpQueryLowBoxId
 *     SeCompareTokens
 *     SepCheckCapabilities
 *     SeQuerySigningPolicyWorker
 *     SeTokenIsElevated
 * Callees:
 *     AuthzBasepQueryClaimAttributesToken
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeHasTamperProtection
 *     SepCanTokenMatchAllPackageSid
 *     SepConvertTokenPrivileges
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenIntegrity
 *     SepCopyTokenLoggingInformation
 *     SepGetTokenAccessInformationBufferSize
 *     SepGetTokenElevation
 *     SepGetTokenElevationType
 *     SepGetTokenLoggingInformationBufferSize
 *     SepIsAppSuiteSid
 *     SepIsSandboxedToken
 *     SepSidInTokenSidHash
 *     SepTokenPrivilegeCount
 *     SeQuerySessionIdToken
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall SeQueryInformationToken(
        PACCESS_TOKEN Token,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID *TokenInformation)
{
  NTSTATUS v3; // ebx
  struct _KTHREAD *v7; // rax
  unsigned int v8; // r14d
  _QWORD *v9; // rax
  _DWORD *v10; // rsi
  _ERESOURCE *v11; // rcx
  void *v12; // rdx
  void *v13; // r8
  struct _KTHREAD *v14; // rax
  _QWORD *v15; // rax
  struct _KTHREAD *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // esi
  _DWORD *v19; // rax
  struct _KTHREAD *v20; // rax
  unsigned int v21; // ecx
  ULONG v22; // r12d
  ULONG v23; // eax
  __int64 v24; // r8
  __int64 *v25; // rdx
  __int64 v26; // rax
  char *v27; // rax
  void *v28; // r13
  struct _KTHREAD *CurrentThread; // rax
  ULONG v30; // r12d
  _SID_AND_ATTRIBUTES *Pool2; // rax
  struct _KTHREAD *v33; // rax
  __int64 v34; // rax
  SIZE_T v35; // rsi
  _DWORD *v36; // rax
  void *v37; // rcx
  unsigned __int16 *v38; // rdx
  size_t v39; // r8
  _QWORD *v40; // rax
  _DWORD *v41; // r12
  struct _KTHREAD *v42; // rax
  __int64 v43; // rax
  int v44; // edx
  _DWORD *v45; // rcx
  int v46; // eax
  _OWORD *v47; // rax
  struct _KTHREAD *v48; // rax
  int v49; // ecx
  ULONG v50; // eax
  struct _KTHREAD *v51; // rax
  _ERESOURCE *v52; // rcx
  unsigned int TokenAccessInformationBufferSize; // r14d
  _DWORD *v54; // rax
  int v55; // eax
  unsigned int v56; // eax
  struct _KTHREAD *v57; // rax
  int TokenElevation; // ebx
  int TokenElevationType; // eax
  _DWORD *v60; // rdx
  struct _KTHREAD *v61; // rax
  int v62; // eax
  unsigned int v63; // ecx
  int v64; // r9d
  unsigned int v65; // r13d
  __int64 *v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rax
  unsigned int v69; // ecx
  unsigned int v70; // r12d
  __int64 *v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rax
  char *v74; // rax
  _SID_AND_ATTRIBUTES *v75; // r9
  char *v76; // rax
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  ULONG v79; // r13d
  bool IsSandboxedToken; // al
  PERESOURCE *v81; // r12
  struct _KTHREAD *v82; // rax
  __int64 v83; // rax
  unsigned int *v84; // rdi
  unsigned int v85; // esi
  _OWORD *v86; // rax
  void *v87; // r14
  NTSTATUS v88; // edi
  struct _KTHREAD *v89; // rax
  __int64 v90; // rax
  struct _KTHREAD *v91; // rax
  char *v92; // r14
  unsigned int v93; // esi
  char *v94; // rax
  void *v95; // r8
  struct _KTHREAD *v96; // rax
  unsigned int v97; // ecx
  ULONG v98; // r12d
  ULONG v99; // eax
  __int64 *v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rax
  char *v103; // rax
  struct _KTHREAD *v104; // rax
  unsigned int *v105; // rax
  unsigned int v106; // r13d
  ULONG v107; // r12d
  ULONG v108; // ecx
  __int64 *v109; // rdx
  __int64 v110; // r8
  __int64 v111; // rax
  char *v112; // r14
  BOOL v113; // r14d
  struct _KTHREAD *v114; // rax
  __int64 v115; // rax
  SIZE_T v116; // rsi
  __int64 v117; // rdx
  struct _KTHREAD *v118; // rax
  struct _KTHREAD *v119; // rax
  __int64 v120; // rcx
  unsigned int v121; // r14d
  _DWORD *v122; // rax
  char *v123; // rbx
  struct _KTHREAD *v124; // rax
  __int64 v125; // r14
  struct _KTHREAD *v126; // rax
  char **v127; // r14
  struct _KTHREAD *v128; // rax
  _ERESOURCE *v129; // rcx
  unsigned int TokenLoggingInformationBufferSize; // eax
  _DWORD *v131; // rax
  __int64 v132; // r8
  int v133; // eax
  int v134; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v135; // [rsp+84h] [rbp-35h] BYREF
  unsigned int v136; // [rsp+88h] [rbp-31h] BYREF
  unsigned int v137; // [rsp+8Ch] [rbp-2Dh] BYREF
  unsigned int v138; // [rsp+90h] [rbp-29h] BYREF
  unsigned int v139; // [rsp+94h] [rbp-25h] BYREF
  unsigned int v140; // [rsp+98h] [rbp-21h] BYREF
  __int128 v141; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v142; // [rsp+B0h] [rbp-9h]
  __int128 v143; // [rsp+C0h] [rbp+7h] BYREF
  PSID Sid[8]; // [rsp+D0h] [rbp+17h] BYREF
  PSID RemainingSidArea; // [rsp+120h] [rbp+67h] BYREF
  SIZE_T NumberOfBytes; // [rsp+128h] [rbp+6Fh] BYREF
  int v147; // [rsp+138h] [rbp+7Fh] BYREF

  v3 = 0;
  LODWORD(NumberOfBytes) = 0;
  v134 = 0;
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  if ( TokenInformationClass <= TokenIsAppContainer )
  {
    if ( TokenInformationClass == TokenIsAppContainer )
    {
LABEL_99:
      if ( TokenInformationClass == TokenIsAppContainer )
      {
        v55 = *((_DWORD *)Token + 50) >> 14;
        goto LABEL_77;
      }
      IsSandboxedToken = (*((_DWORD *)Token + 50) & 0x810) != 0;
LABEL_220:
      *(_BYTE *)TokenInformation = IsSandboxedToken;
      return 0;
    }
    if ( TokenInformationClass <= TokenSessionId )
    {
      if ( TokenInformationClass == TokenSessionId )
      {
        SeQuerySessionIdToken(Token, (PULONG)TokenInformation);
        return 0;
      }
      if ( TokenInformationClass <= TokenDefaultDacl )
      {
        if ( TokenInformationClass != TokenDefaultDacl )
        {
          switch ( TokenInformationClass )
          {
            case TokenUser:
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
              v30 = 4 * *(unsigned __int8 *)(**((_QWORD **)Token + 19) + 1LL) + 24;
              Pool2 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v30, '  eS');
              v10 = Pool2;
              if ( Pool2 )
              {
                RtlCopySidAndAttributesArray(
                  1u,
                  *((PSID_AND_ATTRIBUTES *)Token + 19),
                  v30,
                  Pool2,
                  &Pool2[1],
                  &RemainingSidArea,
                  (PULONG)&RemainingSidArea);
                goto LABEL_17;
              }
              break;
            case TokenGroups:
              v20 = KeGetCurrentThread();
              --v20->KernelApcDisable;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
              v21 = *((_DWORD *)Token + 31);
              v22 = 16 * v21 - 8;
              v23 = v22;
              if ( v21 > 1 )
              {
                v24 = v21 - 1;
                v25 = (__int64 *)(*((_QWORD *)Token + 19) + 16LL);
                do
                {
                  v26 = *v25;
                  v25 += 2;
                  v22 += 4 * *(unsigned __int8 *)(v26 + 1) + 8;
                  v23 = v22;
                  --v24;
                }
                while ( v24 );
              }
              v27 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v23, '  eS');
              v28 = v27;
              if ( v27 )
              {
                *(_DWORD *)v27 = *((_DWORD *)Token + 31) - 1;
                RtlCopySidAndAttributesArray(
                  *((_DWORD *)Token + 31) - 1,
                  (PSID_AND_ATTRIBUTES)(*((_QWORD *)Token + 19) + 16LL),
                  v22,
                  (PSID_AND_ATTRIBUTES)(v27 + 8),
                  &v27[16 * *((_DWORD *)Token + 31) - 32 + 24],
                  &RemainingSidArea,
                  (PULONG)&RemainingSidArea);
                ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
                KeLeaveCriticalRegion();
                *TokenInformation = v28;
                return 0;
              }
              break;
            case TokenPrivileges:
              v16 = KeGetCurrentThread();
              --v16->KernelApcDisable;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
              v17 = SepTokenPrivilegeCount((__int64)Token);
              if ( v17 <= 1 )
              {
                v18 = 16;
              }
              else
              {
                v18 = 12 * v17 + 4;
              }
              v19 = ExAllocatePool2(POOL_FLAG_PAGED, v18, '  eS');
              v10 = v19;
              if ( v19 )
              {
                SepConvertTokenPrivileges(Token, v19);
                goto LABEL_17;
              }
              break;
            case TokenOwner:
              v14 = KeGetCurrentThread();
              --v14->KernelApcDisable;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
              v8 = 4
                 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 19) + 16LL * *((unsigned int *)Token + 36)) + 1LL)
                 + 16;
              v15 = ExAllocatePool2(POOL_FLAG_PAGED, v8, '  eS');
              v10 = v15;
              if ( v15 )
              {
                v12 = v15 + 1;
                *v15 = v15 + 1;
                v13 = *(void **)(*((_QWORD *)Token + 19) + 16LL * *((unsigned int *)Token + 36));
LABEL_16:
                RtlCopySid(v8 - 8, v12, v13);
LABEL_17:
                ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
                KeLeaveCriticalRegion();
LABEL_18:
                *TokenInformation = v10;
                return 0;
              }
              break;
            case TokenPrimaryGroup:
              v7 = KeGetCurrentThread();
              --v7->KernelApcDisable;
              ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
              v8 = 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL) + 16;
              v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8, '  eS');
              v10 = v9;
              if ( !v9 )
              {
LABEL_13:
                v11 = (_ERESOURCE *)*((_QWORD *)Token + 6);
LABEL_14:
                ExReleaseResourceLite(v11);
                v3 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_213:
                KeLeaveCriticalRegion();
                return v3;
              }
              v12 = v9 + 1;
              *v9 = v9 + 1;
              v13 = (void *)*((_QWORD *)Token + 21);
              goto LABEL_16;
            default:
              return STATUS_INVALID_INFO_CLASS;
          }
          goto LABEL_32;
        }
        v33 = KeGetCurrentThread();
        --v33->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v34 = *((_QWORD *)Token + 23);
        v35 = 8LL;
        if ( v34 )
        {
          v35 = *(unsigned __int16 *)(v34 + 2) + 8LL;
        }
        v36 = ExAllocatePool2(POOL_FLAG_PAGED, v35, '  eS');
        v10 = v36;
        if ( !v36 )
        {
          goto LABEL_13;
        }
        v37 = v36 + 2;
        if ( *((_QWORD *)Token + 23) )
        {
          *(_QWORD *)v36 = v37;
          v38 = (unsigned __int16 *)*((_QWORD *)Token + 23);
          v39 = v38[1];
LABEL_40:
          memmove(v37, v38, v39);
          goto LABEL_17;
        }
        goto LABEL_169;
      }
      switch ( TokenInformationClass )
      {
        case TokenSource:
          v47 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, '  eS');
          if ( v47 )
          {
            *v47 = *(_OWORD *)Token;
            *TokenInformation = v47;
            return 0;
          }
          return STATUS_INSUFFICIENT_RESOURCES;
        case TokenType:
          v45 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS');
          if ( !v45 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          v46 = *((_DWORD *)Token + 48);
          break;
        case TokenImpersonationLevel:
          if ( *((_DWORD *)Token + 48) != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v45 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS');
          if ( !v45 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          v46 = *((_DWORD *)Token + 49);
          break;
        case TokenStatistics:
          v40 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, '  eS');
          v41 = v40;
          if ( v40 )
          {
            *v40 = *((_QWORD *)Token + 2);
            v40[1] = *((_QWORD *)Token + 3);
            *((_DWORD *)v40 + 6) = *((_DWORD *)Token + 48);
            *((_DWORD *)v40 + 7) = *((_DWORD *)Token + 49);
            v40[2] = *((_QWORD *)Token + 5);
            v42 = KeGetCurrentThread();
            --v42->KernelApcDisable;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
            v41[8] = *((_DWORD *)Token + 34);
            v43 = *((_QWORD *)Token + 23);
            v44 = *((_DWORD *)Token + 34) - 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL) - 8;
            if ( v43 )
            {
              v44 -= *(unsigned __int16 *)(v43 + 2);
            }
            v41[9] = v44;
            v41[9] = *((_DWORD *)Token + 35);
            v41[10] = *((_DWORD *)Token + 31) - 1;
            v41[11] = SepTokenPrivilegeCount((__int64)Token);
            *((_QWORD *)v41 + 6) = *((_QWORD *)Token + 7);
            goto LABEL_49;
          }
          return STATUS_INSUFFICIENT_RESOURCES;
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
      *v45 = v46;
      *TokenInformation = v45;
      return 0;
    }
    switch ( TokenInformationClass )
    {
      case TokenGroupsAndPrivileges:
        v61 = KeGetCurrentThread();
        --v61->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v62 = SepTokenPrivilegeCount((__int64)Token);
        v63 = *((_DWORD *)Token + 31);
        LODWORD(RemainingSidArea) = v62;
        v64 = 12 * v62;
        v65 = 16 * v63;
        LODWORD(NumberOfBytes) = 12 * v62;
        v147 = 16 * v63;
        if ( v63 )
        {
          v66 = (__int64 *)*((_QWORD *)Token + 19);
          v67 = v63;
          do
          {
            v68 = *v66;
            v66 += 2;
            v65 += (4 * *(unsigned __int8 *)(v68 + 1) + 15) & 0xFFFFFFF8;
            --v67;
          }
          while ( v67 );
        }
        v69 = *((_DWORD *)Token + 32);
        v134 = 16 * v69;
        v70 = 16 * v69;
        if ( v69 )
        {
          v71 = (__int64 *)*((_QWORD *)Token + 20);
          v72 = v69;
          do
          {
            v73 = *v71;
            v71 += 2;
            v70 += (4 * *(unsigned __int8 *)(v73 + 1) + 15) & 0xFFFFFFF8;
            --v72;
          }
          while ( v72 );
        }
        v74 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v64 + 56 + v70 + v65, '  eS');
        v10 = v74;
        if ( v74 )
        {
          v75 = (_SID_AND_ATTRIBUTES *)(v74 + 56);
          *((_QWORD *)v74 + 6) = *((_QWORD *)Token + 3);
          *((_DWORD *)v74 + 1) = v65;
          *(_DWORD *)v74 = *((_DWORD *)Token + 31);
          *((_QWORD *)v74 + 1) = v74 + 56;
          *((_DWORD *)v74 + 5) = v70;
          *((_DWORD *)v74 + 4) = *((_DWORD *)Token + 32);
          if ( *((_DWORD *)Token + 32) )
          {
            v76 = (char *)v75 + ((v65 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v76 = 0LL;
          }
          *((_QWORD *)v10 + 3) = v76;
          v10[9] = NumberOfBytes;
          v10[8] = (_DWORD)RemainingSidArea;
          v77 = v65 + (unsigned __int64)v70;
          v78 = (unsigned int)v147;
          v79 = v65 - v147;
          *((_QWORD *)v10 + 5) = (char *)v75 + v77;
          RtlCopySidAndAttributesArray(
            *((_DWORD *)Token + 31),
            *((PSID_AND_ATTRIBUTES *)Token + 19),
            v79,
            v75,
            (char *)v75 + v78,
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
          if ( v10[4] )
          {
            RtlCopySidAndAttributesArray(
              *((_DWORD *)Token + 32),
              *((PSID_AND_ATTRIBUTES *)Token + 20),
              v70 - v134,
              *((PSID_AND_ATTRIBUTES *)v10 + 3),
              (PSID)(*((_QWORD *)v10 + 3) + (unsigned int)v134),
              &RemainingSidArea,
              (PULONG)&RemainingSidArea);
          }
          SepConvertTokenPrivilegesToLuidAndAttributes(Token, *((_QWORD *)v10 + 5));
          goto LABEL_17;
        }
        break;
      case TokenElevationType:
        if ( ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS') )
        {
          TokenElevationType = SepGetTokenElevationType((__int64)Token);
          *v60 = TokenElevationType;
          *TokenInformation = v60;
          return 0;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      case TokenElevation:
        v10 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS');
        if ( v10 )
        {
          v57 = KeGetCurrentThread();
          --v57->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          TokenElevation = SepGetTokenElevation((__int64)Token);
          ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
          KeLeaveCriticalRegion();
          *v10 = TokenElevation;
          goto LABEL_18;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      case TokenHasRestrictions:
        goto LABEL_75;
      case TokenAccessInformation:
        v51 = KeGetCurrentThread();
        v140 = 0;
        v139 = 0;
        v138 = 0;
        --v51->KernelApcDisable;
        v52 = (_ERESOURCE *)*((_QWORD *)Token + 6);
        v137 = 0;
        v136 = 0;
        v135 = 0;
        v147 = 0;
        LODWORD(RemainingSidArea) = 0;
        LODWORD(NumberOfBytes) = 0;
        ExAcquireResourceSharedLite(v52, 1u);
        TokenAccessInformationBufferSize = SepGetTokenAccessInformationBufferSize(
                                             (__int64)Token,
                                             0,
                                             0LL,
                                             &v134,
                                             (int *)&v140,
                                             (int *)&v139,
                                             (int *)&v138,
                                             (int *)&v137,
                                             &v136,
                                             (int *)&v135,
                                             &v147,
                                             (unsigned int *)&RemainingSidArea,
                                             (unsigned int *)&NumberOfBytes);
        v54 = ExAllocatePool2(POOL_FLAG_PAGED, TokenAccessInformationBufferSize, '  eS');
        v10 = v54;
        if ( v54 )
        {
          SepCopyTokenAccessInformation(
            (__int64)Token,
            (__int64)v54,
            TokenAccessInformationBufferSize,
            v134,
            v140,
            v139,
            v138,
            v137,
            v136,
            v135,
            v147,
            (int)RemainingSidArea,
            NumberOfBytes,
            0,
            0LL);
          goto LABEL_17;
        }
        break;
      default:
        if ( TokenInformationClass != TokenVirtualizationAllowed && TokenInformationClass != TokenVirtualizationEnabled )
        {
          if ( TokenInformationClass == TokenIntegrityLevel )
          {
            v48 = KeGetCurrentThread();
            *(_OWORD *)Sid = 0LL;
            --v48->KernelApcDisable;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
            SepCopyTokenIntegrity((__int64)Token, (__int64)Sid);
            v49 = *RtlSubAuthorityCountSid(Sid[0]);
            if ( (_BYTE)v49 )
            {
              v50 = *RtlSubAuthoritySid(Sid[0], v49 - 1);
            }
            else
            {
              v50 = 0;
            }
            *(_DWORD *)TokenInformation = v50;
            ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
            goto LABEL_213;
          }
          if ( TokenInformationClass != TokenUIAccess )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
        }
LABEL_75:
        switch ( TokenInformationClass )
        {
          case TokenVirtualizationAllowed:
            v55 = *((_DWORD *)Token + 50) >> 9;
LABEL_77:
            v56 = v55 & 1;
            goto LABEL_232;
          case TokenVirtualizationEnabled:
            v55 = *((_DWORD *)Token + 50) >> 10;
            goto LABEL_77;
          case TokenUIAccess:
            v55 = *((_DWORD *)Token + 50) >> 12;
            goto LABEL_77;
        }
        goto LABEL_99;
    }
LABEL_32:
    ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
    KeLeaveCriticalRegion();
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( TokenInformationClass > TokenIsSandboxed )
  {
    switch ( TokenInformationClass )
    {
      case TokenIsAppSilo:
        goto LABEL_216;
      case TokenLoggingInformation:
        v128 = KeGetCurrentThread();
        v134 = 0;
        v147 = 0;
        LODWORD(RemainingSidArea) = 0;
        --v128->KernelApcDisable;
        v129 = (_ERESOURCE *)*((_QWORD *)Token + 6);
        LODWORD(NumberOfBytes) = 0;
        ExAcquireResourceSharedLite(v129, 1u);
        TokenLoggingInformationBufferSize = SepGetTokenLoggingInformationBufferSize(
                                              (__int64)Token,
                                              &v134,
                                              &v147,
                                              (unsigned int *)&RemainingSidArea,
                                              &NumberOfBytes);
        v131 = ExAllocatePool2(POOL_FLAG_PAGED, TokenLoggingInformationBufferSize, '  eS');
        v10 = v131;
        if ( v131 )
        {
          SepCopyTokenLoggingInformation(
            (__int64)Token,
            (__int64)v131,
            v132,
            v134,
            v147,
            (unsigned int)RemainingSidArea,
            NumberOfBytes);
          goto LABEL_17;
        }
        goto LABEL_32;
      case TokenLearningMode:
      case MaxTokenInfoClass:
      case TokenIsAppSilo|TokenOwner:
      case TokenLoggingInformation|TokenOwner:
LABEL_216:
        switch ( TokenInformationClass )
        {
          case TokenIsAppSilo:
            *(_DWORD *)TokenInformation = SepSidInTokenSidHash(
                                            (__int64)Token + 808,
                                            0LL,
                                            (unsigned __int8 *)SeAppSiloSid,
                                            0,
                                            1,
                                            0);
            return 0;
          case MaxTokenInfoClass:
            if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            v133 = *((_DWORD *)Token + 50) >> 27;
            break;
          case TokenIsAppSilo|TokenOwner:
            if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            LOBYTE(v133) = *((_BYTE *)Token + 1168);
            break;
          case TokenLoggingInformation|TokenOwner:
            if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
            {
              *(_DWORD *)TokenInformation = SeHasTamperProtection((__int64)Token);
              return 0;
            }
            return STATUS_INVALID_INFO_CLASS;
          default:
            v56 = (*((_DWORD *)Token + 50) & 0x3000000u) >> 24;
LABEL_232:
            *(_DWORD *)TokenInformation = v56;
            return 0;
        }
        *(_BYTE *)TokenInformation = v133 & 1;
        return 0;
      case TokenLearningMode|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v126 = KeGetCurrentThread();
        --v126->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v127 = (char **)*((_QWORD *)Token + 147);
        if ( v127 && *((_DWORD *)Token + 296) )
        {
          v92 = *v127;
          if ( v92 )
          {
            v93 = 4 * (unsigned __int8)v92[1] + 16;
          }
          else
          {
            v93 = 8;
          }
          v94 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v93, '  eS');
          v41 = v94;
          if ( !v94 )
          {
            goto LABEL_13;
          }
          if ( !v92 )
          {
            goto LABEL_136;
          }
          v95 = (void *)**((_QWORD **)Token + 147);
          goto LABEL_135;
        }
        break;
      case MaxTokenInfoClass|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v124 = KeGetCurrentThread();
        --v124->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v125 = *((_QWORD *)Token + 147);
        if ( v125 && *((_DWORD *)Token + 296) >= 2u )
        {
          v92 = *(char **)(v125 + 16);
          if ( v92 )
          {
            v93 = 4 * (unsigned __int8)v92[1] + 16;
          }
          else
          {
            v93 = 8;
          }
          v94 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v93, '  eS');
          v41 = v94;
          if ( !v94 )
          {
            goto LABEL_13;
          }
          if ( !v92 )
          {
            goto LABEL_136;
          }
          v95 = *(void **)(*((_QWORD *)Token + 147) + 16LL);
          goto LABEL_135;
        }
        break;
      default:
        if ( TokenInformationClass != (TokenIsAppSilo|TokenType)
          || !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v119 = KeGetCurrentThread();
        --v119->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v120 = *((_QWORD *)Token + 147);
        if ( v120 )
        {
          if ( *((_DWORD *)Token + 296) >= 3u && SepIsAppSuiteSid(*(_QWORD *)(v120 + 32)) )
          {
            v121 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 147) + 32LL) + 1LL) + 16;
            v122 = ExAllocatePool2(POOL_FLAG_PAGED, v121, '  eS');
            v10 = v122;
            if ( !v122 )
            {
              goto LABEL_13;
            }
            v123 = (char *)(v122 + 2);
            RtlCopySid(v121 - 8, v122 + 2, *(PSID *)(*((_QWORD *)Token + 147) + 32LL));
            *(_QWORD *)v10 = v123;
            goto LABEL_17;
          }
          v36 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, '  eS');
          v10 = v36;
          if ( !v36 )
          {
            goto LABEL_13;
          }
          goto LABEL_169;
        }
        break;
    }
    ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
    v3 = STATUS_INVALID_PARAMETER;
    goto LABEL_213;
  }
  if ( TokenInformationClass == TokenIsSandboxed )
  {
    IsSandboxedToken = SepIsSandboxedToken(Token, KeGetCurrentThread()->PreviousMode);
    goto LABEL_220;
  }
  if ( TokenInformationClass > TokenDeviceGroups )
  {
    if ( TokenInformationClass != TokenProcessTrustLevel )
    {
      if ( TokenInformationClass != TokenPrivateNameSpace )
      {
        if ( TokenInformationClass != TokenBnoIsolation )
        {
          if ( TokenInformationClass == TokenIsLessPrivilegedAppContainer )
          {
            v113 = (*((_DWORD *)Token + 50) & 0x4000) != 0
                && !SepCanTokenMatchAllPackageSid((__int64)Token, *(__int64 *)&TokenInformationClass);
            *(_DWORD *)TokenInformation = v113;
            return 0;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
        v114 = KeGetCurrentThread();
        --v114->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v115 = *((_QWORD *)Token + 144);
        v116 = 16LL;
        if ( v115 )
        {
          v116 = *(unsigned __int16 *)(v115 + 42) + 16LL;
        }
        v36 = ExAllocatePool2(POOL_FLAG_PAGED, v116, '  eS');
        v10 = v36;
        if ( !v36 )
        {
          goto LABEL_13;
        }
        if ( *((_QWORD *)Token + 144) )
        {
          *((_BYTE *)v36 + 8) = 1;
          v37 = v36 + 4;
          *(_QWORD *)v36 = v36 + 4;
          v117 = *((_QWORD *)Token + 144);
          v39 = *(unsigned __int16 *)(v117 + 42);
          v38 = *(unsigned __int16 **)(v117 + 48);
          goto LABEL_40;
        }
        *((_BYTE *)v36 + 8) = 0;
LABEL_169:
        *(_QWORD *)v36 = 0LL;
        goto LABEL_17;
      }
      LOWORD(v55) = *((_WORD *)Token + 101);
      goto LABEL_77;
    }
    v118 = KeGetCurrentThread();
    --v118->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
    v92 = (char *)*((_QWORD *)Token + 138);
    if ( v92 )
    {
      v93 = 4 * (unsigned __int8)v92[1] + 16;
    }
    else
    {
      v93 = 8;
    }
    v94 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v93, '  eS');
    v41 = v94;
    if ( !v94 )
    {
      goto LABEL_13;
    }
    if ( !v92 )
    {
LABEL_136:
      *(_QWORD *)v41 = v92;
LABEL_49:
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      KeLeaveCriticalRegion();
      *TokenInformation = v41;
      return 0;
    }
    v95 = (void *)*((_QWORD *)Token + 138);
LABEL_135:
    v92 = v94 + 8;
    RtlCopySid(v93 - 8, v94 + 8, v95);
    goto LABEL_136;
  }
  switch ( TokenInformationClass )
  {
    case TokenDeviceGroups:
      v104 = KeGetCurrentThread();
      --v104->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v105 = (unsigned int *)*((_QWORD *)Token + 137);
      if ( v105 && (v106 = *v105) != 0 )
      {
        v107 = 16 * v106 + 8;
      }
      else
      {
        v106 = 0;
        v107 = 24;
      }
      v108 = v107;
      if ( v106 )
      {
        v109 = (__int64 *)*((_QWORD *)v105 + 1);
        v110 = v106;
        do
        {
          v111 = *v109;
          v109 += 2;
          v107 += 4 * *(unsigned __int8 *)(v111 + 1) + 8;
          --v110;
        }
        while ( v110 );
        v108 = v107;
      }
      v112 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v108, '  eS');
      if ( !v112 )
      {
        goto LABEL_13;
      }
      *(_OWORD *)v112 = 0LL;
      *((_QWORD *)v112 + 2) = 0LL;
      *(_DWORD *)v112 = v106;
      if ( v106 )
      {
        RtlCopySidAndAttributesArray(
          **((_DWORD **)Token + 137),
          *(PSID_AND_ATTRIBUTES *)(*((_QWORD *)Token + 137) + 8LL),
          v107,
          (PSID_AND_ATTRIBUTES)(v112 + 8),
          &v112[16 * v106 + 8],
          &RemainingSidArea,
          (PULONG)&RemainingSidArea);
      }
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      KeLeaveCriticalRegion();
      *TokenInformation = v112;
      return 0;
    case TokenCapabilities:
      v96 = KeGetCurrentThread();
      --v96->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v97 = *((_DWORD *)Token + 200);
      v98 = 16 * v97 + 24;
      v99 = v98;
      if ( v97 )
      {
        v100 = (__int64 *)*((_QWORD *)Token + 99);
        v101 = v97;
        do
        {
          v102 = *v100;
          v100 += 2;
          v98 += 4 * *(unsigned __int8 *)(v102 + 1) + 8;
          v99 = v98;
          --v101;
        }
        while ( v101 );
      }
      v103 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v99, '  eS');
      v10 = v103;
      if ( !v103 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)v103 = *((_DWORD *)Token + 200);
      RtlCopySidAndAttributesArray(
        *((_DWORD *)Token + 200),
        *((PSID_AND_ATTRIBUTES *)Token + 99),
        v98,
        (PSID_AND_ATTRIBUTES)(v103 + 8),
        &v103[16 * *((_DWORD *)Token + 200) + 24],
        &RemainingSidArea,
        (PULONG)&RemainingSidArea);
      goto LABEL_17;
    case TokenAppContainerSid:
      v91 = KeGetCurrentThread();
      --v91->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v92 = (char *)*((_QWORD *)Token + 98);
      if ( v92 )
      {
        v93 = 4 * (unsigned __int8)v92[1] + 16;
      }
      else
      {
        v93 = 8;
      }
      v94 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v93, '  eS');
      v41 = v94;
      if ( !v94 )
      {
        goto LABEL_13;
      }
      if ( !v92 )
      {
        goto LABEL_136;
      }
      v95 = (void *)*((_QWORD *)Token + 98);
      goto LABEL_135;
    case TokenAppContainerNumber:
      v89 = KeGetCurrentThread();
      --v89->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v90 = *((_QWORD *)Token + 135);
      if ( v90 )
      {
        v3 = *(_DWORD *)(v90 + 40);
      }
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      KeLeaveCriticalRegion();
      *(_DWORD *)TokenInformation = v3;
      return 0;
  }
  if ( (unsigned int)(TokenInformationClass - 33) > 1 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  *TokenInformation = 0LL;
  v81 = (PERESOURCE *)((char *)Token + 48);
  v82 = KeGetCurrentThread();
  --v82->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
  v83 = *((_QWORD *)Token + 137);
  if ( !v83 )
  {
    goto LABEL_119;
  }
  if ( !*(_QWORD *)(v83 + 576) )
  {
    if ( TokenInformationClass == TokenUserClaimAttributes )
    {
      goto LABEL_119;
    }
    v81 = (PERESOURCE *)((char *)Token + 48);
  }
  v84 = *(unsigned int **)(v83 + 584);
  if ( v84 || TokenInformationClass != TokenDeviceClaimAttributes )
  {
    if ( TokenInformationClass == TokenUserClaimAttributes )
    {
      v84 = *(unsigned int **)(v83 + 576);
    }
    AuthzBasepQueryClaimAttributesToken(v84, 0LL, 0, &NumberOfBytes);
    v85 = NumberOfBytes;
    goto LABEL_120;
  }
LABEL_119:
  DWORD2(v142) = 0;
  *(_QWORD *)&v142 = (char *)&v141 + 8;
  v84 = (unsigned int *)&v141;
  v85 = 16;
  *((_QWORD *)&v141 + 1) = (char *)&v141 + 8;
  *((_QWORD *)&v143 + 1) = &v143;
  *(_QWORD *)&v143 = &v143;
LABEL_120:
  v86 = ExAllocatePool2(POOL_FLAG_PAGED, v85, '  eS');
  v87 = v86;
  if ( !v86 )
  {
    v11 = *v81;
    goto LABEL_14;
  }
  v88 = AuthzBasepQueryClaimAttributesToken(v84, v86, v85, &NumberOfBytes);
  ExReleaseResourceLite(*v81);
  KeLeaveCriticalRegion();
  if ( v88 >= 0 )
  {
    *TokenInformation = v87;
  }
  else
  {
    ExFreePoolWithTag(v87, 0);
  }
  return v88;
}

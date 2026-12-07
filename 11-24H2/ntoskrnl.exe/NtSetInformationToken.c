/*
 * XREFs of NtSetInformationToken
 * Callers:
 *     <none>
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     Feature_871661881__private_IsEnabledDeviceUsageNoInline
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlEqualSid
 *     RtlQueryElevationFlags
 *     RtlReadULongFromUser
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeCaptureAcl
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SeCaptureSubjectContext
 *     SeLockSubjectContext
 *     SepAddAgentIdClaimToToken
 *     SepAddAgentIdClaimToTokenShared
 *     SepAppendDefaultDacl
 *     SepAppendPrimaryGroup
 *     SepCaptureAuditPolicy
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 *     SepCreateAgentIdDescriptor
 *     SepDereferenceAgentIdDescriptor
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepDereferenceLowBoxNumberEntry
 *     SepExpandDynamic
 *     SepFreeDefaultDacl
 *     SepFreePrimaryGroup
 *     SepIdAssignableAsGroup
 *     SepIdAssignableAsOwner
 *     SepLinkLogonSessions
 *     SepLocateTokenIntegrity
 *     SepModifyTokenPolicyCounter
 *     SepOneWayLinkLogonSessions
 *     SepReleaseAuditPolicy
 *     SepReleaseTokenSecurityAttributesAndOperationsInformation
 *     SepRemoveAceFromTokenDefaultDacl
 *     SepRemoveTokenLogonSession
 *     SepShouldSetDelinkFlags
 *     SepStopReferencingLogonSession
 *     SepUpdateAgentIdDescriptor
 *     SeReleaseAcl
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSessionIdToken
 *     SeSetVirtualizationToken
 *     SeSinglePrivilegeCheck
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     SeUnlockSubjectContext
 */

NTSTATUS __stdcall NtSetInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength)
{
  SIZE_T v4; // r12
  HANDLE v7; // rsi
  NTSTATUS v8; // edi
  KPROCESSOR_MODE PreviousMode; // r15
  ACCESS_MASK v10; // edx
  NTSTATUS result; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  PVOID v14; // rsi
  ULONG v15; // ebx
  NTSTATUS v16; // ebx
  int v17; // eax
  char *v18; // rcx
  struct _KTHREAD *v19; // rax
  PERESOURCE *v20; // rsi
  PVOID v21; // rbx
  unsigned int v22; // edx
  __int64 v23; // r8
  __int64 v24; // r9
  char *v25; // rcx
  __int64 v26; // rcx
  _WORD *v27; // r14
  void *v28; // rcx
  unsigned int v29; // esi
  struct _KTHREAD *v30; // rax
  PERESOURCE *v31; // r14
  _QWORD *v32; // rbx
  __int64 v33; // rax
  unsigned int v34; // ebx
  struct _KTHREAD *v35; // rax
  char v36; // al
  int v37; // ebx
  struct _KTHREAD *v38; // rax
  PERESOURCE *v39; // r14
  __int32 v40; // ebx
  __int32 v41; // ebx
  __int32 v42; // ebx
  struct _KTHREAD *v43; // rax
  _QWORD *v44; // rdx
  int v45; // eax
  unsigned int v46; // eax
  struct _KTHREAD *v47; // rax
  PVOID v48; // rbx
  _QWORD *v49; // rdx
  _ERESOURCE *v50; // rcx
  struct _KTHREAD *v51; // rax
  char v52; // bl
  __int64 v53; // r8
  __int64 v54; // r9
  struct _KTHREAD *v55; // rax
  struct _KTHREAD *v56; // rax
  _QWORD *v57; // r8
  char *v58; // rbx
  _OWORD *v59; // rcx
  __int32 v60; // ebx
  __int32 v61; // ebx
  __int32 v62; // ebx
  __int32 v63; // ebx
  int v64; // ebx
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  char v68; // al
  PVOID Pool2; // rbx
  struct _KTHREAD *v70; // rax
  PERESOURCE *v71; // r14
  _QWORD *v72; // rsi
  void *v73; // rcx
  NTSTATUS updated; // eax
  char v75; // al
  PVOID v76; // rsi
  struct _KTHREAD *v77; // rax
  PERESOURCE *v78; // r14
  _DWORD *v79; // rbx
  __int64 v80; // r8
  int v81; // eax
  struct _KTHREAD *v82; // rax
  int v83; // eax
  unsigned int v84; // eax
  struct _KTHREAD *v85; // rax
  PERESOURCE *v86; // rbx
  int v87; // ebx
  BOOLEAN v88; // al
  int v89; // ecx
  PVOID v90; // rbx
  char ShouldSetDelinkFlags; // r14
  struct _KTHREAD *v92; // rcx
  PERESOURCE *v93; // rsi
  int *v94; // rdx
  _DWORD *v95; // rbx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  char *v98; // rbx
  void *v99; // rcx
  void *v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // r8
  struct _KTHREAD *v103; // rax
  _QWORD *v104; // rdx
  int v105; // eax
  unsigned int v106; // eax
  bool v107; // r13
  PSID *v108; // r12
  unsigned __int16 *v109; // rbx
  int v110; // ecx
  int v111; // ecx
  ULONG v112; // r14d
  struct _KTHREAD *v113; // rax
  char *v114; // rbx
  PVOID *TokenIntegrity; // rax
  PSID *v116; // r12
  int v117; // eax
  int v118; // esi
  ULONG v119; // ecx
  ULONG v120; // eax
  PSID v121; // rsi
  int v122; // ecx
  struct _KTHREAD *v123; // rax
  PACCESS_TOKEN PrimaryToken; // rbx
  void *v125; // rsi
  int v126; // ecx
  ULONG v127; // eax
  _ERESOURCE *v128; // rcx
  PSID v129; // rsi
  int v130; // ecx
  ULONG v131; // eax
  int v132; // r13d
  int v133; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v135; // ecx
  void *v136; // rcx
  void *v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // r8
  PSID v140; // rsi
  int v141; // ecx
  void *v142; // rcx
  void *v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r8
  signed __int32 v146[8]; // [rsp+0h] [rbp-1A8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-188h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-180h]
  __int64 v149; // [rsp+30h] [rbp-178h]
  PVOID Token; // [rsp+50h] [rbp-158h] BYREF
  NTSTATUS v151; // [rsp+58h] [rbp-150h]
  char v152; // [rsp+5Ch] [rbp-14Ch]
  KPROCESSOR_MODE v153; // [rsp+5Dh] [rbp-14Bh]
  unsigned int v154; // [rsp+60h] [rbp-148h] BYREF
  PVOID P; // [rsp+68h] [rbp-140h]
  __int64 v157; // [rsp+70h] [rbp-138h] BYREF
  PVOID Sid; // [rsp+78h] [rbp-130h]
  _RTL_ELEVATION_FLAGS Flags; // [rsp+80h] [rbp-128h] BYREF
  int v160; // [rsp+84h] [rbp-124h]
  _RTL_ELEVATION_FLAGS v161; // [rsp+88h] [rbp-120h] BYREF
  __int64 v162; // [rsp+90h] [rbp-118h] BYREF
  PSID Sid1; // [rsp+98h] [rbp-110h] BYREF
  PVOID v164; // [rsp+A0h] [rbp-108h] BYREF
  PVOID v165; // [rsp+A8h] [rbp-100h] BYREF
  _OWORD *v166; // [rsp+B0h] [rbp-F8h] BYREF
  int v167; // [rsp+B8h] [rbp-F0h]
  int v168; // [rsp+BCh] [rbp-ECh]
  int v169; // [rsp+C0h] [rbp-E8h] BYREF
  int v170; // [rsp+C4h] [rbp-E4h]
  __int64 v171; // [rsp+C8h] [rbp-E0h] BYREF
  PSID *v172; // [rsp+D0h] [rbp-D8h] BYREF
  const void *v173[2]; // [rsp+D8h] [rbp-D0h] BYREF
  _WORD v174[2]; // [rsp+E8h] [rbp-C0h] BYREF
  int v175; // [rsp+ECh] [rbp-BCh]
  PVOID v176; // [rsp+F0h] [rbp-B8h]
  int v177; // [rsp+F8h] [rbp-B0h]
  unsigned int v178[2]; // [rsp+FCh] [rbp-ACh] BYREF
  __int64 v179; // [rsp+104h] [rbp-A4h] BYREF
  __int64 v180; // [rsp+110h] [rbp-98h]
  PERESOURCE *v181; // [rsp+118h] [rbp-90h]
  int v182; // [rsp+120h] [rbp-88h]
  int v183; // [rsp+124h] [rbp-84h]
  struct _SECURITY_SUBJECT_CONTEXT v184; // [rsp+128h] [rbp-80h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+148h] [rbp-60h] BYREF
  void *v186; // [rsp+168h] [rbp-40h]
  void *v187; // [rsp+170h] [rbp-38h]
  HANDLE v188; // [rsp+1B0h] [rbp+8h]

  v188 = TokenHandle;
  v4 = TokenInformationLength;
  v7 = TokenHandle;
  v8 = 0;
  v152 = 0;
  v154 = 0;
  v171 = 0LL;
  v172 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v153 = PreviousMode;
  if ( PreviousMode && TokenInformationLength )
  {
    if ( ((unsigned __int8)TokenInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    TokenHandle = (char *)TokenInformation + TokenInformationLength;
  }
  if ( (unsigned int)TokenInformationClass > (TokenLearningMode|TokenType)
    || (TokenHandle = (HANDLE)0x41024802F8B5070LL, !_bittest64((const __int64 *)&TokenHandle, TokenInformationClass)) )
  {
    if ( !(unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(TokenHandle) )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    Flags.Flags = 0;
    if ( RtlQueryElevationFlags(&Flags) < 0 || (Flags.Flags & 0x18) != 0x10 || TokenInformationClass != -2 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
  }
  if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline()
    && TokenInformationClass == (TokenIsAppSilo|TokenOwner) )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  v10 = 128;
  if ( TokenInformationClass == TokenSessionId )
  {
    v10 = 384;
  }
  else if ( TokenInformationClass == TokenLinkedToken || TokenInformationClass == -2 )
  {
    v10 = 136;
  }
  Token = 0LL;
  result = ObReferenceObjectByHandle(v7, v10, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Token, 0LL);
  v14 = Token;
  P = Token;
  if ( result < 0 )
  {
    return result;
  }
  if ( TokenInformationClass > TokenVirtualizationEnabled )
  {
    v60 = TokenInformationClass - 25;
    if ( v60 )
    {
      v61 = v60 - 1;
      if ( v61 )
      {
        v62 = v61 - 1;
        if ( v62 )
        {
          v63 = v62 - 2;
          if ( !v63 )
          {
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (_DWORD)v4 != 4 )
              {
                goto LABEL_109;
              }
              if ( PreviousMode )
              {
                ULongFromUser = RtlReadULongFromUser((unsigned int *)TokenInformation);
                v168 = ULongFromUser;
              }
              else
              {
                ULongFromUser = *(_DWORD *)TokenInformation;
                v168 = *(_DWORD *)TokenInformation;
                v14 = Token;
              }
              if ( ULongFromUser )
              {
                v16 = STATUS_NOT_SUPPORTED;
                goto LABEL_71;
              }
              if ( (*((_DWORD *)v14 + 50) & 0x4000) == 0 )
              {
                v16 = STATUS_NOT_APPCONTAINER;
                goto LABEL_71;
              }
              if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
              {
                goto LABEL_30;
              }
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v39 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v146, 0);
              v98 = (char *)Token;
              SepRemoveAceFromTokenDefaultDacl((__int64)Token, *((void **)Token + 98));
              *((_DWORD *)v14 + 50) &= ~0x4000u;
              v99 = (void *)*((_QWORD *)v98 + 98);
              if ( v99 )
              {
                ExFreePoolWithTag(v99, 0);
                *((_QWORD *)v98 + 98) = 0LL;
              }
              v100 = (void *)*((_QWORD *)v98 + 99);
              if ( v100 )
              {
                ExFreePoolWithTag(v100, 0);
                *((_QWORD *)v98 + 99) = 0LL;
                *((_DWORD *)v98 + 200) = 0;
                memset_0(v98 + 808, 0, 0x110uLL);
              }
              v101 = *((_QWORD *)v98 + 135);
              if ( v101 )
              {
                SepDereferenceLowBoxNumberEntry(*((_DWORD *)v98 + 30), v101);
                *((_QWORD *)v98 + 135) = 0LL;
              }
              v102 = *((_QWORD *)v98 + 136);
              if ( v102 )
              {
                SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v98 + 27) + 96LL, 0, v102, 0LL);
                *((_QWORD *)v98 + 136) = 0LL;
              }
LABEL_95:
              _InterlockedOr(v146, 0);
              ExReleaseResourceLite(v39[6]);
              KeLeaveCriticalRegion();
              v16 = 0;
LABEL_121:
              v14 = Token;
              goto LABEL_71;
            }
            goto LABEL_167;
          }
          v64 = v63 - 10;
          if ( !v64 )
          {
            v165 = 0LL;
            if ( !TokenInformation || (unsigned int)v4 < 0x10 )
            {
              goto LABEL_109;
            }
            v16 = SepCaptureTokenSecurityAttributesAndOperationsInformation(
                    (unsigned __int64 *)TokenInformation,
                    PreviousMode,
                    (unsigned __int64 **)&v165);
            if ( v16 < 0 )
            {
              goto LABEL_71;
            }
            v88 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
            v89 = v16;
            if ( !v88 )
            {
              v89 = -1073741727;
            }
            v16 = v89;
            v151 = v89;
            if ( v89 < 0 )
            {
              SepReleaseTokenSecurityAttributesAndOperationsInformation((PVOID *)v165, PreviousMode);
              goto LABEL_71;
            }
            v90 = v165;
            ShouldSetDelinkFlags = SepShouldSetDelinkFlags(*((_DWORD **)v165 + 1), *(_QWORD *)v165);
            v92 = KeGetCurrentThread();
            --v92->KernelApcDisable;
            v93 = (PERESOURCE *)Token;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
            _InterlockedOr(v146, 0);
            v94 = (int *)*((_QWORD *)v90 + 1);
            v95 = Token;
            v151 = AuthzBasepSetSecurityAttributesToken(*((_DWORD **)Token + 97), v94, *(_QWORD *)v165);
            if ( v151 >= 0 && ShouldSetDelinkFlags )
            {
              v95[50] |= 0x20000u;
            }
            *((_QWORD *)v95 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
            _InterlockedOr(v146, 0);
            ExReleaseResourceLite(v93[6]);
            KeLeaveCriticalRegion();
            SepReleaseTokenSecurityAttributesAndOperationsInformation((PVOID *)v165, PreviousMode);
            goto LABEL_210;
          }
          v65 = v64 - 3;
          if ( v65 )
          {
            v66 = v65 - 3;
            if ( v66 )
            {
              v67 = v66 - 7;
              if ( !v67 )
              {
                if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( (_DWORD)v4 != 4 )
                  {
                    goto LABEL_109;
                  }
                  if ( PreviousMode )
                  {
                    v81 = RtlReadULongFromUser((unsigned int *)TokenInformation);
                  }
                  else
                  {
                    v81 = *(_DWORD *)TokenInformation;
                  }
                  v160 = v81;
                  v82 = KeGetCurrentThread();
                  --v82->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
                  _InterlockedOr(v146, 0);
                  v44 = Token;
                  v83 = *((_DWORD *)Token + 292);
                  if ( v160 )
                  {
                    v84 = v83 | 1;
                  }
                  else
                  {
                    v84 = v83 & 0xFFFFFFFE;
                  }
                  *((_DWORD *)Token + 292) = v84;
LABEL_106:
                  v44[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                  _InterlockedOr(v146, 0);
                  v14 = Token;
                  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
                  KeLeaveCriticalRegion();
                  goto LABEL_107;
                }
                goto LABEL_167;
              }
              if ( v67 != 6 )
              {
                return STATUS_INVALID_PARAMETER;
              }
              if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
                {
                  HIDWORD(v173[0]) = 0;
                  if ( !TokenInformation || !(_DWORD)v4 || (v4 & 1) != 0 || (unsigned int)v4 > 0xFFFC )
                  {
                    goto LABEL_90;
                  }
                  v68 = BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
                  if ( PreviousMode
                    && ((v68 & 7) == 0 || (v68 & 0xF0) != 0x30)
                    && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                  {
                    goto LABEL_146;
                  }
                  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, '  eS');
                  P = Pool2;
                  if ( Pool2 )
                  {
                    if ( PreviousMode && ((unsigned __int8)TokenInformation & 1) != 0 )
                    {
                      ExRaiseDatatypeMisalignment();
                    }
                    memmove(Pool2, TokenInformation, v4);
                    v173[1] = Pool2;
                    LOWORD(v173[0]) = v4;
                    WORD1(v173[0]) = v4;
                    v70 = KeGetCurrentThread();
                    --v70->KernelApcDisable;
                    v71 = (PERESOURCE *)Token;
                    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
                    _InterlockedOr(v146, 0);
                    v72 = Token;
                    if ( !*((_BYTE *)Token + 205) || (*((_DWORD *)Token + 292) & 2) != 0 )
                    {
                      if ( (*((_DWORD *)Token + 292) & 2) != 0 )
                      {
                        v73 = (void *)*((_QWORD *)Token + 149);
                        v164 = v73;
                        if ( v73 )
                        {
                          updated = SepUpdateAgentIdDescriptor((ULONG_PTR)v73, v173);
                        }
                        else
                        {
                          updated = SepCreateAgentIdDescriptor(v173, (_QWORD *)Token + 149);
                        }
                        v16 = updated;
                        v151 = updated;
                      }
                      else
                      {
                        v164 = 0LL;
                        v16 = SepCreateAgentIdDescriptor(v173, &v164);
                        v151 = v16;
                        if ( v16 >= 0 )
                        {
                          v16 = SepAddAgentIdClaimToTokenShared((__int64)v72, (__int64)v173);
                          v151 = v16;
                        }
                        if ( v16 >= 0 )
                        {
                          v72[149] = v164;
                          v164 = 0LL;
                          *((_DWORD *)v72 + 292) |= 2u;
                        }
                        SepDereferenceAgentIdDescriptor(v164);
                      }
                      if ( v16 >= 0 )
                      {
                        v72[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                        v16 = v151;
                      }
                    }
                    else
                    {
                      v16 = STATUS_TOKEN_ALREADY_IN_USE;
                    }
                    _InterlockedOr(v146, 0);
                    ExReleaseResourceLite(v71[6]);
                    KeLeaveCriticalRegion();
                    ExFreePoolWithTag(P, 0);
                    goto LABEL_121;
                  }
                  goto LABEL_148;
                }
LABEL_167:
                v16 = STATUS_INVALID_INFO_CLASS;
                goto LABEL_71;
              }
              if ( !(unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
              {
                goto LABEL_167;
              }
              v175 = 0;
              if ( !TokenInformation || !(_DWORD)v4 || (v4 & 1) != 0 || (unsigned int)v4 > 0xFFFC )
              {
                goto LABEL_90;
              }
              v75 = BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
              if ( ((v75 & 7) == 0 || (v75 & 0xF0) != 0x30) && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
              {
LABEL_146:
                v16 = STATUS_PRIVILEGE_NOT_HELD;
                goto LABEL_121;
              }
              v76 = ExAllocatePool2(POOL_FLAG_PAGED, v4, '  eS');
              Sid = v76;
              if ( !v76 )
              {
LABEL_148:
                v16 = STATUS_INSUFFICIENT_RESOURCES;
                goto LABEL_121;
              }
              if ( PreviousMode && ((unsigned __int8)TokenInformation & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              memmove(v76, TokenInformation, v4);
              v176 = v76;
              v174[0] = v4;
              v174[1] = v4;
              v77 = KeGetCurrentThread();
              --v77->KernelApcDisable;
              v78 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v146, 0);
              v79 = Token;
              v151 = SepAddAgentIdClaimToToken((__int64)Token, (__int64)v174, v80);
              if ( v151 >= 0 )
              {
                v79[292] |= 2u;
                *((_QWORD *)v79 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
              }
              _InterlockedOr(v146, 0);
              ExReleaseResourceLite(v78[6]);
              KeLeaveCriticalRegion();
              ExFreePoolWithTag(v76, 0);
LABEL_210:
              v16 = v151;
              goto LABEL_121;
            }
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              goto LABEL_30;
            }
            if ( (_DWORD)v4 != 4 )
            {
              goto LABEL_109;
            }
            v183 = *(_DWORD *)TokenInformation;
            if ( !v183 && (*((_DWORD *)v14 + 50) & 0x80000) != 0 )
            {
              v85 = KeGetCurrentThread();
              --v85->KernelApcDisable;
              v86 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v146, 0);
              *((_DWORD *)v14 + 50) &= ~0x80000u;
              *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
              _InterlockedOr(v146, 0);
              ExReleaseResourceLite(v86[6]);
              KeLeaveCriticalRegion();
              v14 = Token;
            }
LABEL_241:
            v16 = 0;
            goto LABEL_71;
          }
          if ( (_DWORD)v4 == 4 )
          {
            v87 = *(_DWORD *)TokenInformation;
            v177 = *(_DWORD *)TokenInformation;
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              goto LABEL_30;
            }
            v17 = SeSetPrivateNameSpaceToken((__int64)v14, v87);
            goto LABEL_32;
          }
        }
        else if ( (_DWORD)v4 == 4 )
        {
          v169 = *(_DWORD *)TokenInformation;
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            goto LABEL_30;
          }
          if ( *((_BYTE *)v14 + 204) )
          {
            v16 = STATUS_TOKEN_ALREADY_IN_USE;
            goto LABEL_71;
          }
          v17 = SeSetMandatoryPolicyToken((__int64)v14, &v169);
          goto LABEL_32;
        }
LABEL_109:
        v16 = STATUS_INFO_LENGTH_MISMATCH;
        goto LABEL_71;
      }
      if ( (_DWORD)v4 != 4 )
      {
        goto LABEL_109;
      }
      v170 = *(_DWORD *)TokenInformation;
      if ( v170 && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_30;
      }
      v103 = KeGetCurrentThread();
      --v103->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v146, 0);
      v104 = Token;
      v105 = *((_DWORD *)Token + 50);
      if ( v170 )
      {
        v106 = v105 | 0x1000;
      }
      else
      {
        v106 = v105 & 0xFFFFEFFF;
      }
      *((_DWORD *)Token + 50) = v106;
      v104[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v146, 0);
      v14 = Token;
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      KeLeaveCriticalRegion();
      goto LABEL_241;
    }
    v107 = 0;
    if ( (unsigned int)v4 < 0x10 )
    {
      goto LABEL_109;
    }
    v17 = SeCaptureSidAndAttributesArray(
            (char *)TokenInformation,
            1u,
            PreviousMode,
            0LL,
            0,
            (__int64)HandleInformation,
            v149,
            (PVOID *)&v172,
            v178);
    v151 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_32;
    }
    v108 = v172;
    v109 = (unsigned __int16 *)*v172;
    v110 = *(_DWORD *)((char *)*v172 + 2) - *(_DWORD *)((char *)SeUntrustedMandatorySid + 2);
    if ( !v110 )
    {
      v110 = v109[3] - *((unsigned __int16 *)SeUntrustedMandatorySid + 3);
    }
    if ( v110 )
    {
LABEL_247:
      ObfDereferenceObject(v14);
      SeReleaseLuidAndAttributesArray(v108, PreviousMode);
      return STATUS_INVALID_LABEL;
    }
    v111 = *RtlSubAuthorityCountSid(*v172);
    if ( (_BYTE)v111 )
    {
      v112 = *RtlSubAuthoritySid(v109, v111 - 1);
      if ( v112 > 0x4000 )
      {
        goto LABEL_247;
      }
    }
    else
    {
      v112 = 0;
    }
    v113 = KeGetCurrentThread();
    --v113->KernelApcDisable;
    v181 = (PERESOURCE *)Token;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
    _InterlockedOr(v146, 0);
    v114 = (char *)Token;
    TokenIntegrity = (PVOID *)SepLocateTokenIntegrity((__int64)Token);
    v116 = TokenIntegrity;
    if ( !TokenIntegrity )
    {
      v16 = STATUS_INVALID_LABEL;
LABEL_313:
      _InterlockedOr(v146, 0);
      ExReleaseResourceLite(v181[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(Token);
      SeReleaseLuidAndAttributesArray(v172, PreviousMode);
      return v16;
    }
    Sid = *TokenIntegrity;
    v117 = *RtlSubAuthorityCountSid(Sid);
    LODWORD(P) = v117;
    v118 = v117;
    if ( (_BYTE)v117 )
    {
      v119 = *RtlSubAuthoritySid(Sid, v117 - 1);
      LOBYTE(v117) = (_BYTE)P;
    }
    else
    {
      v119 = 0;
    }
    if ( v112 <= v119 )
    {
      if ( (_BYTE)v117 )
      {
        v120 = *RtlSubAuthoritySid(Sid, v118 - 1);
      }
      else
      {
        v120 = 0;
      }
      if ( v112 < v120 )
      {
        if ( (unsigned int)Feature_871661881__private_IsEnabledDeviceUsageNoInline() )
        {
          v161.Flags = 0;
          RtlQueryElevationFlags(&v161);
          if ( (v161.Flags & 0x18) == 0x10 )
          {
            v121 = *v116;
            v122 = *RtlSubAuthorityCountSid(*v116);
            if ( (_BYTE)v122 )
            {
              if ( *RtlSubAuthoritySid(v121, v122 - 1) >= 0x3000 )
              {
                memset(&SubjectContext, 0, sizeof(SubjectContext));
                SeCaptureSubjectContext(&SubjectContext);
                v123 = KeGetCurrentThread();
                --v123->KernelApcDisable;
                PrimaryToken = SubjectContext.PrimaryToken;
                ExAcquireResourceSharedLite(*((PERESOURCE *)SubjectContext.PrimaryToken + 6), 1u);
                v125 = *(void **)SepLocateTokenIntegrity((__int64)PrimaryToken);
                v126 = *RtlSubAuthorityCountSid(v125);
                if ( (_BYTE)v126 )
                {
                  v127 = *RtlSubAuthoritySid(v125, v126 - 1);
                }
                else
                {
                  v127 = 0;
                }
                v128 = (_ERESOURCE *)*((_QWORD *)PrimaryToken + 6);
                if ( v127 < 0x3000 )
                {
                  ExReleaseResourceLite(v128);
                  KeLeaveCriticalRegion();
                  SeReleaseSubjectContext(&SubjectContext);
                  v16 = STATUS_ACCESS_DENIED;
                  goto LABEL_313;
                }
                ExReleaseResourceLite(v128);
                KeLeaveCriticalRegion();
                SeReleaseSubjectContext(&SubjectContext);
                v114 = (char *)Token;
              }
            }
          }
        }
        *((_DWORD *)v114 + 50) &= ~0x1000u;
      }
    }
    else
    {
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        v16 = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_313;
      }
      if ( v114[204] )
      {
        v16 = STATUS_TOKEN_ALREADY_IN_USE;
        goto LABEL_313;
      }
    }
    if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
    {
      v129 = *v116;
      v130 = *RtlSubAuthorityCountSid(*v116);
      v131 = (_BYTE)v130 ? *RtlSubAuthoritySid(v129, v130 - 1) : 0;
      if ( v112 >= v131 )
      {
        memset(&v184, 0, sizeof(v184));
        SeCaptureSubjectContext(&v184);
        SeLockSubjectContext(&v184);
        v132 = *((_DWORD *)v184.PrimaryToken + 50);
        SeUnlockSubjectContext(&v184);
        SeReleaseSubjectContext(&v184);
        v107 = (v132 & 0x4000) == 0;
      }
    }
    v133 = *((unsigned __int8 *)*v116 + 1);
    if ( (_BYTE)v133 )
    {
      *RtlSubAuthoritySid(*v116, v133 - 1) = v112;
      if ( v112 < 0x3000 )
      {
        *((_QWORD *)v114 + 9) &= 0xFFFFFFEEDFE9F97BuLL;
        *((_QWORD *)v114 + 10) &= 0xFFFFFFEEDFE9F97BuLL;
      }
      if ( v112 >= 0x2000 )
      {
        IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
        v135 = *((_DWORD *)v114 + 50) & 0x4000;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( v135 && v107 )
          {
            SepRemoveAceFromTokenDefaultDacl((__int64)v114, *((void **)v114 + 98));
            *((_DWORD *)v114 + 50) &= ~0x4000u;
            v136 = (void *)*((_QWORD *)v114 + 98);
            if ( v136 )
            {
              ExFreePoolWithTag(v136, 0);
              *((_QWORD *)v114 + 98) = 0LL;
            }
            v137 = (void *)*((_QWORD *)v114 + 99);
            if ( v137 )
            {
              ExFreePoolWithTag(v137, 0);
              *((_QWORD *)v114 + 99) = 0LL;
              *((_DWORD *)v114 + 200) = 0;
              memset_0(v114 + 808, 0, 0x110uLL);
            }
            v138 = *((_QWORD *)v114 + 135);
            if ( v138 )
            {
              SepDereferenceLowBoxNumberEntry(*((_DWORD *)v114 + 30), v138);
              *((_QWORD *)v114 + 135) = 0LL;
            }
            v139 = *((_QWORD *)v114 + 136);
            if ( v139 )
            {
              SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v114 + 27) + 96LL, 0, v139, 0LL);
              *((_QWORD *)v114 + 136) = 0LL;
            }
          }
          v140 = *v116;
          v141 = *RtlSubAuthorityCountSid(*v116);
          if ( (_BYTE)v141 && *RtlSubAuthoritySid(v140, v141 - 1) >= 0x2000 )
          {
            *((_DWORD *)v114 + 50) |= 0x2000u;
          }
        }
        else
        {
          if ( v135 )
          {
            SepRemoveAceFromTokenDefaultDacl((__int64)v114, *((void **)v114 + 98));
            *((_DWORD *)v114 + 50) &= ~0x4000u;
            v142 = (void *)*((_QWORD *)v114 + 98);
            if ( v142 )
            {
              ExFreePoolWithTag(v142, 0);
              *((_QWORD *)v114 + 98) = 0LL;
            }
            v143 = (void *)*((_QWORD *)v114 + 99);
            if ( v143 )
            {
              ExFreePoolWithTag(v143, 0);
              *((_QWORD *)v114 + 99) = 0LL;
              *((_DWORD *)v114 + 200) = 0;
              memset_0(v114 + 808, 0, 0x110uLL);
            }
            v144 = *((_QWORD *)v114 + 135);
            if ( v144 )
            {
              SepDereferenceLowBoxNumberEntry(*((_DWORD *)v114 + 30), v144);
              *((_QWORD *)v114 + 135) = 0LL;
            }
            v145 = *((_QWORD *)v114 + 136);
            if ( v145 )
            {
              SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v114 + 27) + 96LL, 0, v145, 0LL);
              *((_QWORD *)v114 + 136) = 0LL;
            }
          }
          *((_DWORD *)v114 + 50) |= 0x2000u;
        }
      }
      else
      {
        *((_QWORD *)v114 + 9) &= 0x202800000uLL;
        *((_QWORD *)v114 + 10) &= 0x202800000uLL;
        *((_DWORD *)v114 + 50) &= ~0x2000u;
      }
      *((_QWORD *)v114 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      v16 = 0;
    }
    else
    {
      v16 = STATUS_INVALID_PARAMETER;
    }
    goto LABEL_313;
  }
  if ( TokenInformationClass == TokenVirtualizationEnabled )
  {
    if ( (_DWORD)v4 != 4 )
    {
      goto LABEL_109;
    }
    v182 = *(_DWORD *)TokenInformation;
    SeSetVirtualizationToken((__int64)Token, v182);
LABEL_107:
    v16 = 0;
    goto LABEL_71;
  }
  if ( TokenInformationClass > TokenSessionReference )
  {
    v40 = TokenInformationClass - 16;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( v41 )
      {
        v42 = v41 - 2;
        if ( !v42 )
        {
          if ( (_DWORD)v4 == 8 )
          {
            v187 = *(void **)TokenInformation;
            v17 = SepLinkLogonSessions((__int64)Token, v187, PreviousMode);
            goto LABEL_32;
          }
          goto LABEL_109;
        }
        if ( v42 == 4 )
        {
          if ( (_DWORD)v4 != 4 )
          {
            goto LABEL_109;
          }
          v167 = *(_DWORD *)TokenInformation;
          if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, PreviousMode) )
          {
            goto LABEL_30;
          }
          v43 = KeGetCurrentThread();
          --v43->KernelApcDisable;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
          _InterlockedOr(v146, 0);
          v44 = Token;
          v45 = *((_DWORD *)Token + 50);
          if ( v167 )
          {
            v46 = v45 | 0x200;
          }
          else
          {
            v46 = v45 & 0xFFFFFDFF;
          }
          *((_DWORD *)Token + 50) = v46;
          goto LABEL_106;
        }
        return STATUS_INVALID_PARAMETER;
      }
      if ( (_DWORD)v4 != 8 )
      {
        goto LABEL_109;
      }
      v180 = *(_QWORD *)TokenInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_30;
      }
      v47 = KeGetCurrentThread();
      --v47->KernelApcDisable;
      v48 = Token;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v146, 0);
      v49 = Token;
      if ( !*((_QWORD *)Token + 28) )
      {
        *((_QWORD *)Token + 28) = v180;
      }
      v49[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v146, 0);
      v50 = (_ERESOURCE *)*((_QWORD *)v48 + 6);
    }
    else
    {
      v166 = 0LL;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_30;
      }
      v51 = KeGetCurrentThread();
      --v51->KernelApcDisable;
      v14 = Token;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v52 = *((_BYTE *)v14 + 119);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      if ( v52 )
      {
        goto LABEL_90;
      }
      if ( TokenInformation )
      {
        v16 = SepCaptureAuditPolicy(
                (__int64)TokenInformation,
                PreviousMode,
                v53,
                v54,
                (int)Object,
                (int)HandleInformation,
                &v166);
        v151 = v16;
        if ( v16 < 0 )
        {
          goto LABEL_71;
        }
        v56 = KeGetCurrentThread();
        --v56->KernelApcDisable;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
        _InterlockedOr(v146, 0);
        *((_BYTE *)v14 + 119) = 2;
        v57 = Token;
        v58 = (char *)Token + 88;
        v59 = v166;
        *(_OWORD *)((char *)Token + 88) = *v166;
        *((_QWORD *)v58 + 2) = *((_QWORD *)v59 + 2);
        *((_DWORD *)v58 + 6) = *((_DWORD *)v59 + 6);
        *((_WORD *)v58 + 14) = *((_WORD *)v59 + 14);
        v58[30] = *((_BYTE *)v59 + 30);
        v57[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
        _InterlockedOr(v146, 0);
        ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
        KeLeaveCriticalRegion();
        SepModifyTokenPolicyCounter((__int64)v58, 1);
        ObfDereferenceObject(Token);
        SepReleaseAuditPolicy(v166, PreviousMode);
        return 0;
      }
      v55 = KeGetCurrentThread();
      --v55->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
      _InterlockedOr(v146, 0);
      *((_BYTE *)v14 + 119) = 1;
      *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v146, 0);
      v50 = (_ERESOURCE *)*((_QWORD *)v14 + 6);
    }
    ExReleaseResourceLite(v50);
    KeLeaveCriticalRegion();
    v16 = 0;
    goto LABEL_121;
  }
  switch ( TokenInformationClass )
  {
    case 14:
      if ( (_DWORD)v4 != 4 )
      {
        goto LABEL_109;
      }
      v37 = *(_DWORD *)TokenInformation;
      HIDWORD(v179) = *(_DWORD *)TokenInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_30;
      }
      if ( v37 )
      {
LABEL_90:
        v16 = STATUS_INVALID_PARAMETER;
        goto LABEL_71;
      }
      v38 = KeGetCurrentThread();
      --v38->KernelApcDisable;
      v39 = (PERESOURCE *)Token;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v146, 0);
      v14 = Token;
      if ( (*((_DWORD *)Token + 50) & 0x20) == 0 )
      {
        if ( SeTokenLeakTracking )
        {
          SepRemoveTokenLogonSession((__int64)Token);
        }
        v16 = SepStopReferencingLogonSession((__int64)v14);
        v151 = v16;
        if ( v16 < 0 )
        {
          goto LABEL_71;
        }
      }
      goto LABEL_95;
    case -2:
      if ( (_DWORD)v4 == 8 )
      {
        v186 = *(void **)TokenInformation;
        v17 = SepOneWayLinkLogonSessions((__int64)Token, v186, PreviousMode);
        goto LABEL_32;
      }
      goto LABEL_109;
    case 4:
      if ( (unsigned int)v4 < 8 )
      {
        goto LABEL_69;
      }
      Sid1 = *(PSID *)TokenInformation;
      v16 = SeCaptureSid(Sid1, PreviousMode, v12, v13, (int)Object, 1, &Sid1);
      v151 = v16;
      if ( v16 < 0 )
      {
        goto LABEL_71;
      }
      v34 = 0;
      v35 = KeGetCurrentThread();
      --v35->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v146, 0);
      while ( 1 )
      {
        if ( v34 >= *((_DWORD *)v14 + 31) )
        {
          _InterlockedOr(v146, 0);
          ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
          KeLeaveCriticalRegion();
          ObfDereferenceObject(v14);
          SeReleaseSid(Sid1, PreviousMode, 1);
          return STATUS_INVALID_OWNER;
        }
        if ( RtlEqualSid(Sid1, *(PSID *)(*((_QWORD *)v14 + 19) + 16LL * v34)) )
        {
          break;
        }
        ++v34;
      }
      if ( SepIdAssignableAsOwner((__int64)v14, v34) )
      {
        *((_DWORD *)v14 + 36) = v34;
        v36 = 1;
        v152 = 1;
        v151 = 0;
      }
      else
      {
        v151 = STATUS_INVALID_OWNER;
        v36 = v152;
      }
      if ( v36 )
      {
        Sid = (PVOID)(ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement));
        *((_QWORD *)v14 + 7) = Sid;
      }
      _InterlockedOr(v146, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v14);
      SeReleaseSid(Sid1, PreviousMode, 1);
      return v151;
    case 5:
      if ( (unsigned int)v4 < 8 )
      {
        goto LABEL_69;
      }
      v162 = *(_QWORD *)TokenInformation;
      v16 = SeCaptureSid((_BYTE *)v162, PreviousMode, v12, v13, (int)Object, 1, (PSID *)&v162);
      v151 = v16;
      v28 = v14;
      if ( v16 < 0 )
      {
LABEL_72:
        ObfDereferenceObject(v28);
        return v16;
      }
      if ( SepIdAssignableAsGroup((__int64)v14, (void *)v162) )
      {
        v29 = 4 * *(unsigned __int8 *)(v162 + 1) + 8;
        v154 = v29;
        v30 = KeGetCurrentThread();
        --v30->KernelApcDisable;
        v31 = (PERESOURCE *)Token;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
        _InterlockedOr(v146, 0);
        v32 = Token;
        v33 = *((_QWORD *)Token + 23);
        if ( v33 )
        {
          v29 += *(unsigned __int16 *)(v33 + 2);
          v154 = v29;
        }
        if ( v29 <= *((_DWORD *)Token + 34) )
        {
          v151 = SepExpandDynamic((__int64)Token, v154);
          if ( v151 >= 0 )
          {
            SepFreePrimaryGroup((__int64)v32);
            SepAppendPrimaryGroup((__int64)v32, (unsigned __int8 *)v162);
            v32[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
            _InterlockedOr(v146, 0);
            ExReleaseResourceLite(v31[6]);
            KeLeaveCriticalRegion();
          }
          else
          {
            _InterlockedOr(v146, 0);
            ExReleaseResourceLite(v31[6]);
            KeLeaveCriticalRegion();
            v8 = v151;
          }
        }
        else
        {
          _InterlockedOr(v146, 0);
          ExReleaseResourceLite(v31[6]);
          KeLeaveCriticalRegion();
          v8 = STATUS_ALLOTTED_SPACE_EXCEEDED;
        }
        v14 = Token;
      }
      else
      {
        v8 = STATUS_INVALID_PRIMARY_GROUP;
      }
      ObfDereferenceObject(v14);
      SeReleaseSid((void *)v162, PreviousMode, 1);
      return v8;
    case 6:
      if ( (unsigned int)v4 < 8 )
      {
        goto LABEL_69;
      }
      v18 = *(char **)TokenInformation;
      v157 = (__int64)v18;
      if ( v18 )
      {
        v16 = SeCaptureAcl(v18, PreviousMode, v12, v13, 1, (int)HandleInformation, (ACL **)&v157, &v154);
        v151 = v16;
      }
      else
      {
        v154 = 0;
        v16 = 0;
        v151 = 0;
      }
      if ( v16 < 0 )
      {
        goto LABEL_71;
      }
      v19 = KeGetCurrentThread();
      --v19->KernelApcDisable;
      v20 = (PERESOURCE *)Token;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v146, 0);
      v21 = Token;
      v22 = v154 + 8 + 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL);
      v154 = v22;
      if ( v22 > *((_DWORD *)Token + 34) )
      {
        _InterlockedOr(v146, 0);
        ExReleaseResourceLite(v20[6]);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(Token);
        if ( v157 )
        {
          SeReleaseAcl((void *)v157, PreviousMode);
        }
        return STATUS_ALLOTTED_SPACE_EXCEEDED;
      }
      v151 = SepExpandDynamic((__int64)Token, v22);
      if ( v151 >= 0 )
      {
        v25 = (char *)*((_QWORD *)v21 + 23);
        if ( !v25
          || (v151 = SeCaptureAcl(v25, 0, v23, v24, 1, (int)HandleInformation, (ACL **)&v171, (unsigned int *)&v179),
              v151 >= 0) )
        {
          SepFreeDefaultDacl((__int64)v21);
          v27 = (_WORD *)v157;
          if ( v157 )
          {
            SepAppendDefaultDacl((__int64)v21, (unsigned __int16 *)v157);
          }
          SeTokenDefaultDaclChangedAuditAlarm(v26, (__int64)v21, (unsigned __int64)v188, (_WORD *)v171, v27);
          *((_QWORD *)v21 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
          _InterlockedOr(v146, 0);
          ExReleaseResourceLite(v20[6]);
          KeLeaveCriticalRegion();
          ObfDereferenceObject(Token);
          if ( v157 )
          {
            SeReleaseAcl((void *)v157, PreviousMode);
          }
          if ( v171 )
          {
            SeReleaseAcl((void *)v171, 0);
          }
          return 0;
        }
      }
      _InterlockedOr(v146, 0);
      ExReleaseResourceLite(v20[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(Token);
      if ( v157 )
      {
        SeReleaseAcl((void *)v157, PreviousMode);
      }
      return v151;
    case 12:
      if ( (_DWORD)v4 == 4 )
      {
        v15 = *(_DWORD *)TokenInformation;
        v178[1] = *(_DWORD *)TokenInformation;
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
LABEL_30:
          v16 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_71:
          v28 = v14;
          goto LABEL_72;
        }
        v17 = SeSetSessionIdToken(v14, v15);
LABEL_32:
        v16 = v17;
        goto LABEL_71;
      }
LABEL_69:
      ObfDereferenceObject(Token);
      return STATUS_INFO_LENGTH_MISMATCH;
    default:
      return STATUS_INVALID_PARAMETER;
  }
}

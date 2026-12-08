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
  NTSTATUS v8; // edi
  char PreviousMode; // r15
  __int64 v10; // rcx
  ACCESS_MASK v11; // edx
  NTSTATUS result; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  PVOID v15; // rsi
  ULONG v16; // ebx
  NTSTATUS v17; // ebx
  int v18; // eax
  char *v19; // rcx
  struct _KTHREAD *v20; // rax
  PERESOURCE *v21; // rsi
  PVOID v22; // rbx
  unsigned int v23; // edx
  __int64 v24; // r8
  __int64 v25; // r9
  char *v26; // rcx
  __int64 v27; // rcx
  _WORD *v28; // r14
  void *v29; // rcx
  unsigned int v30; // esi
  struct _KTHREAD *v31; // rax
  PERESOURCE *v32; // r14
  _QWORD *v33; // rbx
  __int64 v34; // rax
  unsigned int v35; // ebx
  struct _KTHREAD *v36; // rax
  char v37; // al
  int v38; // ebx
  struct _KTHREAD *v39; // rax
  PERESOURCE *v40; // r14
  __int32 v41; // ebx
  __int32 v42; // ebx
  __int32 v43; // ebx
  struct _KTHREAD *v44; // rax
  _QWORD *v45; // rdx
  int v46; // eax
  unsigned int v47; // eax
  struct _KTHREAD *v48; // rax
  PVOID v49; // rbx
  _QWORD *v50; // rdx
  _ERESOURCE *v51; // rcx
  struct _KTHREAD *v52; // rax
  char v53; // bl
  __int64 v54; // r8
  __int64 v55; // r9
  struct _KTHREAD *v56; // rax
  struct _KTHREAD *v57; // rax
  _QWORD *v58; // r8
  char *v59; // rbx
  _OWORD *v60; // rcx
  __int32 v61; // ebx
  __int32 v62; // ebx
  __int32 v63; // ebx
  __int32 v64; // ebx
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  int v68; // ebx
  char v69; // al
  PVOID Pool2; // rbx
  struct _KTHREAD *v71; // rax
  PERESOURCE *v72; // r14
  _QWORD *v73; // rsi
  void *v74; // rcx
  NTSTATUS updated; // eax
  char v76; // al
  PVOID v77; // rsi
  struct _KTHREAD *v78; // rax
  PERESOURCE *v79; // r14
  _DWORD *v80; // rbx
  __int64 v81; // r8
  int v82; // eax
  struct _KTHREAD *v83; // rax
  int v84; // eax
  unsigned int v85; // eax
  struct _KTHREAD *v86; // rax
  PERESOURCE *v87; // rbx
  int v88; // ebx
  BOOLEAN v89; // al
  int v90; // ecx
  PVOID v91; // rbx
  char ShouldSetDelinkFlags; // r14
  struct _KTHREAD *v93; // rcx
  PERESOURCE *v94; // rsi
  int *v95; // rdx
  _DWORD *v96; // rbx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  char *v99; // rbx
  void *v100; // rcx
  void *v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // r8
  struct _KTHREAD *v104; // rax
  _QWORD *v105; // rdx
  int v106; // eax
  unsigned int v107; // eax
  bool v108; // r13
  PSID *v109; // r12
  unsigned __int16 *v110; // rbx
  int v111; // ecx
  int v112; // ecx
  ULONG v113; // r14d
  struct _KTHREAD *v114; // rax
  char *v115; // rbx
  PVOID *TokenIntegrity; // rax
  PSID *v117; // r12
  int v118; // eax
  int v119; // esi
  ULONG v120; // ecx
  ULONG v121; // eax
  PSID v122; // rsi
  int v123; // ecx
  struct _KTHREAD *v124; // rax
  PACCESS_TOKEN PrimaryToken; // rbx
  void *v126; // rsi
  int v127; // ecx
  ULONG v128; // eax
  _ERESOURCE *v129; // rcx
  PSID v130; // rsi
  int v131; // ecx
  ULONG v132; // eax
  int v133; // r13d
  int v134; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v136; // ecx
  void *v137; // rcx
  void *v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // r8
  PSID v141; // rsi
  int v142; // ecx
  void *v143; // rcx
  void *v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // r8
  signed __int32 v147[8]; // [rsp+0h] [rbp-1A8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-188h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-180h]
  __int64 v150; // [rsp+30h] [rbp-178h]
  PVOID Token; // [rsp+50h] [rbp-158h] BYREF
  NTSTATUS v152; // [rsp+58h] [rbp-150h]
  char v153; // [rsp+5Ch] [rbp-14Ch]
  char v154; // [rsp+5Dh] [rbp-14Bh]
  unsigned int v155; // [rsp+60h] [rbp-148h] BYREF
  PVOID P; // [rsp+68h] [rbp-140h]
  __int64 v158; // [rsp+70h] [rbp-138h] BYREF
  PVOID Sid; // [rsp+78h] [rbp-130h]
  _RTL_ELEVATION_FLAGS Flags; // [rsp+80h] [rbp-128h] BYREF
  int v161; // [rsp+84h] [rbp-124h]
  _RTL_ELEVATION_FLAGS v162; // [rsp+88h] [rbp-120h] BYREF
  __int64 v163; // [rsp+90h] [rbp-118h] BYREF
  PSID Sid1; // [rsp+98h] [rbp-110h] BYREF
  PVOID v165; // [rsp+A0h] [rbp-108h] BYREF
  PVOID v166; // [rsp+A8h] [rbp-100h] BYREF
  _OWORD *v167; // [rsp+B0h] [rbp-F8h] BYREF
  int v168; // [rsp+B8h] [rbp-F0h]
  int v169; // [rsp+BCh] [rbp-ECh]
  int v170; // [rsp+C0h] [rbp-E8h] BYREF
  int v171; // [rsp+C4h] [rbp-E4h]
  __int64 v172; // [rsp+C8h] [rbp-E0h] BYREF
  PSID *v173; // [rsp+D0h] [rbp-D8h] BYREF
  const void *v174[2]; // [rsp+D8h] [rbp-D0h] BYREF
  _WORD v175[2]; // [rsp+E8h] [rbp-C0h] BYREF
  int v176; // [rsp+ECh] [rbp-BCh]
  PVOID v177; // [rsp+F0h] [rbp-B8h]
  int v178; // [rsp+F8h] [rbp-B0h]
  unsigned int v179[2]; // [rsp+FCh] [rbp-ACh] BYREF
  __int64 v180; // [rsp+104h] [rbp-A4h] BYREF
  __int64 v181; // [rsp+110h] [rbp-98h]
  PERESOURCE *v182; // [rsp+118h] [rbp-90h]
  int v183; // [rsp+120h] [rbp-88h]
  int v184; // [rsp+124h] [rbp-84h]
  struct _SECURITY_SUBJECT_CONTEXT v185; // [rsp+128h] [rbp-80h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+148h] [rbp-60h] BYREF
  void *v187; // [rsp+168h] [rbp-40h]
  void *v188; // [rsp+170h] [rbp-38h]

  v4 = TokenInformationLength;
  v8 = 0;
  v153 = 0;
  v155 = 0;
  v172 = 0LL;
  v173 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v154 = PreviousMode;
  if ( PreviousMode && TokenInformationLength && ((unsigned __int8)TokenInformation & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned int)TokenInformationClass > (TokenLearningMode|TokenType)
    || (v10 = 0x41024802F8B5070LL, !_bittest64(&v10, TokenInformationClass)) )
  {
    if ( !(unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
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
  v11 = 128;
  if ( TokenInformationClass == TokenSessionId )
  {
    v11 = 384;
  }
  else if ( TokenInformationClass == TokenLinkedToken || TokenInformationClass == -2 )
  {
    v11 = 136;
  }
  Token = 0LL;
  result = ObReferenceObjectByHandle(TokenHandle, v11, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Token, 0LL);
  v15 = Token;
  P = Token;
  if ( result < 0 )
  {
    return result;
  }
  if ( TokenInformationClass > TokenVirtualizationEnabled )
  {
    v61 = TokenInformationClass - 25;
    if ( v61 )
    {
      v62 = v61 - 1;
      if ( v62 )
      {
        v63 = v62 - 1;
        if ( v63 )
        {
          v64 = v63 - 2;
          if ( !v64 )
          {
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (_DWORD)v4 != 4 )
              {
                goto LABEL_108;
              }
              if ( PreviousMode )
              {
                ULongFromUser = RtlReadULongFromUser((unsigned int *)TokenInformation);
                v169 = ULongFromUser;
              }
              else
              {
                ULongFromUser = *(_DWORD *)TokenInformation;
                v169 = *(_DWORD *)TokenInformation;
                v15 = Token;
              }
              if ( ULongFromUser )
              {
                v17 = STATUS_NOT_SUPPORTED;
                goto LABEL_70;
              }
              if ( (*((_DWORD *)v15 + 50) & 0x4000) == 0 )
              {
                v17 = STATUS_NOT_APPCONTAINER;
                goto LABEL_70;
              }
              if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
              {
                goto LABEL_29;
              }
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v40 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v147, 0);
              v99 = (char *)Token;
              SepRemoveAceFromTokenDefaultDacl((__int64)Token, *((void **)Token + 98));
              *((_DWORD *)v15 + 50) &= ~0x4000u;
              v100 = (void *)*((_QWORD *)v99 + 98);
              if ( v100 )
              {
                ExFreePoolWithTag(v100, 0);
                *((_QWORD *)v99 + 98) = 0LL;
              }
              v101 = (void *)*((_QWORD *)v99 + 99);
              if ( v101 )
              {
                ExFreePoolWithTag(v101, 0);
                *((_QWORD *)v99 + 99) = 0LL;
                *((_DWORD *)v99 + 200) = 0;
                memset_0(v99 + 808, 0, 0x110uLL);
              }
              v102 = *((_QWORD *)v99 + 135);
              if ( v102 )
              {
                SepDereferenceLowBoxNumberEntry(*((_DWORD *)v99 + 30), v102);
                *((_QWORD *)v99 + 135) = 0LL;
              }
              v103 = *((_QWORD *)v99 + 136);
              if ( v103 )
              {
                SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v99 + 27) + 96LL, 0, v103, 0LL);
                *((_QWORD *)v99 + 136) = 0LL;
              }
LABEL_94:
              _InterlockedOr(v147, 0);
              ExReleaseResourceLite(v40[6]);
              KeLeaveCriticalRegion();
              v17 = 0;
LABEL_120:
              v15 = Token;
              goto LABEL_70;
            }
            goto LABEL_166;
          }
          v65 = v64 - 10;
          if ( !v65 )
          {
            v166 = 0LL;
            if ( !TokenInformation || (unsigned int)v4 < 0x10 )
            {
              goto LABEL_108;
            }
            v17 = SepCaptureTokenSecurityAttributesAndOperationsInformation(
                    (unsigned __int64 *)TokenInformation,
                    PreviousMode,
                    (unsigned __int64 **)&v166);
            if ( v17 < 0 )
            {
              goto LABEL_70;
            }
            v89 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
            v90 = v17;
            if ( !v89 )
            {
              v90 = -1073741727;
            }
            v17 = v90;
            v152 = v90;
            if ( v90 < 0 )
            {
              SepReleaseTokenSecurityAttributesAndOperationsInformation((PVOID *)v166, PreviousMode);
              goto LABEL_70;
            }
            v91 = v166;
            ShouldSetDelinkFlags = SepShouldSetDelinkFlags(*((_DWORD **)v166 + 1), *(_QWORD *)v166);
            v93 = KeGetCurrentThread();
            --v93->KernelApcDisable;
            v94 = (PERESOURCE *)Token;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
            _InterlockedOr(v147, 0);
            v95 = (int *)*((_QWORD *)v91 + 1);
            v96 = Token;
            v152 = AuthzBasepSetSecurityAttributesToken(*((_DWORD **)Token + 97), v95, *(_QWORD *)v166);
            if ( v152 >= 0 && ShouldSetDelinkFlags )
            {
              v96[50] |= 0x20000u;
            }
            *((_QWORD *)v96 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
            _InterlockedOr(v147, 0);
            ExReleaseResourceLite(v94[6]);
            KeLeaveCriticalRegion();
            SepReleaseTokenSecurityAttributesAndOperationsInformation((PVOID *)v166, PreviousMode);
            goto LABEL_209;
          }
          v66 = v65 - 3;
          if ( v66 )
          {
            v67 = v66 - 3;
            if ( v67 )
            {
              v68 = v67 - 7;
              if ( !v68 )
              {
                if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( (_DWORD)v4 != 4 )
                  {
                    goto LABEL_108;
                  }
                  if ( PreviousMode )
                  {
                    v82 = RtlReadULongFromUser((unsigned int *)TokenInformation);
                  }
                  else
                  {
                    v82 = *(_DWORD *)TokenInformation;
                  }
                  v161 = v82;
                  v83 = KeGetCurrentThread();
                  --v83->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
                  _InterlockedOr(v147, 0);
                  v45 = Token;
                  v84 = *((_DWORD *)Token + 292);
                  if ( v161 )
                  {
                    v85 = v84 | 1;
                  }
                  else
                  {
                    v85 = v84 & 0xFFFFFFFE;
                  }
                  *((_DWORD *)Token + 292) = v85;
LABEL_105:
                  v45[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                  _InterlockedOr(v147, 0);
                  v15 = Token;
                  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
                  KeLeaveCriticalRegion();
                  goto LABEL_106;
                }
                goto LABEL_166;
              }
              if ( v68 != 6 )
              {
                return STATUS_INVALID_PARAMETER;
              }
              if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
                {
                  HIDWORD(v174[0]) = 0;
                  if ( !TokenInformation || !(_DWORD)v4 || (v4 & 1) != 0 || (unsigned int)v4 > 0xFFFC )
                  {
                    goto LABEL_89;
                  }
                  v69 = BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
                  if ( PreviousMode
                    && ((v69 & 7) == 0 || (v69 & 0xF0) != 0x30)
                    && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                  {
                    goto LABEL_145;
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
                    v174[1] = Pool2;
                    LOWORD(v174[0]) = v4;
                    WORD1(v174[0]) = v4;
                    v71 = KeGetCurrentThread();
                    --v71->KernelApcDisable;
                    v72 = (PERESOURCE *)Token;
                    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
                    _InterlockedOr(v147, 0);
                    v73 = Token;
                    if ( !*((_BYTE *)Token + 205) || (*((_DWORD *)Token + 292) & 2) != 0 )
                    {
                      if ( (*((_DWORD *)Token + 292) & 2) != 0 )
                      {
                        v74 = (void *)*((_QWORD *)Token + 149);
                        v165 = v74;
                        if ( v74 )
                        {
                          updated = SepUpdateAgentIdDescriptor((ULONG_PTR)v74, v174);
                        }
                        else
                        {
                          updated = SepCreateAgentIdDescriptor(v174, (_QWORD *)Token + 149);
                        }
                        v17 = updated;
                        v152 = updated;
                      }
                      else
                      {
                        v165 = 0LL;
                        v17 = SepCreateAgentIdDescriptor(v174, &v165);
                        v152 = v17;
                        if ( v17 >= 0 )
                        {
                          v17 = SepAddAgentIdClaimToTokenShared((__int64)v73, (__int64)v174);
                          v152 = v17;
                        }
                        if ( v17 >= 0 )
                        {
                          v73[149] = v165;
                          v165 = 0LL;
                          *((_DWORD *)v73 + 292) |= 2u;
                        }
                        SepDereferenceAgentIdDescriptor(v165);
                      }
                      if ( v17 >= 0 )
                      {
                        v73[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                        v17 = v152;
                      }
                    }
                    else
                    {
                      v17 = STATUS_TOKEN_ALREADY_IN_USE;
                    }
                    _InterlockedOr(v147, 0);
                    ExReleaseResourceLite(v72[6]);
                    KeLeaveCriticalRegion();
                    ExFreePoolWithTag(P, 0);
                    goto LABEL_120;
                  }
                  goto LABEL_147;
                }
LABEL_166:
                v17 = STATUS_INVALID_INFO_CLASS;
                goto LABEL_70;
              }
              if ( !(unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
              {
                goto LABEL_166;
              }
              v176 = 0;
              if ( !TokenInformation || !(_DWORD)v4 || (v4 & 1) != 0 || (unsigned int)v4 > 0xFFFC )
              {
                goto LABEL_89;
              }
              v76 = BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
              if ( ((v76 & 7) == 0 || (v76 & 0xF0) != 0x30) && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
              {
LABEL_145:
                v17 = STATUS_PRIVILEGE_NOT_HELD;
                goto LABEL_120;
              }
              v77 = ExAllocatePool2(POOL_FLAG_PAGED, v4, '  eS');
              Sid = v77;
              if ( !v77 )
              {
LABEL_147:
                v17 = STATUS_INSUFFICIENT_RESOURCES;
                goto LABEL_120;
              }
              if ( PreviousMode && ((unsigned __int8)TokenInformation & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              memmove(v77, TokenInformation, v4);
              v177 = v77;
              v175[0] = v4;
              v175[1] = v4;
              v78 = KeGetCurrentThread();
              --v78->KernelApcDisable;
              v79 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v147, 0);
              v80 = Token;
              v152 = SepAddAgentIdClaimToToken((__int64)Token, (__int64)v175, v81);
              if ( v152 >= 0 )
              {
                v80[292] |= 2u;
                *((_QWORD *)v80 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
              }
              _InterlockedOr(v147, 0);
              ExReleaseResourceLite(v79[6]);
              KeLeaveCriticalRegion();
              ExFreePoolWithTag(v77, 0);
LABEL_209:
              v17 = v152;
              goto LABEL_120;
            }
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              goto LABEL_29;
            }
            if ( (_DWORD)v4 != 4 )
            {
              goto LABEL_108;
            }
            v184 = *(_DWORD *)TokenInformation;
            if ( !v184 && (*((_DWORD *)v15 + 50) & 0x80000) != 0 )
            {
              v86 = KeGetCurrentThread();
              --v86->KernelApcDisable;
              v87 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v147, 0);
              *((_DWORD *)v15 + 50) &= ~0x80000u;
              *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
              _InterlockedOr(v147, 0);
              ExReleaseResourceLite(v87[6]);
              KeLeaveCriticalRegion();
              v15 = Token;
            }
LABEL_240:
            v17 = 0;
            goto LABEL_70;
          }
          if ( (_DWORD)v4 == 4 )
          {
            v88 = *(_DWORD *)TokenInformation;
            v178 = *(_DWORD *)TokenInformation;
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              goto LABEL_29;
            }
            v18 = SeSetPrivateNameSpaceToken((__int64)v15, v88);
            goto LABEL_31;
          }
        }
        else if ( (_DWORD)v4 == 4 )
        {
          v170 = *(_DWORD *)TokenInformation;
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            goto LABEL_29;
          }
          if ( *((_BYTE *)v15 + 204) )
          {
            v17 = STATUS_TOKEN_ALREADY_IN_USE;
            goto LABEL_70;
          }
          v18 = SeSetMandatoryPolicyToken((__int64)v15, &v170);
          goto LABEL_31;
        }
LABEL_108:
        v17 = STATUS_INFO_LENGTH_MISMATCH;
        goto LABEL_70;
      }
      if ( (_DWORD)v4 != 4 )
      {
        goto LABEL_108;
      }
      v171 = *(_DWORD *)TokenInformation;
      if ( v171 && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_29;
      }
      v104 = KeGetCurrentThread();
      --v104->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v147, 0);
      v105 = Token;
      v106 = *((_DWORD *)Token + 50);
      if ( v171 )
      {
        v107 = v106 | 0x1000;
      }
      else
      {
        v107 = v106 & 0xFFFFEFFF;
      }
      *((_DWORD *)Token + 50) = v107;
      v105[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v147, 0);
      v15 = Token;
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      KeLeaveCriticalRegion();
      goto LABEL_240;
    }
    v108 = 0;
    if ( (unsigned int)v4 < 0x10 )
    {
      goto LABEL_108;
    }
    v18 = SeCaptureSidAndAttributesArray(
            (char *)TokenInformation,
            1u,
            PreviousMode,
            0LL,
            0,
            (__int64)HandleInformation,
            v150,
            (PVOID *)&v173,
            v179);
    v152 = v18;
    if ( v18 < 0 )
    {
      goto LABEL_31;
    }
    v109 = v173;
    v110 = (unsigned __int16 *)*v173;
    v111 = *(_DWORD *)((char *)*v173 + 2) - *(_DWORD *)((char *)SeUntrustedMandatorySid + 2);
    if ( !v111 )
    {
      v111 = v110[3] - *((unsigned __int16 *)SeUntrustedMandatorySid + 3);
    }
    if ( v111 )
    {
LABEL_246:
      ObfDereferenceObject(v15);
      SeReleaseLuidAndAttributesArray(v109, PreviousMode);
      return STATUS_INVALID_LABEL;
    }
    v112 = *RtlSubAuthorityCountSid(*v173);
    if ( (_BYTE)v112 )
    {
      v113 = *RtlSubAuthoritySid(v110, v112 - 1);
      if ( v113 > 0x4000 )
      {
        goto LABEL_246;
      }
    }
    else
    {
      v113 = 0;
    }
    v114 = KeGetCurrentThread();
    --v114->KernelApcDisable;
    v182 = (PERESOURCE *)Token;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
    _InterlockedOr(v147, 0);
    v115 = (char *)Token;
    TokenIntegrity = (PVOID *)SepLocateTokenIntegrity((__int64)Token);
    v117 = TokenIntegrity;
    if ( !TokenIntegrity )
    {
      v17 = STATUS_INVALID_LABEL;
LABEL_312:
      _InterlockedOr(v147, 0);
      ExReleaseResourceLite(v182[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(Token);
      SeReleaseLuidAndAttributesArray(v173, PreviousMode);
      return v17;
    }
    Sid = *TokenIntegrity;
    v118 = *RtlSubAuthorityCountSid(Sid);
    LODWORD(P) = v118;
    v119 = v118;
    if ( (_BYTE)v118 )
    {
      v120 = *RtlSubAuthoritySid(Sid, v118 - 1);
      LOBYTE(v118) = (_BYTE)P;
    }
    else
    {
      v120 = 0;
    }
    if ( v113 <= v120 )
    {
      if ( (_BYTE)v118 )
      {
        v121 = *RtlSubAuthoritySid(Sid, v119 - 1);
      }
      else
      {
        v121 = 0;
      }
      if ( v113 < v121 )
      {
        if ( (unsigned int)Feature_871661881__private_IsEnabledDeviceUsageNoInline() )
        {
          v162.Flags = 0;
          RtlQueryElevationFlags(&v162);
          if ( (v162.Flags & 0x18) == 0x10 )
          {
            v122 = *v117;
            v123 = *RtlSubAuthorityCountSid(*v117);
            if ( (_BYTE)v123 )
            {
              if ( *RtlSubAuthoritySid(v122, v123 - 1) >= 0x3000 )
              {
                memset(&SubjectContext, 0, sizeof(SubjectContext));
                SeCaptureSubjectContext(&SubjectContext);
                v124 = KeGetCurrentThread();
                --v124->KernelApcDisable;
                PrimaryToken = SubjectContext.PrimaryToken;
                ExAcquireResourceSharedLite(*((PERESOURCE *)SubjectContext.PrimaryToken + 6), 1u);
                v126 = *(void **)SepLocateTokenIntegrity((__int64)PrimaryToken);
                v127 = *RtlSubAuthorityCountSid(v126);
                if ( (_BYTE)v127 )
                {
                  v128 = *RtlSubAuthoritySid(v126, v127 - 1);
                }
                else
                {
                  v128 = 0;
                }
                v129 = (_ERESOURCE *)*((_QWORD *)PrimaryToken + 6);
                if ( v128 < 0x3000 )
                {
                  ExReleaseResourceLite(v129);
                  KeLeaveCriticalRegion();
                  SeReleaseSubjectContext(&SubjectContext);
                  v17 = STATUS_ACCESS_DENIED;
                  goto LABEL_312;
                }
                ExReleaseResourceLite(v129);
                KeLeaveCriticalRegion();
                SeReleaseSubjectContext(&SubjectContext);
                v115 = (char *)Token;
              }
            }
          }
        }
        *((_DWORD *)v115 + 50) &= ~0x1000u;
      }
    }
    else
    {
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        v17 = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_312;
      }
      if ( v115[204] )
      {
        v17 = STATUS_TOKEN_ALREADY_IN_USE;
        goto LABEL_312;
      }
    }
    if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
    {
      v130 = *v117;
      v131 = *RtlSubAuthorityCountSid(*v117);
      v132 = (_BYTE)v131 ? *RtlSubAuthoritySid(v130, v131 - 1) : 0;
      if ( v113 >= v132 )
      {
        memset(&v185, 0, sizeof(v185));
        SeCaptureSubjectContext(&v185);
        SeLockSubjectContext(&v185);
        v133 = *((_DWORD *)v185.PrimaryToken + 50);
        SeUnlockSubjectContext(&v185);
        SeReleaseSubjectContext(&v185);
        v108 = (v133 & 0x4000) == 0;
      }
    }
    v134 = *((unsigned __int8 *)*v117 + 1);
    if ( (_BYTE)v134 )
    {
      *RtlSubAuthoritySid(*v117, v134 - 1) = v113;
      if ( v113 < 0x3000 )
      {
        *((_QWORD *)v115 + 9) &= 0xFFFFFFEEDFE9F97BuLL;
        *((_QWORD *)v115 + 10) &= 0xFFFFFFEEDFE9F97BuLL;
      }
      if ( v113 >= 0x2000 )
      {
        IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
        v136 = *((_DWORD *)v115 + 50) & 0x4000;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( v136 && v108 )
          {
            SepRemoveAceFromTokenDefaultDacl((__int64)v115, *((void **)v115 + 98));
            *((_DWORD *)v115 + 50) &= ~0x4000u;
            v137 = (void *)*((_QWORD *)v115 + 98);
            if ( v137 )
            {
              ExFreePoolWithTag(v137, 0);
              *((_QWORD *)v115 + 98) = 0LL;
            }
            v138 = (void *)*((_QWORD *)v115 + 99);
            if ( v138 )
            {
              ExFreePoolWithTag(v138, 0);
              *((_QWORD *)v115 + 99) = 0LL;
              *((_DWORD *)v115 + 200) = 0;
              memset_0(v115 + 808, 0, 0x110uLL);
            }
            v139 = *((_QWORD *)v115 + 135);
            if ( v139 )
            {
              SepDereferenceLowBoxNumberEntry(*((_DWORD *)v115 + 30), v139);
              *((_QWORD *)v115 + 135) = 0LL;
            }
            v140 = *((_QWORD *)v115 + 136);
            if ( v140 )
            {
              SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v115 + 27) + 96LL, 0, v140, 0LL);
              *((_QWORD *)v115 + 136) = 0LL;
            }
          }
          v141 = *v117;
          v142 = *RtlSubAuthorityCountSid(*v117);
          if ( (_BYTE)v142 && *RtlSubAuthoritySid(v141, v142 - 1) >= 0x2000 )
          {
            *((_DWORD *)v115 + 50) |= 0x2000u;
          }
        }
        else
        {
          if ( v136 )
          {
            SepRemoveAceFromTokenDefaultDacl((__int64)v115, *((void **)v115 + 98));
            *((_DWORD *)v115 + 50) &= ~0x4000u;
            v143 = (void *)*((_QWORD *)v115 + 98);
            if ( v143 )
            {
              ExFreePoolWithTag(v143, 0);
              *((_QWORD *)v115 + 98) = 0LL;
            }
            v144 = (void *)*((_QWORD *)v115 + 99);
            if ( v144 )
            {
              ExFreePoolWithTag(v144, 0);
              *((_QWORD *)v115 + 99) = 0LL;
              *((_DWORD *)v115 + 200) = 0;
              memset_0(v115 + 808, 0, 0x110uLL);
            }
            v145 = *((_QWORD *)v115 + 135);
            if ( v145 )
            {
              SepDereferenceLowBoxNumberEntry(*((_DWORD *)v115 + 30), v145);
              *((_QWORD *)v115 + 135) = 0LL;
            }
            v146 = *((_QWORD *)v115 + 136);
            if ( v146 )
            {
              SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v115 + 27) + 96LL, 0, v146, 0LL);
              *((_QWORD *)v115 + 136) = 0LL;
            }
          }
          *((_DWORD *)v115 + 50) |= 0x2000u;
        }
      }
      else
      {
        *((_QWORD *)v115 + 9) &= 0x202800000uLL;
        *((_QWORD *)v115 + 10) &= 0x202800000uLL;
        *((_DWORD *)v115 + 50) &= ~0x2000u;
      }
      *((_QWORD *)v115 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      v17 = 0;
    }
    else
    {
      v17 = STATUS_INVALID_PARAMETER;
    }
    goto LABEL_312;
  }
  if ( TokenInformationClass == TokenVirtualizationEnabled )
  {
    if ( (_DWORD)v4 != 4 )
    {
      goto LABEL_108;
    }
    v183 = *(_DWORD *)TokenInformation;
    SeSetVirtualizationToken((__int64)Token, v183);
LABEL_106:
    v17 = 0;
    goto LABEL_70;
  }
  if ( TokenInformationClass > TokenSessionReference )
  {
    v41 = TokenInformationClass - 16;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 2;
        if ( !v43 )
        {
          if ( (_DWORD)v4 == 8 )
          {
            v188 = *(void **)TokenInformation;
            v18 = SepLinkLogonSessions((__int64)Token, v188, PreviousMode);
            goto LABEL_31;
          }
          goto LABEL_108;
        }
        if ( v43 == 4 )
        {
          if ( (_DWORD)v4 != 4 )
          {
            goto LABEL_108;
          }
          v168 = *(_DWORD *)TokenInformation;
          if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, PreviousMode) )
          {
            goto LABEL_29;
          }
          v44 = KeGetCurrentThread();
          --v44->KernelApcDisable;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
          _InterlockedOr(v147, 0);
          v45 = Token;
          v46 = *((_DWORD *)Token + 50);
          if ( v168 )
          {
            v47 = v46 | 0x200;
          }
          else
          {
            v47 = v46 & 0xFFFFFDFF;
          }
          *((_DWORD *)Token + 50) = v47;
          goto LABEL_105;
        }
        return STATUS_INVALID_PARAMETER;
      }
      if ( (_DWORD)v4 != 8 )
      {
        goto LABEL_108;
      }
      v181 = *(_QWORD *)TokenInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_29;
      }
      v48 = KeGetCurrentThread();
      --v48->KernelApcDisable;
      v49 = Token;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v147, 0);
      v50 = Token;
      if ( !*((_QWORD *)Token + 28) )
      {
        *((_QWORD *)Token + 28) = v181;
      }
      v50[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v147, 0);
      v51 = (_ERESOURCE *)*((_QWORD *)v49 + 6);
    }
    else
    {
      v167 = 0LL;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_29;
      }
      v52 = KeGetCurrentThread();
      --v52->KernelApcDisable;
      v15 = Token;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v53 = *((_BYTE *)v15 + 119);
      ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
      KeLeaveCriticalRegion();
      if ( v53 )
      {
        goto LABEL_89;
      }
      if ( TokenInformation )
      {
        v17 = SepCaptureAuditPolicy(
                (__int64)TokenInformation,
                PreviousMode,
                v54,
                v55,
                (int)Object,
                (int)HandleInformation,
                &v167);
        v152 = v17;
        if ( v17 < 0 )
        {
          goto LABEL_70;
        }
        v57 = KeGetCurrentThread();
        --v57->KernelApcDisable;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v15 + 6), 1u);
        _InterlockedOr(v147, 0);
        *((_BYTE *)v15 + 119) = 2;
        v58 = Token;
        v59 = (char *)Token + 88;
        v60 = v167;
        *(_OWORD *)((char *)Token + 88) = *v167;
        *((_QWORD *)v59 + 2) = *((_QWORD *)v60 + 2);
        *((_DWORD *)v59 + 6) = *((_DWORD *)v60 + 6);
        *((_WORD *)v59 + 14) = *((_WORD *)v60 + 14);
        v59[30] = *((_BYTE *)v60 + 30);
        v58[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
        _InterlockedOr(v147, 0);
        ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
        KeLeaveCriticalRegion();
        SepModifyTokenPolicyCounter((__int64)v59, 1);
        ObfDereferenceObject(Token);
        SepReleaseAuditPolicy(v167, PreviousMode);
        return 0;
      }
      v56 = KeGetCurrentThread();
      --v56->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v15 + 6), 1u);
      _InterlockedOr(v147, 0);
      *((_BYTE *)v15 + 119) = 1;
      *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v147, 0);
      v51 = (_ERESOURCE *)*((_QWORD *)v15 + 6);
    }
    ExReleaseResourceLite(v51);
    KeLeaveCriticalRegion();
    v17 = 0;
    goto LABEL_120;
  }
  switch ( TokenInformationClass )
  {
    case 14:
      if ( (_DWORD)v4 != 4 )
      {
        goto LABEL_108;
      }
      v38 = *(_DWORD *)TokenInformation;
      HIDWORD(v180) = *(_DWORD *)TokenInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_29;
      }
      if ( v38 )
      {
LABEL_89:
        v17 = STATUS_INVALID_PARAMETER;
        goto LABEL_70;
      }
      v39 = KeGetCurrentThread();
      --v39->KernelApcDisable;
      v40 = (PERESOURCE *)Token;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v147, 0);
      v15 = Token;
      if ( (*((_DWORD *)Token + 50) & 0x20) == 0 )
      {
        if ( SeTokenLeakTracking )
        {
          SepRemoveTokenLogonSession((__int64)Token);
        }
        v17 = SepStopReferencingLogonSession((__int64)v15);
        v152 = v17;
        if ( v17 < 0 )
        {
          goto LABEL_70;
        }
      }
      goto LABEL_94;
    case -2:
      if ( (_DWORD)v4 == 8 )
      {
        v187 = *(void **)TokenInformation;
        v18 = SepOneWayLinkLogonSessions((__int64)Token, v187, PreviousMode);
        goto LABEL_31;
      }
      goto LABEL_108;
    case 4:
      if ( (unsigned int)v4 < 8 )
      {
        goto LABEL_68;
      }
      Sid1 = *(PSID *)TokenInformation;
      v17 = SeCaptureSid(Sid1, PreviousMode, v13, v14, (int)Object, 1, &Sid1);
      v152 = v17;
      if ( v17 < 0 )
      {
        goto LABEL_70;
      }
      v35 = 0;
      v36 = KeGetCurrentThread();
      --v36->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v147, 0);
      while ( 1 )
      {
        if ( v35 >= *((_DWORD *)v15 + 31) )
        {
          _InterlockedOr(v147, 0);
          ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
          KeLeaveCriticalRegion();
          ObfDereferenceObject(v15);
          SeReleaseSid(Sid1, PreviousMode, 1);
          return STATUS_INVALID_OWNER;
        }
        if ( RtlEqualSid(Sid1, *(PSID *)(*((_QWORD *)v15 + 19) + 16LL * v35)) )
        {
          break;
        }
        ++v35;
      }
      if ( SepIdAssignableAsOwner((__int64)v15, v35) )
      {
        *((_DWORD *)v15 + 36) = v35;
        v37 = 1;
        v153 = 1;
        v152 = 0;
      }
      else
      {
        v152 = STATUS_INVALID_OWNER;
        v37 = v153;
      }
      if ( v37 )
      {
        Sid = (PVOID)(ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement));
        *((_QWORD *)v15 + 7) = Sid;
      }
      _InterlockedOr(v147, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v15 + 6));
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v15);
      SeReleaseSid(Sid1, PreviousMode, 1);
      return v152;
    case 5:
      if ( (unsigned int)v4 < 8 )
      {
        goto LABEL_68;
      }
      v163 = *(_QWORD *)TokenInformation;
      v17 = SeCaptureSid((_BYTE *)v163, PreviousMode, v13, v14, (int)Object, 1, (PSID *)&v163);
      v152 = v17;
      v29 = v15;
      if ( v17 < 0 )
      {
LABEL_71:
        ObfDereferenceObject(v29);
        return v17;
      }
      if ( SepIdAssignableAsGroup((__int64)v15, (void *)v163) )
      {
        v30 = 4 * *(unsigned __int8 *)(v163 + 1) + 8;
        v155 = v30;
        v31 = KeGetCurrentThread();
        --v31->KernelApcDisable;
        v32 = (PERESOURCE *)Token;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
        _InterlockedOr(v147, 0);
        v33 = Token;
        v34 = *((_QWORD *)Token + 23);
        if ( v34 )
        {
          v30 += *(unsigned __int16 *)(v34 + 2);
          v155 = v30;
        }
        if ( v30 <= *((_DWORD *)Token + 34) )
        {
          v152 = SepExpandDynamic((__int64)Token, v155);
          if ( v152 >= 0 )
          {
            SepFreePrimaryGroup((__int64)v33);
            SepAppendPrimaryGroup((__int64)v33, (unsigned __int8 *)v163);
            v33[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
            _InterlockedOr(v147, 0);
            ExReleaseResourceLite(v32[6]);
            KeLeaveCriticalRegion();
          }
          else
          {
            _InterlockedOr(v147, 0);
            ExReleaseResourceLite(v32[6]);
            KeLeaveCriticalRegion();
            v8 = v152;
          }
        }
        else
        {
          _InterlockedOr(v147, 0);
          ExReleaseResourceLite(v32[6]);
          KeLeaveCriticalRegion();
          v8 = STATUS_ALLOTTED_SPACE_EXCEEDED;
        }
        v15 = Token;
      }
      else
      {
        v8 = STATUS_INVALID_PRIMARY_GROUP;
      }
      ObfDereferenceObject(v15);
      SeReleaseSid((void *)v163, PreviousMode, 1);
      return v8;
    case 6:
      if ( (unsigned int)v4 < 8 )
      {
        goto LABEL_68;
      }
      v19 = *(char **)TokenInformation;
      v158 = (__int64)v19;
      if ( v19 )
      {
        v17 = SeCaptureAcl(v19, PreviousMode, v13, v14, 1, (int)HandleInformation, (ACL **)&v158, &v155);
        v152 = v17;
      }
      else
      {
        v155 = 0;
        v17 = 0;
        v152 = 0;
      }
      if ( v17 < 0 )
      {
        goto LABEL_70;
      }
      v20 = KeGetCurrentThread();
      --v20->KernelApcDisable;
      v21 = (PERESOURCE *)Token;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v147, 0);
      v22 = Token;
      v23 = v155 + 8 + 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL);
      v155 = v23;
      if ( v23 > *((_DWORD *)Token + 34) )
      {
        _InterlockedOr(v147, 0);
        ExReleaseResourceLite(v21[6]);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(Token);
        if ( v158 )
        {
          SeReleaseAcl((void *)v158, PreviousMode);
        }
        return STATUS_ALLOTTED_SPACE_EXCEEDED;
      }
      v152 = SepExpandDynamic((__int64)Token, v23);
      if ( v152 >= 0 )
      {
        v26 = (char *)*((_QWORD *)v22 + 23);
        if ( !v26
          || (v152 = SeCaptureAcl(v26, 0, v24, v25, 1, (int)HandleInformation, (ACL **)&v172, (unsigned int *)&v180),
              v152 >= 0) )
        {
          SepFreeDefaultDacl((__int64)v22);
          v28 = (_WORD *)v158;
          if ( v158 )
          {
            SepAppendDefaultDacl((__int64)v22, (unsigned __int16 *)v158);
          }
          SeTokenDefaultDaclChangedAuditAlarm(v27, (__int64)v22, (unsigned __int64)TokenHandle, (_WORD *)v172, v28);
          *((_QWORD *)v22 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
          _InterlockedOr(v147, 0);
          ExReleaseResourceLite(v21[6]);
          KeLeaveCriticalRegion();
          ObfDereferenceObject(Token);
          if ( v158 )
          {
            SeReleaseAcl((void *)v158, PreviousMode);
          }
          if ( v172 )
          {
            SeReleaseAcl((void *)v172, 0);
          }
          return 0;
        }
      }
      _InterlockedOr(v147, 0);
      ExReleaseResourceLite(v21[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(Token);
      if ( v158 )
      {
        SeReleaseAcl((void *)v158, PreviousMode);
      }
      return v152;
    case 12:
      if ( (_DWORD)v4 == 4 )
      {
        v16 = *(_DWORD *)TokenInformation;
        v179[1] = *(_DWORD *)TokenInformation;
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
LABEL_29:
          v17 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_70:
          v29 = v15;
          goto LABEL_71;
        }
        v18 = SeSetSessionIdToken(v15, v16);
LABEL_31:
        v17 = v18;
        goto LABEL_70;
      }
LABEL_68:
      ObfDereferenceObject(Token);
      return STATUS_INFO_LENGTH_MISMATCH;
    default:
      return STATUS_INVALID_PARAMETER;
  }
}

/*
 * XREFs of NtCreateLowBoxToken
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     Feature_871661881__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     RtlEqualSid
 *     RtlGetAppContainerSidType
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlQueryElevationFlags
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeCaptureHandles
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SeCaptureSubjectContext
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepCapabilitiesHasAppSiloBaseSID
 *     SepCheckCapabilities
 *     SepCheckCreateAppContainer
 *     SepCreateAppContainerToken
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepIsAppSiloCapability
 *     SepLocateTokenIntegrity
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenLowboxNumber
 *     SepSetTokenPackage
 *     SepSidInTokenSidHash
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeSetMandatoryPolicyToken
 */

NTSTATUS NtCreateLowBoxToken(
        PHANDLE TokenHandle,
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PSID PackageSid,
        ULONG CapabilityCount,
        PSID_AND_ATTRIBUTES Capabilities,
        ULONG HandleCount,
        HANDLE *Handles)
{
  PHANDLE v12; // r15
  __int64 v13; // r8
  char v14; // si
  __int64 v15; // rcx
  NTSTATUS result; // eax
  NTSTATUS appended; // ebx
  char v18; // si
  char PreviousMode; // r13
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  ACCESS_MASK GrantedAccess; // r15d
  ULONG i; // ebx
  PSID *v25; // r12
  ULONG j; // esi
  ULONG k; // ebx
  __int64 v28; // r9
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v30; // rsi
  PSID *TokenIntegrity; // rax
  PSID v32; // r15
  int v33; // ecx
  struct _KTHREAD *v34; // rax
  PERESOURCE *PrimaryToken; // r15
  void *v36; // r12
  int v37; // ecx
  struct _KTHREAD *v38; // rax
  __int64 v39; // rax
  void *v40; // rcx
  int v41; // eax
  unsigned __int8 *v42; // rsi
  _DWORD *v43; // rbx
  signed __int32 v44[8]; // [rsp+0h] [rbp-188h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-168h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-160h]
  __int64 v47; // [rsp+30h] [rbp-158h]
  char v48; // [rsp+50h] [rbp-138h]
  char v49; // [rsp+51h] [rbp-137h]
  PVOID v50; // [rsp+58h] [rbp-130h] BYREF
  __int64 v51; // [rsp+60h] [rbp-128h] BYREF
  PVOID v52; // [rsp+68h] [rbp-120h] BYREF
  PSID Sid; // [rsp+70h] [rbp-118h] BYREF
  PVOID Token; // [rsp+78h] [rbp-110h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+80h] [rbp-108h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+84h] [rbp-104h] BYREF
  unsigned int v57; // [rsp+88h] [rbp-100h] BYREF
  unsigned int v58; // [rsp+8Ch] [rbp-FCh] BYREF
  int v59; // [rsp+90h] [rbp-F8h] BYREF
  ACCESS_MASK v60; // [rsp+94h] [rbp-F4h]
  PVOID v61; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-E8h] BYREF
  PVOID P; // [rsp+A8h] [rbp-E0h] BYREF
  PVOID v64; // [rsp+B0h] [rbp-D8h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-D0h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v66; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v67; // [rsp+C8h] [rbp-C0h] BYREF
  __int128 v68; // [rsp+D8h] [rbp-B0h]
  __int128 v69; // [rsp+E8h] [rbp-A0h]
  __int64 v70[2]; // [rsp+F8h] [rbp-90h] BYREF
  __int128 v71; // [rsp+108h] [rbp-80h]
  __int128 v72; // [rsp+118h] [rbp-70h] BYREF
  __int64 v73; // [rsp+128h] [rbp-60h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+130h] [rbp-58h] BYREF

  v12 = TokenHandle;
  if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    v52 = 0LL;
    v58 = 0;
    v64 = 0LL;
    Sid = 0LL;
    v66 = 0LL;
    Handle = 0LL;
    v50 = 0LL;
    v59 = 1;
    v49 = 0;
    v18 = 0;
    v48 = 0;
    AppContainerSidType = NotAppContainerSidType;
    LOBYTE(v51) = 0;
    v72 = 0LL;
    v73 = 0LL;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      v20 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v12 < 0x7FFFFFFF0000LL )
      {
        v20 = (__int64)v12;
      }
      *(_QWORD *)v20 = *(_QWORD *)v20;
      if ( 8LL * HandleCount && ((unsigned __int8)Handles & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    if ( !PackageSid )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( HandleCount )
    {
      if ( !Handles )
      {
        return STATUS_INVALID_PARAMETER_MIX;
      }
    }
    else if ( Handles )
    {
      return STATUS_INVALID_PARAMETER_MIX;
    }
    Token = 0LL;
    result = ObReferenceObjectByHandle(
               ExistingTokenHandle,
               2u,
               (POBJECT_TYPE)SeTokenObjectType,
               PreviousMode,
               &Token,
               &v66);
    if ( result < 0 )
    {
      return result;
    }
    appended = SeCaptureSid(PackageSid, PreviousMode, v21, v22, (int)Object, 1, &Sid);
    if ( appended < 0 || (appended = SepCheckCreateAppContainer(Sid), appended < 0) )
    {
LABEL_121:
      if ( v49 )
      {
        if ( appended >= 0 )
        {
          *((_QWORD *)v50 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
        }
        _InterlockedOr(v44, 0);
        ExReleaseResourceLite(*((PERESOURCE *)v50 + 6));
        KeLeaveCriticalRegion();
      }
      if ( appended < 0 )
      {
        if ( v18 )
        {
          ObfDereferenceObject(v50);
        }
        if ( Handle )
        {
          ObCloseHandle(Handle, PreviousMode);
        }
      }
      if ( v52 )
      {
        SeReleaseLuidAndAttributesArray(v52, PreviousMode);
      }
      if ( Sid )
      {
        SeReleaseSid(Sid, PreviousMode, 1);
      }
      if ( Token )
      {
        ObfDereferenceObject(Token);
      }
      if ( v64 )
      {
        ExFreePoolWithTag(v64, 0);
      }
      if ( appended >= 0 )
      {
        *v12 = Handle;
      }
      return appended;
    }
    if ( *((_DWORD *)Token + 48) != 1 && *((int *)Token + 49) < 2 )
    {
      appended = STATUS_BAD_IMPERSONATION_LEVEL;
      v18 = 0;
      goto LABEL_121;
    }
    GrantedAccess = v66.GrantedAccess;
    if ( DesiredAccess )
    {
      GrantedAccess = DesiredAccess;
    }
    v60 = GrantedAccess;
    if ( CapabilityCount )
    {
      if ( Capabilities )
      {
        goto LABEL_59;
      }
    }
    else if ( !Capabilities )
    {
LABEL_59:
      if ( Capabilities )
      {
        appended = SeCaptureSidAndAttributesArray(
                     (char *)Capabilities,
                     CapabilityCount,
                     PreviousMode,
                     0LL,
                     0,
                     (__int64)HandleInformation,
                     v47,
                     &v52,
                     &v58);
      }
      if ( appended >= 0 )
      {
        appended = SeCaptureHandles(HandleCount, (__int64)Handles, &v64);
        if ( appended >= 0 )
        {
          if ( RtlIsPackageSid(Sid) )
          {
            if ( ((*((_BYTE *)Sid + 1) - 8) & 0xFB) != 0 )
            {
              appended = STATUS_INVALID_PACKAGE_SID_LENGTH;
            }
            else
            {
              for ( i = 0; i < CapabilityCount; ++i )
              {
                v25 = (PSID *)v52;
                if ( !RtlIsCapabilitySid(*((PSID *)v52 + 2 * i)) )
                {
LABEL_75:
                  appended = STATUS_INVALID_PARAMETER;
LABEL_119:
                  v18 = v48;
                  goto LABEL_120;
                }
                for ( j = 0; j < i; ++j )
                {
                  if ( RtlEqualSid(v25[2 * i], *((PSID *)v52 + 2 * j)) )
                  {
                    goto LABEL_75;
                  }
                }
              }
              if ( !SepCapabilitiesHasAppSiloBaseSID(CapabilityCount, (__int64)v52) )
              {
                for ( k = 0; k < CapabilityCount; ++k )
                {
                  if ( SepIsAppSiloCapability(*((_BYTE **)v52 + 2 * k)) )
                  {
                    goto LABEL_64;
                  }
                }
              }
              appended = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
              if ( appended >= 0 )
              {
                if ( AppContainerSidType == ChildAppContainerSidType )
                {
                  appended = SepCheckCapabilities(Token, CapabilityCount, (__int64)v52, v28, (char *)&v51);
                  if ( !(_BYTE)v51 )
                  {
                    appended = STATUS_ACCESS_DENIED;
                    goto LABEL_58;
                  }
                }
                if ( appended >= 0 )
                {
                  if ( (unsigned int)Feature_871661881__private_IsEnabledDeviceUsageNoInline() )
                  {
                    Flags.Flags = 0;
                    RtlQueryElevationFlags(&Flags);
                    if ( (Flags.Flags & 0x18) == 0x10 )
                    {
                      CurrentThread = KeGetCurrentThread();
                      --CurrentThread->KernelApcDisable;
                      v30 = (PERESOURCE *)Token;
                      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
                      TokenIntegrity = (PSID *)SepLocateTokenIntegrity((__int64)v30);
                      if ( TokenIntegrity )
                      {
                        v32 = *TokenIntegrity;
                        v33 = *RtlSubAuthorityCountSid(*TokenIntegrity);
                        if ( (_BYTE)v33 )
                        {
                          if ( *RtlSubAuthoritySid(v32, v33 - 1) >= 0x3000 )
                          {
                            memset(&SubjectContext, 0, sizeof(SubjectContext));
                            SeCaptureSubjectContext(&SubjectContext);
                            v34 = KeGetCurrentThread();
                            --v34->KernelApcDisable;
                            PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
                            ExAcquireResourceSharedLite(*((PERESOURCE *)SubjectContext.PrimaryToken + 6), 1u);
                            v36 = *(void **)SepLocateTokenIntegrity((__int64)PrimaryToken);
                            v37 = *RtlSubAuthorityCountSid(v36);
                            if ( !(_BYTE)v37 || *RtlSubAuthoritySid(v36, v37 - 1) < 0x3000 )
                            {
                              appended = STATUS_ACCESS_DENIED;
                            }
                            ExReleaseResourceLite(PrimaryToken[6]);
                            KeLeaveCriticalRegion();
                            SeReleaseSubjectContext(&SubjectContext);
                          }
                        }
                      }
                      ExReleaseResourceLite(v30[6]);
                      KeLeaveCriticalRegion();
                      if ( appended < 0 )
                      {
                        goto LABEL_119;
                      }
                    }
                  }
                  appended = SepDuplicateToken(
                               (__int64)Token,
                               (__int64)ObjectAttributes,
                               0,
                               1,
                               0,
                               PreviousMode,
                               0,
                               (char **)&v50);
                  if ( appended < 0 )
                  {
                    goto LABEL_119;
                  }
                  v18 = 1;
                  v48 = 1;
                  appended = SeSetMandatoryPolicyToken((__int64)v50, &v59);
                  if ( appended < 0 )
                  {
                    goto LABEL_120;
                  }
                  v38 = KeGetCurrentThread();
                  --v38->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(*((PERESOURCE *)v50 + 6), 1u);
                  _InterlockedOr(v44, 0);
                  v49 = 1;
                  v39 = SepLocateTokenIntegrity((__int64)v50);
                  if ( v39 )
                  {
                    v40 = *(void **)v39;
                    v41 = *(unsigned __int8 *)(*(_QWORD *)v39 + 1LL);
                    if ( (_BYTE)v41 )
                    {
                      *RtlSubAuthoritySid(v40, v41 - 1) = 4096;
                    }
                    *((_QWORD *)v50 + 9) &= 0x200800000uLL;
                    *((_QWORD *)v50 + 10) &= 0x200800000uLL;
                    *((_QWORD *)v50 + 8) &= 0x200800000uLL;
                    *((_DWORD *)v50 + 50) &= (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(0x200800000LL)
                                           ? 0xFFFFCFFF
                                           : 0xFFFFDFFF;
                    *((_DWORD *)v50 + 50) |= 0x4000u;
                  }
                  else
                  {
                    appended = STATUS_INVALID_LABEL;
                  }
                  if ( appended < 0 )
                  {
                    goto LABEL_120;
                  }
                  v42 = (unsigned __int8 *)Sid;
                  appended = SepSetTokenCapabilities((__int64)v50, Sid, (char *)v52, CapabilityCount);
                  if ( appended < 0 )
                  {
                    goto LABEL_119;
                  }
                  appended = SepSetTokenLowboxNumber((__int64)v50, (__int64)v42);
                  if ( appended < 0 )
                  {
                    goto LABEL_119;
                  }
                  *((_QWORD *)&v72 + 1) = v42;
                  appended = SepSetTokenCachedHandles(v50, (PSID *)&v72, HandleCount, (HANDLE *)v64);
                  if ( appended < 0 )
                  {
                    goto LABEL_119;
                  }
                  appended = SepSetTokenPackage((__int64)v50, v42);
                  if ( appended < 0 )
                  {
                    goto LABEL_119;
                  }
                  appended = SepAppendAceToTokenDefaultDacl((__int64)v50, v42);
                  if ( appended < 0 )
                  {
                    goto LABEL_119;
                  }
                  v43 = v50;
                  if ( SepSidInTokenSidHash(
                         (__int64)v50 + 808,
                         0LL,
                         (unsigned __int8 *)SePermissiveLearningModeCapabilitySid,
                         0,
                         1,
                         0) )
                  {
                    _InterlockedAdd(&SepLearningModeTokenCount, 1u);
                    *((_DWORD *)v50 + 50) |= 0x3000000u;
                  }
                  else
                  {
                    v43[50] &= 0xFCFFFFFF;
                    if ( SepSidInTokenSidHash(
                           (__int64)v50 + 808,
                           0LL,
                           (unsigned __int8 *)SeLearningModeLoggingCapabilitySid,
                           0,
                           1,
                           0) )
                    {
                      _InterlockedAdd(&SepLearningModeTokenCount, 1u);
                      *((_DWORD *)v50 + 50) |= 0x1000000u;
                    }
                  }
                  *((_QWORD *)v50 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                  _InterlockedOr(v44, 0);
                  ExReleaseResourceLite(*((PERESOURCE *)v50 + 6));
                  KeLeaveCriticalRegion();
                  v49 = 0;
                  appended = ObInsertObjectEx(v50, 0LL, v60, 1, 0, 0LL, (__int64)&Handle);
                  if ( appended >= 0 )
                  {
                    appended = SepAppendAceToTokenObjectAcl((struct _FILE_OBJECT *)v50, 983551, Sid);
                    if ( appended >= 0 )
                    {
                      SepFinalizeTokenAcls((struct _FILE_OBJECT *)v50);
                      ObfDereferenceObject(v50);
                      goto LABEL_58;
                    }
                    goto LABEL_119;
                  }
                }
              }
            }
          }
          else
          {
LABEL_64:
            appended = STATUS_INVALID_PARAMETER;
          }
        }
      }
LABEL_58:
      v18 = 0;
LABEL_120:
      v12 = TokenHandle;
      goto LABEL_121;
    }
    appended = STATUS_INVALID_PARAMETER_MIX;
    goto LABEL_58;
  }
  v61 = 0LL;
  v57 = 0;
  P = 0LL;
  v62 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  *(_OWORD *)v70 = 0LL;
  v71 = 0LL;
  v14 = KeGetCurrentThread()->PreviousMode;
  if ( v14 )
  {
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v12 < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)v12;
    }
    *(_QWORD *)v15 = *(_QWORD *)v15;
    if ( 8LL * HandleCount && ((unsigned __int8)Handles & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  if ( !ExistingTokenHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  if ( !PackageSid )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( HandleCount )
  {
    if ( Handles )
    {
      goto LABEL_15;
    }
    return STATUS_INVALID_PARAMETER_MIX;
  }
  if ( Handles )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
LABEL_15:
  appended = SeCaptureSid(PackageSid, v14, v13, 0LL, (int)Object, 1, (PSID *)&v62);
  if ( appended >= 0 )
  {
    if ( CapabilityCount )
    {
      if ( Capabilities )
      {
LABEL_21:
        if ( Capabilities )
        {
          appended = SeCaptureSidAndAttributesArray(
                       (char *)Capabilities,
                       CapabilityCount,
                       v14,
                       0LL,
                       0,
                       (__int64)HandleInformation,
                       v47,
                       &v61,
                       &v57);
        }
        if ( appended >= 0 )
        {
          appended = SeCaptureHandles(HandleCount, (__int64)Handles, &P);
          if ( appended >= 0 )
          {
            v70[1] = (__int64)&v67;
            LODWORD(v67) = 48;
            DWORD1(v67) |= 1u;
            *(_QWORD *)&v68 = v62;
            *((_QWORD *)&v68 + 1) = v61;
            LODWORD(v69) = CapabilityCount;
            *((_QWORD *)&v67 + 1) = ExistingTokenHandle;
            *(_QWORD *)&v71 = P;
            DWORD2(v71) = HandleCount;
            appended = SepCreateAppContainerToken(
                         TokenHandle,
                         0LL,
                         DesiredAccess,
                         (__int64)ObjectAttributes,
                         v14,
                         (__int64)v70);
          }
        }
        goto LABEL_26;
      }
    }
    else if ( !Capabilities )
    {
      goto LABEL_21;
    }
    appended = STATUS_INVALID_PARAMETER_MIX;
  }
LABEL_26:
  if ( v61 )
  {
    SeReleaseLuidAndAttributesArray(v61, v14);
  }
  if ( v62 )
  {
    SeReleaseSid((void *)v62, v14, 1);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return appended;
}

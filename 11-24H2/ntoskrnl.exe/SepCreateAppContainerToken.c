/*
 * XREFs of SepCreateAppContainerToken
 * Callers:
 *     NtCreateLowBoxToken
 *     SeSubProcessToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_871661881__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     ObReferenceObjectByHandle
 *     PsReferenceEffectiveToken
 *     RtlEqualSid
 *     RtlGetAppContainerSidType
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlQueryElevationFlags
 *     SeCaptureSubjectContext
 *     SeLockSubjectContext
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepCapabilitiesHasAppSiloBaseSID
 *     SepCheckCapabilities
 *     SepCheckCreateAppContainer
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepIsAppSiloCapability
 *     SepLocateTokenIntegrity
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenLowboxNumber
 *     SepSetTokenPackage
 *     SepSidInTokenSidHash
 *     SeReleaseSubjectContext
 *     SeSetMandatoryPolicyToken
 *     SeUnlockSubjectContext
 */

NTSTATUS __fastcall SepCreateAppContainerToken(
        HANDLE *a1,
        PVOID *a2,
        ACCESS_MASK a3,
        __int64 a4,
        KPROCESSOR_MODE AccessMode,
        __int64 a6)
{
  PVOID *v8; // rsi
  __int64 v9; // rax
  _BYTE *v10; // r14
  char *v11; // r13
  NTSTATUS result; // eax
  void *v13; // rcx
  __int64 v14; // r15
  NTSTATUS inserted; // ebx
  ACCESS_MASK GrantedAccess; // eax
  unsigned int i; // ebx
  unsigned int v18; // esi
  unsigned int j; // edi
  HANDLE *v20; // rdi
  char v21; // r14
  unsigned int k; // ebx
  __int64 v23; // r9
  struct _KTHREAD *CurrentThread; // rax
  __int64 TokenIntegrity; // rax
  __int64 v26; // rcx
  int v27; // eax
  struct _KTHREAD *v28; // rax
  PERESOURCE *PrimaryToken; // rdi
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  struct _KTHREAD *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdi
  int v36; // r9d
  struct _KTHREAD *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // edx
  __int64 v47; // rax
  __int64 v48; // r9
  int v49; // r8d
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  int v53; // eax
  int v54; // eax
  _DWORD *v55; // rdi
  signed __int32 v56[8]; // [rsp+0h] [rbp-108h] BYREF
  char v57; // [rsp+40h] [rbp-C8h]
  char v58; // [rsp+41h] [rbp-C7h]
  PVOID v59; // [rsp+48h] [rbp-C0h] BYREF
  char v60; // [rsp+50h] [rbp-B8h] BYREF
  bool v61; // [rsp+51h] [rbp-B7h] BYREF
  unsigned int v62; // [rsp+54h] [rbp-B4h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+5Ch] [rbp-ACh] BYREF
  int v65; // [rsp+60h] [rbp-A8h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+64h] [rbp-A4h]
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v68; // [rsp+70h] [rbp-98h] BYREF
  PVOID Token; // [rsp+90h] [rbp-78h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+98h] [rbp-70h] BYREF
  int v71; // [rsp+A0h] [rbp-68h] BYREF
  int v72; // [rsp+A4h] [rbp-64h] BYREF
  __int128 v73; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-50h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-48h] BYREF

  v8 = a2;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v60 = 0;
  v57 = 0;
  HandleInformation = 0LL;
  v59 = 0LL;
  v65 = 1;
  memset(&v68, 0, sizeof(v68));
  v58 = 0;
  v9 = *(_QWORD *)(a6 + 8);
  v10 = *(_BYTE **)(v9 + 16);
  v11 = *(char **)(v9 + 24);
  v62 = *(_DWORD *)(v9 + 32);
  if ( a1 )
  {
    if ( !a2 )
    {
      goto LABEL_5;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_5:
  if ( !v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v13 = *(void **)(v9 + 8);
  if ( v13 )
  {
    Token = 0LL;
    result = ObReferenceObjectByHandle(v13, 2u, (POBJECT_TYPE)SeTokenObjectType, AccessMode, &Token, &HandleInformation);
    v14 = (__int64)Token;
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    v14 = PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x74726853u, &v72, &v61, &v71, 0LL);
  }
  inserted = SepCheckCreateAppContainer(v10);
  if ( inserted < 0 )
  {
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v14 + 192) == 1 || *(int *)(v14 + 196) >= 2 )
  {
    GrantedAccess = HandleInformation.GrantedAccess;
    if ( a3 )
    {
      GrantedAccess = a3;
    }
    DesiredAccess = GrantedAccess;
    if ( !RtlIsPackageSid(v10) )
    {
      inserted = STATUS_INVALID_PARAMETER;
      goto LABEL_31;
    }
    if ( ((v10[1] - 8) & 0xFB) != 0 )
    {
      inserted = STATUS_INVALID_PACKAGE_SID_LENGTH;
      goto LABEL_31;
    }
    for ( i = 0; ; ++i )
    {
      v18 = v62;
      if ( i >= v62 )
      {
        break;
      }
      if ( !RtlIsCapabilitySid(*(PSID *)&v11[16 * i]) )
      {
LABEL_29:
        inserted = STATUS_INVALID_PARAMETER;
LABEL_30:
        v8 = a2;
        goto LABEL_31;
      }
      for ( j = 0; j < i; ++j )
      {
        if ( RtlEqualSid(*(PSID *)&v11[16 * i], *(PSID *)&v11[16 * j]) )
        {
          goto LABEL_29;
        }
      }
    }
    if ( !SepCapabilitiesHasAppSiloBaseSID(v62, (__int64)v11) )
    {
      for ( k = 0; k < v18; ++k )
      {
        if ( SepIsAppSiloCapability(*(_BYTE **)&v11[16 * k]) )
        {
          goto LABEL_29;
        }
      }
    }
    inserted = RtlGetAppContainerSidType(v10, &AppContainerSidType);
    if ( inserted < 0 )
    {
      goto LABEL_30;
    }
    if ( AppContainerSidType == ChildAppContainerSidType )
    {
      inserted = SepCheckCapabilities((PACCESS_TOKEN)v14, v18, (__int64)v11, v23, &v60);
      if ( !v60 )
      {
LABEL_53:
        inserted = STATUS_ACCESS_DENIED;
        goto LABEL_30;
      }
    }
    if ( inserted < 0 )
    {
      goto LABEL_30;
    }
    if ( (unsigned int)Feature_871661881__private_IsEnabledDeviceUsageNoInline() )
    {
      Flags.Flags = 0;
      RtlQueryElevationFlags(&Flags);
      if ( (Flags.Flags & 0x18) == 0x10 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 48), 1u);
        TokenIntegrity = SepLocateTokenIntegrity(v14);
        if ( TokenIntegrity )
        {
          v26 = *(_QWORD *)TokenIntegrity;
          v27 = *(unsigned __int8 *)(*(_QWORD *)TokenIntegrity + 1LL);
          if ( (_BYTE)v27 )
          {
            if ( *(_DWORD *)(v26 + 4LL * (unsigned int)(v27 - 1) + 8) >= 0x3000u )
            {
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              SeCaptureSubjectContext(&SubjectContext);
              v28 = KeGetCurrentThread();
              --v28->KernelApcDisable;
              PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
              ExAcquireResourceSharedLite(*((PERESOURCE *)SubjectContext.PrimaryToken + 6), 1u);
              v30 = SepLocateTokenIntegrity((__int64)PrimaryToken);
              v31 = *(_QWORD *)v30;
              v32 = *(unsigned __int8 *)(*(_QWORD *)v30 + 1LL);
              if ( !(_BYTE)v32 || *(_DWORD *)(v31 + 4LL * (unsigned int)(v32 - 1) + 8) < 0x3000u )
              {
                inserted = STATUS_ACCESS_DENIED;
              }
              ExReleaseResourceLite(PrimaryToken[6]);
              KeLeaveCriticalRegion();
              SeReleaseSubjectContext(&SubjectContext);
            }
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 48));
        KeLeaveCriticalRegion();
        if ( inserted < 0 )
        {
          goto LABEL_30;
        }
      }
    }
    inserted = SepDuplicateToken(v14, a4, 0, 1, 0, AccessMode, 0, (char **)&v59);
    if ( inserted < 0 )
    {
      goto LABEL_30;
    }
    v57 = 1;
    inserted = SeSetMandatoryPolicyToken((__int64)v59, &v65);
    if ( inserted < 0 )
    {
      goto LABEL_30;
    }
    v33 = KeGetCurrentThread();
    --v33->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v59 + 6), 1u);
    _InterlockedOr(v56, 0);
    v58 = 1;
    v34 = SepLocateTokenIntegrity((__int64)v59);
    v35 = v34;
    if ( !v34 )
    {
      inserted = STATUS_INVALID_LABEL;
      goto LABEL_115;
    }
    v36 = *(unsigned __int8 *)(*(_QWORD *)v34 + 1LL);
    if ( !(_BYTE)v36 )
    {
LABEL_106:
      *((_QWORD *)v59 + 9) &= 0x200800000uLL;
      *((_QWORD *)v59 + 10) &= 0x200800000uLL;
      *((_QWORD *)v59 + 8) &= 0x200800000uLL;
      v53 = *(unsigned __int8 *)(*(_QWORD *)v35 + 1LL);
      if ( !(_BYTE)v53 || *(_DWORD *)(*(_QWORD *)v35 + 4LL * (unsigned int)(v53 - 1) + 8) < 0x2000u )
      {
        *((_DWORD *)v59 + 50) &= ~0x2000u;
      }
      if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
      {
        v54 = *(unsigned __int8 *)(*(_QWORD *)v35 + 1LL);
        if ( !(_BYTE)v54 || *(_DWORD *)(*(_QWORD *)v35 + 4LL * (unsigned int)(v54 - 1) + 8) < 0x3000u )
        {
          *((_DWORD *)v59 + 50) &= ~0x1000u;
        }
      }
      *((_DWORD *)v59 + 50) |= 0x4000u;
LABEL_115:
      if ( inserted < 0 )
      {
        goto LABEL_30;
      }
      inserted = SepSetTokenCapabilities((__int64)v59, v10, v11, v18);
      if ( inserted < 0
        || (inserted = SepSetTokenLowboxNumber((__int64)v59, (__int64)v10), inserted < 0)
        || (*((_QWORD *)&v73 + 1) = v10,
            inserted = SepSetTokenCachedHandles(v59, (PSID *)&v73, *(_DWORD *)(a6 + 24), *(HANDLE **)(a6 + 16)),
            inserted < 0)
        || (inserted = SepSetTokenPackage((__int64)v59, v10), inserted < 0)
        || (inserted = SepAppendAceToTokenDefaultDacl((__int64)v59, v10), inserted < 0) )
      {
        v20 = a1;
      }
      else
      {
        v55 = v59;
        if ( SepSidInTokenSidHash(
               (__int64)v59 + 808,
               0LL,
               (unsigned __int8 *)SePermissiveLearningModeCapabilitySid,
               0,
               1,
               0) )
        {
          _InterlockedIncrement(&SepLearningModeTokenCount);
          *((_DWORD *)v59 + 50) |= 0x3000000u;
        }
        else
        {
          v55[50] &= 0xFCFFFFFF;
          if ( SepSidInTokenSidHash(
                 (__int64)v59 + 808,
                 0LL,
                 (unsigned __int8 *)SeLearningModeLoggingCapabilitySid,
                 0,
                 1,
                 0) )
          {
            _InterlockedIncrement(&SepLearningModeTokenCount);
            *((_DWORD *)v59 + 50) |= 0x1000000u;
          }
        }
        *((_QWORD *)v59 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
        _InterlockedOr(v56, 0);
        ExReleaseResourceLite(*((PERESOURCE *)v59 + 6));
        KeLeaveCriticalRegion();
        v58 = 0;
        v20 = a1;
        if ( !a1 )
        {
          v21 = v57;
LABEL_131:
          v8 = a2;
          if ( a2 )
          {
            *a2 = v59;
          }
          goto LABEL_33;
        }
        inserted = ObInsertObject(v59, 0LL, DesiredAccess, 1u, 0LL, &Handle);
        if ( inserted < 0 )
        {
          v21 = 0;
          v8 = a2;
          goto LABEL_33;
        }
        inserted = SepAppendAceToTokenObjectAcl((struct _FILE_OBJECT *)v59, 983551, v10);
        if ( inserted >= 0 )
        {
          SepFinalizeTokenAcls((struct _FILE_OBJECT *)v59);
          ObfDereferenceObjectWithTag(v59, 'tlfD');
          v21 = 0;
          goto LABEL_131;
        }
      }
      v8 = a2;
      goto LABEL_32;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 8) + 4LL) & 1) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v34 + 4LL * (unsigned int)(v36 - 1) + 8) = 4096;
LABEL_105:
      v18 = v62;
      goto LABEL_106;
    }
    SeCaptureSubjectContext(&v68);
    SeLockSubjectContext(&v68);
    v37 = KeGetCurrentThread();
    --v37->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 48), 1u);
    v38 = SepLocateTokenIntegrity(v14);
    if ( v38 )
    {
      v39 = *(_QWORD *)v38;
      v40 = *(unsigned __int8 *)(*(_QWORD *)v38 + 1LL);
      v41 = (_BYTE)v40 ? *(_DWORD *)(v39 + 4LL * (unsigned int)(v40 - 1) + 8) : 0;
      if ( *(_DWORD *)(*(_QWORD *)(a6 + 8) + 40LL) > v41 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 48));
        KeLeaveCriticalRegion();
LABEL_77:
        SeUnlockSubjectContext(&v68);
        SeReleaseSubjectContext(&v68);
        goto LABEL_53;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 48));
    KeLeaveCriticalRegion();
    v42 = SepLocateTokenIntegrity((__int64)v68.PrimaryToken);
    if ( v42 )
    {
      v43 = *(_QWORD *)v42;
      v44 = *(unsigned __int8 *)(*(_QWORD *)v42 + 1LL);
      if ( (_BYTE)v44 )
      {
        v45 = *(_DWORD *)(v43 + 4LL * (unsigned int)(v44 - 1) + 8);
      }
      else
      {
        v45 = 0;
      }
      v46 = *(_DWORD *)(*(_QWORD *)(a6 + 8) + 40LL);
      if ( v45 < v46 )
      {
        goto LABEL_77;
      }
      if ( v68.ClientToken )
      {
        if ( *((_DWORD *)v68.ClientToken + 48) == 2 && *((int *)v68.ClientToken + 49) < 2 )
        {
          goto LABEL_77;
        }
        v47 = SepLocateTokenIntegrity((__int64)v68.ClientToken);
        v48 = *(_QWORD *)v47;
        v49 = *(unsigned __int8 *)(*(_QWORD *)v47 + 1LL);
        if ( (_BYTE)v49 )
        {
          v50 = *(_DWORD *)(v48 + 4LL * (unsigned int)(v49 - 1) + 8);
        }
        else
        {
          v50 = 0;
        }
        if ( v50 >= v46 )
        {
          v51 = v46;
        }
        else if ( (_BYTE)v49 )
        {
          v51 = *(_DWORD *)(v48 + 4LL * (unsigned int)(v49 - 1) + 8);
        }
        else
        {
          v51 = 0;
        }
        if ( v46 >= v51 )
        {
          v52 = (_BYTE)v49 ? *(_DWORD *)(v48 + 4LL * (unsigned int)(v49 - 1) + 8) : 0;
          if ( v52 < v46 )
          {
            if ( (_BYTE)v49 )
            {
              v46 = *(_DWORD *)(v48 + 4LL * (unsigned int)(v49 - 1) + 8);
            }
            else
            {
              v46 = 0;
            }
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)v35 + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)v35 + 1LL) - 1) + 8) = v46;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v35 + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)v35 + 1LL) - 1) + 8) = 4096;
    }
    SeUnlockSubjectContext(&v68);
    SeReleaseSubjectContext(&v68);
    goto LABEL_105;
  }
  inserted = STATUS_BAD_IMPERSONATION_LEVEL;
LABEL_31:
  v20 = a1;
LABEL_32:
  v21 = v57;
LABEL_33:
  if ( v58 )
  {
    if ( inserted >= 0 )
    {
      *((_QWORD *)v59 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    }
    _InterlockedOr(v56, 0);
    ExReleaseResourceLite(*((PERESOURCE *)v59 + 6));
    KeLeaveCriticalRegion();
  }
  if ( inserted >= 0 )
  {
    if ( v20 )
    {
      *v20 = Handle;
    }
    else if ( v8 )
    {
      *v8 = v59;
    }
  }
  else
  {
    if ( v21 )
    {
      ObfDereferenceObjectWithTag(v59, 'tlfD');
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, AccessMode);
    }
  }
  if ( v14 )
  {
    ObfDereferenceObjectWithTag((PVOID)v14, 'tlfD');
  }
  return inserted;
}

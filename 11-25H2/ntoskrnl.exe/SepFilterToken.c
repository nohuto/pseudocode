/*
 * XREFs of SepFilterToken
 * Callers:
 *     NtFilterToken
 *     SeFilterToken
 * Callees:
 *     AuthzBasepDuplicateSecurityAttributes
 *     DbgPrint
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     ExReleaseResourceLite
 *     Feature_2045735225__private_IsEnabledDeviceUsageNoInline
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySidAndAttributesArray
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlIsSandboxedToken
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SeCaptureSubjectContext
 *     SeIsSystemContext
 *     SepAddTokenLogonSession
 *     SepDuplicateLogonSessionReference
 *     SepDuplicateToken
 *     SepDuplicateTokenClaims
 *     SepDuplicateTokenUserAndGroups
 *     SepModifyTokenPolicyCounter
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SepRefDerefLuidToIndexEntryIfNecessary
 *     SepReferenceAgentIdDescriptor
 *     SepReferenceLogonSession
 *     SepRemoveDisabledGroupsAndPrivileges
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepSetTokenSessionById
 *     SepSetTokenTrust
 *     SepSidInSidAndAttributes
 *     SepStopReferencingLogonSession
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SepFilterToken(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        unsigned __int8 **a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8,
        PSID *a9,
        int a10,
        char **a11)
{
  PVOID *v13; // rdi
  unsigned int v14; // r14d
  PSID *v15; // rbx
  PVOID *Pool2; // rax
  PVOID *v17; // r14
  PVOID *v18; // rcx
  _ERESOURCE *v20; // r15
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // r8d
  ULONG v25; // r13d
  signed int v26; // ebx
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r12d
  bool v30; // zf
  _QWORD *v31; // rbx
  _QWORD *v32; // rdx
  _BYTE *v33; // rbx
  ULONG v34; // eax
  struct _KTHREAD *CurrentThread; // rax
  char *v36; // rdi
  _DWORD *v37; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v39; // ecx
  unsigned int v40; // ecx
  __int64 v41; // rcx
  _DWORD *v42; // rcx
  _DWORD *v43; // rcx
  _QWORD *v44; // rdx
  _KPROCESS *Process; // rdx
  __int64 v46; // rcx
  void *v47; // rbx
  int IsSystemContext; // eax
  _SID_AND_ATTRIBUTES *v49; // r14
  int v50; // eax
  unsigned int v51; // r15d
  _SID_AND_ATTRIBUTES *v52; // r15
  __int64 v53; // r8
  ULONG v54; // r8d
  NTSTATUS v55; // eax
  _SID_AND_ATTRIBUTES *v56; // r14
  PSID *v57; // r13
  unsigned int v58; // edx
  __int64 v59; // rax
  unsigned int v60; // r14d
  char *v61; // rax
  char *v62; // r15
  char v63; // al
  __int64 v64; // rax
  unsigned int v65; // r12d
  unsigned int v66; // r9d
  unsigned __int8 *v67; // rdx
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  int v72; // eax
  _ERESOURCE *v73; // rcx
  int v74; // r14d
  KPROCESSOR_MODE v75; // bl
  struct _KTHREAD *v76; // rax
  PERESOURCE *PrimaryToken; // rbx
  _SID_AND_ATTRIBUTES *v78; // rcx
  int v79; // edx
  int SidArea; // [rsp+28h] [rbp-E0h]
  __int64 v81; // [rsp+58h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A8h] BYREF
  ULONG SidAreaSize[2]; // [rsp+68h] [rbp-A0h] BYREF
  PVOID v84; // [rsp+70h] [rbp-98h] BYREF
  PSID RemainingSidArea; // [rsp+78h] [rbp-90h] BYREF
  __int64 v86; // [rsp+80h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-80h] BYREF
  __int128 v88; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v89; // [rsp+B8h] [rbp-50h]
  __int128 v90; // [rsp+C8h] [rbp-40h]
  int v91; // [rsp+D8h] [rbp-30h]
  int v92; // [rsp+DCh] [rbp-2Ch]
  __int64 v93; // [rsp+E0h] [rbp-28h]
  __int64 v94; // [rsp+E8h] [rbp-20h]
  int v95; // [rsp+F0h] [rbp-18h]
  int v96; // [rsp+F4h] [rbp-14h]
  __int128 v97; // [rsp+F8h] [rbp-10h]
  struct _SECURITY_SUBJECT_CONTEXT Context; // [rsp+108h] [rbp+0h] BYREF

  Object = 0LL;
  v92 = 0;
  v96 = 0;
  LOBYTE(SidAreaSize[0]) = KeGetCurrentThread()->PreviousMode;
  v13 = 0LL;
  LOWORD(v81) = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(&Context, 0, sizeof(Context));
  if ( (a3 & 8) != 0 && (*(_DWORD *)(a1 + 200) & 0x58) != 0 )
  {
    return 3221225485LL;
  }
  v14 = 0;
  if ( a8 )
  {
    v15 = a9;
    while ( !RtlIsPackageSid(*v15) && !RtlIsCapabilitySid(*v15) )
    {
      ++v14;
      v15 += 2;
      if ( v14 >= a8 )
      {
        goto LABEL_8;
      }
    }
    return 3221225485LL;
  }
LABEL_8:
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v17 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  Pool2[2] = Pool2 + 1;
  Pool2[1] = Pool2 + 1;
  Pool2[5] = Pool2 + 4;
  Pool2[4] = Pool2 + 4;
  *((_DWORD *)Pool2 + 6) = 0;
  if ( SeTokenLeakTracking )
  {
    v13 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    if ( !v13 )
    {
      v18 = v17;
      goto LABEL_16;
    }
  }
  v20 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v20 )
  {
    ExFreePoolWithTag(v17, 0);
    if ( !SeTokenLeakTracking )
    {
      return 3221225626LL;
    }
    v18 = v13;
LABEL_16:
    ExFreePoolWithTag(v18, 0);
    return 3221225626LL;
  }
  v21 = *(_DWORD *)(a1 + 132);
  v22 = v21 + a10;
  if ( v21 + a10 < v21 )
  {
    v26 = -1073741675;
LABEL_139:
    ExFreePoolWithTag(v20, 0);
    ExFreePoolWithTag(v17, 0);
    v30 = SeTokenLeakTracking == 0;
LABEL_140:
    if ( !v30 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    return (unsigned int)v26;
  }
  v23 = v22 + 4;
  v24 = -1;
  v25 = -1;
  if ( v22 + 4 >= v22 )
  {
    v25 = v22 + 4;
  }
  v26 = v23 < v22 ? 0xC0000095 : 0;
  SidAreaSize[1] = v25;
  if ( v23 < v22 )
  {
    goto LABEL_139;
  }
  if ( v25 < 0xFFFFFA38 )
  {
    v24 = v25 + 1480;
  }
  v26 = v25 >= 0xFFFFFA38 ? 0xC0000095 : 0;
  if ( v25 + 1480 < 0x5C8 )
  {
    goto LABEL_139;
  }
  v27 = *(_DWORD *)(a1 + 136);
  v93 = 0LL;
  v95 = 0;
  v94 = 0LL;
  v91 = 48;
  v97 = 0LL;
  v28 = ObCreateObjectEx(a2, (POBJECT_TYPE)SeTokenObjectType, 0LL, a2, SidArea, v24, v27, v24, &Object, 0LL);
  v29 = 0;
  v26 = v28;
  if ( v28 < 0 )
  {
    ExFreePoolWithTag(v20, 0);
    ExFreePoolWithTag(v17, 0);
    v30 = SeTokenLeakTracking == 0;
    goto LABEL_140;
  }
  v31 = Object;
  *((_QWORD *)Object + 6) = v20;
  ExInitializeResourceLite(v20);
  v32 = Object;
  v31[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
  v33 = Object;
  v32[2] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
  v33[204] = 0;
  if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
  {
    v33[205] = 0;
  }
  *((_QWORD *)v33 + 3) = *(_QWORD *)(a1 + 24);
  *(_OWORD *)v33 = *(_OWORD *)a1;
  *((_DWORD *)v33 + 35) = 0;
  *((_DWORD *)v33 + 32) = 0;
  *((_DWORD *)v33 + 33) = v25;
  *((_QWORD *)v33 + 4) = *(_QWORD *)(a1 + 16);
  *((_DWORD *)v33 + 48) = *(_DWORD *)(a1 + 192);
  *((_DWORD *)v33 + 49) = *(_DWORD *)(a1 + 196);
  *((_QWORD *)v33 + 5) = *(_QWORD *)(a1 + 40);
  *((_QWORD *)v33 + 28) = *(_QWORD *)(a1 + 224);
  *((_QWORD *)v33 + 140) = 0LL;
  *((_QWORD *)v33 + 141) = 0LL;
  *((_QWORD *)v33 + 137) = 0LL;
  *((_QWORD *)v33 + 143) = v13;
  *((_DWORD *)v33 + 30) = 0;
  *((_QWORD *)v33 + 145) = 0LL;
  if ( SeTokenLeakTracking )
  {
    v34 = RtlWalkFrameChain(v13 + 5, 0x1Eu, 0);
    if ( KeGetCurrentIrql() < 2u )
    {
      RtlWalkFrameChain((PVOID *)(*((_QWORD *)v33 + 143) + 40LL + 8LL * v34), 30 - v34, 1u);
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
  v36 = (char *)Object;
  v37 = Object;
  *((_DWORD *)Object + 34) = *(_DWORD *)(a1 + 136);
  v37[36] = *(_DWORD *)(a1 + 144);
  SepSetTokenSessionById((__int64)v37, *(_DWORD *)(a1 + 120), 0, 0LL, 0LL);
  *((_DWORD *)v33 + 30) = *(_DWORD *)(a1 + 120);
  IsEnabledDeviceUsageNoInline = Feature_2045735225__private_IsEnabledDeviceUsageNoInline();
  v39 = *(_DWORD *)(a1 + 200);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v40 = v39 & 0xEFFFFBD7;
  }
  else
  {
    v40 = v39 & 0xFFFFFBD7;
  }
  *((_DWORD *)v36 + 50) = v40;
  if ( (v40 & 0x1000000) != 0 )
  {
    _InterlockedIncrement(&SepLearningModeTokenCount);
    v36 = (char *)Object;
  }
  *(_OWORD *)(v36 + 88) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)(v36 + 104) = *(_OWORD *)(a1 + 104);
  *((_DWORD *)v36 + 52) = *(_DWORD *)(a1 + 208);
  *((_DWORD *)v36 + 53) = *(_DWORD *)(a1 + 212);
  *((_OWORD *)v36 + 4) = *(_OWORD *)(a1 + 64);
  *((_QWORD *)v36 + 10) = *(_QWORD *)(a1 + 80);
  if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)v36 + 146) = *(_QWORD *)(a1 + 1168);
  }
  if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)v36 + 292) ^= (*(_DWORD *)(a1 + 1168) ^ *((_DWORD *)v36 + 292)) & 2;
  }
  *((_QWORD *)v36 + 97) = v17;
  if ( v36[119] == 2 )
  {
    SepModifyTokenPolicyCounter((__int64)(v36 + 88), 1);
  }
  *((_QWORD *)v36 + 135) = 0LL;
  *((_QWORD *)v36 + 136) = 0LL;
  *((_QWORD *)v36 + 144) = 0LL;
  *((_QWORD *)v36 + 99) = 0LL;
  *((_QWORD *)v36 + 98) = 0LL;
  *((_DWORD *)v36 + 200) = 0;
  memset_0(v36 + 808, 0, 0x110uLL);
  *((_QWORD *)v36 + 22) = 0LL;
  *((_QWORD *)v36 + 138) = 0LL;
  *((_QWORD *)v36 + 139) = 0LL;
  *((_QWORD *)v36 + 149) = 0LL;
  *((_QWORD *)v36 + 142) = 0LL;
  if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = *(_QWORD *)(a1 + 1192);
      if ( v41 )
      {
        SepReferenceAgentIdDescriptor(v41);
        *((_QWORD *)v36 + 149) = *(_QWORD *)(a1 + 1192);
      }
    }
  }
  v26 = SepDuplicateLogonSessionReference((__int64)v36, a1);
  if ( v26 < 0 )
  {
    goto LABEL_48;
  }
  if ( (unsigned int)Feature_2045735225__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a1 + 200) & 0x10000000) != 0 )
  {
    v42 = (_DWORD *)(*((_QWORD *)v36 + 27) + 16LL);
    v86 = 0LL;
    v26 = SepReferenceLogonSession(v42, &v86);
    if ( v26 < 0 )
    {
LABEL_48:
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
LABEL_49:
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v36);
      return (unsigned int)v26;
    }
    *((_DWORD *)v36 + 50) |= 0x10000000u;
  }
  SepRefDerefLuidToIndexEntryIfNecessary(a1, 0);
  *((_QWORD *)v36 + 142) = *(_QWORD *)(a1 + 1136);
  v43 = *(_DWORD **)(a1 + 776);
  if ( *v43 )
  {
    v26 = AuthzBasepDuplicateSecurityAttributes((__int64)v43, *((_QWORD *)v36 + 97), 0);
    if ( v26 < 0 )
    {
      goto LABEL_48;
    }
  }
  if ( *(_QWORD *)(a1 + 1096) )
  {
    v26 = SepDuplicateTokenClaims(a1, (__int64)v36);
    if ( v26 < 0 )
    {
      goto LABEL_48;
    }
  }
  if ( SeTokenLeakTracking )
  {
    **((_QWORD **)Object + 143) = KeGetCurrentThread()[1].CycleTime;
    v44 = Object;
    *(_QWORD *)(*((_QWORD *)Object + 143) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
    *(_DWORD *)(v44[143] + 32LL) = 15;
    *(_DWORD *)(v44[143] + 280LL) = 0;
    *(_DWORD *)(v44[143] + 284LL) = 0;
    v36 = (char *)Object;
    Process = KeGetCurrentThread()->ApcState.Process;
    v46 = *((_QWORD *)Object + 143);
    *(_QWORD *)(v46 + 16) = Process[1].SecureState.SecureHandle;
    *(_DWORD *)(v46 + 24) = Process[1].KernelWaitTime;
    *(_WORD *)(v46 + 28) = WORD2(Process[1].KernelWaitTime);
    *(_BYTE *)(v46 + 30) = BYTE6(Process[1].KernelWaitTime);
    SepAddTokenLogonSession((__int64)v36);
  }
  if ( (a3 & 2) != 0 )
  {
    v47 = (void *)PsReferencePrimaryTokenWithTag((__int64)KeGetCurrentThread()->ApcState.Process, 0x746C6644u);
    IsSystemContext = SeIsSystemContext(v47, &v81);
    v36 = (char *)Object;
    if ( IsSystemContext >= 0 && (_BYTE)v81 )
    {
      *((_DWORD *)Object + 50) |= 0x40u;
    }
    ObfDereferenceObject(v47);
  }
  v49 = (_SID_AND_ATTRIBUTES *)(v36 + 1480);
  v50 = ((_BYTE)v36 - 56) & 7;
  if ( (((_BYTE)v36 - 56) & 7) != 0 )
  {
    v49 = (_SID_AND_ATTRIBUTES *)((char *)v49 + (unsigned int)(8 - v50));
    SidAreaSize[1] = v25 - (8 - v50);
  }
  v51 = a8;
  if ( *(_DWORD *)(a1 + 128) > a8 )
  {
    v51 = *(_DWORD *)(a1 + 128);
  }
  v52 = &v49[*(_DWORD *)(a1 + 124) + v51];
  *((_QWORD *)v36 + 19) = v49;
  RemainingSidArea = v52;
  if ( SepTokenSidSharingEnabled )
  {
    v26 = SepDuplicateTokenUserAndGroups(a1, (__int64)v36);
    if ( v26 < 0 )
    {
      *((_QWORD *)v36 + 19) = 0LL;
      goto LABEL_48;
    }
  }
  else
  {
    v54 = SidAreaSize[1];
    *((_DWORD *)v36 + 31) = *(_DWORD *)(a1 + 124);
    v55 = RtlCopySidAndAttributesArray(
            *(_DWORD *)(a1 + 124),
            *(PSID_AND_ATTRIBUTES *)(a1 + 152),
            v54,
            v49,
            v52,
            &RemainingSidArea,
            &SidAreaSize[1]);
    v52 = (_SID_AND_ATTRIBUTES *)RemainingSidArea;
    v26 = v55;
  }
  v56 = (_SID_AND_ATTRIBUTES *)((char *)v49 + (unsigned int)(16 * *(_DWORD *)(a1 + 124)));
  *((_QWORD *)v36 + 20) = v56;
  if ( a8 )
  {
    v57 = a9;
    do
    {
      v58 = *(_DWORD *)(a1 + 128);
      if ( !v58 || SepSidInSidAndAttributes(*(unsigned __int8 ***)(a1 + 160), v58, v53, *v57) )
      {
        v26 = RtlCopySidAndAttributesArray(
                1u,
                (PSID_AND_ATTRIBUTES)&a9[2 * v29],
                SidAreaSize[1],
                v56,
                v52,
                &RemainingSidArea,
                &SidAreaSize[1]);
        v52 = (_SID_AND_ATTRIBUTES *)RemainingSidArea;
        ++v56;
        *(_DWORD *)(*((_QWORD *)v36 + 20) + 16LL * (unsigned int)(*((_DWORD *)v36 + 32))++ + 8) = 7;
      }
      ++v29;
      v57 += 2;
    }
    while ( v29 < a8 );
  }
  v59 = *(_QWORD *)(a1 + 184);
  v60 = 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + 8;
  if ( v59 )
  {
    v60 += *(unsigned __int16 *)(v59 + 2);
  }
  v61 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v60, 'dTeS');
  *((_QWORD *)v36 + 22) = v61;
  v62 = v61;
  if ( !v61 )
  {
    v26 = -1073741670;
    goto LABEL_48;
  }
  if ( *(_DWORD *)(a1 + 128) && !*((_DWORD *)v36 + 32) )
  {
    v26 = -1073741811;
    goto LABEL_48;
  }
  v63 = 0;
  if ( *((_DWORD *)v36 + 32) )
  {
    *((_DWORD *)v36 + 50) |= 0x810u;
    v63 = 1;
  }
  else
  {
    *((_QWORD *)v36 + 20) = 0LL;
  }
  if ( (a3 & 8) != 0 )
  {
    *((_DWORD *)v36 + 50) |= 0x18u;
    v63 = 1;
  }
  if ( v63 )
  {
    v84 = 0LL;
    *(_QWORD *)&v90 = 0LL;
    DWORD2(v90) = 0;
    v64 = *(_QWORD *)(a1 + 216);
    v88 = 0LL;
    v89 = 0LL;
    if ( !*(_QWORD *)(v64 + 56) && (*(_DWORD *)(a1 + 200) & 0x18) == 0 )
    {
      LODWORD(v88) = 48;
      *((_QWORD *)&v88 + 1) = 0LL;
      DWORD2(v89) = 0;
      *(_QWORD *)&v89 = 0LL;
      v90 = 0LL;
      if ( (int)SepDuplicateToken(a1, (__int64)&v88, 0, 1, 0, 0, 0, (char **)&v84) >= 0 )
      {
        if ( (int)SepStopReferencingLogonSession((__int64)v84) >= 0 )
        {
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(*(_QWORD *)(a1 + 216) + 56LL),
                 (signed __int64)v84,
                 0LL) )
          {
            ObfDereferenceObject(v84);
          }
          v36 = (char *)Object;
        }
        else
        {
          ObfDereferenceObject(v84);
        }
      }
    }
  }
  memmove(v62, *(const void **)(a1 + 176), v60);
  if ( *(_QWORD *)(a1 + 184) )
  {
    *((_QWORD *)v36 + 23) = &v62[*(_DWORD *)(a1 + 184) - *(_DWORD *)(a1 + 176)];
  }
  else
  {
    *((_QWORD *)v36 + 23) = 0LL;
  }
  v65 = *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 176);
  v66 = *(_DWORD *)(a1 + 800);
  if ( v66 )
  {
    v26 = SepSetTokenCapabilities((__int64)v36, *(void **)(a1 + 784), *(char **)(a1 + 792), v66);
  }
  if ( v26 < 0 )
  {
    goto LABEL_48;
  }
  v67 = *(unsigned __int8 **)(a1 + 784);
  if ( v67 )
  {
    v68 = SepSetTokenPackage((__int64)v36, v67);
    if ( v68 < 0 )
    {
      v26 = v68;
      goto LABEL_48;
    }
  }
  v69 = *(_QWORD *)(a1 + 1080);
  if ( v69 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v69 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v36 = (char *)Object;
    *((_QWORD *)Object + 135) = *(_QWORD *)(a1 + 1080);
  }
  v70 = *(_QWORD *)(a1 + 1088);
  if ( v70 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v70 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v36 = (char *)Object;
    *((_QWORD *)Object + 136) = *(_QWORD *)(a1 + 1088);
  }
  v71 = *(_QWORD *)(a1 + 1152);
  if ( v71 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v71 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v36 = (char *)Object;
    *((_QWORD *)Object + 144) = *(_QWORD *)(a1 + 1152);
  }
  v72 = SepSetTokenTrust((__int64)v36, *(unsigned __int8 **)(a1 + 1104));
  v73 = *(_ERESOURCE **)(a1 + 48);
  v74 = v72;
  if ( v72 < 0 )
  {
    ExReleaseResourceLite(v73);
    v26 = v74;
    goto LABEL_49;
  }
  ExReleaseResourceLite(v73);
  KeLeaveCriticalRegion();
  *((_QWORD *)v36 + 21) = &v62[v65];
  SepRemoveDisabledGroupsAndPrivileges((__int64)v36, a3, a4, a5, a6, a7);
  RtlSidHashInitialize(*((PSID_AND_ATTRIBUTES *)v36 + 19), *((_DWORD *)v36 + 31), (PSID_AND_ATTRIBUTES_HASH)(v36 + 232));
  RtlSidHashInitialize(*((PSID_AND_ATTRIBUTES *)v36 + 20), *((_DWORD *)v36 + 32), (PSID_AND_ATTRIBUTES_HASH)(v36 + 504));
  SeCaptureSubjectContext(&SubjectContext);
  v75 = SidAreaSize[0];
  Context.PrimaryToken = SubjectContext.PrimaryToken;
  if ( !RtlIsSandboxedToken(&SubjectContext, SidAreaSize[0]) )
  {
    goto LABEL_129;
  }
  if ( !RtlIsSandboxedToken(&Context, v75) )
  {
    goto LABEL_129;
  }
  v76 = KeGetCurrentThread();
  PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
  --v76->KernelApcDisable;
  ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
  v36 = (char *)Object;
  v74 = SepNewTokenAsRestrictedAsProcessToken((signed __int32 *)Object, (PSID **)PrimaryToken, (_BYTE *)&v81 + 1);
  ExReleaseResourceLite(PrimaryToken[6]);
  KeLeaveCriticalRegion();
  if ( v74 < 0 || !BYTE1(v81) )
  {
    ObfDereferenceObject(v36);
    SeReleaseSubjectContext(&SubjectContext);
  }
  else
  {
LABEL_129:
    SeReleaseSubjectContext(&SubjectContext);
    v78 = (_SID_AND_ATTRIBUTES *)*((_QWORD *)v36 + 99);
    if ( v78 )
    {
      RtlSidHashInitialize(v78, *((_DWORD *)v36 + 200), (PSID_AND_ATTRIBUTES_HASH)(v36 + 808));
    }
    if ( SeTokenLeakTracking && SepTokenLeakMethodWatch == 15 )
    {
      if ( KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
      {
        v36 = (char *)Object;
        *(_DWORD *)(*((_QWORD *)Object + 143) + 280LL) = _InterlockedIncrement(&SepTokenLeakMethodCount);
        v79 = *(_DWORD *)(*((_QWORD *)v36 + 143) + 280LL);
        if ( v79 >= SepTokenLeakBreakCount )
        {
          DbgPrint("\nToken number 0x%x = 0x%p\n", v79, v36);
          __debugbreak();
        }
      }
      else
      {
        v36 = (char *)Object;
      }
    }
    *a11 = v36;
  }
  return (unsigned int)v74;
}

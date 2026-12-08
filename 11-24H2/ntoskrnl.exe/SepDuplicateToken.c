/*
 * XREFs of SepDuplicateToken
 * Callers:
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtImpersonateAnonymousToken
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     PsImpersonateClient
 *     SeCopyClientToken
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeGetLinkedToken
 *     SeGetLogonSessionToken
 *     SepCreateAppContainerToken
 *     SepCreateClientSecurityEx
 *     SepFilterToken
 *     SepGetAnonymousToken
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessions
 *     SeSubProcessToken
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
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SepAddTokenLogonSession
 *     SepDuplicateLogonSessionReference
 *     SepDuplicateTokenClaims
 *     SepDuplicateTokenUserAndGroups
 *     SepMakeTokenEffectiveOnly
 *     SepModifyTokenPolicyCounter
 *     SepRefDerefLuidToIndexEntryIfNecessary
 *     SepReferenceAgentIdDescriptor
 *     SepReferenceLogonSession
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepSetTokenSessionById
 *     SepSetTokenTrust
 */

__int64 __fastcall SepDuplicateToken(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        unsigned int a5,
        char a6,
        char a7,
        char **a8)
{
  PVOID *v11; // rbx
  _DWORD *Pool2; // rax
  _DWORD *v14; // rsi
  _QWORD *v15; // rax
  PVOID *v16; // rcx
  _ERESOURCE *v17; // r15
  int v18; // r14d
  _BYTE *v19; // r14
  ULONG v20; // eax
  struct _KTHREAD *CurrentThread; // rax
  char *v22; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v24; // ecx
  unsigned int v25; // ecx
  _SID_AND_ATTRIBUTES_HASH *v26; // r12
  __int64 v27; // rcx
  int v28; // esi
  _ERESOURCE *v29; // rcx
  _DWORD *v30; // rcx
  _DWORD *v31; // rcx
  char *v32; // r14
  char *v33; // rcx
  int i; // eax
  __int64 v35; // rax
  char *v36; // rax
  int j; // ecx
  __int64 v38; // rax
  SIZE_T v39; // rdx
  size_t v40; // r15
  char *v41; // rax
  char *v42; // r14
  __int64 v43; // rax
  char *v44; // r14
  unsigned int v45; // r9d
  unsigned __int8 *v46; // rdx
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // eax
  _QWORD *v52; // rdx
  _KPROCESS *Process; // rdx
  __int64 v54; // rcx
  _SID_AND_ATTRIBUTES *v55; // rcx
  int v56; // edx
  int v57; // [rsp+20h] [rbp-40h]
  PVOID Object; // [rsp+50h] [rbp-10h] BYREF
  __int64 v59; // [rsp+58h] [rbp-8h] BYREF

  Object = 0LL;
  v11 = 0LL;
  if ( a4 == 2 && a5 > 3 )
  {
    return 3221225637LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v14 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0;
  v15 = Pool2 + 2;
  v14[6] = 0;
  v15[1] = v15;
  *v15 = v15;
  *((_QWORD *)v14 + 5) = v14 + 8;
  *((_QWORD *)v14 + 4) = v14 + 8;
  if ( SeTokenLeakTracking )
  {
    v11 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    if ( !v11 )
    {
      v16 = (PVOID *)v14;
      goto LABEL_11;
    }
  }
  v17 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v17 )
  {
    ExFreePoolWithTag(v14, 0);
    if ( !SeTokenLeakTracking )
    {
      return 3221225626LL;
    }
    v16 = v11;
LABEL_11:
    ExFreePoolWithTag(v16, 0);
    return 3221225626LL;
  }
  if ( *(_DWORD *)(a1 + 132) < 0xFFFFFA38 )
  {
    v18 = ObCreateObjectEx(
            a6,
            (POBJECT_TYPE)SeTokenObjectType,
            a2,
            a6,
            v57,
            *(_DWORD *)(a1 + 132) + 1480,
            *(_DWORD *)(a1 + 136),
            *(_DWORD *)(a1 + 132) + 1480,
            &Object,
            0LL);
    if ( v18 < 0 )
    {
      ExFreePoolWithTag(v14, 0);
      ExFreePoolWithTag(v17, 0);
      if ( SeTokenLeakTracking )
      {
        ExFreePoolWithTag(v11, 0);
      }
      return (unsigned int)v18;
    }
    v19 = Object;
    *((_QWORD *)Object + 2) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    v19[204] = 0;
    if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
    {
      v19[205] = 0;
    }
    *((_DWORD *)v19 + 48) = a4;
    *((_DWORD *)v19 + 49) = a5;
    *((_QWORD *)v19 + 6) = v17;
    ExInitializeResourceLite(v17);
    *((_QWORD *)v19 + 3) = *(_QWORD *)(a1 + 24);
    *(_OWORD *)v19 = *(_OWORD *)a1;
    *((_DWORD *)v19 + 35) = 0;
    *((_QWORD *)v19 + 4) = *(_QWORD *)(a1 + 32);
    *((_QWORD *)v19 + 5) = *(_QWORD *)(a1 + 40);
    *((_QWORD *)v19 + 28) = *(_QWORD *)(a1 + 224);
    *((_QWORD *)v19 + 140) = 0LL;
    *((_QWORD *)v19 + 141) = 0LL;
    *((_QWORD *)v19 + 137) = 0LL;
    *((_QWORD *)v19 + 143) = v11;
    *((_DWORD *)v19 + 30) = 0;
    *((_QWORD *)v19 + 145) = 0LL;
    if ( SeTokenLeakTracking )
    {
      v20 = RtlWalkFrameChain(v11 + 5, 0x1Eu, 0);
      if ( KeGetCurrentIrql() < 2u )
      {
        RtlWalkFrameChain((PVOID *)(*((_QWORD *)v19 + 143) + 40LL + 8LL * v20), 30 - v20, 1u);
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
    v22 = (char *)Object;
    *((_QWORD *)Object + 7) = *(_QWORD *)(a1 + 56);
    *((_DWORD *)v22 + 34) = *(_DWORD *)(a1 + 136);
    *((_DWORD *)v22 + 36) = *(_DWORD *)(a1 + 144);
    *((_DWORD *)v22 + 32) = *(_DWORD *)(a1 + 128);
    *((_DWORD *)v22 + 33) = *(_DWORD *)(a1 + 132);
    IsEnabledDeviceUsageNoInline = Feature_2045735225__private_IsEnabledDeviceUsageNoInline();
    v24 = *(_DWORD *)(a1 + 200);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v25 = v24 & 0xEFFFFBDF;
    }
    else
    {
      v25 = v24 & 0xFFFFFBDF;
    }
    *((_DWORD *)v22 + 50) = v25;
    if ( (v25 & 0x1000000) != 0 )
    {
      _InterlockedIncrement(&SepLearningModeTokenCount);
      v22 = (char *)Object;
    }
    SepSetTokenSessionById((__int64)v22, *(_DWORD *)(a1 + 120), 0, 0LL, 0LL);
    *((_DWORD *)v19 + 30) = *(_DWORD *)(a1 + 120);
    *(_OWORD *)(v22 + 88) = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(v22 + 104) = *(_OWORD *)(a1 + 104);
    *((_DWORD *)v22 + 52) = *(_DWORD *)(a1 + 208);
    *((_DWORD *)v22 + 53) = *(_DWORD *)(a1 + 212);
    *((_OWORD *)v22 + 4) = *(_OWORD *)(a1 + 64);
    *((_QWORD *)v22 + 10) = *(_QWORD *)(a1 + 80);
    if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v22 + 146) = *(_QWORD *)(a1 + 1168);
    }
    if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v22 + 292) ^= (*(_DWORD *)(a1 + 1168) ^ *((_DWORD *)v22 + 292)) & 2;
    }
    *((_QWORD *)v22 + 97) = v14;
    v26 = (_SID_AND_ATTRIBUTES_HASH *)(v22 + 808);
    *((_QWORD *)v22 + 135) = 0LL;
    *((_QWORD *)v22 + 136) = 0LL;
    *((_QWORD *)v22 + 144) = 0LL;
    *((_QWORD *)v22 + 99) = 0LL;
    *((_QWORD *)v22 + 98) = 0LL;
    *((_DWORD *)v22 + 200) = 0;
    memset_0(v22 + 808, 0, 0x110uLL);
    *((_QWORD *)v22 + 22) = 0LL;
    *((_QWORD *)v22 + 138) = 0LL;
    *((_QWORD *)v22 + 139) = 0LL;
    *((_QWORD *)v22 + 149) = 0LL;
    *((_QWORD *)v22 + 142) = 0LL;
    if ( (unsigned int)Feature_Servicing_PlatformAssignedAppIdentity__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
      {
        v27 = *(_QWORD *)(a1 + 1192);
        if ( v27 )
        {
          SepReferenceAgentIdDescriptor(v27);
          *((_QWORD *)v22 + 149) = *(_QWORD *)(a1 + 1192);
        }
      }
    }
    if ( v22[119] == 2 )
    {
      SepModifyTokenPolicyCounter((__int64)(v22 + 88), 1);
    }
    v28 = SepDuplicateLogonSessionReference((__int64)v22, a1);
    if ( v28 < 0 )
    {
      goto LABEL_39;
    }
    if ( (unsigned int)Feature_2045735225__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(a1 + 200) & 0x10000000) != 0 )
    {
      v30 = (_DWORD *)(*((_QWORD *)v22 + 27) + 16LL);
      v59 = 0LL;
      v28 = SepReferenceLogonSession(v30, &v59);
      if ( v28 < 0 )
      {
        goto LABEL_39;
      }
      *((_DWORD *)v22 + 50) |= 0x10000000u;
    }
    SepRefDerefLuidToIndexEntryIfNecessary(a1, 0);
    *((_QWORD *)v22 + 142) = *(_QWORD *)(a1 + 1136);
    v31 = *(_DWORD **)(a1 + 776);
    if ( *v31 )
    {
      v28 = AuthzBasepDuplicateSecurityAttributes((__int64)v31, *((_QWORD *)v22 + 97), a7);
      if ( v28 < 0 )
      {
        goto LABEL_39;
      }
    }
    memmove(v22 + 1480, (const void *)(a1 + 1480), *(unsigned int *)(a1 + 132));
    v32 = &v22[-a1];
    if ( SepTokenSidSharingEnabled )
    {
      *((_QWORD *)v22 + 19) = &v32[*(_QWORD *)(a1 + 152)];
      v28 = SepDuplicateTokenUserAndGroups(a1, (__int64)v22);
      if ( v28 < 0 )
      {
        *((_QWORD *)v22 + 19) = 0LL;
        goto LABEL_39;
      }
    }
    else
    {
      *((_DWORD *)v22 + 31) = *(_DWORD *)(a1 + 124);
      v33 = &v32[*(_QWORD *)(a1 + 152)];
      *((_QWORD *)v22 + 19) = v33;
      for ( i = *((_DWORD *)v22 + 31); i; --i )
      {
        *(_QWORD *)v33 += v32;
        v33 += 16;
      }
    }
    v35 = *(_QWORD *)(a1 + 160);
    *((_QWORD *)v22 + 20) = v35;
    if ( v35 )
    {
      v36 = &v32[v35];
      *((_QWORD *)v22 + 20) = v36;
      for ( j = *((_DWORD *)v22 + 32); j; --j )
      {
        *(_QWORD *)v36 += v32;
        v36 += 16;
      }
    }
    v38 = *(_QWORD *)(a1 + 184);
    v39 = 4 * (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + 8;
    if ( v38 )
    {
      v39 = *(unsigned __int16 *)(v38 + 2) + (unsigned int)v39;
    }
    v40 = (unsigned int)v39;
    v41 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v39, 'dTeS');
    *((_QWORD *)v22 + 22) = v41;
    v42 = v41;
    if ( v41 )
    {
      memmove(v41, *(const void **)(a1 + 176), v40);
      v43 = *(_QWORD *)(a1 + 184);
      v44 = &v42[-*(_QWORD *)(a1 + 176)];
      *((_QWORD *)v22 + 23) = v43;
      if ( v43 )
      {
        *((_QWORD *)v22 + 23) = &v44[v43];
      }
      *((_QWORD *)v22 + 21) = &v44[*(_QWORD *)(a1 + 168)];
      v45 = *(_DWORD *)(a1 + 800);
      if ( v45 )
      {
        v28 = SepSetTokenCapabilities((__int64)v22, *(void **)(a1 + 784), *(char **)(a1 + 792), v45);
      }
      if ( v28 >= 0 )
      {
        v46 = *(unsigned __int8 **)(a1 + 784);
        if ( !v46 || (v47 = SepSetTokenPackage((__int64)v22, v46), v47 >= 0) )
        {
          v48 = *(_QWORD *)(a1 + 1080);
          if ( v48 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v48 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v22 = (char *)Object;
            *((_QWORD *)Object + 135) = *(_QWORD *)(a1 + 1080);
          }
          v49 = *(_QWORD *)(a1 + 1088);
          if ( v49 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v49 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v22 = (char *)Object;
            *((_QWORD *)Object + 136) = *(_QWORD *)(a1 + 1088);
          }
          v50 = *(_QWORD *)(a1 + 1152);
          if ( v50 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v50 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v22 = (char *)Object;
            *((_QWORD *)Object + 144) = *(_QWORD *)(a1 + 1152);
          }
          if ( !*(_QWORD *)(a1 + 1096) || (v47 = SepDuplicateTokenClaims(a1, (__int64)v22), v47 >= 0) )
          {
            v51 = SepSetTokenTrust((__int64)v22, *(unsigned __int8 **)(a1 + 1104));
            v29 = *(_ERESOURCE **)(a1 + 48);
            v28 = v51;
            if ( v51 >= 0 )
            {
              ExReleaseResourceLite(v29);
              KeLeaveCriticalRegion();
              if ( SeTokenLeakTracking )
              {
                **((_QWORD **)Object + 143) = KeGetCurrentThread()[1].CycleTime;
                v52 = Object;
                *(_QWORD *)(*((_QWORD *)Object + 143) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
                *(_DWORD *)(v52[143] + 32LL) = 13;
                *(_DWORD *)(v52[143] + 280LL) = 0;
                *(_DWORD *)(v52[143] + 284LL) = 0;
                v22 = (char *)Object;
                Process = KeGetCurrentThread()->ApcState.Process;
                v54 = *((_QWORD *)Object + 143);
                *(_QWORD *)(v54 + 16) = Process[1].SecureState.SecureHandle;
                *(_DWORD *)(v54 + 24) = Process[1].KernelWaitTime;
                *(_WORD *)(v54 + 28) = WORD2(Process[1].KernelWaitTime);
                *(_BYTE *)(v54 + 30) = BYTE6(Process[1].KernelWaitTime);
                SepAddTokenLogonSession((__int64)v22);
              }
              if ( a3 )
              {
                SepMakeTokenEffectiveOnly((__int64)v22);
              }
              RtlSidHashInitialize(
                *((PSID_AND_ATTRIBUTES *)v22 + 19),
                *((_DWORD *)v22 + 31),
                (PSID_AND_ATTRIBUTES_HASH)(v22 + 232));
              RtlSidHashInitialize(
                *((PSID_AND_ATTRIBUTES *)v22 + 20),
                *((_DWORD *)v22 + 32),
                (PSID_AND_ATTRIBUTES_HASH)(v22 + 504));
              v55 = (_SID_AND_ATTRIBUTES *)*((_QWORD *)v22 + 99);
              if ( v55 )
              {
                RtlSidHashInitialize(v55, *((_DWORD *)v22 + 200), v26);
              }
              if ( SeTokenLeakTracking && SepTokenLeakMethodWatch == 13 )
              {
                if ( KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
                {
                  v22 = (char *)Object;
                  *(_DWORD *)(*((_QWORD *)Object + 143) + 280LL) = _InterlockedIncrement(&SepTokenLeakMethodCount);
                  v56 = *(_DWORD *)(*((_QWORD *)v22 + 143) + 280LL);
                  if ( v56 >= SepTokenLeakBreakCount )
                  {
                    DbgPrint("\nToken number 0x%x = 0x%p\n", v56, v22);
                    __debugbreak();
                  }
                }
                else
                {
                  v22 = (char *)Object;
                }
              }
              *a8 = v22;
              return (unsigned int)v28;
            }
LABEL_40:
            ExReleaseResourceLite(v29);
            KeLeaveCriticalRegion();
            ObfDereferenceObject(v22);
            return (unsigned int)v28;
          }
        }
        v28 = v47;
      }
    }
    else
    {
      v28 = -1073741670;
    }
LABEL_39:
    v29 = *(_ERESOURCE **)(a1 + 48);
    goto LABEL_40;
  }
  ExFreePoolWithTag(v14, 0);
  ExFreePoolWithTag(v17, 0);
  if ( SeTokenLeakTracking )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return 3221225621LL;
}

/*
 * XREFs of EtwpRegisterUMProvider
 * Callers:
 *     NtTraceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpAddGuidEntry
 *     EtwpApplyScopeFilters
 *     EtwpCheckLoggerControlAccess
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpReferenceGuidEntry
 *     EtwpReleaseLoggerContext
 *     EtwpTrackProviderRegistration
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwWrite
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     ObReferenceObjectByPointer
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall EtwpRegisterUMProvider(
        struct _ETW_SILODRIVERSTATE *a1,
        ULONGLONG a2,
        unsigned int a3,
        char a4,
        __int64 a5)
{
  unsigned int v6; // ecx
  ULONGLONG v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r13
  int v11; // eax
  BOOL v12; // edx
  char *v13; // r15
  __int64 v14; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _ETW_HASH_BUCKET *v16; // rcx
  char **v17; // rsi
  signed __int64 *p_BucketLock; // r14
  __int64 *v19; // rbx
  char *i; // rbx
  __int64 v21; // rax
  void *v22; // rbx
  int inserted; // ebx
  struct _KTHREAD *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rsi
  int v27; // r8d
  unsigned int *v28; // r10
  unsigned int v29; // eax
  __int64 v30; // r9
  __int64 v31; // r12
  struct _KPRCB *CurrentPrcb; // r13
  _GENERAL_LOOKASIDE *P; // rbx
  POBJECT_TYPE v34; // r14
  __int64 v35; // rsi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  unsigned int DefaultNonPagedPoolCharge; // ecx
  void *v41; // rcx
  struct _KPRCB *v42; // rdx
  _GENERAL_LOOKASIDE *v43; // rcx
  volatile signed __int16 *v44; // r14
  _KPROCESS *Process; // rbx
  volatile signed __int16 **v46; // rax
  __int64 v47; // rcx
  int v48; // ecx
  signed __int64 v49; // rax
  signed __int64 v50; // rdx
  __int64 v51; // rtt
  __int64 v52; // rax
  struct _KPRCB *v54; // rdx
  _GENERAL_LOOKASIDE *v55; // rcx
  unsigned int v56; // edx
  _DWORD *v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rsi
  volatile signed __int16 *v60; // rsi
  unsigned int v61; // r14d
  volatile signed __int16 *v62; // r12
  char v63; // dl
  __int64 v64; // rcx
  unsigned __int16 v65; // si
  __int16 v66; // ax
  __int64 v67; // rax
  _DWORD *v68; // r14
  int v69; // edx
  int v70; // eax
  __int16 v71; // di
  unsigned __int16 *v72; // rsi
  __int16 v73; // di
  __int64 v74; // r8
  __int64 v75; // r13
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // r13
  int v79; // eax
  int v80; // eax
  unsigned int v81; // r9d
  _DWORD *v82; // r8
  __int64 v83; // r10
  __int64 v84; // r11
  int v85; // eax
  bool v86; // cf
  struct _KTHREAD *v87; // rax
  unsigned __int64 *v88; // rbx
  __int64 *v89; // rax
  __int64 *v90; // rsi
  signed __int64 *v91; // rdi
  signed __int64 v92; // rax
  signed __int64 v93; // rdx
  signed __int64 v94; // rtt
  char v95; // dl
  unsigned __int16 v96[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v97; // [rsp+54h] [rbp-ACh] BYREF
  int v98; // [rsp+58h] [rbp-A8h]
  __int64 v99; // [rsp+60h] [rbp-A0h]
  unsigned int v100; // [rsp+68h] [rbp-98h]
  unsigned int v101; // [rsp+6Ch] [rbp-94h]
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-90h] BYREF
  __int64 v103; // [rsp+78h] [rbp-88h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-80h] BYREF
  __int64 v105; // [rsp+88h] [rbp-78h]
  __int64 v106; // [rsp+90h] [rbp-70h] BYREF
  __int64 v107; // [rsp+98h] [rbp-68h] BYREF
  __int64 v108; // [rsp+A0h] [rbp-60h]
  UNICODE_STRING v109; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v110; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v111; // [rsp+C0h] [rbp-40h]
  _QWORD v112[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v113; // [rsp+E8h] [rbp-18h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F8h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+118h] [rbp+18h] BYREF

  v6 = *(_DWORD *)(a2 + 16);
  v7 = a2;
  v108 = a5;
  LOWORD(v98) = *(_WORD *)(a2 + 20);
  v8 = *(_QWORD *)a2;
  v100 = a3;
  v9 = v8 - *(_QWORD *)&SecurityProviderGuid.Data1;
  v10 = 0LL;
  LOBYTE(v96[0]) = a4;
  v111 = a2;
  v107 = 0LL;
  v99 = 0LL;
  v97 = 0;
  v101 = v6;
  if ( !v9 )
  {
    v9 = *(_QWORD *)(a2 + 8) - *(_QWORD *)SecurityProviderGuid.Data4;
  }
  if ( v9 )
  {
    v11 = *(_DWORD *)(a2 + 8);
    v12 = v6 - 2 > 1;
    v13 = 0LL;
    v14 = (*(_DWORD *)v7 ^ *(_DWORD *)(v7 + 4) ^ *(_DWORD *)(v7 + 12) ^ v11) & 0x3F;
    CurrentThread = KeGetCurrentThread();
    LODWORD(v103) = v12;
    v16 = &a1->EtwpGuidHashTable[v14];
    v17 = (char **)&v16->ListHead[v12];
    --CurrentThread->KernelApcDisable;
    p_BucketLock = (signed __int64 *)&v16->BucketLock;
    v19 = KeAbPreAcquire((__int64)&v16->BucketLock, 0LL);
    if ( _InterlockedCompareExchange64(p_BucketLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(p_BucketLock, 0, v19, (__int64)p_BucketLock);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    for ( i = *v17; i != (char *)v17; i = *(char **)i )
    {
      v21 = *(_QWORD *)v7 - *((_QWORD *)i + 5);
      if ( *(_QWORD *)v7 == *((_QWORD *)i + 5) )
      {
        v21 = *(_QWORD *)(v7 + 8) - *((_QWORD *)i + 6);
      }
      if ( !v21 && EtwpReferenceGuidEntry((ULONG_PTR)i) )
      {
        v13 = i;
        break;
      }
    }
    if ( _InterlockedCompareExchange64(p_BucketLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(p_BucketLock);
    }
    KeAbPostRelease((ULONG_PTR)p_BucketLock);
    KeLeaveCriticalRegionThread();
    if ( !v13 )
    {
      v13 = EtwpAddGuidEntry((__int64)a1, (unsigned int *)v7, v103);
      if ( !v13 )
      {
        return (unsigned int)-1073741801;
      }
    }
    v22 = (void *)*((_QWORD *)v13 + 9);
    AccessStatus = 0;
    GrantedAccess = 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    SeAccessCheck(
      v22,
      &SubjectContext,
      0,
      0x800u,
      0,
      0LL,
      (PGENERIC_MAPPING)&EtwpGenericMapping,
      1,
      &GrantedAccess,
      &AccessStatus);
    SeReleaseSubjectContext(&SubjectContext);
    inserted = AccessStatus;
    if ( AccessStatus )
    {
LABEL_61:
      EtwpUnreferenceGuidEntry(v13);
      return (unsigned int)inserted;
    }
    if ( *((_QWORD *)v13 + 82) )
    {
      v87 = KeGetCurrentThread();
      --v87->KernelApcDisable;
      v88 = (unsigned __int64 *)(*((_QWORD *)v13 + 82) + 664LL);
      v89 = KeAbPreAcquire((__int64)v88, 0LL);
      v90 = v89;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v88, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v88, (char *)v89, (__int64)v88);
      }
      if ( v90 )
      {
        *((_BYTE *)v90 + 10) = 1;
      }
      *(_QWORD *)(*((_QWORD *)v13 + 82) + 672LL) = KeGetCurrentThread();
    }
    v24 = KeGetCurrentThread();
    --v24->KernelApcDisable;
    v25 = KeAbPreAcquire((__int64)(v13 + 664), 0LL);
    v26 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 166, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 83, (char *)v25, (__int64)(v13 + 664));
    }
    if ( v26 )
    {
      *((_BYTE *)v26 + 10) = 1;
    }
    v27 = 0;
    v28 = (unsigned int *)v108;
    *((_QWORD *)v13 + 84) = KeGetCurrentThread();
    v29 = 160;
    *v28 = 160;
    v30 = *((_QWORD *)v13 + 80);
    if ( v30 )
    {
      v56 = 0;
      v57 = v13 + 128;
      v58 = v30 + 88;
      do
      {
        if ( *v57 && *(_QWORD *)v58 )
        {
          v27 += (*(_DWORD *)(*(_QWORD *)v58 + 16LL) + 7) & 0xFFFFFFF8;
        }
        ++v56;
        v57 += 8;
        v58 += 104LL;
      }
      while ( v56 < 0x10 );
      v29 = *v28;
    }
    if ( v27 )
    {
      v29 = v27 + 176;
      *v28 = v27 + 176;
    }
    if ( v29 > v100 )
    {
      inserted = -1073741789;
      goto LABEL_54;
    }
    v31 = *(_QWORD *)(v7 + 32);
    v110 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v106 = 0LL;
    v112[1] = 0LL;
    v112[2] = 0LL;
    P = CurrentPrcb->PPLookasideList[4].P;
    v34 = EtwpRegistrationObjectType;
    v112[0] = 48LL;
    v112[3] = 64LL;
    ++P->TotalAllocates;
    v113 = 0LL;
    v109 = 0LL;
    v35 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
    if ( v35 )
    {
      goto LABEL_32;
    }
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v35 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( v35
      || (Size = L->Size,
          Tag = L->Tag,
          Type = (unsigned int)L->Type,
          ++L->AllocateMisses,
          (v35 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
    {
LABEL_32:
      *(_DWORD *)v35 = CurrentPrcb->Number;
    }
    if ( !v35 )
    {
      v10 = v99;
      inserted = -1073741670;
      goto LABEL_54;
    }
    v10 = 0LL;
    inserted = ObpCaptureObjectCreateInformation(0, 1, (__int64)v112, &v109, v35, 0);
    if ( inserted < 0 )
    {
      v54 = KeGetCurrentPrcb();
      v55 = v54->PPLookasideList[4].P;
      ++v55->TotalFrees;
      if ( LOWORD(v55->ListHead.Alignment) < v55->Depth
        || (++v55->FreeMisses,
            v55 = v54->PPLookasideList[4].L,
            ++v55->TotalFrees,
            LOWORD(v55->ListHead.Alignment) < v55->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v55->ListHead, (PSLIST_ENTRY)v35);
        goto LABEL_54;
      }
      ++v55->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v55->FreeEx == ExFreePool )
      {
        goto LABEL_133;
      }
      goto LABEL_139;
    }
    if ( (*(_DWORD *)v35 & v34->TypeInfo.InvalidAttributes) != 0 )
    {
      inserted = -1073741811;
      goto LABEL_38;
    }
    if ( (*(_DWORD *)v35 & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, 0) )
    {
      inserted = -1073741727;
      goto LABEL_38;
    }
    DefaultNonPagedPoolCharge = v34->TypeInfo.DefaultNonPagedPoolCharge;
    *(_DWORD *)(v35 + 20) = v34->TypeInfo.DefaultPagedPoolCharge;
    *(_DWORD *)(v35 + 24) = DefaultNonPagedPoolCharge;
    inserted = ObpAllocateObject((_DWORD *)v35, 1, v34, &v109, 120, &v106, 0LL);
    if ( inserted < 0 )
    {
LABEL_38:
      if ( v109.Buffer )
      {
        ObpFreeObjectNameBuffer((__int64)&v109);
      }
      v41 = *(void **)(v35 + 32);
      if ( v41 )
      {
        if ( *(_BYTE *)(v35 + 16) <= 1u )
        {
          ExFreePoolWithTag(v41, 0);
        }
        *(_QWORD *)(v35 + 32) = 0LL;
      }
      v42 = KeGetCurrentPrcb();
      v43 = v42->PPLookasideList[4].P;
      ++v43->TotalFrees;
      if ( LOWORD(v43->ListHead.Alignment) >= v43->Depth )
      {
        ++v43->FreeMisses;
        v43 = v42->PPLookasideList[4].L;
        ++v43->TotalFrees;
        if ( LOWORD(v43->ListHead.Alignment) >= v43->Depth )
        {
          ++v43->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v43->FreeEx == ExFreePool )
          {
LABEL_133:
            ExFreePool((PVOID)v35);
            goto LABEL_54;
          }
LABEL_139:
          guard_dispatch_icall_no_overrides(v35);
          goto LABEL_54;
        }
      }
      RtlpInterlockedPushEntrySList(&v43->ListHead, (PSLIST_ENTRY)v35);
LABEL_54:
      *((_QWORD *)v13 + 84) = 0LL;
      _m_prefetchw(v13 + 664);
      v49 = *((_QWORD *)v13 + 83);
      v50 = v49 - 16;
      if ( (v49 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v50 = 0LL;
      }
      if ( (v49 & 2) != 0
        || (v51 = *((_QWORD *)v13 + 83),
            v51 != _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 83, v50, v49)) )
      {
        ExfReleasePushLock((_QWORD *)v13 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v13 + 664));
      KeLeaveCriticalRegionThread();
      v52 = *((_QWORD *)v13 + 82);
      if ( v52 )
      {
        *(_QWORD *)(v52 + 672) = 0LL;
        v91 = (signed __int64 *)(*((_QWORD *)v13 + 82) + 664LL);
        _m_prefetchw(v91);
        v92 = *v91;
        v93 = *v91 - 16;
        if ( (*v91 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v93 = 0LL;
        }
        if ( (v92 & 2) != 0 || (v94 = *v91, v94 != _InterlockedCompareExchange64(v91, v93, v92)) )
        {
          ExfReleasePushLock(v91);
        }
        KeAbPostRelease((ULONG_PTR)v91);
        KeLeaveCriticalRegionThread();
      }
      if ( v10 )
      {
        ObfDereferenceObject((PVOID)v10);
      }
      goto LABEL_61;
    }
    v59 = v106;
    if ( ObpTraceFlags )
    {
      ObpRegisterObject(v106);
      ObpPushStackInfo(v59, 1, 1u, 0x746C6644u);
    }
    v60 = (volatile signed __int16 *)(v59 + 48);
    EtwpReferenceGuidEntry((ULONG_PTR)v13);
    v44 = v60 + 49;
    if ( v101 == 2 )
    {
      _InterlockedOr16(v60 + 49, 8u);
    }
    *((_QWORD *)v60 + 11) = v31;
    _InterlockedOr16(v44, 2u);
    Process = KeGetCurrentThread()->ApcState.Process;
    ObfReferenceObjectWithTag(Process, 'RwtE');
    *((_WORD *)v60 + 48) = v98;
    v46 = (volatile signed __int16 **)(v13 + 56);
    *((_QWORD *)v60 + 10) = Process;
    *((_QWORD *)v60 + 11) = v31;
    *((_QWORD *)v60 + 4) = v13;
    v47 = *((_QWORD *)v13 + 7);
    if ( *(char **)(v47 + 8) != v13 + 56 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v60 + 1) = v46;
    *(_QWORD *)v60 = v47;
    *(_QWORD *)(v47 + 8) = v60;
    *v46 = v60;
    *((_QWORD *)v60 + 3) = v60 + 8;
    *((_QWORD *)v60 + 2) = v60 + 8;
    _InterlockedOr16(v44, 0x40u);
    ObReferenceObjectByPointer((PVOID)v60, 0, EtwpRegistrationObjectType, 0);
    v61 = 0;
    inserted = ObInsertObjectEx(v60, 0LL, 2052, 1, 0, (__int64)&v110, (__int64)&v107);
    v10 = (__int64)v60;
    v62 = v60;
    if ( inserted < 0 )
    {
      goto LABEL_54;
    }
    ObfDereferenceObject((PVOID)v60);
    if ( LOBYTE(v96[0]) )
    {
      _InterlockedOr16(v60 + 49, 0x80u);
    }
    *(_QWORD *)(v7 + 24) = v107;
    if ( !*((_DWORD *)v13 + 24) )
    {
LABEL_85:
      v63 = *(_BYTE *)(v10 + 98);
      v96[0] = *(_WORD *)(v10 + 100);
      EtwpApplyScopeFilters(v10, (v63 & 8) != 0, 0, 0, v96);
      v64 = *((_QWORD *)v13 + 82);
      if ( v64 )
      {
        if ( *(_DWORD *)(v64 + 96) )
        {
          EtwpUpdateEnableMask(v64, (*(_BYTE *)(v10 + 98) & 8) != 0, 1, 1, (_WORD *)(v10 + 104));
        }
        v95 = *(_BYTE *)(v10 + 98);
        v97 = *(_WORD *)(v10 + 104);
        EtwpApplyScopeFilters(v10, (v95 & 8) != 0, 0, 1, &v97);
      }
      v65 = v96[0];
      v66 = v97;
      if ( (*(_BYTE *)(v10 + 98) & 8) != 0 )
      {
        *(_WORD *)(v10 + 104) = v97;
      }
      else
      {
        v65 = *(_WORD *)(v10 + 100) & v96[0];
        *(_WORD *)(v10 + 104) &= v97;
        v66 = *(_WORD *)(v10 + 104);
      }
      *(_WORD *)(v10 + 100) = v65;
      v96[0] = v65;
      if ( v65 || v66 )
      {
        EtwpComputeRegEntryEnableInfo(v10, v7 + 112);
        v70 = v13[91] & 1;
        BYTE3(v99) = 0;
        *(_DWORD *)(v7 + 152) = v70;
        LOWORD(v99) = *((_WORD *)v13 + 44);
        BYTE2(v99) = v13[90];
        HIDWORD(v99) = *((_DWORD *)v13 + 20);
        v67 = v99;
      }
      else
      {
        v67 = 0LL;
        *(_OWORD *)(v7 + 112) = 0LL;
        *(_OWORD *)(v7 + 128) = 0LL;
        *(_DWORD *)(v7 + 152) = 0;
      }
      v68 = (_DWORD *)v108;
      *(_QWORD *)(v7 + 144) = v67;
      v69 = 0;
      *v68 = 160;
      if ( !*((_QWORD *)v13 + 80) )
      {
        goto LABEL_92;
      }
      v81 = 0;
      v82 = v13 + 128;
      v83 = 0LL;
      do
      {
        if ( *v82 )
        {
          v84 = *(_QWORD *)(v83 + *((_QWORD *)v13 + 80) + 88);
          if ( v84 )
          {
            v85 = v65;
            if ( _bittest(&v85, (unsigned __int8)v81) )
            {
              v69 += (*(_DWORD *)(v84 + 16) + 7) & 0xFFFFFFF8;
            }
          }
        }
        ++v81;
        v82 += 8;
        v83 += 104LL;
      }
      while ( v81 < 0x10 );
      if ( v69 )
      {
        *v68 = v69 + 176;
        *(_DWORD *)(v7 + 168) = v69;
        *(_DWORD *)(v7 + 172) = 0x80000000;
        *(_QWORD *)(v7 + 160) = 136LL;
        EtwpCopySchematizedFilters((char *)(v7 + 176), (__int64)v13, v65);
        v48 = 1;
      }
      else
      {
LABEL_92:
        v48 = 0;
      }
      *(_DWORD *)(v7 + 156) = v48;
      *(_DWORD *)(v7 + 44) = *v68;
      EtwpTrackProviderRegistration(v10);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        UserData.Ptr = v7;
        *(_QWORD *)&UserData.Size = 16LL;
        EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER, 0LL, 1u, &UserData);
      }
      goto LABEL_54;
    }
    v71 = *((_WORD *)v60 + 49);
    v72 = (unsigned __int16 *)(v13 + 134);
    v100 = inserted;
    v73 = v71 & 8;
    while ( 1 )
    {
      if ( !*(_DWORD *)(v72 - 3) )
      {
        goto LABEL_96;
      }
      v74 = *v72;
      v98 = 0;
      v101 = v74;
      if ( v73 )
      {
        if ( (_DWORD)v74 != *((unsigned __int16 *)v13 + 44) )
        {
          goto LABEL_96;
        }
      }
      v75 = *((_QWORD *)v13 + 81);
      v105 = v75;
      if ( (unsigned int)v74 >= *(_DWORD *)(v75 + 16) )
      {
        goto LABEL_96;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v75 + 712) + 8 * v74) & 1) != 0 )
      {
        goto LABEL_96;
      }
      v76 = *(_QWORD *)(v75 + 704);
      v103 = 8 * v74;
      if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(8 * v74 + v76), 1u) )
      {
        goto LABEL_96;
      }
      if ( v101 >= *(_DWORD *)(v75 + 16) )
      {
        goto LABEL_114;
      }
      _mm_lfence();
      v77 = *(_QWORD *)(v75 + 712);
      v78 = *(_QWORD *)(v103 + v77);
      if ( (v78 & 1) != 0 )
      {
        break;
      }
      if ( *(_DWORD *)(v78 + 320) )
      {
        if ( v78 )
        {
          v79 = *(_DWORD *)(v78 + 12);
          if ( v73 )
          {
            v86 = (v79 & 0x1000000) != 0;
            v80 = v98;
            if ( v86 )
            {
              v80 = -1073741790;
            }
LABEL_109:
            v98 = v80;
          }
          else if ( (v79 & 0x80u) != 0 )
          {
            v80 = EtwpCheckLoggerControlAccess(0x200u, v78);
            goto LABEL_109;
          }
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v78 + 1360) + 704LL) + 8LL * *(unsigned int *)v78),
            1u);
          if ( !v98 )
          {
            *((_WORD *)v62 + 50) |= 1 << (v61 & 0xF);
          }
        }
      }
      else
      {
        EtwpReleaseLoggerContext(*(unsigned int **)(v103 + v77), 0);
      }
LABEL_96:
      ++v61;
      v72 += 16;
      if ( v61 >= 0x10 )
      {
        v7 = v111;
        v10 = (__int64)v62;
        inserted = v100;
        goto LABEL_85;
      }
    }
    v75 = v105;
LABEL_114:
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v103 + *(_QWORD *)(v75 + 704)), 1u);
    goto LABEL_96;
  }
  return 3221225506LL;
}

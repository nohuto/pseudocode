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
  PSLIST_ENTRY v35; // rsi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Type; // rcx
  unsigned int DefaultNonPagedPoolCharge; // ecx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v40; // rdx
  _GENERAL_LOOKASIDE *v41; // rcx
  volatile signed __int16 *v42; // r14
  _KPROCESS *Process; // rbx
  volatile signed __int16 **v44; // rax
  __int64 v45; // rcx
  int v46; // ecx
  signed __int64 v47; // rax
  signed __int64 v48; // rdx
  __int64 v49; // rtt
  __int64 v50; // rax
  struct _KPRCB *v52; // rdx
  _GENERAL_LOOKASIDE *v53; // rcx
  unsigned int v54; // edx
  _DWORD *v55; // rcx
  __int64 v56; // r9
  __int64 v57; // rsi
  volatile signed __int16 *v58; // rsi
  unsigned int v59; // r14d
  volatile signed __int16 *v60; // r12
  char v61; // dl
  __int64 v62; // rcx
  unsigned __int16 v63; // si
  __int16 v64; // ax
  __int64 v65; // rax
  _DWORD *v66; // r14
  int v67; // edx
  int v68; // eax
  __int16 v69; // di
  unsigned __int16 *v70; // rsi
  __int16 v71; // di
  __int64 v72; // r8
  __int64 v73; // r13
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r13
  int v77; // eax
  int v78; // eax
  unsigned int v79; // r9d
  _DWORD *v80; // r8
  __int64 v81; // r10
  __int64 v82; // r11
  int v83; // eax
  bool v84; // cf
  struct _KTHREAD *v85; // rax
  unsigned __int64 *v86; // rbx
  __int64 *v87; // rax
  __int64 *v88; // rsi
  signed __int64 *v89; // rdi
  signed __int64 v90; // rax
  signed __int64 v91; // rdx
  signed __int64 v92; // rtt
  char v93; // dl
  unsigned __int16 v94[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v95; // [rsp+54h] [rbp-ACh] BYREF
  int v96; // [rsp+58h] [rbp-A8h]
  __int64 v97; // [rsp+60h] [rbp-A0h]
  unsigned int v98; // [rsp+68h] [rbp-98h]
  unsigned int v99; // [rsp+6Ch] [rbp-94h]
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-90h] BYREF
  __int64 v101; // [rsp+78h] [rbp-88h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-80h] BYREF
  __int64 v103; // [rsp+88h] [rbp-78h]
  __int64 v104; // [rsp+90h] [rbp-70h] BYREF
  __int64 v105; // [rsp+98h] [rbp-68h] BYREF
  __int64 v106; // [rsp+A0h] [rbp-60h]
  UNICODE_STRING v107; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v108; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v109; // [rsp+C0h] [rbp-40h]
  _QWORD v110[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v111; // [rsp+E8h] [rbp-18h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F8h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+118h] [rbp+18h] BYREF

  v6 = *(_DWORD *)(a2 + 16);
  v7 = a2;
  v106 = a5;
  LOWORD(v96) = *(_WORD *)(a2 + 20);
  v8 = *(_QWORD *)a2;
  v98 = a3;
  v9 = v8 - *(_QWORD *)&SecurityProviderGuid.Data1;
  v10 = 0LL;
  LOBYTE(v94[0]) = a4;
  v109 = a2;
  v105 = 0LL;
  v97 = 0LL;
  v95 = 0;
  v99 = v6;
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
    LODWORD(v101) = v12;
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
      v13 = EtwpAddGuidEntry((__int64)a1, (unsigned int *)v7, v101);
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
      v85 = KeGetCurrentThread();
      --v85->KernelApcDisable;
      v86 = (unsigned __int64 *)(*((_QWORD *)v13 + 82) + 664LL);
      v87 = KeAbPreAcquire((__int64)v86, 0LL);
      v88 = v87;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v86, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v86, (char *)v87, (__int64)v86);
      }
      if ( v88 )
      {
        *((_BYTE *)v88 + 10) = 1;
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
    v28 = (unsigned int *)v106;
    *((_QWORD *)v13 + 84) = KeGetCurrentThread();
    v29 = 160;
    *v28 = 160;
    v30 = *((_QWORD *)v13 + 80);
    if ( v30 )
    {
      v54 = 0;
      v55 = v13 + 128;
      v56 = v30 + 88;
      do
      {
        if ( *v55 && *(_QWORD *)v56 )
        {
          v27 += (*(_DWORD *)(*(_QWORD *)v56 + 16LL) + 7) & 0xFFFFFFF8;
        }
        ++v54;
        v55 += 8;
        v56 += 104LL;
      }
      while ( v54 < 0x10 );
      v29 = *v28;
    }
    if ( v27 )
    {
      v29 = v27 + 176;
      *v28 = v27 + 176;
    }
    if ( v29 > v98 )
    {
      inserted = -1073741789;
      goto LABEL_54;
    }
    v31 = *(_QWORD *)(v7 + 32);
    v108 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v104 = 0LL;
    v110[1] = 0LL;
    v110[2] = 0LL;
    P = CurrentPrcb->PPLookasideList[4].P;
    v34 = EtwpRegistrationObjectType;
    v110[0] = 48LL;
    v110[3] = 64LL;
    ++P->TotalAllocates;
    v111 = 0LL;
    v107 = 0LL;
    v35 = RtlpInterlockedPopEntrySList(&P->ListHead);
    if ( v35
      || (++P->AllocateMisses,
          L = CurrentPrcb->PPLookasideList[4].L,
          ++L->TotalAllocates,
          (v35 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
      || (Type = (unsigned int)L->Type,
          ++L->AllocateMisses,
          (v35 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
    {
      LODWORD(v35->Next) = CurrentPrcb->Number;
    }
    if ( !v35 )
    {
      v10 = v97;
      inserted = -1073741670;
      goto LABEL_54;
    }
    v10 = 0LL;
    inserted = ObpCaptureObjectCreateInformation(0, 1, (__int64)v110, &v107, (__int64)v35, 0);
    if ( inserted < 0 )
    {
      v52 = KeGetCurrentPrcb();
      v53 = v52->PPLookasideList[4].P;
      ++v53->TotalFrees;
      if ( LOWORD(v53->ListHead.Alignment) < v53->Depth
        || (++v53->FreeMisses,
            v53 = v52->PPLookasideList[4].L,
            ++v53->TotalFrees,
            LOWORD(v53->ListHead.Alignment) < v53->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v53->ListHead, v35);
        goto LABEL_54;
      }
      ++v53->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v53->FreeEx == ExFreePool )
      {
        goto LABEL_133;
      }
      goto LABEL_139;
    }
    if ( ((__int64)v35->Next & v34->TypeInfo.InvalidAttributes) != 0 )
    {
      inserted = -1073741811;
      goto LABEL_38;
    }
    if ( ((__int64)v35->Next & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, 0) )
    {
      inserted = -1073741727;
      goto LABEL_38;
    }
    DefaultNonPagedPoolCharge = v34->TypeInfo.DefaultNonPagedPoolCharge;
    HIDWORD(v35[1].Next) = v34->TypeInfo.DefaultPagedPoolCharge;
    *((_DWORD *)&v35[1].Next + 2) = DefaultNonPagedPoolCharge;
    inserted = ObpAllocateObject(v35, 1, v34, &v107, 120, &v104, 0LL);
    if ( inserted < 0 )
    {
LABEL_38:
      if ( v107.Buffer )
      {
        ObpFreeObjectNameBuffer((__int64)&v107);
      }
      Next = v35[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v35[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v35[2].Next = 0LL;
      }
      v40 = KeGetCurrentPrcb();
      v41 = v40->PPLookasideList[4].P;
      ++v41->TotalFrees;
      if ( LOWORD(v41->ListHead.Alignment) >= v41->Depth )
      {
        ++v41->FreeMisses;
        v41 = v40->PPLookasideList[4].L;
        ++v41->TotalFrees;
        if ( LOWORD(v41->ListHead.Alignment) >= v41->Depth )
        {
          ++v41->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v41->FreeEx == ExFreePool )
          {
LABEL_133:
            ExFreePool(v35);
            goto LABEL_54;
          }
LABEL_139:
          guard_dispatch_icall_no_overrides(v35);
          goto LABEL_54;
        }
      }
      RtlpInterlockedPushEntrySList(&v41->ListHead, v35);
LABEL_54:
      *((_QWORD *)v13 + 84) = 0LL;
      _m_prefetchw(v13 + 664);
      v47 = *((_QWORD *)v13 + 83);
      v48 = v47 - 16;
      if ( (v47 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v48 = 0LL;
      }
      if ( (v47 & 2) != 0
        || (v49 = *((_QWORD *)v13 + 83),
            v49 != _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 83, v48, v47)) )
      {
        ExfReleasePushLock((_QWORD *)v13 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v13 + 664));
      KeLeaveCriticalRegionThread();
      v50 = *((_QWORD *)v13 + 82);
      if ( v50 )
      {
        *(_QWORD *)(v50 + 672) = 0LL;
        v89 = (signed __int64 *)(*((_QWORD *)v13 + 82) + 664LL);
        _m_prefetchw(v89);
        v90 = *v89;
        v91 = *v89 - 16;
        if ( (*v89 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v91 = 0LL;
        }
        if ( (v90 & 2) != 0 || (v92 = *v89, v92 != _InterlockedCompareExchange64(v89, v91, v90)) )
        {
          ExfReleasePushLock(v89);
        }
        KeAbPostRelease((ULONG_PTR)v89);
        KeLeaveCriticalRegionThread();
      }
      if ( v10 )
      {
        ObfDereferenceObject((PVOID)v10);
      }
      goto LABEL_61;
    }
    v57 = v104;
    if ( ObpTraceFlags )
    {
      ObpRegisterObject(v104);
      ObpPushStackInfo(v57, 1, 1u, 0x746C6644u);
    }
    v58 = (volatile signed __int16 *)(v57 + 48);
    EtwpReferenceGuidEntry((ULONG_PTR)v13);
    v42 = v58 + 49;
    if ( v99 == 2 )
    {
      _InterlockedOr16(v58 + 49, 8u);
    }
    *((_QWORD *)v58 + 11) = v31;
    _InterlockedOr16(v42, 2u);
    Process = KeGetCurrentThread()->ApcState.Process;
    ObfReferenceObjectWithTag(Process, 'RwtE');
    *((_WORD *)v58 + 48) = v96;
    v44 = (volatile signed __int16 **)(v13 + 56);
    *((_QWORD *)v58 + 10) = Process;
    *((_QWORD *)v58 + 11) = v31;
    *((_QWORD *)v58 + 4) = v13;
    v45 = *((_QWORD *)v13 + 7);
    if ( *(char **)(v45 + 8) != v13 + 56 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v58 + 1) = v44;
    *(_QWORD *)v58 = v45;
    *(_QWORD *)(v45 + 8) = v58;
    *v44 = v58;
    *((_QWORD *)v58 + 3) = v58 + 8;
    *((_QWORD *)v58 + 2) = v58 + 8;
    _InterlockedOr16(v42, 0x40u);
    ObReferenceObjectByPointer((PVOID)v58, 0, EtwpRegistrationObjectType, 0);
    v59 = 0;
    inserted = ObInsertObjectEx(v58, 0LL, 2052, 1, 0, (__int64)&v108, (__int64)&v105);
    v10 = (__int64)v58;
    v60 = v58;
    if ( inserted < 0 )
    {
      goto LABEL_54;
    }
    ObfDereferenceObject((PVOID)v58);
    if ( LOBYTE(v94[0]) )
    {
      _InterlockedOr16(v58 + 49, 0x80u);
    }
    *(_QWORD *)(v7 + 24) = v105;
    if ( !*((_DWORD *)v13 + 24) )
    {
LABEL_85:
      v61 = *(_BYTE *)(v10 + 98);
      v94[0] = *(_WORD *)(v10 + 100);
      EtwpApplyScopeFilters(v10, (v61 & 8) != 0, 0, 0, v94);
      v62 = *((_QWORD *)v13 + 82);
      if ( v62 )
      {
        if ( *(_DWORD *)(v62 + 96) )
        {
          EtwpUpdateEnableMask(v62, (*(_BYTE *)(v10 + 98) & 8) != 0, 1, 1, (_WORD *)(v10 + 104));
        }
        v93 = *(_BYTE *)(v10 + 98);
        v95 = *(_WORD *)(v10 + 104);
        EtwpApplyScopeFilters(v10, (v93 & 8) != 0, 0, 1, &v95);
      }
      v63 = v94[0];
      v64 = v95;
      if ( (*(_BYTE *)(v10 + 98) & 8) != 0 )
      {
        *(_WORD *)(v10 + 104) = v95;
      }
      else
      {
        v63 = *(_WORD *)(v10 + 100) & v94[0];
        *(_WORD *)(v10 + 104) &= v95;
        v64 = *(_WORD *)(v10 + 104);
      }
      *(_WORD *)(v10 + 100) = v63;
      v94[0] = v63;
      if ( v63 || v64 )
      {
        EtwpComputeRegEntryEnableInfo(v10, v7 + 112);
        v68 = v13[91] & 1;
        BYTE3(v97) = 0;
        *(_DWORD *)(v7 + 152) = v68;
        LOWORD(v97) = *((_WORD *)v13 + 44);
        BYTE2(v97) = v13[90];
        HIDWORD(v97) = *((_DWORD *)v13 + 20);
        v65 = v97;
      }
      else
      {
        v65 = 0LL;
        *(_OWORD *)(v7 + 112) = 0LL;
        *(_OWORD *)(v7 + 128) = 0LL;
        *(_DWORD *)(v7 + 152) = 0;
      }
      v66 = (_DWORD *)v106;
      *(_QWORD *)(v7 + 144) = v65;
      v67 = 0;
      *v66 = 160;
      if ( !*((_QWORD *)v13 + 80) )
      {
        goto LABEL_92;
      }
      v79 = 0;
      v80 = v13 + 128;
      v81 = 0LL;
      do
      {
        if ( *v80 )
        {
          v82 = *(_QWORD *)(v81 + *((_QWORD *)v13 + 80) + 88);
          if ( v82 )
          {
            v83 = v63;
            if ( _bittest(&v83, (unsigned __int8)v79) )
            {
              v67 += (*(_DWORD *)(v82 + 16) + 7) & 0xFFFFFFF8;
            }
          }
        }
        ++v79;
        v80 += 8;
        v81 += 104LL;
      }
      while ( v79 < 0x10 );
      if ( v67 )
      {
        *v66 = v67 + 176;
        *(_DWORD *)(v7 + 168) = v67;
        *(_DWORD *)(v7 + 172) = 0x80000000;
        *(_QWORD *)(v7 + 160) = 136LL;
        EtwpCopySchematizedFilters((char *)(v7 + 176), (__int64)v13, v63);
        v46 = 1;
      }
      else
      {
LABEL_92:
        v46 = 0;
      }
      *(_DWORD *)(v7 + 156) = v46;
      *(_DWORD *)(v7 + 44) = *v66;
      EtwpTrackProviderRegistration(v10);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        UserData.Ptr = v7;
        *(_QWORD *)&UserData.Size = 16LL;
        EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER, 0LL, 1u, &UserData);
      }
      goto LABEL_54;
    }
    v69 = *((_WORD *)v58 + 49);
    v70 = (unsigned __int16 *)(v13 + 134);
    v98 = inserted;
    v71 = v69 & 8;
    while ( 1 )
    {
      if ( !*(_DWORD *)(v70 - 3) )
      {
        goto LABEL_96;
      }
      v72 = *v70;
      v96 = 0;
      v99 = v72;
      if ( v71 )
      {
        if ( (_DWORD)v72 != *((unsigned __int16 *)v13 + 44) )
        {
          goto LABEL_96;
        }
      }
      v73 = *((_QWORD *)v13 + 81);
      v103 = v73;
      if ( (unsigned int)v72 >= *(_DWORD *)(v73 + 16) )
      {
        goto LABEL_96;
      }
      if ( (*(_QWORD *)(*(_QWORD *)(v73 + 712) + 8 * v72) & 1) != 0 )
      {
        goto LABEL_96;
      }
      v74 = *(_QWORD *)(v73 + 704);
      v101 = 8 * v72;
      if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(8 * v72 + v74), 1u) )
      {
        goto LABEL_96;
      }
      if ( v99 >= *(_DWORD *)(v73 + 16) )
      {
        goto LABEL_114;
      }
      _mm_lfence();
      v75 = *(_QWORD *)(v73 + 712);
      v76 = *(_QWORD *)(v101 + v75);
      if ( (v76 & 1) != 0 )
      {
        break;
      }
      if ( *(_DWORD *)(v76 + 320) )
      {
        if ( v76 )
        {
          v77 = *(_DWORD *)(v76 + 12);
          if ( v71 )
          {
            v84 = (v77 & 0x1000000) != 0;
            v78 = v96;
            if ( v84 )
            {
              v78 = -1073741790;
            }
LABEL_109:
            v96 = v78;
          }
          else if ( (v77 & 0x80u) != 0 )
          {
            v78 = EtwpCheckLoggerControlAccess(0x200u, v76);
            goto LABEL_109;
          }
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v76 + 1360) + 704LL) + 8LL * *(unsigned int *)v76),
            1u);
          if ( !v96 )
          {
            *((_WORD *)v60 + 50) |= 1 << (v59 & 0xF);
          }
        }
      }
      else
      {
        EtwpReleaseLoggerContext(*(unsigned int **)(v101 + v75), 0);
      }
LABEL_96:
      ++v59;
      v70 += 16;
      if ( v59 >= 0x10 )
      {
        v7 = v109;
        v10 = (__int64)v60;
        inserted = v98;
        goto LABEL_85;
      }
    }
    v73 = v103;
LABEL_114:
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v101 + *(_QWORD *)(v73 + 704)), 1u);
    goto LABEL_96;
  }
  return 3221225506LL;
}

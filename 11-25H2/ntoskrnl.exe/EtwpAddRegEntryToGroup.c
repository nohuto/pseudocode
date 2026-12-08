/*
 * XREFs of EtwpAddRegEntryToGroup
 * Callers:
 *     EtwpSetProviderTraitsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpAccessCheckFromState
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpApplyScopeFilters
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpIsGuidAllowed
 *     EtwpProviderArrivalCallback
 *     EtwpReferenceGuidEntry
 *     EtwpReleaseLoggerContext
 *     EtwpUnreferenceGuidEntry
 *     EtwWrite
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 */

__int64 __fastcall EtwpAddRegEntryToGroup(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  struct _ETW_SILODRIVERSTATE *v7; // rax
  char v8; // r9
  __int16 v9; // r13
  int GuidEntry; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v12; // rdi
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rsi
  struct _KTHREAD *v16; // rax
  unsigned __int64 *v17; // rdi
  __int64 *v18; // rax
  __int64 *v19; // rsi
  int SchematizedFilterSize; // eax
  ULONG_PTR v21; // rdi
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rax
  unsigned __int8 v26; // r15
  unsigned __int16 *v27; // r12
  unsigned int *v28; // rsi
  __int64 v29; // rdx
  __int64 *v30; // r14
  _TOKEN_ACCESS_INFORMATION *v31; // r8
  int v32; // r14d
  __int64 v33; // rcx
  __int16 v34; // r13
  unsigned __int8 v35; // r15
  unsigned __int16 *v36; // r12
  unsigned int *v37; // rsi
  __int64 v38; // rdx
  __int64 *v39; // r14
  _TOKEN_ACCESS_INFORMATION *v40; // r8
  int v41; // r14d
  struct _ETW_SILODRIVERSTATE *v42; // rsi
  unsigned __int8 v43; // di
  __int64 v44; // r15
  int v45; // eax
  unsigned int *v46; // r14
  __int16 v47; // ax
  _KPROCESS *v48; // rcx
  unsigned __int8 v49; // di
  __int64 v50; // r15
  int v51; // eax
  unsigned int *v52; // r14
  __int16 v53; // ax
  _KPROCESS *v54; // rcx
  char *Pool2; // rdi
  __int64 v56; // r8
  unsigned int v57; // r15d
  unsigned __int16 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // r14
  unsigned int *v61; // rdi
  int v62; // eax
  signed __int64 *v63; // rdi
  signed __int64 v64; // rax
  signed __int64 v65; // rdx
  signed __int64 v66; // rtt
  ULONG_PTR v67; // rax
  volatile signed __int64 *v68; // rdi
  signed __int64 v69; // rax
  signed __int64 v70; // rdx
  __int64 v71; // rax
  __int16 v73; // [rsp+40h] [rbp-C0h] BYREF
  int v74; // [rsp+48h] [rbp-B8h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-A8h]
  struct _ETW_SILODRIVERSTATE *v77; // [rsp+60h] [rbp-A0h]
  __int128 *v78; // [rsp+68h] [rbp-98h]
  unsigned int *v79; // [rsp+70h] [rbp-90h]
  __int128 v80; // [rsp+78h] [rbp-88h] BYREF
  __int128 v81; // [rsp+88h] [rbp-78h]
  __int128 v82; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v83[3]; // [rsp+A8h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v84[3]; // [rsp+D8h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+108h] [rbp+8h] BYREF
  __int64 v86; // [rsp+118h] [rbp+18h]
  __int64 v87; // [rsp+120h] [rbp+20h]

  v7 = *(struct _ETW_SILODRIVERSTATE **)(*(_QWORD *)(a1 + 32) + 648LL);
  v8 = (*(_BYTE *)(a1 + 98) & 2) != 0;
  *(_QWORD *)&v82 = a3;
  v9 = 0;
  v79 = a5;
  BugCheckParameter2 = 0LL;
  v78 = 0LL;
  v77 = v7;
  GuidEntry = EtwpFindOrCreateGuidEntry((__int64)v7, a2, 2u, v8, (char **)&BugCheckParameter2);
  if ( GuidEntry )
  {
    goto LABEL_106;
  }
  *a5 = 120;
  CurrentThread = KeGetCurrentThread();
  v12 = (unsigned __int64 *)(BugCheckParameter2 + 664);
  v13 = BugCheckParameter2 + 664;
  --CurrentThread->KernelApcDisable;
  v14 = KeAbPreAcquire(v13, 0LL);
  v15 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v12, (char *)v14, (__int64)v12);
  }
  if ( v15 )
  {
    *((_BYTE *)v15 + 10) = 1;
  }
  *(_QWORD *)(BugCheckParameter2 + 672) = KeGetCurrentThread();
  v16 = KeGetCurrentThread();
  --v16->KernelApcDisable;
  v17 = (unsigned __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  v18 = KeAbPreAcquire((__int64)v17, 0LL);
  v19 = v18;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v17, (char *)v18, (__int64)v17);
  }
  if ( v19 )
  {
    *((_BYTE *)v19 + 10) = 1;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = KeGetCurrentThread();
  if ( *(_QWORD *)(a1 + 40) )
  {
    goto LABEL_11;
  }
  SchematizedFilterSize = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
  LODWORD(NumberOfBytes) = SchematizedFilterSize;
  if ( SchematizedFilterSize )
  {
    *a5 += SchematizedFilterSize + 16;
  }
  if ( (*(_BYTE *)(a1 + 98) & 2) != 0 && *a5 > a4 )
  {
    GuidEntry = -1073741789;
    goto LABEL_95;
  }
  v21 = BugCheckParameter2;
  EtwpReferenceGuidEntry(BugCheckParameter2);
  v22 = (_QWORD *)(v21 + 56);
  *(_QWORD *)(a1 + 40) = v21;
  v23 = *(_QWORD *)(v21 + 56);
  v24 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(v23 + 8) != v21 + 56 )
  {
    __fastfail(3u);
  }
  *v24 = v23;
  *(_QWORD *)(a1 + 24) = v22;
  *(_QWORD *)(v23 + 8) = v24;
  *v22 = v24;
  if ( *(_DWORD *)(v21 + 96) || (v25 = *(_QWORD *)(v21 + 656)) != 0 && *(_DWORD *)(v25 + 96) )
  {
    v26 = 0;
    v27 = (unsigned __int16 *)(v21 + 134);
    do
    {
      if ( *(_DWORD *)(v27 - 3) )
      {
        v28 = EtwpAcquireLoggerContextByLoggerId(v77, *v27, 0);
        if ( EtwpIsGuidAllowed((__int64)v28, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
        {
          v30 = KeAbPreAcquire((__int64)(v28 + 172), 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v28 + 86, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)v28 + 86, 0, v30, (__int64)(v28 + 172));
          }
          if ( v30 )
          {
            *((_BYTE *)v30 + 10) = 1;
          }
          v31 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v28 + 97);
          if ( v31 )
          {
            v32 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), v29, v31);
          }
          else
          {
            v32 = -1073741790;
          }
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v28 + 86, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)v28 + 86);
          }
          KeAbPostRelease((ULONG_PTR)(v28 + 172));
          if ( v32 >= 0 )
          {
            v9 += 1 << v26;
          }
        }
        EtwpReleaseLoggerContext(v28, 0);
      }
      ++v26;
      v27 += 16;
    }
    while ( v26 < 0x10u );
    v73 = v9;
    v74 = 0;
    GuidEntry = 0;
    EtwpApplyScopeFilters(a1, 0, 2, 0, &v73);
    *(_WORD *)(a1 + 102) = v9 & v73;
    v33 = *(_QWORD *)(BugCheckParameter2 + 656);
    if ( v33 )
    {
      v34 = 0;
      v35 = 0;
      v36 = (unsigned __int16 *)(v33 + 134);
      do
      {
        if ( *(_DWORD *)(v36 - 3) )
        {
          v37 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState, *v36, 0);
          if ( EtwpIsGuidAllowed((__int64)v37, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
          {
            v39 = KeAbPreAcquire((__int64)(v37 + 172), 0LL);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v37 + 86, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx((signed __int64 *)v37 + 86, 0, v39, (__int64)(v37 + 172));
            }
            if ( v39 )
            {
              *((_BYTE *)v39 + 10) = 1;
            }
            v40 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v37 + 97);
            if ( v40 )
            {
              v41 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), v38, v40);
            }
            else
            {
              v41 = -1073741790;
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v37 + 86, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)v37 + 86);
            }
            KeAbPostRelease((ULONG_PTR)(v37 + 172));
            if ( v41 >= 0 )
            {
              v34 += 1 << v35;
            }
          }
          EtwpReleaseLoggerContext(v37, 0);
        }
        ++v35;
        v36 += 16;
      }
      while ( v35 < 0x10u );
      v73 = v34;
      v74 = 0;
      GuidEntry = 0;
      EtwpApplyScopeFilters(a1, 0, 2, 1, &v73);
      *(_WORD *)(a1 + 106) = v34 & v73;
    }
    if ( *(_WORD *)(a1 + 102) )
    {
      v42 = v77;
      v43 = 0;
      v44 = 0LL;
      do
      {
        v45 = *(unsigned __int16 *)(a1 + 102);
        if ( _bittest(&v45, v43) )
        {
          v46 = EtwpAcquireLoggerContextByLoggerId(v42, *(unsigned __int16 *)(v44 + *(_QWORD *)(a1 + 40) + 134), 0);
          v47 = *(_WORD *)(a1 + 98);
          if ( (v47 & 0x10) != 0 || (v47 & 0x400) != 0 || (v46[204] & 0x2000000) != 0 )
          {
            if ( (v47 & 1) != 0 )
            {
              EtwpProviderArrivalCallback((__int64)v46, 0, a1);
            }
            else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL)) )
            {
              v48 = *(_KPROCESS **)(a1 + 80);
              memset(v83, 0, sizeof(v83));
              KiStackAttachProcess(v48, 0, (__int64)v83);
              EtwpProviderArrivalCallback((__int64)v46, 1, a1);
              KiUnstackDetachProcess((__int64)v83, 0);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL));
            }
          }
          EtwpReleaseLoggerContext(v46, 0);
        }
        ++v43;
        v44 += 32LL;
      }
      while ( v43 < 0x10u );
      GuidEntry = v74;
    }
    else if ( !*(_WORD *)(a1 + 106) )
    {
      *v79 = 0;
      goto LABEL_11;
    }
    if ( *(_WORD *)(a1 + 106) )
    {
      v49 = 0;
      v50 = 0LL;
      do
      {
        v51 = *(unsigned __int16 *)(a1 + 106);
        if ( _bittest(&v51, v49) )
        {
          v52 = EtwpAcquireLoggerContextByLoggerId(
                  (struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 656LL) + v50 + 134),
                  0);
          v53 = *(_WORD *)(a1 + 98);
          if ( (v53 & 0x10) != 0 || (v53 & 0x400) != 0 || (v52[204] & 0x2000000) != 0 )
          {
            if ( (v53 & 1) != 0 )
            {
              EtwpProviderArrivalCallback((__int64)v52, 0, a1);
            }
            else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL)) )
            {
              v54 = *(_KPROCESS **)(a1 + 80);
              memset(v84, 0, sizeof(v84));
              KiStackAttachProcess(v54, 0, (__int64)v84);
              EtwpProviderArrivalCallback((__int64)v52, 1, a1);
              KiUnstackDetachProcess((__int64)v84, 0);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL));
            }
          }
          EtwpReleaseLoggerContext(v52, 0);
        }
        ++v49;
        v50 += 32LL;
      }
      while ( v49 < 0x10u );
      GuidEntry = v74;
    }
    if ( (*(_BYTE *)(a1 + 98) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 88) )
      {
        v82 = 0LL;
        Pool2 = 0LL;
        v80 = 0LL;
        v81 = 0LL;
        EtwpComputeRegEntryEnableInfo(a1, (__int64)&v80);
        v57 = NumberOfBytes;
        if ( (_DWORD)NumberOfBytes )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'FwtE');
          if ( Pool2 )
          {
            v58 = *(_WORD *)(a1 + 100);
            v59 = *(_QWORD *)(a1 + 32);
            v78 = &v82;
            *(_QWORD *)&v82 = Pool2;
            *((_QWORD *)&v82 + 1) = v57 | 0x8000000000000000uLL;
            EtwpCopySchematizedFilters(Pool2, v59, v58);
          }
        }
        LOBYTE(v56) = BYTE4(v80);
        guard_dispatch_icall_no_overrides((__int64)&CPER_EMPTY_GUID, 1LL, v56, v81, v78, *(_QWORD *)(a1 + 80));
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
      }
    }
    else
    {
      v60 = v82;
      EtwpComputeRegEntryEnableInfo(a1, v82 + 72);
      v61 = v79;
      *v79 = 120;
      v62 = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
      if ( v62 )
      {
        *v61 = v62 + 136;
        *(_DWORD *)(v60 + 132) = 0x80000000;
        *(_DWORD *)(v60 + 128) = v62;
        *(_QWORD *)(v60 + 120) = 136LL;
        EtwpCopySchematizedFilters((char *)(v60 + 136), *(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
        *(_DWORD *)(v60 + 116) = 1;
      }
      else
      {
        *(_DWORD *)(v60 + 116) = 0;
      }
    }
    goto LABEL_95;
  }
  *a5 = 0;
LABEL_11:
  GuidEntry = 0;
LABEL_95:
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = 0LL;
  v63 = (signed __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  _m_prefetchw(v63);
  v64 = *v63;
  v65 = *v63 - 16;
  if ( (*v63 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v65 = 0LL;
  }
  if ( (v64 & 2) != 0 || (v66 = *v63, v66 != _InterlockedCompareExchange64(v63, v65, v64)) )
  {
    ExfReleasePushLock(v63);
  }
  KeAbPostRelease((ULONG_PTR)v63);
  KeLeaveCriticalRegion();
  v67 = BugCheckParameter2;
  *(_QWORD *)(BugCheckParameter2 + 672) = 0LL;
  v68 = (volatile signed __int64 *)(v67 + 664);
  _m_prefetchw((const void *)(v67 + 664));
  v69 = *(_QWORD *)(v67 + 664);
  v70 = v69 - 16;
  if ( (v69 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v70 = 0LL;
  }
  if ( (v69 & 2) != 0 || v69 != _InterlockedCompareExchange64(v68, v70, v69) )
  {
    ExfReleasePushLock(v68);
  }
  KeAbPostRelease((ULONG_PTR)v68);
  KeLeaveCriticalRegion();
LABEL_106:
  if ( BugCheckParameter2 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)BugCheckParameter2);
  }
  if ( GuidEntry >= 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 32) + 40LL;
    v71 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)&UserData.Size = 16LL;
    v86 = v71 + 40;
    v87 = 16LL;
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN, 0LL, 2u, &UserData);
  }
  return (unsigned int)GuidEntry;
}

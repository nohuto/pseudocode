/*
 * XREFs of EtwpRegisterKMProvider
 * Callers:
 *     DbgkpStartSystemErrorHandler
 *     EtwRegister
 *     EtwRegisterClassicProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpAddKmRegEntry
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpTrackProviderRegistration
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwWrite
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpRegisterKMProvider(
        __int64 a1,
        ULONGLONG a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  ULONGLONG v7; // r15
  bool v10; // zf
  __int64 v11; // rax
  unsigned int GuidEntry; // ebx
  _QWORD *v13; // rcx
  ULONG v14; // r9d
  signed __int64 v15; // rax
  signed __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  __int64 v18; // rax
  ULONG_PTR v20; // rsi
  struct _KTHREAD *v21; // rax
  unsigned __int64 *v22; // rdi
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 *v25; // rbx
  int v26; // edx
  ULONG_PTR v27; // r14
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rcx
  char *v31; // rsi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v33; // rbx
  __int64 *v34; // rax
  __int64 *v35; // rdi
  unsigned __int8 v36; // cl
  __int64 v37; // rdx
  int v38; // r8d
  signed __int64 *v39; // rbx
  signed __int64 v40; // rax
  signed __int64 v41; // rdx
  signed __int64 v42; // rtt
  __int128 *v43; // r13
  unsigned int SchematizedFilterSize; // eax
  __int64 v45; // r8
  unsigned int v46; // r15d
  char *Pool2; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-91h] BYREF
  int v49; // [rsp+48h] [rbp-89h]
  __int64 v50; // [rsp+50h] [rbp-81h]
  __int64 v51; // [rsp+58h] [rbp-79h] BYREF
  ULONG_PTR v52; // [rsp+60h] [rbp-71h]
  __int128 v53; // [rsp+68h] [rbp-69h] BYREF
  __int128 v54; // [rsp+78h] [rbp-59h]
  ULONGLONG v55; // [rsp+88h] [rbp-49h] BYREF
  int v56; // [rsp+90h] [rbp-41h]
  int v57; // [rsp+94h] [rbp-3Dh]
  __int128 v58; // [rsp+98h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-29h] BYREF

  v7 = a2;
  v55 = a2;
  v50 = a5;
  *a7 = 0LL;
  v11 = *(_QWORD *)a2 - *(_QWORD *)&SecurityProviderGuid.Data1;
  v10 = *(_QWORD *)a2 == *(_QWORD *)&SecurityProviderGuid.Data1;
  BugCheckParameter2 = 0LL;
  v51 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 8) - *(_QWORD *)SecurityProviderGuid.Data4;
  }
  if ( !v11 )
  {
    return 3221225506LL;
  }
  if ( !a4 && a5 || a3 != 3 && (a3 != 2 || !a4) )
  {
    return 3221225485LL;
  }
  GuidEntry = EtwpFindOrCreateGuidEntry(a1, (unsigned int *)a2, 0, 0, (char **)&BugCheckParameter2);
  if ( !GuidEntry )
  {
    v20 = BugCheckParameter2;
    if ( *(_QWORD *)(BugCheckParameter2 + 656) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v33 = (unsigned __int64 *)(*(_QWORD *)(v20 + 656) + 664LL);
      v34 = KeAbPreAcquire((__int64)v33, 0LL);
      v35 = v34;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v33, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v33, (char *)v34, (__int64)v33);
      }
      if ( v35 )
      {
        *((_BYTE *)v35 + 10) = 1;
      }
      *(_QWORD *)(*(_QWORD *)(v20 + 656) + 672LL) = KeGetCurrentThread();
    }
    v21 = KeGetCurrentThread();
    v22 = (unsigned __int64 *)(BugCheckParameter2 + 664);
    v23 = BugCheckParameter2 + 664;
    --v21->KernelApcDisable;
    v24 = KeAbPreAcquire(v23, 0LL);
    v25 = v24;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v22, (char *)v24, (__int64)v22);
    }
    if ( v25 )
    {
      *((_BYTE *)v25 + 10) = 1;
    }
    v26 = a3;
    v27 = BugCheckParameter2;
    v28 = v50;
    v52 = BugCheckParameter2;
    *(_QWORD *)(BugCheckParameter2 + 672) = KeGetCurrentThread();
    v49 = EtwpAddKmRegEntry(v27, v26, a4, v28, &v51);
    GuidEntry = v49;
    if ( v49 >= 0 )
    {
      v29 = v51;
      *(_QWORD *)(v51 + 48) = a6;
      *a7 = v29;
      if ( *(_DWORD *)(v27 + 96) )
      {
        EtwpUpdateEnableMask(v27, (*(_BYTE *)(v29 + 98) & 8) != 0, 0, 0, (_WORD *)(v29 + 100));
      }
      v30 = *(_QWORD *)(v20 + 656);
      v31 = 0LL;
      if ( v30 && *(_DWORD *)(v30 + 96) )
      {
        EtwpUpdateEnableMask(v30, (*(_BYTE *)(v29 + 98) & 8) != 0, 1, 0, (_WORD *)(v29 + 104));
      }
      EtwpComputeRegEntryEnableInfo(v29, (__int64)&v53);
      EtwpTrackProviderRegistration(v29);
      if ( a4 )
      {
        if ( (*(_BYTE *)(v29 + 98) & 8) != 0 )
        {
          if ( (*(_BYTE *)(v27 + 91) & 1) != 0 )
          {
            v36 = *(_BYTE *)(v27 + 90);
            v37 = *(unsigned int *)(v27 + 80);
            v38 = *(_DWORD *)(v27 + 84);
            LOWORD(v55) = *(_WORD *)(v27 + 88);
            WORD1(v55) = v36;
            HIDWORD(v55) = v37;
            LOBYTE(v37) = 1;
            v56 = v38;
            v57 = 0;
            guard_dispatch_icall_no_overrides(v27 + 40, v37, &v55, v50);
          }
        }
        else if ( (_DWORD)v53 )
        {
          v58 = 0LL;
          v43 = 0LL;
          SchematizedFilterSize = EtwpGetSchematizedFilterSize(v27, *(_WORD *)(v29 + 100));
          v46 = SchematizedFilterSize;
          if ( SchematizedFilterSize )
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, SchematizedFilterSize, 'FwtE');
            v31 = Pool2;
            if ( Pool2 )
            {
              *(_QWORD *)&v58 = Pool2;
              v43 = &v58;
              *((_QWORD *)&v58 + 1) = v46 | 0x8000000000000000uLL;
              EtwpCopySchematizedFilters(Pool2, v27, *(_WORD *)(v29 + 100));
            }
          }
          LOBYTE(v45) = BYTE4(v53);
          guard_dispatch_icall_no_overrides((__int64)&CPER_EMPTY_GUID, 1LL, v45, v54, v43, v50);
          if ( v31 )
          {
            ExFreePoolWithTag(v31, 0);
          }
          v7 = v55;
        }
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        v14 = 0;
        if ( v7 )
        {
          UserData.Ptr = v7;
          v14 = 1;
          *(_QWORD *)&UserData.Size = 16LL;
        }
        EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER, 0LL, v14, &UserData);
      }
      GuidEntry = v49;
    }
    *(_QWORD *)(v52 + 672) = 0LL;
    _m_prefetchw(v22);
    v15 = *v22;
    v16 = *v22 - 16;
    if ( (*v22 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v16 = 0LL;
    }
    if ( (v15 & 2) != 0 || (v17 = *v22, v17 != _InterlockedCompareExchange64((volatile signed __int64 *)v22, v16, v15)) )
    {
      ExfReleasePushLock(v22);
    }
    KeAbPostRelease((ULONG_PTR)v22);
    KeLeaveCriticalRegion();
    v13 = (_QWORD *)BugCheckParameter2;
    v18 = *(_QWORD *)(BugCheckParameter2 + 656);
    if ( !v18 )
    {
      goto LABEL_20;
    }
    *(_QWORD *)(v18 + 672) = 0LL;
    v39 = (signed __int64 *)(v13[82] + 664LL);
    _m_prefetchw(v39);
    v40 = *v39;
    v41 = *v39 - 16;
    if ( (*v39 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v41 = 0LL;
    }
    if ( (v40 & 2) != 0 || (v42 = *v39, v42 != _InterlockedCompareExchange64(v39, v41, v40)) )
    {
      ExfReleasePushLock(v39);
    }
    KeAbPostRelease((ULONG_PTR)v39);
    KeLeaveCriticalRegion();
    GuidEntry = v49;
  }
  v13 = (_QWORD *)BugCheckParameter2;
LABEL_20:
  if ( v13 )
  {
    EtwpUnreferenceGuidEntry(v13);
  }
  return GuidEntry;
}

/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1401DED34
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1401DF310 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     Feature_2118259003__private_IsEnabledDeviceUsageNoInline @ 0x140047E48 (Feature_2118259003__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_2322234680__private_IsEnabledDeviceUsageNoInline @ 0x140047E9C (Feature_2322234680__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rdi
  __int64 v9; // r13
  unsigned int WatchTree; // r12d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  BOOLEAN (__stdcall *v13)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // rcx
  char v14; // al
  char v16; // [rsp+61h] [rbp-67h]
  bool v17; // [rsp+62h] [rbp-66h]
  char v18; // [rsp+63h] [rbp-65h]
  ULONG CompletionFilter; // [rsp+68h] [rbp-60h]
  struct _SECURITY_SUBJECT_CONTEXT *v20; // [rsp+70h] [rbp-58h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+78h] [rbp-50h]

  PoolWithTag = 0LL;
  v20 = 0LL;
  TraverseCallback = 0LL;
  v18 = 0;
  v16 = 0;
  v9 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v9 + 16);
  WatchTree = *(_BYTE *)(v9 + 2) & 1;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 0xD0B76u);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854902LL);
  }
  v17 = (*(_DWORD *)(a4 + 512) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 512) & 4) == 0 && WatchTree )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x6446744Eu);
      v20 = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_140099F3E )
    {
      if ( !_bittest16((const signed __int16 *)FsContext + 52, 9u) )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = v20;
          if ( !v20 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                0x20uLL,
                                                                0x6446744Eu);
            v20 = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
            ClientToken = PoolWithTag->PrimaryToken;
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v13 = TraverseCallback;
          if ( !IsAdmin )
            v13 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheckEx;
          TraverseCallback = v13;
        }
        else
        {
          PoolWithTag = v20;
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v20 = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v17 ? 4 : 0) + a3 + 2436));
    v18 = 1;
    PoolWithTag = v20;
  }
  if ( (unsigned int)Feature_2322234680__private_IsEnabledDeviceUsageNoInline() )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 184), a4, 1);
    v16 = 1;
  }
  v14 = *(_BYTE *)(v9 + 1);
  if ( v17 )
  {
    if ( v14 == 3 && *(_DWORD *)(v9 + 24) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0xD0BE9u);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 855017LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      FsContext,
      0LL,
      WatchTree,
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 184),
      0LL);
  }
  else
  {
    if ( v14 == 3 && (unsigned int)(*(_DWORD *)(v9 + 24) - 1) > 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000003, 0xD0C02u);
      NtfsRaiseStatusInternal(a1, -1073741821, 0, 0, 855042LL);
    }
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 768,
      a4 + 752,
      FsContext,
      WatchTree,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v18 )
    SetFlagInterlocked((unsigned int *)FsContext + 1, 0x800000u);
  if ( (unsigned int)Feature_2322234680__private_IsEnabledDeviceUsageNoInline() )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
    v16 = 0;
  }
  if ( (unsigned int)Feature_2322234680__private_IsEnabledDeviceUsageNoInline() && v16 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}

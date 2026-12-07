/*
 * XREFs of NtfsNotifyChangeDirectory
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     ClearFlagInterlocked
 *     Feature_2118259003__private_IsEnabledDeviceUsageNoInline
 *     Feature_2322234680__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int v10; // r12d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  __int64 (__fastcall *v13)(); // rcx
  UCHAR MinorFunction; // al
  __int64 WatchTree; // [rsp+20h] [rbp-A8h]
  char v17; // [rsp+61h] [rbp-67h]
  bool v18; // [rsp+62h] [rbp-66h]
  char v19; // [rsp+63h] [rbp-65h]
  ULONG CompletionFilter; // [rsp+68h] [rbp-60h]
  _SECURITY_SUBJECT_CONTEXT *v21; // [rsp+70h] [rbp-58h]
  BOOLEAN (__cdecl *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+78h] [rbp-50h]

  PoolWithTag = 0LL;
  v21 = 0LL;
  TraverseCallback = 0LL;
  v19 = 0;
  v17 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CompletionFilter = CurrentStackLocation->Parameters.Create.Options;
  v10 = CurrentStackLocation->Flags & 1;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000056, 0xD0B76u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000056, 0LL, 0LL, 854902LL);
  }
  v18 = (*(_DWORD *)(a4 + 512) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 512) & 4) == 0 && v10 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'dFtN');
      v21 = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__cdecl *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_140099F7E )
    {
      if ( !_bittest16((const signed __int16 *)FsContext + 52, 9u) )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating((__int64)KeGetCurrentThread())
          || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = v21;
          if ( !v21 )
          {
            PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         'dFtN');
            v21 = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
          {
            ClientToken = PoolWithTag->PrimaryToken;
          }
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v13 = (__int64 (__fastcall *)())TraverseCallback;
          if ( !IsAdmin )
          {
            v13 = NtfsNotifyTraverseCheckEx;
          }
          TraverseCallback = (BOOLEAN (__cdecl *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))v13;
        }
        else
        {
          PoolWithTag = v21;
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v21 = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v18 ? 4 : 0) + a3 + 2436));
    v19 = 1;
    PoolWithTag = v21;
  }
  if ( (unsigned int)Feature_2322234680__private_IsEnabledDeviceUsageNoInline() )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 184), a4, 1);
    v17 = 1;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( v18 )
  {
    if ( MinorFunction == 3 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0xD0BE9u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000BB, 0LL, 0LL, 855017LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      FsContext,
      0LL,
      v10,
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 184),
      0LL);
  }
  else
  {
    if ( MinorFunction == 3 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1 > 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000003, 0xD0C02u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000003, 0LL, 0LL, 855042LL);
    }
    LODWORD(WatchTree) = CompletionFilter;
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 768,
      a4 + 752,
      (__int64)FsContext,
      v10,
      WatchTree,
      (__int64)a2,
      (__int64)TraverseCallback,
      (__int64)PoolWithTag,
      (__int64)TxfIsoReportChangeFilter);
  }
  if ( v19 )
  {
    SetFlagInterlocked((unsigned int *)FsContext + 1, 0x800000u);
  }
  if ( (unsigned int)Feature_2322234680__private_IsEnabledDeviceUsageNoInline() )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
    v17 = 0;
  }
  if ( (unsigned int)Feature_2322234680__private_IsEnabledDeviceUsageNoInline() && v17 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
  }
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}

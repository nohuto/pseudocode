/*
 * XREFs of NtfsCheckForAvailableSpace
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsChangeStorageReserveId
 *     NtfsDefineStorageReserve
 *     NtfsPreAllocateClusters
 * Callees:
 *     NtfsAllocateDiskFullContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // al
  unsigned int v15; // r8d
  char v17; // [rsp+30h] [rbp-38h]

  v9 = 0;
  v17 = 0;
  if ( a4 + *(_QWORD *)(a1 + 176) <= *(_QWORD *)(a2 + 304) )
  {
    if ( a3 && *(_BYTE *)(*(_QWORD *)(a3 + 184) + 38LL) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10792), 1u);
      v17 = 1;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    v10 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6368);
    if ( a3 )
    {
      v11 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 184) + 38LL);
      if ( (_BYTE)v11 )
      {
        v10 -= *(_QWORD *)(a2 + 8 * v11 + 11288);
      }
    }
    v12 = *(_QWORD *)(a2 + 304);
    if ( v10 + a4 <= v12 )
    {
      goto LABEL_39;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      goto LABEL_39;
    }
    v13 = *(_QWORD *)(a1 + 104);
    if ( !v13 )
    {
      goto LABEL_39;
    }
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x8000) != 0 )
      {
        goto LABEL_39;
      }
      v14 = *(_BYTE *)(a1 + 28);
      if ( v14 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v13 + 16) & 2) != 0
          || a4 + v10 - ((__int64)(*(_QWORD *)(a3 + 576) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488)) <= v12 )
        {
          goto LABEL_39;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26A00040183LL);
        v9 = -1073741697;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40184u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 262532LL);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_39;
        }
        v15 = 262532;
      }
      else
      {
        if ( v14 == 13
          && *(_WORD *)a3 == 1797
          && a4 + v10 - ((__int64)(*(_QWORD *)(a3 + 576) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488)) <= v12 )
        {
          goto LABEL_39;
        }
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26900040172LL);
        v9 = -1073741697;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40173u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 262515LL);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_39;
        }
        v15 = 262515;
      }
    }
    else
    {
      NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x2680004015ALL);
      v9 = -1073741697;
      if ( a5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x4015Bu);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 262491LL);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_39;
      }
      v15 = 262491;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v15);
LABEL_39:
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    if ( v17 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
    }
    return v9;
  }
  NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26700040115LL);
  v9 = -1073741697;
  if ( a5 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40116u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 262422LL);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x40116u);
  }
  return v9;
}

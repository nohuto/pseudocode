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
  __int64 v5; // r12
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // al
  char v15; // al
  unsigned int v16; // r8d
  char v17; // al
  char v19; // [rsp+30h] [rbp-38h]

  v5 = a4;
  v9 = 0;
  v19 = 0;
  if ( a4 + *(_QWORD *)(a1 + 176) <= *(_QWORD *)(a2 + 304) )
  {
    if ( a3 && *(_BYTE *)(*(_QWORD *)(a3 + 184) + 38LL) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10792), 1u);
      v19 = 1;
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
    if ( v10 + v5 <= v12 )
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
          || v5 + v10 - ((__int64)(*(_QWORD *)(a3 + 576) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488)) <= v12 )
        {
          goto LABEL_39;
        }
        NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(a2 + 488), 0x26A00040183LL);
        v17 = NtfsStatusDebugFlags;
        v9 = -1073741697;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40184u);
          }
          v17 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262532LL);
        }
        if ( !v17 )
        {
          goto LABEL_39;
        }
        v16 = 262532;
LABEL_38:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v16);
        goto LABEL_39;
      }
      if ( v14 == 13
        && *(_WORD *)a3 == 1797
        && v5 + v10 - ((__int64)(*(_QWORD *)(a3 + 576) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488)) <= v12 )
      {
LABEL_39:
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        if ( v19 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
        }
        return v9;
      }
      v5 <<= *(_BYTE *)(a2 + 488);
      NtfsAllocateDiskFullContext(a1, v5, 0x26900040172LL);
      v9 = -1073741697;
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_39;
        }
        v16 = 262515;
        goto LABEL_38;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40173u);
      }
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262515LL);
    }
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(a2 + 488), 0x2680004015ALL);
    v15 = NtfsStatusDebugFlags;
    v9 = -1073741697;
    if ( a5 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x4015Bu);
      }
      v15 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262491LL);
    }
    if ( !v15 )
    {
      goto LABEL_39;
    }
    v16 = 262491;
    goto LABEL_38;
  }
  NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488), 0x26700040115LL);
  v9 = -1073741697;
  if ( a5 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40116u);
    }
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262422LL);
    JUMPOUT(0x1402D944BLL);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x40116u);
  }
  return v9;
}

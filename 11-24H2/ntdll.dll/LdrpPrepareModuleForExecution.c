/*
 * XREFs of LdrpPrepareModuleForExecution
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpAddNodeServiceTag
 *     LdrpCondenseGraph
 *     LdrpDynamicShimModule
 *     LdrpInitializeGraphRecurse
 *     LdrpLogInternal
 *     LdrpNotifyLoadOfGraph
 *     LdrpReleaseLoaderLock
 */

__int64 __fastcall LdrpPrepareModuleForExecution(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  void *SubProcessTag; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v11; // [rsp+28h] [rbp-10h]
  char v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( LdrpDllNotificationLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
  {
    return v2;
  }
  v5 = *(_QWORD *)(a1 + 152);
  switch ( *(_DWORD *)(v5 + 56) )
  {
    case 5:
      LdrpCondenseGraph(v5);
      goto LABEL_4;
    case 6:
LABEL_4:
      if ( (*(_BYTE *)(a1 + 104) & 0x20) == 0 )
      {
        SubProcessTag = NtCurrentTeb()->SubProcessTag;
        if ( (_DWORD)SubProcessTag )
        {
          LdrpAddNodeServiceTag(*(_QWORD *)(a1 + 152), (unsigned int)SubProcessTag);
        }
      }
      v2 = LdrpNotifyLoadOfGraph(*(_QWORD *)(a1 + 152));
      if ( (v2 & 0x80000000) == 0 )
      {
        v2 = LdrpDynamicShimModule(*(__int64 **)(a1 + 152));
        if ( (v2 & 0x80000000) != 0 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrsnap.c",
            2656LL,
            "LdrpPrepareModuleForExecution",
            1,
            "Failed to load for appcompat reasons\n",
            v11);
          return v2;
        }
        goto LABEL_10;
      }
      return v2;
    case 7:
LABEL_10:
      v7 = *(_QWORD *)(a1 + 176);
      if ( v7 && (*(_BYTE *)(v7 + 32) & 1) == 0 )
      {
        LdrpAcquireLoaderLock();
        v8 = *(_QWORD *)(a1 + 152);
        v12 = 0;
        v2 = LdrpInitializeGraphRecurse(v8, a2, &v12);
        LdrpReleaseLoaderLock(v9, 2u, v2);
      }
      return v2;
  }
  if ( (unsigned int)(*(_DWORD *)(v5 + 56) - 8) >= 2 )
  {
    return (unsigned int)-1073741595;
  }
  return v2;
}

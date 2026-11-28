/*
 * XREFs of FlpOpenAdapterComplete @ 0x1400FD4DC
 * Callers:
 *     FlBindAdapter @ 0x1400FC710 (FlBindAdapter.c)
 * Callees:
 *     FlpModifyTaskOffloadCapabilities @ 0x1400FD7DC (FlpModifyTaskOffloadCapabilities.c)
 *     FlpAddInterface @ 0x1400FD95C (FlpAddInterface.c)
 *     FlpInsertInterface @ 0x1400FDAFC (FlpInsertInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1400FDB80 (FlpLogInterfaceBindFailure.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1400FDDB0 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     FlpNdisRequest @ 0x1400FEFC0 (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1400FF9E4 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpEnableWakeupCapabilities @ 0x14012335C (FlpEnableWakeupCapabilities.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // r14
  struct _NDIS_RW_LOCK_EX *v3; // rcx
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  unsigned int v5; // esi
  int v6; // ecx
  int v7; // edi
  int v8; // eax
  unsigned int v9; // eax
  int v10; // ecx
  int v12; // ecx
  int v13; // [rsp+80h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+48h] BYREF
  int v15; // [rsp+90h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  v15 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v3, &LockState, 0);
  v4 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  *(_DWORD *)(a1 + 196) &= ~1u;
  NdisReleaseRWLock(v4, &LockState);
  ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
  v5 = 3;
  v6 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 312) + 484);
  *(_DWORD *)(a1 + 312) = v6;
  if ( *(_DWORD *)(a1 + 1168) == 3 && *(_WORD *)(v1 + 92) == 2 )
  {
    v12 = v6 - 9;
    if ( !v12 || (unsigned int)(v12 - 9) <= 1 )
      *(_DWORD *)(a1 + 1188) &= 0xFFFFFFAF;
  }
  v7 = (*(__int64 (__fastcall **)(__int64))(v1 + 392))(a1);
  if ( v7 < 0 )
    goto LABEL_25;
  if ( *(_DWORD *)(a1 + 1136) < *(_DWORD *)(v1 + 380) )
  {
    v7 = -1073741823;
    v5 = 4;
    goto LABEL_25;
  }
  v8 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
    v8 = 40;
  v15 = v8;
  v7 = FlpNdisRequestUnderReference(a1, 0, 1, 65807, (__int64)&v15, 4, 0LL);
  if ( v7 < 0 )
  {
    v5 = 5;
LABEL_25:
    FlpLogInterfaceBindFailure(*(unsigned int *)(a1 + 1096), *(unsigned __int16 *)(v1 + 92), v5, (unsigned int)v7);
    goto LABEL_26;
  }
  v7 = FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1192, 4, 0LL);
  if ( v7 < 0 )
  {
    v5 = 6;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a1 + 1172) != 24 )
    FlpEnableWakeupCapabilities(a1);
  FlpModifyTaskOffloadCapabilities(a1, a1 + 1240);
  if ( *(_BYTE *)(a1 + 801) == 2
    && (*(_DWORD *)(a1 + 808) & 1) != 0
    && *(_DWORD *)(a1 + 812) >= 0x10u
    && *(_DWORD *)(a1 + 816) >= 0x4Au
    && (unsigned int)(*(_DWORD *)(a1 + 844) - 3) <= 1
    && (*(_BYTE *)(a1 + 856) & 3) == 3
    && (*(_BYTE *)(a1 + 828) & 3) == 3 )
  {
    NetioNcmStoreBaseSupportedSlots();
  }
  v7 = FlpAddInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 288));
  if ( v7 >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
    FlpInsertInterface(*(_QWORD *)(a1 + 32) + 440LL, a1);
    if ( *(_BYTE *)(v1 + 656) )
    {
      v7 = FlpProcessIsolationConfiguration(a1);
      if ( v7 < 0 )
        v7 = 0;
    }
    v9 = *(_DWORD *)(a1 + 312);
    if ( v9 <= 0x13 )
    {
      v10 = 786945;
      if ( _bittest(&v10, v9) )
      {
        if ( !*(_DWORD *)(a1 + 944) )
        {
          LOWORD(v13) = 0;
          if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v13, 2, 0LL) >= 0
            && (unsigned __int16)v13 >= 0x61Eu )
          {
            *(_BYTE *)(a1 + 92) = 1;
            if ( !*(_BYTE *)(a1 + 1384) && !*(_BYTE *)(a1 + 1385) )
              *(_BYTE *)(a1 + 94) = 1;
            if ( !*(_BYTE *)(a1 + 1456) )
              *(_BYTE *)(a1 + 93) = 1;
          }
        }
      }
    }
    return (unsigned int)v7;
  }
LABEL_26:
  if ( (*(_DWORD *)(a1 + 976) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 632))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 916) )
  {
    v13 = *(_DWORD *)(a1 + 916);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v13, 4, 0LL);
    *(_DWORD *)(a1 + 916) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  FlpCleanupL2UnicastWakePatterns(a1);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1200)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 168), UserRequest, 0, 0, 0LL);
  return (unsigned int)v7;
}

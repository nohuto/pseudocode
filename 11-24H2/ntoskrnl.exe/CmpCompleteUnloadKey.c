/*
 * XREFs of CmpCompleteUnloadKey
 * Callers:
 *     CmpLateUnloadHiveWorker
 *     CmpPerformUnloadKey
 * Callees:
 *     CmpCleanUpSubKeyInfo
 *     CmpCmdHiveClose
 *     CmpDecrementAppHiveUnloadCount
 *     CmpDestroySecurityCache
 *     CmpDiscardKcb
 *     CmpDoFileSetSizeEx
 *     CmpDrainDelayDerefContext
 *     CmpFlushHive
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInitializeDelayDerefContext
 *     CmpMarkKeyUnbacked
 *     CmpRemoveHiveFromNamespace
 *     CmpRemoveLayerLinkForDiscardedKcb
 *     CmpSignalUnloadEventArrayForHive
 *     CmpTraceHiveUnloadStart
 *     CmpTraceHiveUnloadStop
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockRegistry
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     ExfUnblockPushLock
 *     HvHiveCleanup
 *     HvMarkBaseBlockDirty
 *     KeLeaveCriticalRegion
 *     UNLOCK_HIVE_LOAD
 *     ZwDeleteValueKey
 */

BOOLEAN __fastcall CmpCompleteUnloadKey(ULONG_PTR a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // rbx
  int v6; // ebp
  __int64 v7; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v9; // eax
  int v10; // edi
  unsigned int v11; // esi
  struct _PRIVILEGE_SET *v12; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  signed __int32 v19[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v20[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v20[0] = 0LL;
  CmpInitializeDelayDerefContext(v20);
  v6 = *(_DWORD *)(v3 + 4112) & 0x20;
  *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4236), 1u) & 0x7F) + 4240) = 6;
  v7 = *(_QWORD *)(v3 + 4152);
  if ( v7 )
  {
    v14 = *(_QWORD *)(v3 + 64);
    v15 = *(_DWORD *)(v14 + 144);
    if ( *(_QWORD *)(v7 + 16) == v7 + 16 )
    {
      v16 = v15 & 0xFFFFFFFE;
    }
    else
    {
      v16 = v15 | 1;
    }
    *(_DWORD *)(v14 + 144) = v16;
    HvMarkBaseBlockDirty(v3);
  }
  *(_DWORD *)(v3 + 160) |= 0x40u;
  CmpTraceHiveUnloadStart((unsigned __int16 *)(v3 + 1840), (unsigned __int16 *)(v3 + 1856));
  CmpRemoveHiveFromNamespace(v3, a1, (__int64)v20);
  *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4236), 1u) & 0x7F) + 4240) = 8;
  if ( v6 )
  {
    *(_DWORD *)(v3 + 4768) = 1;
    CmpDecrementAppHiveUnloadCount();
  }
  CmpFlushNotifiesOnKeyBodyList(a1, 1LL, (__int64)v20, 0);
  CmpMarkKeyUnbacked(a1, (__int64)v20);
  CmpDiscardKcb(a1);
  CmpRemoveLayerLinkForDiscardedKcb(a1, (__int64)v20);
  CmpCleanUpSubKeyInfo(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 72LL), 1);
  CmpDrainDelayDerefContext(v20, 0);
  CmpUnlockRegistry();
  *a3 &= ~2u;
  if ( (*a3 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
    *a3 &= ~4u;
  }
  ZwDeleteValueKey(CmpHiveFileListHandle, (PUNICODE_STRING)(v3 + 1856));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  CmpUnJoinClassOfTrust(v3);
  KeLeaveCriticalRegion();
  if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
  {
    v17 = *(_QWORD *)(v3 + 1624);
    if ( *(_QWORD *)(v17 + 8) != v3 + 1624 || (v18 = *(_QWORD **)(v3 + 1632), *v18 != v3 + 1624) )
    {
      __fastfail(3u);
    }
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
  }
  CmpVERemoveHiveFromSIDMappingTable(v3);
  CmpDestroySecurityCache(v3);
  v9 = CmpFlushHive(v3, 44);
  v10 = 0;
  if ( v9 != -1073741811 )
  {
    v10 = v9;
  }
  v11 = *(_DWORD *)(v3 + 280) + 4096;
  HvHiveCleanup(v3);
  if ( v10 >= 0 && (*(_DWORD *)(v3 + 160) & 0x8000) == 0 && (__int64)(*(_QWORD *)(v3 + 1800) - v11) > 0x100000 )
  {
    CmpDoFileSetSizeEx(v3, 0, v11, 0);
  }
  CmpCmdHiveClose(v3);
  v12 = *(struct _PRIVILEGE_SET **)(v3 + 4792);
  if ( v12 )
  {
    CmpVolumeContextDecrementRefCount(v12);
  }
  if ( v6 )
  {
    *(_DWORD *)(v3 + 4768) = 0;
    _InterlockedOr(v19, 0);
    if ( *(_QWORD *)(v3 + 4776) )
    {
      ExfUnblockPushLock((volatile __int64 *)(v3 + 4776), 0LL);
    }
  }
  CmpSignalUnloadEventArrayForHive(v3);
  return CmpTraceHiveUnloadStop(v10);
}

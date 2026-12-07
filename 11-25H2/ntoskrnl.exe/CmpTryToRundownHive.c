/*
 * XREFs of CmpTryToRundownHive
 * Callers:
 *     CmpLateUnloadHiveWorker
 * Callees:
 *     CmCloseRmHandle
 *     CmCloseTmHandle
 *     CmObliterateRMTxArray
 *     CmpAbortRollbackPacket
 *     CmpCleanupRollbackPacket
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpInitializeRollbackPacket
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedForRollbackPacket
 *     CmpUnlockRegistry
 *     CmShutdownCmRM
 *     CmSnapshotRMTxArray
 *     ExpUnblockPushLock
 *     ExWaitForRundownProtectionRelease
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

char __fastcall CmpTryToRundownHive(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  char v3; // bp
  char v4; // r14
  __int64 Count; // rcx
  __int64 v8; // r9
  void *v9; // r14
  char v10; // dl
  void *v11; // rbx
  signed __int32 v12[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0;
  v13[0] = 0LL;
  CmpInitializeRollbackPacket(v13);
  while ( 1 )
  {
    if ( CmpIsHiveLoadUnloadRundownActive()
      || *(_QWORD *)a2 != 2LL && (CmpDoesKeyHaveOpenSubkeys(a2) || *(_QWORD *)a2 != 2LL) )
    {
      if ( !v3 )
      {
LABEL_22:
        CmpCleanupRollbackPacket((__int64)v13);
        return 0;
      }
LABEL_28:
      *(_DWORD *)(a2 + 8) &= ~0x40000u;
      _InterlockedExchange64((volatile __int64 *)&a1[205], 0LL);
      if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
      {
        _InterlockedOr(v12, 0);
        if ( CmpActiveHiveRundownEvent )
        {
          ExpUnblockPushLock(&CmpActiveHiveRundownEvent, 0LL, 0);
        }
      }
      goto LABEL_22;
    }
    if ( !v3 )
    {
      *(_DWORD *)(a2 + 8) |= 0x40000u;
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      _InterlockedIncrement(&CmpActiveHiveRundownCount);
      ExWaitForRundownProtectionRelease(a1 + 205);
      v3 = 1;
      _InterlockedExchange64((volatile __int64 *)&a1[205], 1LL);
      LOCK_HIVE_LOAD();
      goto LABEL_6;
    }
    Count = a1[519].Count;
    if ( !Count || v4 )
    {
      break;
    }
    if ( (int)CmSnapshotRMTxArray(Count, (unsigned int *)v13) < 0 )
    {
      goto LABEL_28;
    }
    CmpLogTransactionAbortedForRollbackPacket(a2, 11, (unsigned int *)v13, v8);
    CmpUnlockRegistry();
    if ( LODWORD(v13[0]) )
    {
      v14 = 0;
      UNLOCK_HIVE_LOAD();
      if ( (int)CmpAbortRollbackPacket((__int64)v13, &v14) < 0 )
      {
        LOCK_HIVE_LOAD();
        CmpLockRegistryFreezeAware(1);
        goto LABEL_28;
      }
      if ( v14 == 1 )
      {
        CmObliterateRMTxArray(a1[519].Count);
      }
      LOCK_HIVE_LOAD();
LABEL_6:
      CmpLockRegistryFreezeAware(1);
    }
    else
    {
      v9 = (void *)CmCloseRmHandle(a1[519].Count, 0);
      v11 = (void *)CmCloseTmHandle(a1[519].Count, v10);
      UNLOCK_HIVE_LOAD();
      if ( v9 )
      {
        ZwClose(v9);
      }
      if ( v11 )
      {
        ZwClose(v11);
      }
      LOCK_HIVE_LOAD();
      CmShutdownCmRM(a1[519].Count, 1);
      CmpLockRegistryFreezeAware(1);
      v4 = 1;
    }
  }
  if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v12, 0);
    if ( CmpActiveHiveRundownEvent )
    {
      ExpUnblockPushLock(&CmpActiveHiveRundownEvent, 0LL, 0);
    }
  }
  CmpCleanupRollbackPacket((__int64)v13);
  return 1;
}

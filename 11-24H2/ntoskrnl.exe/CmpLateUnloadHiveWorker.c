/*
 * XREFs of CmpLateUnloadHiveWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAttachToRegistryProcess
 *     CmpCompleteUnloadKey
 *     CmpDecrementAppHiveUnloadCount
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockRegistry
 *     CmpLockRegistryFreezeAware
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTryToRundownHive
 *     CmpUnlockRegistry
 *     ExfUnblockPushLock
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

_KAFFINITY_EX *__fastcall CmpLateUnloadHiveWorker(__int64 a1)
{
  char v2; // bl
  BOOLEAN UnloadRundown; // si
  int v4; // eax
  __int64 v5; // rdx
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  bool v8; // zf
  signed __int32 v10[8]; // [rsp+0h] [rbp-80h] BYREF
  int v11; // [rsp+20h] [rbp-60h] BYREF
  __int128 v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-40h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v12);
  v2 = 0;
  v11 = 0;
  *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4236), 1u) & 0x7F) + 4240) = 22;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    LOCK_HIVE_LOAD();
    CmpLockRegistryFreezeAware(1);
    v4 = *(_DWORD *)(a1 + 160);
    v11 = 6;
    if ( (v4 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4236), 1u) & 0x7F) + 4240) = 23;
    }
    else if ( *(_BYTE *)(a1 + 2944) )
    {
      v5 = *(_QWORD *)(a1 + 2936);
      if ( (*(_DWORD *)(a1 + 4112) & 0x20) != 0 )
      {
        v2 = 1;
        ++CmpActiveAppHiveUnloadCount;
      }
      if ( CmpTryToRundownHive((_EX_RUNDOWN_REF *)a1, v5) )
      {
        v6 = *(_QWORD *)(a1 + 2936);
        *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4236), 1u) & 0x7F) + 4240) = 30;
        CmpAttachToRegistryProcess(&ApcState);
        CmpCompleteUnloadKey(v6, v7, &v11);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        CmpLockRegistry();
        CmpDereferenceKeyControlBlock(v6);
        CmpUnlockRegistry();
      }
      else if ( v2 )
      {
        CmpDecrementAppHiveUnloadCount();
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4236), 1u) & 0x7F) + 4240) = 25;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4236), 1u) & 0x7F) + 4240) = 24;
  }
  v8 = (v11 & 2) == 0;
  *(_DWORD *)(a1 + 4800) = 0;
  if ( !v8 )
  {
    CmpUnlockRegistry();
  }
  _InterlockedOr(v10, 0);
  if ( *(_QWORD *)(a1 + 4808) )
  {
    ExfUnblockPushLock((volatile __int64 *)(a1 + 4808), 0LL);
  }
  if ( (v11 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  CmpDereferenceHive(a1);
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v12);
}

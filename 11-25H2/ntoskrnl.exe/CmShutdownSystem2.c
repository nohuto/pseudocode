/*
 * XREFs of CmShutdownSystem2
 * Callers:
 *     CmShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     CmFcShutdownSystem
 *     CmpAttachToRegistryProcess
 *     CmpCmdHiveClose
 *     CmpDetachFromRegistryProcess
 *     CmpDoFileSetSizeEx
 *     CmpFlushTraceLoggingProvider
 *     CmpFreeAllMemory
 *     CmpGetNextActiveHive
 *     CmpLockRegistryExclusive
 *     CmpTraceShutdownRundownComplete
 *     CmpTraceShutdownStop
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockRegistry
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     CmpWaitForShutdownRundownRelease
 *     HvHiveCleanup
 *     LOCK_HIVE_LOAD
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_HIVE_LOAD
 */

BOOLEAN CmShutdownSystem2()
{
  _EX_RUNDOWN_REF *i; // rcx
  unsigned int v1; // edi
  struct _PRIVILEGE_SET *v2; // rcx
  __int64 *NextActiveHive; // rax
  __int64 v4; // rbx
  int v5; // ebx
  __int64 **v6; // rax
  struct _PRIVILEGE_SET *v7; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  CmFcShutdownSystem(2);
  CmpWaitForShutdownRundownRelease();
  CmpTraceShutdownRundownComplete();
  if ( CmpRegistryRootObject )
  {
    ObfDereferenceObjectWithTag(CmpRegistryRootObject, 'tlfD');
  }
  CmpFlushTraceLoggingProvider();
  LOCK_HIVE_LOAD();
  CmpLockRegistryExclusive();
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v4 )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    v4 = (__int64)NextActiveHive;
    if ( !NextActiveHive )
    {
      break;
    }
    CmpUnJoinClassOfTrust((__int64)NextActiveHive);
    CmpVERemoveHiveFromSIDMappingTable(v4);
    v1 = *(_DWORD *)(v4 + 280) + 4096;
    CmpAttachToRegistryProcess(&ApcState);
    HvHiveCleanup(v4);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( *(_BYTE *)(v4 + 4784)
      && (*(_DWORD *)(v4 + 160) & 0x8000) == 0
      && (__int64)(*(_QWORD *)(v4 + 1800) - v1) > 0x100000 )
    {
      CmpDoFileSetSizeEx(v4, 0, v1, 0);
    }
    CmpCmdHiveClose(v4);
    v2 = *(struct _PRIVILEGE_SET **)(v4 + 4792);
    if ( v2 )
    {
      CmpVolumeContextDecrementRefCount(v2);
    }
  }
  HvShutdownComplete = 1;
  if ( (PopShutdownCleanly & 8) != 0 && !(_BYTE)CmFirstTime )
  {
    CmpFreeAllMemory();
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  v5 = 0;
  v6 = &CmpWellKnownVolumeList;
  if ( CmpWellKnownVolumeList )
  {
    do
    {
      v7 = (struct _PRIVILEGE_SET *)v6[1];
      if ( v7 )
      {
        CmpVolumeContextDecrementRefCount(v7);
      }
      v6 = &(&CmpWellKnownVolumeList)[2 * (unsigned int)++v5];
    }
    while ( *v6 );
  }
  return CmpTraceShutdownStop();
}

/*
 * XREFs of ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpEnforcerContextRundown@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeRundown@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemNotificationContextRundown@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?Rundown@ResourceManager@ExecutionModel@@QEAAXXZ
 *     CempLockAcquireExclusive
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall RmpRundownAllModules(struct _RM_SERVICE_GLOBALS *a1)
{
  struct _RM_GAME_MODE_CONTEXT *v1; // rdi
  __int64 v3; // rdx
  ExecutionModel::ResourceManager *v4; // rcx
  _RTL_SRWLOCK *v5; // rcx
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2096);
  RmpGameModeAcquireLock((_RTL_SRWLOCK *)a1 + 262);
  RmpAcquireGlobalLock();
  *((_DWORD *)a1 + 882) |= 1u;
  RmpReleaseGlobalLock();
  *((_DWORD *)a1 + 544) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 271);
  HampManagerRundown((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2248), v3);
  v4 = (ExecutionModel::ResourceManager *)*((_QWORD *)a1 + 442);
  if ( v4 )
  {
    ExecutionModel::ResourceManager::Rundown(v4);
  }
  if ( *((_QWORD *)a1 + 258) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)a1 + 258) = 0LL;
  }
  RmpEnforcerContextRundown(a1);
  RmpGameModeRundown(v1);
  CempLockAcquireExclusive((__int64)a1 + 312);
  *((_DWORD *)a1 + 88) |= 1u;
  while ( 1 )
  {
    v5 = (_RTL_SRWLOCK *)((char *)a1 + 312);
    if ( !*((_DWORD *)a1 + 97) )
    {
      break;
    }
    CempLockSleepConditionVariableExclusive(v5, (PRTL_CONDITION_VARIABLE)a1 + 43, 0LL);
  }
  *((_DWORD *)a1 + 80) = 0;
  RtlReleaseSRWLockExclusive(v5);
  while ( 1 )
  {
    CompareAddress = *((_DWORD *)a1 + 99);
    if ( !CompareAddress )
    {
      break;
    }
    RtlWaitOnAddress((char *)a1 + 396, &CompareAddress, 4uLL, 0LL);
  }
  RmpSystemNotificationContextRundown(a1);
  if ( *((_QWORD *)a1 + 70) )
  {
    RmpAcquireGlobalLock();
    TpSetTimer(*((PTP_TIMER *)a1 + 70), 0LL, 0, 0);
    RmpReleaseGlobalLock();
    TpWaitForTimer(*((PTP_TIMER *)a1 + 70), 1u);
  }
}

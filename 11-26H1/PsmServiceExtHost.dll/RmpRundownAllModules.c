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
 */

void __fastcall RmpRundownAllModules(struct _RM_SERVICE_GLOBALS *a1)
{
  struct _RM_GAME_MODE_CONTEXT *v1; // rdi
  __int64 v3; // rdx
  ExecutionModel::ResourceManager *v4; // rcx

  v1 = (struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2208);
  RmpGameModeAcquireLock((_RTL_SRWLOCK *)a1 + 276);
  RmpAcquireGlobalLock();
  *((_DWORD *)a1 + 884) |= 1u;
  RmpReleaseGlobalLock();
  *((_DWORD *)a1 + 572) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 285);
  HampManagerRundown((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2360), v3);
  v4 = (ExecutionModel::ResourceManager *)*((_QWORD *)a1 + 443);
  if ( v4 )
  {
    ExecutionModel::ResourceManager::Rundown(v4);
  }
  if ( *((_QWORD *)a1 + 272) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)a1 + 272) = 0LL;
  }
  RmpEnforcerContextRundown(a1);
  RmpGameModeRundown(v1);
  if ( *((_QWORD *)a1 + 46) )
  {
    SetEvent(*((HANDLE *)a1 + 42));
    WaitForSingleObject(*((HANDLE *)a1 + 46), 0xFFFFFFFF);
  }
  RmpSystemNotificationContextRundown(a1);
  if ( *((_QWORD *)a1 + 84) )
  {
    RmpAcquireGlobalLock();
    TpSetTimer(*((PTP_TIMER *)a1 + 84), 0LL, 0, 0);
    RmpReleaseGlobalLock();
    TpWaitForTimer(*((PTP_TIMER *)a1 + 84), 1u);
  }
}

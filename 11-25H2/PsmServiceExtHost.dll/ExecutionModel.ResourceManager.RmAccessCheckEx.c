/*
 * XREFs of ?RmAccessCheckEx@ResourceManager@ExecutionModel@@QEAAJW4Enum@ResourceType@2@KE@Z
 * Callers:
 *     ?CheckAccess@ExternalResourceSet@ExecutionModel@@UEAAJKPEBU_ResourceInfo@2@@Z
 *     RmgrSrv_RmAccessCheckOnCaller
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmAccessCheckWithLockHeld@ResourceManager@ExecutionModel@@QEAAJW4Enum@ResourceType@2@KE@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall ExecutionModel::ResourceManager::RmAccessCheckEx(_RTL_SRWLOCK **a1, int a2, DWORD a3)
{
  _BYTE v7[144]; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(v7, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v7);
  RmpAcquireGlobalLock();
  LODWORD(a1) = ExecutionModel::ResourceManager::RmAccessCheckWithLockHeld(a1, a2, a3, 1);
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
  return (unsigned int)a1;
}

/*
 * XREFs of ??1?$PrivilegedOperationsServiceBase@VPrivilegedWindowingOperations@@@@QEAA@XZ
 * Callers:
 *     ??1?$PrivilegedOperationsServiceBase@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@QEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VPrivilegedWindowingOperations@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall PrivilegedOperationsServiceBase<PrivilegedWindowingOperations>::~PrivilegedOperationsServiceBase<PrivilegedWindowingOperations>(
        volatile signed __int32 **a1)
{
  Microsoft::WRL::ComPtr<PrivilegedWindowingOperations>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease(a1);
}

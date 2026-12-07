/*
 * XREFs of __tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll
 * Callers:
 *     __imp_load_SCNInitializeDesktop
 *     __imp_load_SCNSystemInitialize
 *     __imp_load_SHChangeNotification_Lock
 *     __imp_load_SHChangeNotification_Unlock
 *     __imp_load_SHChangeNotifyAutoplayDrive
 *     __imp_load_SHChangeNotifyDeregister
 *     __imp_load_SHChangeNotifyDeregisterWindow
 *     __imp_load_SHChangeNotifyRegister
 *     __imp_load_SHChangeNotifyRegisterThread
 *     __imp_load_SHChangeNotifySuspendResume
 *     __imp_load_SHHandleUpdateImage
 *     __imp_load_SHUpdateImageA
 *     __imp_load_SHUpdateImageW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_changenotify_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

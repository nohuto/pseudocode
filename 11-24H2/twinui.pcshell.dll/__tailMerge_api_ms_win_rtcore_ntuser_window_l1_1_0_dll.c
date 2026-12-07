/*
 * XREFs of __tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll
 * Callers:
 *     __imp_load_AllowSetForegroundWindow
 *     __imp_load_ChildWindowFromPointEx
 *     __imp_load_ClientToScreen
 *     __imp_load_DefWindowProcW
 *     __imp_load_DestroyWindow
 *     __imp_load_DispatchMessageW
 *     __imp_load_EnableWindow
 *     __imp_load_EnumChildWindows
 *     __imp_load_EnumPropsExW
 *     __imp_load_EnumWindows
 *     __imp_load_FindWindowExW
 *     __imp_load_FindWindowW
 *     __imp_load_GetAncestor
 *     __imp_load_GetClassNameW
 *     __imp_load_GetClientRect
 *     __imp_load_GetCursorPos
 *     __imp_load_GetDesktopWindow
 *     __imp_load_GetForegroundWindow
 *     __imp_load_GetMessageExtraInfo
 *     __imp_load_GetMessageTime
 *     __imp_load_GetMessageW
 *     __imp_load_GetParent
 *     __imp_load_GetPropW
 *     __imp_load_GetWindow
 *     __imp_load_GetWindowLongPtrW
 *     __imp_load_GetWindowLongW
 *     __imp_load_GetWindowRect
 *     __imp_load_GetWindowTextW
 *     __imp_load_GetWindowThreadProcessId
 *     __imp_load_IsWindow
 *     __imp_load_IsWindowEnabled
 *     __imp_load_IsWindowVisible
 *     __imp_load_KillTimer
 *     __imp_load_MoveWindow
 *     __imp_load_PeekMessageW
 *     __imp_load_PostMessageW
 *     __imp_load_PostQuitMessage
 *     __imp_load_PostThreadMessageW
 *     __imp_load_RegisterWindowMessageW
 *     __imp_load_RemovePropW
 *     __imp_load_ScreenToClient
 *     __imp_load_SendMessageCallbackW
 *     __imp_load_SendMessageTimeoutW
 *     __imp_load_SendMessageW
 *     __imp_load_SendNotifyMessageW
 *     __imp_load_SetFocus
 *     __imp_load_SetForegroundWindow
 *     __imp_load_SetMessageExtraInfo
 *     __imp_load_SetParent
 *     __imp_load_SetPropW
 *     __imp_load_SetTimer
 *     __imp_load_SetWindowLongPtrW
 *     __imp_load_SetWindowLongW
 *     __imp_load_SetWindowPos
 *     __imp_load_SetWindowTextW
 *     __imp_load_ShowWindow
 *     __imp_load_TranslateMessage
 *     __imp_load_UnregisterClassW
 *     __imp_load_WindowFromPoint
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_rtcore_ntuser_window_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_rtcore_ntuser_window_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

/*
 * XREFs of __tailMerge_user32_dll
 * Callers:
 *     __imp_load_AcquireIAMKey
 *     __imp_load_AppendMenuW
 *     __imp_load_ApplyWindowAction
 *     __imp_load_CalculatePopupWindowPosition
 *     __imp_load_CanCurrentThreadChangeForeground
 *     __imp_load_ClearForeground
 *     __imp_load_CopyImage
 *     __imp_load_CreateIconIndirect
 *     __imp_load_CreatePopupMenu
 *     __imp_load_CreateWindowExW
 *     __imp_load_DeleteMenu
 *     __imp_load_DestroyIcon
 *     __imp_load_DestroyMenu
 *     __imp_load_DrawIconEx
 *     __imp_load_EnableIAMAccess
 *     __imp_load_EnableMouseInPointerForThread
 *     __imp_load_EnableWindowShellWindowManagementBehavior
 *     __imp_load_GetAsyncKeyState
 *     __imp_load_GetClassInfoW
 *     __imp_load_GetClassLongPtrW
 *     __imp_load_GetClassLongW
 *     __imp_load_GetCursorInfo
 *     __imp_load_GetDC
 *     __imp_load_GetIconInfo
 *     __imp_load_GetKeyboardState
 *     __imp_load_GetKeyState
 *     __imp_load_GetMenuInfo
 *     __imp_load_GetMenuItemCount
 *     __imp_load_GetMenuItemInfoW
 *     __imp_load_GetPhysicalCursorPos
 *     __imp_load_GetProcessUIContextInformation
 *     __imp_load_GetSysColor
 *     __imp_load_GetSystemMenu
 *     __imp_load_GetWindowMinimizeRect
 *     __imp_load_InsertMenuW
 *     __imp_load_InternalGetWindowText
 *     __imp_load_IsImmersiveProcess
 *     __imp_load_IsWindowArranged
 *     __imp_load_LoadCursorW
 *     __imp_load_LoadIconW
 *     __imp_load_RegisterClassExW
 *     __imp_load_RegisterClassW
 *     __imp_load_RegisterForCustomDockTargets
 *     __imp_load_RegisterHotKey
 *     __imp_load_RegisterTouchHitTestingWindow
 *     __imp_load_ReleaseDC
 *     __imp_load_SendEventMessage
 *     __imp_load_SendInput
 *     __imp_load_SetActivationFilter
 *     __imp_load_SetBridgeWindowChild
 *     __imp_load_SetCancelRotationDelayHintWindow
 *     __imp_load_SetCursor
 *     __imp_load_SetGUISystemInformation
 *     __imp_load_SetKeyboardState
 *     __imp_load_SetMenuInfo
 *     __imp_load_SetMenuItemInfoW
 *     __imp_load_SetProcessLaunchForegroundPolicy
 *     __imp_load_SetShellSpecialWindow
 *     __imp_load_ShellForegroundBoostProcess
 *     __imp_load_ShellSetWindowPos
 *     __imp_load_SuppressWindowDisplayChange
 *     __imp_load_TrackPopupMenu
 *     __imp_load_UnregisterHotKey
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_user32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_user32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

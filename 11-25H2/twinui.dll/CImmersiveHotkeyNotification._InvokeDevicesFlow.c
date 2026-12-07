/*
 * XREFs of ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeDevicesFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  __int64 v4; // rdx
  CImmersiveHotkeyNotification *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r9d
  int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 1;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)L"AllowDeviceDiscovery", (__int64)&v11) >= 0
    && !v11 )
  {
    return 2147943660LL;
  }
  v9 = CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(v5, v4, v6, v7);
  if ( v9 < 0 )
  {
    v9 = CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(a1, a2);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1162LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v9);
  }
  return (unsigned int)v9;
}

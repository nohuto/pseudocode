/*
 * XREFs of ?PTPEnableHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     PostShellHookMessagesEx
 */

__int64 __fastcall PTPEnableHotkeyCallback(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  BOOL v3; // ebx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(_DWORD *)(UserSessionState + 320) == 0;
  if ( (unsigned int)EnablePTPDevices(*(_DWORD *)(UserSessionState + 320) == 0) )
  {
    PostShellHookMessagesEx((LastWokenThread *)0x39, v3);
  }
  return 0LL;
}

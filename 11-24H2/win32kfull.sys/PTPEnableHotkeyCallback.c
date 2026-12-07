/*
 * XREFs of ?PTPEnableHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     PostShellHookMessagesEx
 */

__int64 __fastcall PTPEnableHotkeyCallback(__int64 a1)
{
  __int64 UserSessionState; // rax
  BOOL v2; // ebx

  UserSessionState = W32GetUserSessionState(a1);
  v2 = *(_DWORD *)(UserSessionState + 320) == 0;
  if ( (unsigned int)EnablePTPDevices(*(_DWORD *)(UserSessionState + 320) == 0) )
  {
    PostShellHookMessagesEx((LastWokenThread *)0x39, v2);
  }
  return 0LL;
}

/*
 * XREFs of _anonymous_namespace_::SeverWindowManagementConnectionToShell
 * Callers:
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     _PostMessage
 */

struct tagWND *__fastcall anonymous_namespace_::SeverWindowManagementConnectionToShell(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rax
  struct tagWND *v3; // r8
  struct tagWND *result; // rax

  v2 = PtiCurrent(a1, a2);
  result = ShellWindowManagement::SetWindow(*((ShellWindowManagement **)v2 + 62), 0LL, v3);
  if ( result )
  {
    return (struct tagWND *)PostMessage(result, 835LL, 0LL);
  }
  return result;
}

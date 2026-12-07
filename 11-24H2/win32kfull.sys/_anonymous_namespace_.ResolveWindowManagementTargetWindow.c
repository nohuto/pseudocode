/*
 * XREFs of _anonymous_namespace_::ResolveWindowManagementTargetWindow
 * Callers:
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 */

struct tagWND *__fastcall anonymous_namespace_::ResolveWindowManagementTargetWindow(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // r8
  __int64 v5; // rcx
  struct tagWND *result; // rax
  MOVESIZEDATA *v7; // rcx

  v2 = a1;
  v4 = PtiCurrent(a1, a2);
  v5 = *((_QWORD *)v4 + 62);
  result = 0LL;
  if ( v5 && *(_QWORD *)(v5 + 5432) )
  {
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        v7 = (MOVESIZEDATA *)*((_QWORD *)v4 + 90);
        if ( v7 )
        {
          return MOVESIZEDATA::SHData_GetCustomDockTargetWindow(v7, v3);
        }
      }
    }
    else
    {
      return *(struct tagWND **)(*((_QWORD *)PtiCurrent(v5, v3) + 62) + 5472LL);
    }
  }
  return result;
}

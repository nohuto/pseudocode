/*
 * XREFs of ?UninitializeBaseWppLog@@YAXXZ
 * Callers:
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall UninitializeBaseWppLog(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 56728) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(UserSessionState + 56728));
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 56728) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20520) )
  {
    v9 = W32GetUserSessionState(v8, v7);
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(v9 + 20520));
    *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20520) = 0LL;
  }
}

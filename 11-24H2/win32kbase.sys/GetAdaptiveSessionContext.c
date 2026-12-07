/*
 * XREFs of ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 * Callers:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     PowerConnectionEvent
 * Callees:
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 */

void __fastcall GetAdaptiveSessionContext(struct _PO_ADAPTIVE_SESSION_CONTEXT *a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = W32GetUserSessionState(v5, v4);
  *(_QWORD *)a1 = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(v6 + 3056));
  v9 = W32GetUserSessionState(v8, v7);
  *((_QWORD *)a1 + 1) = CInputGlobals::GetGlobalTickCount(*(unsigned __int64 **)(v9 + 3056), 0);
  *((_QWORD *)a1 + 2) = *(_QWORD *)(UserSessionState + 2840);
  *((_DWORD *)a1 + 6) = *(_DWORD *)(UserSessionState + 2888);
}

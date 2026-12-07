/*
 * XREFs of ?ApplyAdaptiveSessionState@@YAXPEAU_PO_ADAPTIVE_SESSION_STATE@@@Z
 * Callers:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     PowerConnectionEvent
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ApplyAdaptiveSessionState(struct _PO_ADAPTIVE_SESSION_STATE *a1, __int64 a2)
{
  _DWORD *UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void (*v13)(void); // rax

  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  UserSessionState[668] = 1000 * *(_DWORD *)a1;
  UserSessionState[670] = 1000 * *((_DWORD *)a1 + 1);
  v4 = (unsigned int)(1000 * *((_DWORD *)a1 + 2));
  UserSessionState[669] = v4;
  v5 = *((unsigned __int8 *)a1 + 12);
  UserSessionState[684] = v5;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v6, v7) + 48) + 2496LL);
  if ( v8 && v8() >= 0 )
  {
    v13 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 48) + 2504LL);
    if ( v13 )
    {
      v13();
    }
  }
}

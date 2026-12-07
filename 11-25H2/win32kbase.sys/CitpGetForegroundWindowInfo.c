/*
 * XREFs of ?CitpGetForegroundWindowInfo@@YAHPEAU_CIT_WINDOW_INFO@@PEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CitpGetForegroundWindowInfo(
        struct _CIT_WINDOW_INFO *a1,
        struct tagPROCESSINFO *a2,
        struct tagWND *a3,
        __int64 a4)
{
  struct tagWND *v4; // rbx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  void (__fastcall *v20)(struct tagWND *, struct _CIT_WINDOW_INFO *); // rax

  v4 = a3;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2000LL);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( v7() < 0 )
  {
    return 0LL;
  }
  if ( !v4 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20080) )
    {
      return 0LL;
    }
    v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20080);
    if ( *(struct tagPROCESSINFO **)(v15 + 464) != a2 )
    {
      return 0LL;
    }
    v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20080);
    if ( !*(_QWORD *)(v17 + 472) )
    {
      return 0LL;
    }
    v19 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20080);
    if ( !*(_QWORD *)(*(_QWORD *)(v19 + 472) + 144LL) )
    {
      return 0LL;
    }
    v9 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20080);
    v4 = *(struct tagWND **)(*(_QWORD *)(v9 + 472) + 144LL);
    if ( !v4 )
    {
      return 0LL;
    }
  }
  v20 = *(void (__fastcall **)(struct tagWND *, struct _CIT_WINDOW_INFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                          v9,
                                                                                          v8,
                                                                                          v10,
                                                                                          v11)
                                                                                      + 48)
                                                                          + 2008LL);
  if ( v20 )
  {
    v20(v4, a1);
  }
  return 1LL;
}

/*
 * XREFs of ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 * Callers:
 *     xxxSetWindowData
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     DwmAsyncOwnerChange
 *     PostShellHookMessagesEx
 *     zzzAttachThreadInput
 */

void __fastcall xxxHandleOwnerSwitch(struct tagWND *a1, struct tagWND *a2, struct tagWND *a3)
{
  __int64 v3; // rdi
  struct tagTHREADINFO *v7; // rdx
  struct tagTHREADINFO *v8; // rcx
  struct tagTHREADINFO *v9; // rax
  struct tagTHREADINFO *v10; // rdx
  struct tagTHREADINFO *v11; // rcx
  unsigned __int64 v12; // rsi
  bool v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  void *v22; // rax

  v3 = 0LL;
  if ( !a3
    || (v7 = (struct tagTHREADINFO *)*((_QWORD *)a3 + 2), v8 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2), v7 == v8) )
  {
LABEL_7:
    if ( !a2 )
    {
      goto LABEL_12;
    }
    goto LABEL_8;
  }
  if ( !a2 || (v9 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2), v9 == v8) || v9 != v7 )
  {
    zzzAttachThreadInput(v8, v7, 0);
    goto LABEL_7;
  }
LABEL_8:
  v10 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
  v11 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  if ( v10 != v11 && (!a3 || v10 != *((struct tagTHREADINFO **)a3 + 2)) )
  {
    zzzAttachThreadInput(v11, v10, 1u);
  }
LABEL_12:
  v12 = 0LL;
  if ( a1 )
  {
    v12 = *(_QWORD *)a1;
  }
  v13 = IsTrayWindow(a1, 1);
  if ( !*(_QWORD *)(W32GetUserSessionState(v14) + 20064)
    || (v16 = 1, *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v15) + 20064) + 144LL) != a1) )
  {
    v16 = 0;
  }
  if ( !a3 )
  {
    if ( !a2 )
    {
      goto LABEL_30;
    }
    if ( v13 )
    {
      xxxCallHook(2, v12, 0LL, 10);
      PostShellHookMessagesEx((LastWokenThread *)2, v12);
    }
    v17 = v12;
    v18 = v16 != 0 ? 25 : 28;
    goto LABEL_29;
  }
  if ( a2 )
  {
    if ( a3 == a2 )
    {
      goto LABEL_30;
    }
    v17 = v12;
    if ( v16 )
    {
      v18 = 27LL;
    }
    else
    {
      v18 = 30LL;
    }
LABEL_29:
    PostIAMShellHookMessage(v18, v17);
    goto LABEL_30;
  }
  PostIAMShellHookMessage(v16 != 0 ? 26 : 29, v12);
  if ( v13 )
  {
    xxxCallHook(1, v12, 0LL, 10);
    PostShellHookMessagesEx((LastWokenThread *)1, v12);
  }
LABEL_30:
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( a2 )
    {
      v3 = *(_QWORD *)a2;
    }
    v21 = *(_QWORD *)a1;
    v22 = (void *)ReferenceDwmApiPort(v20, v19);
    DwmAsyncOwnerChange(v22, v21, v3);
  }
}

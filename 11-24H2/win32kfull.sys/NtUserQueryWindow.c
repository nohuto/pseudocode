/*
 * XREFs of NtUserQueryWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritShared@@QEAA@XZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     HMValidateHandleNoSecure
 */

ULONG_PTR NtUserQueryWindow(HWND WindowHandle, WINDOWINFOCLASS WindowInfo)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWND *v7; // rsi
  __int64 v8; // rbx
  __int32 v9; // edi
  __int32 v10; // edi
  __int32 v11; // edi
  __int32 v12; // edi
  ULONG_PTR *v13; // rdi
  ULONG_PTR ThreadProcessId; // rdi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  bool v19; // al
  const struct tagTHREADINFO **v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  struct tagWND *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // [rsp+40h] [rbp+18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v7 = (struct tagWND *)v4;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(v4 + 16);
  if ( WindowInfo == WindowProcess )
  {
    ThreadProcessId = *(int *)(*(_QWORD *)(v4 + 40) + 332LL);
    goto LABEL_10;
  }
  v9 = WindowInfo - 1;
  if ( !v9 )
  {
    ThreadProcessId = (ULONG_PTR)PsGetThreadProcessId(*(PETHREAD *)v8);
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    ThreadProcessId = *(int *)(*(_QWORD *)(v4 + 40) + 328LL);
    goto LABEL_10;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = *(ULONG_PTR **)(*(_QWORD *)(v8 + 472) + 144LL);
    goto LABEL_8;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = *(ULONG_PTR **)(*(_QWORD *)(v8 + 472) + 136LL);
    goto LABEL_8;
  }
  v16 = v12 - 1;
  if ( v16 )
  {
    v17 = v16 - 2;
    if ( !v17 )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v6) + 20064);
      ThreadProcessId = *(_QWORD *)(v8 + 472) == v6;
      goto LABEL_10;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v13 = *(ULONG_PTR **)(v8 + 832);
      goto LABEL_8;
    }
    if ( v18 == 1 )
    {
      v13 = *(ULONG_PTR **)(v8 + 840);
LABEL_8:
      if ( v13 )
      {
        ThreadProcessId = *v13;
        goto LABEL_10;
      }
    }
LABEL_9:
    ThreadProcessId = 0LL;
    goto LABEL_10;
  }
  v6 = *(_WORD *)(*(_QWORD *)(v4 + 40) + 42LL) & 0x2FFF;
  if ( (_DWORD)v6 == 682 )
  {
    ThreadProcessId = 1LL;
  }
  else
  {
    v19 = IsHungWindow((const struct tagTHREADINFO **)v4);
    ThreadProcessId = v19;
    if ( v19 )
    {
      v20 = ShouldProcessHungWindow(v7);
      if ( v20 )
      {
        v21 = (__int64)*v20;
        LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v26, v5);
        EnterCrit(1LL, 0LL);
        LOBYTE(v22) = 1;
        v23 = (struct tagWND *)HMValidateHandleNoSecure(v21, v22);
        if ( v23 )
        {
          ProcessHungWindow(v23);
        }
        UserSessionSwitchLeaveCrit(v25, v24);
        EnterSharedCrit(0LL, v26);
      }
    }
  }
LABEL_10:
  UserSessionSwitchLeaveCrit(v6, v5);
  return ThreadProcessId;
}

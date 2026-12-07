/*
 * XREFs of NtUserRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

BOOL NtUserRegisterHotKey(HWND WindowHandle, LONG Id, ULONG fsModifiers, ULONG vk)
{
  AtomicExecutionCheck *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  struct tagTHREADINFO **v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagTHREADINFO *v22; // rax
  int v23; // eax
  int v24; // ecx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v8);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v10, v9);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v14 = PtiCurrent(v13, v12);
  v17 = 0;
  if ( (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v14 + 58)) )
  {
    goto LABEL_11;
  }
  if ( (fsModifiers & 0xFFFF95B0) != 0 )
  {
    v24 = 1004;
    goto LABEL_12;
  }
  if ( (fsModifiers & 0x840) == 0 )
  {
    goto LABEL_4;
  }
  v22 = PtiCurrent(v16, v15);
  LOBYTE(v23) = IAMThreadAccessGranted(v22);
  if ( !v23 )
  {
LABEL_11:
    v24 = 5;
    goto LABEL_12;
  }
  if ( !vk )
  {
    v24 = 87;
LABEL_12:
    UserSetLastError(v24);
    goto LABEL_7;
  }
LABEL_4:
  if ( !WindowHandle )
  {
    v18 = 0LL;
    goto LABEL_6;
  }
  v18 = (struct tagTHREADINFO **)ValidateHwnd((__int64)WindowHandle);
  if ( v18 )
  {
LABEL_6:
    v17 = (unsigned __int8)_RegisterHotKey(v18, 0LL, Id, fsModifiers, vk, 0LL);
  }
LABEL_7:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v20, v19);
  return v17;
}

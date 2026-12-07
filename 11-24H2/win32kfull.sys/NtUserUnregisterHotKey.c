/*
 * XREFs of NtUserUnregisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 */

BOOL NtUserUnregisterHotKey(HWND WindowHandle, LONG Id)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 CurrentThreadWin32Thread; // rdi
  struct tagWND *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  v7 = 0;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( !WindowHandle )
  {
    v9 = 0LL;
    goto LABEL_3;
  }
  v9 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v9 )
  {
LABEL_3:
    v7 = (unsigned __int8)_UnregisterHotKey(v9, (unsigned int)Id);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v7;
}

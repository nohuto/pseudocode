/*
 * XREFs of NtUserUnregisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 */

BOOL NtUserUnregisterHotKey(HWND WindowHandle, LONG Id)
{
  struct tagWND *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v10 = 0LL;
  v9[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v9);
  if ( !WindowHandle )
  {
    v4 = 0LL;
    goto LABEL_3;
  }
  v4 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v4 )
  {
LABEL_3:
    v7 = (unsigned __int8)_UnregisterHotKey(v4, Id);
    goto LABEL_4;
  }
  v7 = 0;
LABEL_4:
  if ( v9[0] )
  {
    v6 = v10;
    --*(_DWORD *)(v10 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}

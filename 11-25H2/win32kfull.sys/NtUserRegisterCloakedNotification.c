/*
 * XREFs of NtUserRegisterCloakedNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     UserSetLastError
 */

BOOL NtUserRegisterCloakedNotification(HWND WindowHandle, BOOL Register)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  BOOL v7; // ebx
  __int64 v8; // rdi
  int v9; // ecx
  __int16 v10; // ax
  __int16 v11; // ax
  BOOL v12; // r8d
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 0LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v7 = 0;
  v8 = v4;
  if ( v4 )
  {
    v14[0] = 0;
    v15 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
    if ( *(struct tagTHREADINFO **)(v8 + 16) != PtiCurrent() || !IsTopLevelWindow(v8) )
    {
      v9 = 5023;
LABEL_4:
      UserSetLastError(v9);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
      goto LABEL_14;
    }
    v10 = *(_WORD *)(v8 + 376);
    if ( Register )
    {
      if ( v10 == -1 )
      {
        v9 = 170;
        goto LABEL_4;
      }
      v11 = v10 + 1;
    }
    else
    {
      if ( !v10 )
      {
LABEL_13:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
        v7 = v12;
        goto LABEL_14;
      }
      v11 = v10 - 1;
    }
    *(_WORD *)(v8 + 376) = v11;
    goto LABEL_13;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}

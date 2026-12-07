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
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  __int16 v12; // ax
  __int16 v13; // ax
  BOOL v14; // r8d
  _BYTE v16[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 0LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v7 = 0;
  v8 = v4;
  if ( v4 )
  {
    v16[0] = 0;
    v17 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v16);
    if ( *(struct tagTHREADINFO **)(v8 + 16) != PtiCurrent(v10, v9) || !IsTopLevelWindow(v8) )
    {
      v11 = 5023;
LABEL_4:
      UserSetLastError(v11);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
      goto LABEL_14;
    }
    v12 = *(_WORD *)(v8 + 376);
    if ( Register )
    {
      if ( v12 == -1 )
      {
        v11 = 170;
        goto LABEL_4;
      }
      v13 = v12 + 1;
    }
    else
    {
      if ( !v12 )
      {
LABEL_13:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
        v7 = v14;
        goto LABEL_14;
      }
      v13 = v12 - 1;
    }
    *(_WORD *)(v8 + 376) = v13;
    goto LABEL_13;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}

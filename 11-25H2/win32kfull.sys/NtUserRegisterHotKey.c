/*
 * XREFs of NtUserRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

BOOL NtUserRegisterHotKey(HWND WindowHandle, LONG Id, ULONG fsModifiers, ULONG vk)
{
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  int v14; // ecx
  const struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  _BYTE v18[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+38h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v19 = 0LL;
  v18[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18);
  v8 = PtiCurrent();
  if ( (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v8 + 58)) )
  {
    goto LABEL_10;
  }
  if ( (fsModifiers & 0xFFFF95B0) != 0 )
  {
    v14 = 1004;
    goto LABEL_11;
  }
  if ( (fsModifiers & 0x840) != 0 )
  {
    v15 = PtiCurrent();
    LOBYTE(v17) = IAMThreadAccessGranted(v15, v16);
    if ( v17 )
    {
      if ( vk )
      {
        goto LABEL_4;
      }
      v14 = 87;
LABEL_11:
      UserSetLastError(v14);
      goto LABEL_12;
    }
LABEL_10:
    v14 = 5;
    goto LABEL_11;
  }
LABEL_4:
  if ( !WindowHandle )
  {
    v9 = 0LL;
    goto LABEL_6;
  }
  v9 = (struct tagTHREADINFO **)ValidateHwnd((__int64)WindowHandle);
  if ( v9 )
  {
LABEL_6:
    v12 = (unsigned __int8)_RegisterHotKey(v9, 0LL, Id, fsModifiers, vk, 0LL);
    goto LABEL_7;
  }
LABEL_12:
  v12 = 0;
LABEL_7:
  if ( v18[0] )
  {
    v11 = v19;
    --*(_DWORD *)(v19 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}

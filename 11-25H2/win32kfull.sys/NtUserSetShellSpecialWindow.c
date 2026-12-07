/*
 * XREFs of NtUserSetShellSpecialWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetShellSpecialWindow(__int64 a1, int a2)
{
  __int64 v4; // rdi
  const struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r9
  char v10; // dl
  char v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v20[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+28h] [rbp-20h]

  v4 = 0LL;
  v5 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  v20[0] = 0;
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20);
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_21;
    }
    if ( a1 )
    {
      v8 = ValidateReceivingHwnd(a1, 0);
      v7 = v8;
      if ( !v8 || *(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) != *((_QWORD *)v5 + 58) || !IsTopLevelWindow(v8) )
      {
        goto LABEL_21;
      }
      v9 = *(_QWORD *)(v7 + 40);
      v10 = 1;
      v11 = *(_BYTE *)(v9 + 233);
      if ( (v11 & 0x40) == 0 )
      {
        v10 = ((unsigned __int8)v11 >> 4) & 2;
      }
      if ( v11 < 0 )
      {
        v10 = 1;
      }
      if ( (v10 & 1) == 0 || (*(_BYTE *)(v9 + 27) & 8) != 0 )
      {
        goto LABEL_21;
      }
    }
    goto LABEL_23;
  }
  LOBYTE(v12) = IAMThreadAccessGranted(v5, v6);
  if ( v12 )
  {
    if ( a1 )
    {
      v16 = ValidateReceivingHwnd(a1, 0);
      v7 = v16;
      if ( !v16
        || (((*(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF) - 669) & 0xFFFFFFFD) == 0
        || !IsTopLevelWindow(v16) )
      {
LABEL_21:
        v15 = 87;
        goto LABEL_16;
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20072) = 0LL;
    }
LABEL_23:
    ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)v5 + 62), v7, a2);
    v4 = 1LL;
    goto LABEL_24;
  }
  v15 = 5;
LABEL_16:
  UserSetLastError(v15);
LABEL_24:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v4;
}

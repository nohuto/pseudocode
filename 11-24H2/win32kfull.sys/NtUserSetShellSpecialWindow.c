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
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r9
  char v9; // dl
  char v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v18[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+28h] [rbp-20h]

  v4 = 0LL;
  v5 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  v18[0] = 0;
  v19 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18);
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_21;
    }
    if ( a1 )
    {
      v7 = ValidateReceivingHwnd(a1, 0);
      v6 = v7;
      if ( !v7 || *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL) != *((_QWORD *)v5 + 58) || !IsTopLevelWindow(v7) )
      {
        goto LABEL_21;
      }
      v8 = *(_QWORD *)(v6 + 40);
      v9 = 1;
      v10 = *(_BYTE *)(v8 + 233);
      if ( (v10 & 0x40) == 0 )
      {
        v9 = ((unsigned __int8)v10 >> 4) & 2;
      }
      if ( v10 < 0 )
      {
        v9 = 1;
      }
      if ( (v9 & 1) == 0 || (*(_BYTE *)(v8 + 27) & 8) != 0 )
      {
        goto LABEL_21;
      }
    }
    goto LABEL_23;
  }
  LOBYTE(v11) = IAMThreadAccessGranted(v5);
  if ( v11 )
  {
    if ( a1 )
    {
      v14 = ValidateReceivingHwnd(a1, 0);
      v6 = v14;
      if ( !v14
        || (((*(_WORD *)(*(_QWORD *)(v14 + 40) + 42LL) & 0x2FFF) - 669) & 0xFFFFFFFD) == 0
        || !IsTopLevelWindow(v14) )
      {
LABEL_21:
        v13 = 87;
        goto LABEL_16;
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 20072) = 0LL;
    }
LABEL_23:
    ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)v5 + 62), v6, a2);
    v4 = 1LL;
    goto LABEL_24;
  }
  v13 = 5;
LABEL_16:
  UserSetLastError(v13);
LABEL_24:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v16, v15);
  return v4;
}

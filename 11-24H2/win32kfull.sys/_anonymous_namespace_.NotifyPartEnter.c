/*
 * XREFs of _anonymous_namespace_::NotifyPartEnter
 * Callers:
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     _GetTopLevelWindow
 */

char __fastcall anonymous_namespace_::NotifyPartEnter(__int64 a1, unsigned __int16 a2, _WORD *a3)
{
  __int64 TopLevelWindow; // rax
  __int64 v7; // rcx
  const struct tagWND *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r15
  char v12; // r8
  __int64 v13; // rcx
  __int16 v14; // dx
  __int16 v15; // bx
  unsigned __int16 v16; // bx
  __int64 v17; // rcx
  __int16 v18; // ax

  TopLevelWindow = GetTopLevelWindow(a1);
  v8 = (const struct tagWND *)TopLevelWindow;
  if ( !TopLevelWindow )
  {
    return TopLevelWindow;
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  v11 = *(unsigned __int16 *)(v9 + 4960) | (*(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056)
                                                                + 4964LL) << 16);
  v12 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 472LL) + 348LL);
  v13 = v12 & 1;
  LOWORD(v13) = 4 * v13;
  v14 = v13 | 1;
  if ( (v12 & 0x10) == 0 )
  {
    v14 = v13;
  }
  v15 = v14 | 2;
  if ( (v12 & 4) == 0 )
  {
    v15 = v14;
  }
  v16 = v15 | 0x8000;
  if ( *(_QWORD *)(W32GetUserSessionState(v13) + 20064)
    && *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v17) + 20064) + 144LL) == v8 )
  {
    v16 |= 0x200u;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 1) != 0 )
  {
    v18 = 2048;
  }
  else
  {
    if ( !IsArranged(v8) )
    {
      goto LABEL_14;
    }
    v18 = 1024;
  }
  v16 |= v18;
LABEL_14:
  LOBYTE(TopLevelWindow) = anonymous_namespace_::NotifyShellSimplePayload(
                             *(_QWORD *)v8,
                             10,
                             v16 | (a2 << 16) | (unsigned __int16)(16 * (*a3 & 0x1F)),
                             v11,
                             0);
  if ( (_BYTE)TopLevelWindow )
  {
    *(_DWORD *)(a1 + 380) |= 1u;
  }
  return TopLevelWindow;
}

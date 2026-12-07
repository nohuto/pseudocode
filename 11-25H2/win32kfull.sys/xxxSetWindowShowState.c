/*
 * XREFs of ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 * Callers:
 *     NtUserSetWindowShowState
 * Callees:
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     _GetProp
 *     UserSetLastError
 */

bool __fastcall xxxSetWindowShowState(struct tagWND *this, __int64 a2, struct tagRECT *a3)
{
  unsigned int v4; // ebx
  BOOL v6; // eax
  struct tagWND *v7; // rdx
  __int64 UserSessionState; // rax
  CHECKPOINT *Prop; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v4 = (unsigned __int8)a2;
  v6 = (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 || IsArranged(this);
  if ( ((_BYTE)v4 == 14 || (_BYTE)v4 == 16 || (_BYTE)v4 == 18) && !v6 )
  {
    goto LABEL_9;
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    Prop = (CHECKPOINT *)GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
    if ( Prop )
    {
      CHECKPOINT::SetNormalRect(Prop, this, a3, 0);
    }
    else if ( !CHECKPOINT::Restore(this, a3) )
    {
      UserSetLastError(8);
      return 0;
    }
  }
  if ( ((_BYTE)v4 == 13 || (_BYTE)v4 == 15 || (_BYTE)v4 == 17) && (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
LABEL_9:
    v12 = 0LL;
    v11[0] = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v11);
    LOBYTE(v7) = 1;
    NotifyShell::TrackedWindowPosChanged(this, v7);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
    return 1;
  }
  return (unsigned int)_ShowWindowAsync(this, 1LL, v4, a3 != 0LL ? 4 : 0) != 0;
}

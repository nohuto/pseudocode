/*
 * XREFs of NtUserIsTouchWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetProp
 *     SetLastNtError
 */

BOOL NtUserIsTouchWindow(HWND WindowHandle, PULONG Flags)
{
  _DWORD *v3; // rdx
  PULONG v4; // rcx
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  int Prop; // eax
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  if ( v5 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    Prop = GetProp(v5, *(unsigned __int16 *)(UserSessionState + 42546), 1u);
    LODWORD(v5) = (Prop & 0x10000) != 0;
    if ( (Prop & 0x10000) != 0 )
    {
      v4 = Flags;
      if ( Flags )
      {
        v3 = Flags;
        if ( (unsigned __int64)Flags >= MmUserProbeAddress )
        {
          v3 = (_DWORD *)MmUserProbeAddress;
        }
        *v3 = *v3;
        v4 = Flags;
        *Flags = Prop & 0xFFFEFFFF;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}

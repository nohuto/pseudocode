/*
 * XREFs of xxxRestoreWindowFromDeferredStateIfNeeded
 * Callers:
 *     NtUserRestoreWindowDpiChanges
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     xxxNotifyMonitorChanged
 */

__int64 __fastcall xxxRestoreWindowFromDeferredStateIfNeeded(struct tagWND *a1)
{
  struct tagRECT *v1; // rdi
  unsigned __int16 v3; // si
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebp
  __int64 UserSessionState; // rax

  v1 = 0LL;
  v3 = *(_WORD *)(*((_QWORD *)a1 + 5) + 286LL);
  if ( !v3 )
  {
    return 0LL;
  }
  if ( IsTopLevelWindow((__int64)a1) || !*(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL) + 286LL) )
  {
    result = SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, 0LL, 1);
    v6 = *((_QWORD *)a1 + 5);
    v7 = result;
    if ( v3 == *(_WORD *)(v6 + 284) )
    {
      *((_DWORD *)a1 + 95) &= ~0x40000u;
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v6, v5);
      if ( GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u) )
      {
        v1 = (struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
      }
      xxxNotifyMonitorChanged(a1, v1, 0LL, v3);
      return v7;
    }
  }
  else
  {
    *((_DWORD *)a1 + 95) &= ~0x40u;
    return 1LL;
  }
  return result;
}

/*
 * XREFs of EditionKeyboardInputDelegationChanged
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzDelegateInputFocusReceivedWindowEvent
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall EditionKeyboardInputDelegationChanged(__int64 a1, int a2)
{
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v3; // rcx
  char DelegationFlags; // al
  __int64 v5; // rax
  struct tagWND *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( a2 )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ
      && *(_QWORD *)(KeyboardDelegationTargetQ + 136)
      && (*(_DWORD *)(W32GetUserSessionState(v3) + 54360) & 0x80u) == 0 )
    {
      xxxApplyGlobalInputSettings();
    }
    DelegationFlags = GetDelegationFlags();
    zzzDelegateInputFocusReceivedWindowEvent((DelegationFlags & 4 | 0x30u) >> 2);
  }
  else
  {
    v5 = PtiFromThreadId(a1);
    if ( v5 )
    {
      v7 = *(_QWORD *)(v5 + 472);
      if ( v7 )
      {
        v6 = *(struct tagWND **)(v7 + 136);
        if ( v6 )
        {
          zzzDelegateInputFocusLostWindowEvent(v6, 14);
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v6) + 20064)
      && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 20064) + 136LL) )
    {
      if ( (*(_DWORD *)(W32GetUserSessionState(v9) + 54360) & 0x80u) == 0 )
      {
        xxxApplyGlobalInputSettings();
      }
      zzzInputFocusReceivedWindowEvent(14LL);
    }
  }
}

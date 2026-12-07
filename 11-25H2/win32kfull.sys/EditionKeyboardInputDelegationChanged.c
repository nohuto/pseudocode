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
  __int64 v3; // rdx
  __int64 v4; // rcx
  char DelegationFlags; // al
  __int64 v6; // rax
  __int64 v7; // rdx
  struct tagWND *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx

  if ( a2 )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ
      && *(_QWORD *)(KeyboardDelegationTargetQ + 136)
      && (*(_DWORD *)(W32GetUserSessionState(v4, v3) + 54360) & 0x80u) == 0 )
    {
      xxxApplyGlobalInputSettings();
    }
    DelegationFlags = GetDelegationFlags();
    zzzDelegateInputFocusReceivedWindowEvent((DelegationFlags & 4 | 0x30u) >> 2);
  }
  else
  {
    v6 = PtiFromThreadId(a1);
    if ( v6 )
    {
      v9 = *(_QWORD *)(v6 + 472);
      if ( v9 )
      {
        v8 = *(struct tagWND **)(v9 + 136);
        if ( v8 )
        {
          zzzDelegateInputFocusLostWindowEvent(v8, 14);
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20064) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20064);
      if ( *(_QWORD *)(v12 + 136) )
      {
        v14 = *(unsigned int *)(W32GetUserSessionState(v13, v12) + 54360);
        if ( (v14 & 0x80u) == 0LL )
        {
          xxxApplyGlobalInputSettings();
        }
        zzzInputFocusReceivedWindowEvent(14LL, v14);
      }
    }
  }
}

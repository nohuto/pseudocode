/*
 * XREFs of SetInputDelegationModeImpl
 * Callers:
 *     NtMITSetInputDelegationMode
 * Callees:
 *     ?OverrideClip@CCursorClip@@QEAAX_N@Z
 *     ?SetInputDelegationMode@Win32k@InputTraceLogging@@SAXIIIW4INPUTDELEGATION_MODE_FLAGS@@@Z
 *     ApiSetEditionKeyboardInputDelegationChanged
 *     DisableDelegation
 *     IsAnyDelegationEnabled
 */

__int64 __fastcall SetInputDelegationModeImpl(int a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  __int64 v39; // rax

  InputTraceLogging::Win32k::SetInputDelegationMode();
  if ( a4 )
  {
    v27 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20784);
    v28 = *(_DWORD *)(v27 + 8);
    if ( (a4 & 2) != 0 )
    {
      if ( (v28 & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v27, v26);
        CCursorClip::OverrideClip(*(CCursorClip **)(UserSessionState + 37424), 1u);
        v32 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 20368);
        v27 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 20784);
        *(_QWORD *)(v27 + 12) = v32;
      }
    }
    else if ( (v28 & 2) != 0 )
    {
      a4 |= 2u;
    }
    v35 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20784);
    *(_DWORD *)(v35 + 8) = a4;
    v38 = *(_DWORD **)(W32GetUserSessionState(v35, v36) + 20784);
    *v38 = a1;
    if ( (a4 & 1) != 0 )
    {
      v39 = W32GetUserSessionState(v38, v37);
      v24 = 1LL;
      *(_DWORD *)(*(_QWORD *)(v39 + 20784) + 4LL) = a3;
      v25 = a3;
LABEL_14:
      ApiSetEditionKeyboardInputDelegationChanged(v25, v24, v21, v22);
    }
  }
  else if ( IsAnyDelegationEnabled(v8, v7) )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20784);
    v12 = *(_DWORD *)(v11 + 8);
    v14 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20784);
    v15 = *(_DWORD *)(v14 + 4);
    DisableDelegation(v14, v16);
    if ( (v12 & 1) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20064) )
      {
        v23 = W32GetUserSessionState(v20, v19);
        *(_DWORD *)(*(_QWORD *)(v23 + 20064) + 500LL) |= 1u;
      }
      v24 = 0LL;
      v25 = v15;
      goto LABEL_14;
    }
  }
  return 1LL;
}

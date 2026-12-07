/*
 * XREFs of ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall FKActivationTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64, _QWORD); // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_DWORD *)(UserSessionState + 21696) == 1 )
  {
    goto LABEL_20;
  }
  if ( *(_DWORD *)(UserSessionState + 21696) != 2 )
  {
    if ( *(_DWORD *)(UserSessionState + 21696) != 3 )
    {
      if ( *(_DWORD *)(UserSessionState + 21696) == 4 )
      {
        *(_DWORD *)(UserSessionState + 21664) = 0;
        *(_DWORD *)(UserSessionState + 21668) = 0;
        *(_DWORD *)(UserSessionState + 21656) = 2000;
        if ( (*(_DWORD *)(W32GetUserSessionState(v5, v4) + 21652) & 0x10) != 0 )
        {
          ApiSetEditionPostRitSound(5LL, v7, 3LL, v8);
        }
      }
      return;
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v5, v4) + 21652) & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(5LL, v9, 2LL, v10);
    }
    *(_DWORD *)(UserSessionState + 21664) = 0;
    *(_DWORD *)(UserSessionState + 21656) = 0;
    *(_DWORD *)(UserSessionState + 21668) = 1000;
LABEL_20:
    ++*(_DWORD *)(UserSessionState + 21696);
    v27 = ApiSetEditionSetAccessibilityTimer(a3, 4000LL, (__int64)FKActivationTimer, 1LL);
    *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21672) = v27;
    return;
  }
  v12 = *(unsigned int *)(W32GetUserSessionState(v5, v4) + 21652);
  if ( (v12 & 1) == 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v12, v11) + 21652) & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(0LL, v24, 0LL, v26);
    }
    ApiSetEditionPostAccessibilityShortcutNotification(2LL, v24, v25, v26);
    goto LABEL_20;
  }
  v13 = W32GetUserSessionState(v12, v11);
  *(_DWORD *)(v13 + 21652) &= ~1u;
  v16 = *(unsigned int *)(W32GetUserSessionState(v15, v14) + 21652);
  if ( (v16 & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(1LL, v16, 0LL, v18);
  }
  ApiSetEditionPostAccessibilitySettingChangedEvent(2LL, v16, v17, v18);
  v22 = *(_QWORD *)(UserSessionState + 21680);
  if ( v22 )
  {
    ApiSetEditionKillAccessibilityTimer(v19, v22, v20, v21);
    *(_QWORD *)(UserSessionState + 21680) = 0LL;
  }
  v23 = *(_QWORD *)(UserSessionState + 21688);
  if ( v23 )
  {
    ApiSetEditionKillAccessibilityTimer(v19, v23, v20, v21);
    *(_QWORD *)(UserSessionState + 21688) = 0LL;
  }
}

/*
 * XREFs of ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 *     PostWinlogonMessage
 */

void __fastcall xxxAccessTimeOutTimer(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9

  v3 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21652);
  if ( (v3 & 1) != 0
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21756), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21764), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22100), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22132), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22228), (v3 & 1) != 0)
    || (*(_DWORD *)(W32GetUserSessionState(v3, v2) + 54352) & 0x8000) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(UserSessionState + 21652) &= ~1u;
    xxxTurnOffStickyKeys(v6, v5);
    v9 = W32GetUserSessionState(v8, v7);
    *(_DWORD *)(v9 + 21764) &= ~1u;
    v12 = W32GetUserSessionState(v11, v10);
    *(_DWORD *)(v12 + 22100) &= ~1u;
    v15 = W32GetUserSessionState(v14, v13);
    *(_DWORD *)(v15 + 22132) &= ~1u;
    v18 = W32GetUserSessionState(v17, v16);
    *(_DWORD *)(v18 + 54352) &= ~0x8000u;
    v21 = W32GetUserSessionState(v20, v19);
    *(_DWORD *)(v21 + 22228) &= ~1u;
    PostWinlogonMessage(1026LL, 9LL);
    v24 = *(unsigned int *)(W32GetUserSessionState(v23, v22) + 22076);
    if ( (v24 & 2) != 0 )
    {
      ApiSetEditionPostRitSound(1LL, v24, 0LL, v26);
    }
    ApiSetEditionPostAccessibilitySettingChangedEvent(3LL, v24, v25, v26);
    ApiSetEditionPostAccessibilitySettingChangedEvent(2LL, v27, v28, v29);
    ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v30, v31, v32);
  }
  SetAccessEnabledFlag(v3, v2);
}

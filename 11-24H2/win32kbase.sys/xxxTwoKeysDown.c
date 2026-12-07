/*
 * XREFs of ?xxxTwoKeysDown@@YAHH@Z
 * Callers:
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

__int64 __fastcall xxxTwoKeysDown(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx

  v2 = a1;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 21756) & 0x100) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    *(_DWORD *)(UserSessionState + 21756) &= ~1u;
    v9 = *(unsigned int *)(W32GetUserSessionState(v7, v6) + 21756);
    if ( (v9 & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(1LL, v8, 0LL, v10);
    }
    *(_BYTE *)(W32GetUserSessionState(v9, v8) + 15068) = 0;
    *(_BYTE *)(W32GetUserSessionState(v12, v11) + 15069) = 0;
  }
  v13 = W32GetUserSessionState(v4, v3);
  xxxUpdateModifierState(*(unsigned __int8 *)(v13 + 23029), v2);
  *(_BYTE *)(W32GetUserSessionState(v15, v14) + 23033) = 0;
  *(_BYTE *)(W32GetUserSessionState(v17, v16) + 23034) = 0;
  ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v18, v19, v20);
  return *(_DWORD *)(W32GetUserSessionState(v22, v21) + 21756) & 1;
}

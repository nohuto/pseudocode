/*
 * XREFs of ?xxxTurnOffStickyKeys@@YAXXZ
 * Callers:
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

void __fastcall xxxTurnOffStickyKeys(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 (__fastcall **v3)(struct tagKE *, unsigned int, int); // rax
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  v2 = 0;
  v3 = off_140254CD8;
  while ( v2 < 5 )
  {
    ++v2;
    if ( *v3 == xxxStickyKeys )
    {
      UserSessionState = W32GetUserSessionState(xxxStickyKeys, a2);
      xxxUpdateModifierState(*(unsigned __int8 *)(UserSessionState + 23029), v2);
      *(_BYTE *)(W32GetUserSessionState(v6, v5) + 23033) = 0;
      *(_BYTE *)(W32GetUserSessionState(v8, v7) + 23034) = 0;
      v11 = W32GetUserSessionState(v10, v9);
      *(_DWORD *)(v11 + 21756) &= ~1u;
      ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v12, v13, v14);
      return;
    }
    ++v3;
  }
}

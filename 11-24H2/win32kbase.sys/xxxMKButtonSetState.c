/*
 * XREFs of ?xxxMKButtonSetState@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxMKButtonClick@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callees:
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     MouseButtonAction
 */

__int64 __fastcall xxxMKButtonSetState(__int64 a1, __int64 a2)
{
  __int16 v2; // bx
  BOOL v3; // esi
  __int64 v4; // rdx
  __int64 UserSessionState; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // ax
  __int16 v9; // bx

  v2 = a1;
  v3 = (_WORD)a1 != 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v8 = *(_WORD *)(UserSessionState + 21788);
  if ( v2 )
  {
    v9 = v8 & ~*(_WORD *)(UserSessionState + 21790);
  }
  else
  {
    v9 = *(_WORD *)(UserSessionState + 21790) | v8;
  }
  if ( (((unsigned __int8)v9 ^ (unsigned __int8)v8) & 1) != 0 )
  {
    MouseButtonAction(1LL, v3, v6);
  }
  if ( ((*(_BYTE *)(UserSessionState + 21788) ^ (unsigned __int8)v9) & 2) != 0 )
  {
    MouseButtonAction(2LL, v3, v6);
  }
  *(_WORD *)(UserSessionState + 21788) = v9;
  ApiSetEditionPostAccessibilitySettingChangedEvent(3LL, v4, v6, v7);
  return 0LL;
}

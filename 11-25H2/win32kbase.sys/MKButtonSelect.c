/*
 * XREFs of ?MKButtonSelect@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

__int64 __fastcall MKButtonSelect(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  *(_WORD *)(W32GetUserSessionState(a1, a2) + 21790) = a1;
  ApiSetEditionPostAccessibilitySettingChangedEvent(3LL, v2, v3, v4);
  return 0LL;
}

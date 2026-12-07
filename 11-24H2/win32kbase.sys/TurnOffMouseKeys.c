/*
 * XREFs of ?TurnOffMouseKeys@@YAXXZ
 * Callers:
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callees:
 *     ?MKHideMouseCursor@@YAXXZ
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

void __fastcall TurnOffMouseKeys(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_DWORD *)(UserSessionState + 21764) &= ~1u;
  v5 = W32GetUserSessionState(v4, v3);
  *(_DWORD *)(v5 + 54352) &= ~0x2000u;
  MKHideMouseCursor(v7, v6);
  if ( (*(_DWORD *)(W32GetUserSessionState(v9, v8) + 21764) & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(1LL, v10, 0LL, v12);
  }
  ApiSetEditionPostAccessibilitySettingChangedEvent(3LL, v10, v11, v12);
}

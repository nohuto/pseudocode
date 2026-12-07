/*
 * XREFs of ?DxgkEngReleaseWin32kLocks@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall DxgkEngReleaseWin32kLocks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  v4 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  GreReleaseSemaphoreShared<3,>(v4, v5, v6);
  GreReleaseSemaphoreShared<2,>(v4, v7, v8);
  GreReleaseSemaphoreShared<1,>(v4, v9, v10);
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
}

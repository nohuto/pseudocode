/*
 * XREFs of GreLockVisRgnShared
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreLockVisRgnShared(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8

  v4 = *(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  GreAcquireSemaphoreShared<1,>(v4, v5, v6);
  GreAcquireSemaphoreShared<2,>(v4, v7, v8);
  return GreAcquireSemaphoreShared<3,>(v4, v9, v10);
}

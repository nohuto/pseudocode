/*
 * XREFs of ?DxgkEngAcquireWin32kLocks@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     EnterSharedCrit
 */

void __fastcall DxgkEngAcquireWin32kLocks(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8

  EnterSharedCrit(1LL, 1LL, a3);
  v7 = *(__int64 **)(W32GetSessionState(v4, v3, v5, v6) + 88);
  GreAcquireSemaphore<1,>(v7, v8, v9);
  GreAcquireSemaphore<2,>((_ERESOURCE **)v7, v10, v11);
  GreAcquireSemaphore<3,>((_ERESOURCE **)v7, v12, v13);
}

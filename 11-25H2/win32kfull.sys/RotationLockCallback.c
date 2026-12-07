/*
 * XREFs of ?RotationLockCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RotationLockCallback(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 53584) + 64LL))(*(_QWORD *)(UserSessionState + 53584));
  return 0LL;
}

/*
 * XREFs of ?ApplyKeyStateUpdate@@YAXE_N@Z
 * Callers:
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     UpdateAsyncKeyState
 *     UpdateRawKeyState
 */

void __fastcall ApplyKeyStateUpdate(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx

  v2 = a2;
  v3 = a1;
  UpdateRawKeyState(a1, a2);
  UserSessionState = W32GetUserSessionState(v5, v4);
  LOBYTE(v7) = v3;
  UpdateAsyncKeyState(*(_QWORD *)(UserSessionState + 20064), v7, v2);
}

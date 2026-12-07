/*
 * XREFs of ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     EditionIsGpqForegroundAccessibleExplicit
 * Callees:
 *     <none>
 */

void __fastcall MSGLUA_GPQFOREGROUNDPTI(struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 *v3; // rdx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]
  __int64 v10; // [rsp+58h] [rbp+10h]

  v3 = *(__int64 **)(W32GetUserSessionState(a1, a2) + 20064);
  v4 = *((_DWORD *)v3 + 2);
  v10 = *v3;
  UserSessionState = W32GetUserSessionState(v5, v3);
  v8 = v10;
  v9 = v4;
  LODWORD(v7) = 1;
  EtwTraceUIPIInputError((__int64)a1, 0LL, *(_QWORD *)(UserSessionState + 20064), (__int64)&v8, v7);
}

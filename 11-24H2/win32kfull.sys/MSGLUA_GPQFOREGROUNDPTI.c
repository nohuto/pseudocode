/*
 * XREFs of ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     EditionIsGpqForegroundAccessibleExplicit
 * Callees:
 *     <none>
 */

void __fastcall MSGLUA_GPQFOREGROUNDPTI(struct tagTHREADINFO *a1)
{
  __int64 *v2; // rdx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+38h] [rbp-10h]
  __int64 v9; // [rsp+58h] [rbp+10h]

  v2 = *(__int64 **)(W32GetUserSessionState(a1) + 20064);
  v3 = *((_DWORD *)v2 + 2);
  v9 = *v2;
  UserSessionState = W32GetUserSessionState(v4);
  v7 = v9;
  v8 = v3;
  LODWORD(v6) = 1;
  EtwTraceUIPIInputError((__int64)a1, 0LL, *(_QWORD *)(UserSessionState + 20064), (__int64)&v7, v6);
}

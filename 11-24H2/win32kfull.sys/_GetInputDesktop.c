/*
 * XREFs of _GetInputDesktop
 * Callers:
 *     NtUserGetInputDesktop
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInputDesktop(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 CurrentProcess; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 20328);
  CurrentProcess = PsGetCurrentProcess(v3, v2, v4, v5);
  if ( (unsigned __int8)ObFindHandleForObject(CurrentProcess, v1, 0LL, 0LL, (__int64)&v8)
    && (unsigned int)SetHandleFlag(v8, 1LL, 1LL) )
  {
    return v8;
  }
  else
  {
    return 0LL;
  }
}

/*
 * XREFs of _SetTaskmanWindow
 * Callers:
 *     NtUserSetTaskmanWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SetTaskmanWindow(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 *v4; // rax
  _QWORD *v5; // r8
  __int64 v7; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = PtiCurrent();
  v3 = 0LL;
  v4 = (__int64 *)*((_QWORD *)v2 + 64);
  v5 = v4 + 23;
  if ( a1 && *v5 )
  {
    UserSetLastError(5);
    return 0LL;
  }
  else
  {
    v7 = *v4;
    if ( a1 )
    {
      v3 = *(_QWORD *)(a1 + 48);
    }
    *(_QWORD *)(v7 + 32) = v3;
    v8[0] = v5;
    v8[1] = a1;
    HMAssignmentLock((__int64)v8, 0LL);
    return 1LL;
  }
}

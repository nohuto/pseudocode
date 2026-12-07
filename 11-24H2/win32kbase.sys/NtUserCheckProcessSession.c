/*
 * XREFs of NtUserCheckProcessSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     UserIsCurrentProcessDwm
 *     UserSetLastError
 */

__int64 __fastcall NtUserCheckProcessSession(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // r9
  __int64 v5; // rbx
  _BYTE v7[8]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+38h] [rbp-50h]

  v3 = (int)a1;
  v5 = 0LL;
  if ( UserIsCurrentProcessDwm(a1, a2, a3) )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v7, v3, 0, v4, 1, 0LL);
    LOBYTE(v5) = v8 >= 0;
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v7);
    return v5;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}

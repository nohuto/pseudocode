/*
 * XREFs of AllocateProcessHidTable
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     <none>
 */

__int64 AllocateProcessHidTable()
{
  __int64 result; // rax
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx

  result = Win32AllocPoolWithQuotaZInit(176LL, 1953002325LL);
  v2 = (_QWORD *)result;
  if ( result )
  {
    v3 = (_QWORD *)(result + 16);
    v3[1] = v3;
    *v3 = v3;
    v2[5] = v2 + 4;
    v2[4] = v2 + 4;
    v2[7] = v2 + 6;
    v2[6] = v2 + 6;
    UserSessionState = W32GetUserSessionState(v1);
    v5 = 0LL;
    v6 = UserSessionState + 96;
    if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
    {
      v5 = UserSessionState + 96;
      RIMLockExclusive(v6);
    }
    v7 = W32GetUserSessionState(v6) + 216;
    v8 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    *v2 = v8;
    v2[1] = v7;
    *(_QWORD *)(v8 + 8) = v2;
    *(_QWORD *)v7 = v2;
    if ( v5 )
    {
      RIMUnlockExclusive(v5);
    }
    return (__int64)v2;
  }
  return result;
}

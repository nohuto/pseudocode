/*
 * XREFs of NtUserfnOUTLPRECT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnOUTLPRECT(__int64 a1, unsigned int a2, __int64 a3, _OWORD *a4, __int64 a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v14 = 0LL;
  PtiCurrent();
  UserSessionState = W32GetUserSessionState(v11, v10);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 58408))(
             a1,
             a2,
             a3,
             &v14,
             a5);
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_OWORD *)MmUserProbeAddress;
  }
  *a4 = v14;
  return result;
}

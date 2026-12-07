/*
 * XREFs of NtUserfnINOUTLPRECT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPRECT(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  unsigned int v8; // edi
  __int128 *v10; // rax
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+48h] [rbp-40h] BYREF

  v8 = a2;
  v13 = 0LL;
  PtiCurrent(a1, a2);
  v10 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v10 = (__int128 *)MmUserProbeAddress;
  }
  v13 = *v10;
  UserSessionState = W32GetUserSessionState(MmUserProbeAddress);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 58408))(
             a1,
             v8,
             a3,
             &v13,
             a5);
  *a4 = v13;
  return result;
}

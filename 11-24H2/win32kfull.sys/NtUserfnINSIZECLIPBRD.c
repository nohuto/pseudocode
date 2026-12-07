/*
 * XREFs of NtUserfnINSIZECLIPBRD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINSIZECLIPBRD(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 UserSessionState; // rax
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF

  v8 = a2;
  v12 = 0LL;
  PtiCurrent(a1, a2);
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (__int128 *)MmUserProbeAddress;
  }
  v12 = *a4;
  UserSessionState = W32GetUserSessionState(MmUserProbeAddress);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 58408))(
           a1,
           v8,
           a3,
           &v12,
           a5);
}

/*
 * XREFs of NtUserfnINLPUAHDRAWMENUITEM
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall NtUserfnINLPUAHDRAWMENUITEM(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  _OWORD v14[9]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(v14, 0, sizeof(v14));
  PtiCurrent(v11, v10);
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_OWORD *)MmUserProbeAddress;
  }
  v14[0] = *a4;
  v14[1] = a4[1];
  v14[2] = a4[2];
  v14[3] = a4[3];
  v14[4] = a4[4];
  v14[5] = a4[5];
  v14[6] = a4[6];
  v14[7] = a4[7];
  v14[8] = a4[8];
  UserSessionState = W32GetUserSessionState(128LL);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _OWORD *, __int64))(UserSessionState
                                                                                + 8LL * ((a6 + 6) & 0x1F)
                                                                                + 58408))(
           a1,
           a2,
           a3,
           v14,
           a5);
}

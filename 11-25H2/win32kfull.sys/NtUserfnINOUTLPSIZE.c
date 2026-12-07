/*
 * XREFs of NtUserfnINOUTLPSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPSIZE(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, __int64 a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 UserSessionState; // rax
  __int64 v14; // r8
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v16[0] = 0LL;
  PtiCurrent();
  v12 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v12 = (_QWORD *)MmUserProbeAddress;
  }
  v16[0] = *v12;
  UserSessionState = W32GetUserSessionState(v11, v10);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 58408))(
          a1,
          a2,
          a3,
          v16,
          a5);
  v16[1] = v14;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_QWORD *)MmUserProbeAddress;
  }
  *a4 = v16[0];
  return v14;
}

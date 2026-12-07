/*
 * XREFs of NtUserfnINOUTLPSIZE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTLPSIZE(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 UserSessionState; // rax
  __int64 v13; // r8
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = a2;
  v15[0] = 0LL;
  PtiCurrent(a1, a2);
  v11 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v11 = (_QWORD *)MmUserProbeAddress;
  }
  v15[0] = *v11;
  UserSessionState = W32GetUserSessionState(v10);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 58408))(
          a1,
          v8,
          a3,
          v15,
          a5);
  v15[1] = v13;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_QWORD *)MmUserProbeAddress;
  }
  *a4 = v15[0];
  return v13;
}

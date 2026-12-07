/*
 * XREFs of NtUserfnPOUTLPINT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnPOUTLPINT(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        volatile void *a4,
        __int64 a5,
        char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax

  v8 = a2;
  PtiCurrent(a1, a2);
  if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
  {
    ExRaiseAccessViolation();
  }
  ProbeForWrite(a4, 4 * a3, 4u);
  UserSessionState = W32GetUserSessionState(v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, volatile void *, __int64))(UserSessionState
                                                                                                + 8LL
                                                                                                * ((a6 + 6) & 0x1F)
                                                                                                + 58408))(
           a1,
           v8,
           a3,
           a4,
           a5);
}

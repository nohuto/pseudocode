/*
 * XREFs of NtUserfnTOUCHHITTESTING
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RtlCopyFromUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnTOUCHHITTESTING(__int64 a1, __int64 a2, __int64 a3, volatile void *a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+30h] [rbp-98h] BYREF
  __int128 v14; // [rsp+40h] [rbp-88h]
  __int128 v15; // [rsp+50h] [rbp-78h]
  __int128 v16; // [rsp+68h] [rbp-60h] BYREF
  __int128 v17; // [rsp+78h] [rbp-50h]
  __int128 v18; // [rsp+88h] [rbp-40h]

  v8 = a2;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  PtiCurrent(a1, a2);
  Destination = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  RtlCopyFromUser(&Destination, a4, 0x30uLL);
  v16 = Destination;
  v17 = v14;
  v18 = v15;
  UserSessionState = W32GetUserSessionState(v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 58408))(
           a1,
           v8,
           a3,
           &v16,
           a5);
}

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

__int64 __fastcall NtUserfnTOUCHHITTESTING(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        volatile void *a4,
        __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+30h] [rbp-98h] BYREF
  __int128 v15; // [rsp+40h] [rbp-88h]
  __int128 v16; // [rsp+50h] [rbp-78h]
  __int128 v17; // [rsp+68h] [rbp-60h] BYREF
  __int128 v18; // [rsp+78h] [rbp-50h]
  __int128 v19; // [rsp+88h] [rbp-40h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  PtiCurrent();
  Destination = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  RtlCopyFromUser(&Destination, a4, 0x30uLL);
  v17 = Destination;
  v18 = v15;
  v19 = v16;
  UserSessionState = W32GetUserSessionState(v11, v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 58408))(
           a1,
           a2,
           a3,
           &v17,
           a5);
}

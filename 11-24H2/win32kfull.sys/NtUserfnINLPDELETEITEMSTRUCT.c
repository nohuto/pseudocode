/*
 * XREFs of NtUserfnINLPDELETEITEMSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINLPDELETEITEMSTRUCT(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h]

  v8 = a2;
  v13 = 0LL;
  v14 = 0LL;
  PtiCurrent(a1, a2);
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (__int128 *)MmUserProbeAddress;
  }
  v13 = *a4;
  v14 = a4[1];
  UserSessionState = W32GetUserSessionState(v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 58408))(
           a1,
           v8,
           a3,
           &v13,
           a5);
}

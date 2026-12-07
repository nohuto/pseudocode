/*
 * XREFs of NtUserfnINOUTMENUGETOBJECT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnINOUTMENUGETOBJECT(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rcx
  __int128 *v11; // rax
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+48h] [rbp-30h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h]

  v8 = a2;
  v14 = 0LL;
  v15 = 0LL;
  PtiCurrent(a1, a2);
  v11 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v11 = (__int128 *)MmUserProbeAddress;
  }
  v14 = *v11;
  v15 = v11[1];
  UserSessionState = W32GetUserSessionState(v10);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                    + 8LL * ((a6 + 6) & 0x1F)
                                                                                    + 58408))(
             a1,
             v8,
             a3,
             &v14,
             a5);
  *a4 = v14;
  a4[1] = v15;
  return result;
}

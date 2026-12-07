/*
 * XREFs of NtUserfnOUTDWORDINDWORD
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnOUTDWORDINDWORD(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, char a6)
{
  unsigned int v8; // edi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // r8
  _DWORD v14[6]; // [rsp+30h] [rbp-18h] BYREF

  v8 = a2;
  v14[0] = 0;
  PtiCurrent(a1, a2);
  UserSessionState = W32GetUserSessionState(v10);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 58408))(
          a1,
          v8,
          v14,
          a4,
          a5);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_DWORD *)MmUserProbeAddress;
  }
  *a3 = v14[0];
  return v12;
}

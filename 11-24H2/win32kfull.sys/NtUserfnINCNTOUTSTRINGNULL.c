/*
 * XREFs of NtUserfnINCNTOUTSTRINGNULL
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINCNTOUTSTRINGNULL(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 a5,
        char a6,
        int a7)
{
  unsigned int v9; // r14d
  int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  int v16; // [rsp+40h] [rbp-18h] BYREF
  int v17; // [rsp+44h] [rbp-14h]
  _WORD *v18; // [rsp+48h] [rbp-10h]

  v9 = a2;
  PtiCurrent(a1, a2);
  v11 = (a7 << 31) ^ (a3 ^ (a7 << 31)) & 0x7FFFFFFF;
  v17 = v11;
  v12 = 0LL;
  if ( !a7 )
  {
    v11 ^= (v11 ^ (2 * v11)) & 0x7FFFFFFF;
    v17 = v11;
  }
  if ( (v11 & 0x7FFFFFFFu) < 2 || (v11 & 0x7FFFFFFFu) < a3 )
  {
    UserSetLastError(87);
  }
  else
  {
    v16 = 0;
    v18 = a4;
    ProbeForWrite(a4, v11 & 0x7FFFFFFF, (v11 >> 31) + 2);
    *a4 = 0;
    UserSessionState = W32GetUserSessionState(v13);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, int *, __int64))(UserSessionState
                                                                                        + 8LL * ((a6 + 6) & 0x1F)
                                                                                        + 58408))(
             a1,
             v9,
             a3,
             &v16,
             a5);
  }
  return v12;
}

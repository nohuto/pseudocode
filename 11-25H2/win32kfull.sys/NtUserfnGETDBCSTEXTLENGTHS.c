/*
 * XREFs of NtUserfnGETDBCSTEXTLENGTHS
 * Callers:
 *     NtUserfnOUTCBOXSTRING
 *     NtUserfnOUTLBOXSTRING
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 *     xxxSendMessageEx
 */

__int64 __fastcall NtUserfnGETDBCSTEXTLENGTHS(
        const struct tagTHREADINFO **a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        int a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 (__fastcall *v12)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax

  PtiCurrent();
  v12 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v11, v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v12 == xxxWrapSendMessage )
  {
    return xxxWrapSendMessage(a1, a2, a3, (ULONG_PTR *)a7);
  }
  if ( (char *)v12 == (char *)fnHkINLPCWPEXSTRUCT )
  {
    return fnHkINLPCWPEXSTRUCT((__int64 *)a1, a2, a3, a7, a5);
  }
  if ( (char *)v12 == (char *)xxxSendMessageEx )
  {
    return xxxSendMessageEx(a1, a2, a3, (ULONG_PTR *)a7, a5);
  }
  return ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, _QWORD, unsigned __int64))v12)(
           a1,
           a2,
           a3,
           a7,
           a5);
}

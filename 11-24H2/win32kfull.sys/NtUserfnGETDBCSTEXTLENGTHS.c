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
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        int a7)
{
  unsigned int v8; // edi
  __int64 v10; // rcx
  unsigned __int64 (__fastcall *v11)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax

  v8 = a2;
  PtiCurrent((__int64)a1, a2);
  v11 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v11 == xxxWrapSendMessage )
  {
    return xxxWrapSendMessage(a1, v8, a3, (ULONG_PTR *)a7);
  }
  if ( (char *)v11 == (char *)fnHkINLPCWPEXSTRUCT )
  {
    return fnHkINLPCWPEXSTRUCT((__int64)a1, v8, a3, a7, a5);
  }
  if ( (char *)v11 == (char *)xxxSendMessageEx )
  {
    return xxxSendMessageEx(a1, v8, a3, (ULONG_PTR *)a7, a5);
  }
  return ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, _QWORD, unsigned __int64))v11)(
           a1,
           v8,
           a3,
           a7,
           a5);
}

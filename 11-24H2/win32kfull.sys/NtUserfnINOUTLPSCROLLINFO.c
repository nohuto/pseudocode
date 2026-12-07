/*
 * XREFs of NtUserfnINOUTLPSCROLLINFO
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 */

__int64 __fastcall NtUserfnINOUTLPSCROLLINFO(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG64 a4,
        unsigned __int64 a5,
        char a6)
{
  unsigned int v8; // esi
  _BYTE *v10; // rdx
  __int64 (__fastcall *v11)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, __int64 *, unsigned __int64); // rax
  __int64 result; // rax
  __int64 v13[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]
  int v15; // [rsp+60h] [rbp-38h]

  v8 = a2;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  PtiCurrent((__int64)a1, a2);
  v10 = (_BYTE *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v10 = (_BYTE *)MmUserProbeAddress;
  }
  *v10 = *v10;
  v10[27] = v10[27];
  *(_OWORD *)v13 = *(_OWORD *)a4;
  v14 = *(_QWORD *)(a4 + 16);
  v15 = *(_DWORD *)(a4 + 24);
  v11 = *(__int64 (__fastcall **)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, __int64 *, unsigned __int64))(W32GetUserSessionState(MmUserProbeAddress) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( (char *)v11 == (char *)fnHkINLPCWPEXSTRUCT )
  {
    result = fnHkINLPCWPEXSTRUCT((__int64)a1, v8, a3, (__int64)v13, a5);
  }
  else if ( (char *)v11 == (char *)xxxWrapSendMessage )
  {
    result = xxxWrapSendMessage(a1, v8, a3, (ULONG_PTR *)v13);
  }
  else
  {
    result = v11(a1, v8, a3, v13, a5);
  }
  *(_OWORD *)a4 = *(_OWORD *)v13;
  *(_QWORD *)(a4 + 16) = v14;
  *(_DWORD *)(a4 + 24) = v15;
  return result;
}

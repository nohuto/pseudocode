/*
 * XREFs of NtUserfnINOUTLPWINDOWPOS
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 */

__int64 __fastcall NtUserfnINOUTLPWINDOWPOS(
        struct tagWND *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG64 a4,
        unsigned __int64 a5,
        char a6)
{
  unsigned int v8; // esi
  _BYTE *v10; // rdx
  __int64 (__fastcall *v11)(struct tagWND *, _QWORD, unsigned __int64, __int64 *, unsigned __int64); // rax
  __int64 result; // rax
  __int64 v13[2]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-10h]

  v8 = a2;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  PtiCurrent((__int64)a1, a2);
  v10 = (_BYTE *)a4;
  if ( a4 >= MmUserProbeAddress )
  {
    v10 = (_BYTE *)MmUserProbeAddress;
  }
  *v10 = *v10;
  v10[39] = v10[39];
  *(_OWORD *)v13 = *(_OWORD *)a4;
  v14 = *(_OWORD *)(a4 + 16);
  v15 = *(_QWORD *)(a4 + 32);
  v11 = *(__int64 (__fastcall **)(struct tagWND *, _QWORD, unsigned __int64, __int64 *, unsigned __int64))(W32GetUserSessionState(MmUserProbeAddress) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( (char *)v11 == (char *)xxxWrapRealDefWindowProc )
  {
    result = xxxWrapRealDefWindowProc(a1, v8, a3, (unsigned __int64)v13);
  }
  else if ( (char *)v11 == (char *)fnHkINLPCWPEXSTRUCT )
  {
    result = fnHkINLPCWPEXSTRUCT((__int64)a1, v8, a3, (__int64)v13, a5);
  }
  else
  {
    result = v11(a1, v8, a3, v13, a5);
  }
  *(_OWORD *)a4 = *(_OWORD *)v13;
  *(_OWORD *)(a4 + 16) = v14;
  *(_QWORD *)(a4 + 32) = v15;
  return result;
}

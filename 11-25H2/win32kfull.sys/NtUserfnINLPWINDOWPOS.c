/*
 * XREFs of NtUserfnINLPWINDOWPOS
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 */

__int64 __fastcall NtUserfnINLPWINDOWPOS(__int64 *a1, unsigned int a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64 *, int, __int64, __int64, __int64); // rax
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-10h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v13 = *(_OWORD *)a4;
  v14 = *(_OWORD *)(a4 + 16);
  v15 = *(_QWORD *)(a4 + 32);
  v11 = *(__int64 (__fastcall **)(__int64 *, int, __int64, __int64, __int64))(W32GetUserSessionState(
                                                                                MmUserProbeAddress,
                                                                                v10)
                                                                            + 8LL * ((a6 + 6) & 0x1F)
                                                                            + 58408);
  if ( v11 == fnHkINLPCWPEXSTRUCT )
  {
    return fnHkINLPCWPEXSTRUCT(a1, a2, a3, (__int64)&v13, a5);
  }
  else
  {
    return v11(a1, a2, a3, (__int64)&v13, a5);
  }
}

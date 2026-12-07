/*
 * XREFs of NtUserfnINLPWINDOWPOS
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 */

__int64 __fastcall NtUserfnINLPWINDOWPOS(__int64 a1, __int64 a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64, __int64); // rax
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-10h]

  v8 = a2;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  PtiCurrent(a1, a2);
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v12 = *(_OWORD *)a4;
  v13 = *(_OWORD *)(a4 + 16);
  v14 = *(_QWORD *)(a4 + 32);
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(W32GetUserSessionState(MmUserProbeAddress)
                                                                              + 8LL * ((a6 + 6) & 0x1F)
                                                                              + 58408);
  if ( v10 == fnHkINLPCWPEXSTRUCT )
  {
    return fnHkINLPCWPEXSTRUCT(a1, v8, a3, (__int64)&v12, a5);
  }
  else
  {
    return v10(a1, v8, a3, (__int64)&v12, a5);
  }
}

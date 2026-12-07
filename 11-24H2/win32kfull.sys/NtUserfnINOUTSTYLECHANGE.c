/*
 * XREFs of NtUserfnINOUTSTYLECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 */

__int64 __fastcall NtUserfnINOUTSTYLECHANGE(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rcx
  _BYTE *v11; // r8
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, __int64); // rax
  __int64 result; // rax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = a2;
  v14[0] = 0LL;
  PtiCurrent(a1, a2);
  v11 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v11 = (_BYTE *)MmUserProbeAddress;
  }
  *v11 = *v11;
  v11[7] = v11[7];
  v14[0] = *a4;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(W32GetUserSessionState(v10)
                                                                              + 8LL * ((a6 + 6) & 0x1F)
                                                                              + 58408);
  if ( v12 == fnHkINLPCWPEXSTRUCT )
  {
    result = fnHkINLPCWPEXSTRUCT(a1, v8, a3, (__int64)v14, a5);
  }
  else
  {
    result = v12(a1, v8, a3, (__int64)v14, a5);
  }
  v14[1] = result;
  *a4 = v14[0];
  return result;
}

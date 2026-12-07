/*
 * XREFs of NtUserfnINOUTSTYLECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 */

__int64 __fastcall NtUserfnINOUTSTYLECHANGE(__int64 *a1, unsigned int a2, __int64 a3, _QWORD *a4, __int64 a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE *v12; // r8
  __int64 (__fastcall *v13)(__int64 *, int, __int64, __int64, __int64); // rax
  __int64 result; // rax
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v15[0] = 0LL;
  PtiCurrent();
  v12 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v12 = (_BYTE *)MmUserProbeAddress;
  }
  *v12 = *v12;
  v12[7] = v12[7];
  v15[0] = *a4;
  v13 = *(__int64 (__fastcall **)(__int64 *, int, __int64, __int64, __int64))(W32GetUserSessionState(v11, v10)
                                                                            + 8LL * ((a6 + 6) & 0x1F)
                                                                            + 58408);
  if ( v13 == fnHkINLPCWPEXSTRUCT )
  {
    result = fnHkINLPCWPEXSTRUCT(a1, a2, a3, (__int64)v15, a5);
  }
  else
  {
    result = v13(a1, a2, a3, (__int64)v15, a5);
  }
  v15[1] = result;
  *a4 = v15[0];
  return result;
}

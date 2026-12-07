/*
 * XREFs of ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     __security_check_cookie
 *     PhkNextValid
 */

__int64 __fastcall NtUserfnHkINLPMSLLHOOKSTRUCT(unsigned int a1, __int64 a2, struct tagMSLLHOOKSTRUCT *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagTHREADINFO *v8; // rax
  __int64 Valid; // rax
  struct tagMSLLHOOKSTRUCT v11; // [rsp+38h] [rbp-40h] BYREF

  memset(&v11, 0, sizeof(v11));
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagMSLLHOOKSTRUCT *)MmUserProbeAddress;
  }
  v11 = *a3;
  v7 = 0LL;
  if ( *((_QWORD *)PtiCurrent(MmUserProbeAddress, a2) + 92) )
  {
    v8 = PtiCurrent(v6, v5);
    Valid = PhkNextValid(*((_QWORD *)v8 + 92));
    return xxxCallHook2(Valid, a1, a2, (unsigned int *)&v11, 0);
  }
  return v7;
}

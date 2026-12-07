/*
 * XREFs of ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtUserfnHkINLPMSLLHOOKSTRUCT(unsigned int a1, __int64 a2, struct tagMSLLHOOKSTRUCT *a3)
{
  struct tagMSLLHOOKSTRUCT v4; // [rsp+28h] [rbp-30h] BYREF

  memset(&v4, 0, sizeof(v4));
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagMSLLHOOKSTRUCT *)MmUserProbeAddress;
  }
  v4 = *a3;
  return xxxCallNextHookEx(a1, a2, (unsigned int *)&v4);
}

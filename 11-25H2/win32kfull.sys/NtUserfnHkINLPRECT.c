/*
 * XREFs of ?NtUserfnHkINLPRECT@@YA_JK_KPEAUtagRECT@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtUserfnHkINLPRECT(unsigned int a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v4[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)v4 = 0LL;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagRECT *)MmUserProbeAddress;
  }
  *(struct tagRECT *)v4 = *a3;
  return xxxCallNextHookEx(a1, a2, (unsigned int *)v4);
}

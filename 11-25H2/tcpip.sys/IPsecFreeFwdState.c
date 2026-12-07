/*
 * XREFs of IPsecFreeFwdState
 * Callers:
 *     IPsecCreateFwdStateHelper
 *     IPsecDerefFwdState
 * Callees:
 *     IPsecDestroyFwdStateTokenInfo
 *     WfpFreeToNPagedLookAsideList
 */

unsigned __int64 __fastcall IPsecFreeFwdState(unsigned int *a1)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  IPsecDestroyFwdStateTokenInfo((__int64)a1, a1[73]);
  return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v2);
}

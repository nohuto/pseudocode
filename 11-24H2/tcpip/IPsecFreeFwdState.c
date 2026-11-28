/*
 * XREFs of IPsecFreeFwdState @ 0x14026BD60
 * Callers:
 *     IPsecDerefFwdState @ 0x140264ACC (IPsecDerefFwdState.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026BBE0 (IPsecDestroyFwdStateTokenInfo.c)
 */

unsigned __int64 __fastcall IPsecFreeFwdState(unsigned int *a1)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  IPsecDestroyFwdStateTokenInfo((__int64)a1, a1[73]);
  return WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v2);
}

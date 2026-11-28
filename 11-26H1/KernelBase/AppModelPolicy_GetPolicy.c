/*
 * XREFs of AppModelPolicy_GetPolicy @ 0x18009F584
 * Callers:
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 * Callees:
 *     AppModelPolicy_GetPolicy_Internal @ 0x18009FCF0 (AppModelPolicy_GetPolicy_Internal.c)
 */

int __fastcall AppModelPolicy_GetPolicy(int a1, int a2, int a3)
{
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  return AppModelPolicy_GetPolicy_Internal(a1, a2, a3, (unsigned int)&v4, (__int64)&v5) | 0x10000000;
}

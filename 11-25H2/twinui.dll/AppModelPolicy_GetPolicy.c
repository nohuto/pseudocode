/*
 * XREFs of ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 */

int __fastcall AppModelPolicy_GetPolicy(void *a1, __int64 a2, _DWORD *a3)
{
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  return AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v4, &v5) | 0x10000000;
}

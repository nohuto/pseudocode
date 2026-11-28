/*
 * XREFs of AppPolicyGetProcessTerminationMethod @ 0x1800049F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetProcessTerminationMethod(HANDLE processToken, AppPolicyProcessTerminationMethod *policy)
{
  LONG v4; // edx
  int Policy_Internal; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyProcessTerminationMethod_ExitProcess;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(processToken, 7LL, &v6, &v8);
  v4 = Policy_Internal | 0x10000000;
  if ( Policy_Internal >= 0 )
  {
    v4 = 0;
    if ( v6 == 458752 )
    {
      *policy = AppPolicyProcessTerminationMethod_TerminateProcess;
    }
    else if ( v6 == 458753 )
    {
      *policy = AppPolicyProcessTerminationMethod_ExitProcess;
    }
    else
    {
      return 1168;
    }
  }
  return v4;
}

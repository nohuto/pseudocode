/*
 * XREFs of AppPolicyGetProcessTerminationMethod @ 0x180075340
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759C0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetProcessTerminationMethod(HANDLE processToken, AppPolicyProcessTerminationMethod *policy)
{
  LONG v2; // ebx
  LONG v5; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyProcessTerminationMethod_ExitProcess;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v5 = AppModelPolicy_GetPolicy_Internal(processToken, 7LL, &v6, &v8) | 0x10000000;
  if ( v5 < 0 )
    return v5;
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
  return v2;
}

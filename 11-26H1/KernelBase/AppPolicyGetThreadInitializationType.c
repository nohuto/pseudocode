/*
 * XREFs of AppPolicyGetThreadInitializationType @ 0x180004950
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetThreadInitializationType(HANDLE processToken, AppPolicyThreadInitializationType *policy)
{
  int Policy_Internal; // eax
  LONG v5; // edx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyThreadInitializationType_None;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(processToken, 8LL, &v6, &v8);
  v5 = Policy_Internal | 0x10000000;
  if ( Policy_Internal >= 0 )
  {
    v5 = 0;
    if ( v6 == 0x80000 )
    {
      *policy = AppPolicyThreadInitializationType_InitializeWinRT;
    }
    else if ( v6 == 524289 )
    {
      *policy = AppPolicyThreadInitializationType_None;
    }
    else
    {
      return 1168;
    }
  }
  return v5;
}

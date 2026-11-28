/*
 * XREFs of AppPolicyGetLifecycleManagement @ 0x180003B00
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetLifecycleManagement(HANDLE processToken, AppPolicyLifecycleManagement *policy)
{
  int Policy_Internal; // eax
  LONG v4; // edx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( processToken && policy )
  {
    *policy = AppPolicyLifecycleManagement_Unmanaged;
    v6 = 0;
    v7 = 0LL;
    v8 = 0LL;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(processToken, 1LL, &v6, &v8);
    v4 = Policy_Internal | 0x10000000;
    if ( Policy_Internal >= 0 )
    {
      v4 = 0;
      switch ( v6 )
      {
        case 65536:
          goto LABEL_11;
        case 65537:
          *policy = AppPolicyLifecycleManagement_Managed;
          return v4;
        case 65538:
LABEL_11:
          *policy = AppPolicyLifecycleManagement_Unmanaged;
          return v4;
      }
      return 1168;
    }
    return v4;
  }
  return 87;
}

/*
 * XREFs of AppPolicyGetClrCompat @ 0x180004820
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetClrCompat(HANDLE processToken, AppPolicyClrCompat *policy)
{
  int Policy_Internal; // eax
  LONG v4; // edx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyClrCompat_Other;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(processToken, 18LL, &v6, &v8);
  v4 = Policy_Internal | 0x10000000;
  if ( Policy_Internal >= 0 )
  {
    v4 = 0;
    switch ( v6 )
    {
      case 1179648:
        *policy = AppPolicyClrCompat_Other;
        break;
      case 1179649:
        *policy = AppPolicyClrCompat_ClassicDesktop;
        break;
      case 1179650:
        *policy = AppPolicyClrCompat_Universal;
        break;
      case 1179651:
        *policy = AppPolicyClrCompat_PackagedDesktop;
        break;
      default:
        return 1168;
    }
  }
  return v4;
}

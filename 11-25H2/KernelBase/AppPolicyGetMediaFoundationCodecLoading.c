/*
 * XREFs of AppPolicyGetMediaFoundationCodecLoading @ 0x180073C90
 * Callers:
 *     <none>
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759C0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

LONG __stdcall AppPolicyGetMediaFoundationCodecLoading(
        HANDLE processToken,
        AppPolicyMediaFoundationCodecLoading *policy)
{
  LONG v2; // ebx
  LONG v5; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyMediaFoundationCodecLoading_All;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v5 = AppModelPolicy_GetPolicy_Internal(processToken, 6LL, &v6, &v8) | 0x10000000;
  if ( v5 < 0 )
    return v5;
  if ( v6 == 393216 )
  {
    *policy = AppPolicyMediaFoundationCodecLoading_All;
  }
  else if ( v6 == 393217 )
  {
    *policy = AppPolicyMediaFoundationCodecLoading_InboxOnly;
  }
  else
  {
    return 1168;
  }
  return v2;
}

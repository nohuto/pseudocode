/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18002E320
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DCCC (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@w.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18002E138 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64, int *, int *, __int64); // rax
  int v5; // r8d
  int v6; // r9d
  int v7; // edx
  unsigned int v8; // r8d
  int v9; // edx
  int *result; // rax
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = HIDWORD(a1);
  v11 = 0;
  v13 = 0;
  v4 = (__int64 (__fastcall *)(__int64, __int64, int *, int *, __int64))g_wil_details_internalGetFeatureVariant;
  if ( g_wil_details_internalGetFeatureVariant
    || (v4 = (__int64 (__fastcall *)(__int64, __int64, int *, int *, __int64))g_wil_details_apiGetFeatureVariant) != 0LL )
  {
    v5 = v4(39786106LL, 3LL, &v13, &v11, a3);
  }
  else
  {
    v5 = 0;
  }
  v6 = v5 & 0x100;
  v7 = (v11 != 0 ? 0x400 : 0) | (16 * (v5 & 0x80));
  *a2 = v7;
  v8 = v5 & 0xFFFFFE7F;
  if ( v8 )
  {
    v9 = ((v8 & 0x3F) << 12) ^ v7;
    if ( v6 )
      a2[1] = v13;
    else
      a2[1] = 0;
  }
  else
  {
    a2[1] = 0;
    v9 = v7 | 0x1000;
  }
  result = a2;
  *a2 = v9;
  return result;
}

/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18017C254
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017C070 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, _QWORD, int *, int *, __int64); // rax
  int v5; // r8d
  int v6; // edx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = HIDWORD(a1);
  v3 = (__int64 (__fastcall *)(__int64, _QWORD, int *, int *, __int64))g_wil_details_internalGetFeatureVariant;
  v8 = 0;
  v10 = 0;
  if ( g_wil_details_internalGetFeatureVariant
    || (v3 = (__int64 (__fastcall *)(__int64, _QWORD, int *, int *, __int64))g_wil_details_apiGetFeatureVariant) != 0LL )
  {
    v5 = v3(50221998LL, 0LL, &v10, &v8, a3);
  }
  else
  {
    v5 = 0;
  }
  v6 = (v8 != 0 ? 0x400 : 0) | ((v5 & 0x80u) != 0 ? 0x800 : 0);
  if ( (v5 & 0xFFFFFE7F) != 0 && (v6 |= (v5 & 0x3F) << 12, (v5 & 0x100) != 0) )
    a2[1] = v10;
  else
    a2[1] = 250;
  *a2 = v6;
  return a2;
}

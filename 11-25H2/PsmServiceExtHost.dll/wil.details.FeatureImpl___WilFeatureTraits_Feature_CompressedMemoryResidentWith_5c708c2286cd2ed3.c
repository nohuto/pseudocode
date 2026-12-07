/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResident@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64, int *, int *, __int64); // rax
  int v5; // edi
  int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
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
    v5 = v4(63110675LL, 3LL, &v13, &v11, a3);
  }
  else
  {
    v5 = 0;
  }
  *(_QWORD *)a2 = 0LL;
  v6 = v5 & 0x100;
  v7 = (v11 != 0 ? 0x400 : 0) | (16 * (v5 & 0x80));
  v8 = v5 & 0xFFFFFE7F;
  *a2 = v7;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResident>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompressedMemoryResident>::GetImpl'::`2'::impl) )
  {
    v9 = *a2;
    if ( v8 )
    {
      *a2 = v9 ^ (v9 ^ (v8 << 12)) & 0x3F000;
      a2[1] = v6 != 0 ? v13 : 0;
    }
    else
    {
      a2[1] = 0;
      *a2 = v9 & 0xFFFC0FFF | 0x2000;
    }
  }
  else
  {
    a2[1] = 0;
    *a2 &= 0xFFFC0FFF;
  }
  return a2;
}

/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAA?AW4Variant_SETest@@W4VariantReportingKind@3@_N@Z
 * Callers:
 *     ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAAX_NW4Variant_SETest@@W4VariantReportingKind@3@_K@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::__private_GetVariant(
        wil::details *a1,
        __int64 a2,
        char a3)
{
  signed __int64 v4; // rbx
  unsigned int v5; // edi
  int v6; // ebp
  __int64 v7; // rcx
  unsigned __int8 v8; // di
  signed __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-38h]
  int v12[10]; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+20h]

  LOBYTE(v13) = a3;
  v4 = *(_QWORD *)Feature_SETest__descriptor;
  v14 = *(_QWORD *)Feature_SETest__descriptor;
  v5 = v14;
  if ( (v14 & 0xC) != 0xC )
  {
    v13 = 0;
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::GetCurrentVariantState(v7, v12, &v13);
    while ( 1 )
    {
      v14 = v4;
      if ( (v4 & 8) != 0 )
      {
        v5 = v14;
      }
      else
      {
        v5 = (v13 != 0 ? 8 : 0) | v12[0] & 0x800 | v12[0] & 0x3F000 | v4 & 0xFFFC07F7;
        v14 = __PAIR64__(v12[1], v5);
      }
      if ( (v4 & 4) == 0 )
      {
        v5 = v5 & 0xFFFFFBFF | v12[0] & 0x400 | 4;
        LODWORD(v14) = v5;
      }
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_SETest__descriptor, v14, v4);
      if ( v4 == v10 )
      {
        break;
      }
      v4 = v10;
    }
    if ( (v4 & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_SETest__descriptor,
        3,
        v6);
    }
  }
  v8 = (v5 >> 12) & 0x3F;
  if ( v8 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::ReportVariantUsage(a1, 1u, v8, 2, v11);
  }
  return v8;
}

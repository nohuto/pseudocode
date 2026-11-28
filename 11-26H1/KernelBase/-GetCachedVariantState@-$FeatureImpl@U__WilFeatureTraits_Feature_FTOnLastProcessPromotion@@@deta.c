/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017C070
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAAX_NW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_K@Z @ 0x18017C8A0 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x18017DA24 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detai.c)
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017E400 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800C2EEC (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x1800C2FA0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18017C254 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@det.c)
 */

__int64 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(
        wil::details *a1,
        signed __int64 *a2)
{
  __int64 v3; // rax
  int v4; // esi
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // r14d
  int v8; // r11d
  unsigned __int64 v9; // rax
  int v10; // ebp
  int v11; // ecx
  signed __int64 v12; // r10
  int v13; // eax
  int v14; // r8d
  bool v15; // zf
  unsigned __int64 v16; // rax
  wil::details *v18; // [rsp+40h] [rbp+8h] BYREF
  int v19; // [rsp+48h] [rbp+10h] BYREF
  int v20; // [rsp+4Ch] [rbp+14h]

  v18 = a1;
  v3 = *(_QWORD *)Feature_FTOnLastProcessPromotion__descriptor;
  *a2 = *(_QWORD *)Feature_FTOnLastProcessPromotion__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v18) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCurrentVariantState(
      v5,
      &v19,
      &v18);
    if ( !v4 )
      LODWORD(v18) = 0;
    v6 = *a2;
    v7 = v20;
    v8 = v19 & 0x3F000;
    v9 = HIDWORD(*a2);
    v10 = v19 & 0x800;
    v11 = v19 & 0x400;
    v12 = *a2;
    while ( 1 )
    {
      *(_DWORD *)a2 = v6;
      *((_DWORD *)a2 + 1) = v9;
      if ( (v6 & 8) != 0 )
      {
        v14 = v6;
      }
      else
      {
        v13 = (int)v18;
        *((_DWORD *)a2 + 1) = v7;
        v14 = v10 | v8 & 0xFFFFF7F7 | v6 & 0xFFFC07F7 | (v13 != 0 ? 8 : 0);
        *(_DWORD *)a2 = v14;
      }
      if ( (v6 & 4) == 0 )
        *(_DWORD *)a2 = v11 | v14 & 0xFFFFFBFF | 4;
      v16 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)Feature_FTOnLastProcessPromotion__descriptor,
              *a2,
              v12);
      v15 = v12 == v16;
      v12 = v16;
      if ( v15 )
        break;
      LODWORD(v6) = v16;
      v9 = HIDWORD(v16);
    }
    if ( (v6 & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (unsigned int *)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_FTOnLastProcessPromotion__descriptor,
        0,
        v4);
  }
  return a2;
}

/*
 * XREFs of ?ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHeader@12@AEA_K@Z @ 0x18017620C
 * Callers:
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

__int64 __fastcall tip2::details::ValidateEnrichedAggregateAppSession(
        tip2::details *this,
        const unsigned __int8 *a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tip2::details::EnrichedAggregateAppSessionHeader *a5)
{
  unsigned int v9; // eax
  __int128 v10; // xmm0
  unsigned __int64 v11; // rdi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  *(_OWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 16) = 0;
  if ( !this )
    return 2147942413LL;
  if ( a3 > (unsigned __int64)a2 )
    return 2147942413LL;
  if ( (unsigned __int64)&a2[-a3] < 0x14 )
    return 2147942413LL;
  v9 = *(_DWORD *)((char *)this + a3 + 16);
  v10 = *(_OWORD *)((char *)this + a3);
  v11 = a3 + 20;
  *(_OWORD *)a4 = v10;
  *(_DWORD *)(a4 + 16) = v9;
  if ( !v9 || v9 > (unsigned __int64)&a2[-v11] / 0x24 )
    return 2147942413LL;
  *(_QWORD *)a5 = v11 + 36LL * v9;
  return 0LL;
}

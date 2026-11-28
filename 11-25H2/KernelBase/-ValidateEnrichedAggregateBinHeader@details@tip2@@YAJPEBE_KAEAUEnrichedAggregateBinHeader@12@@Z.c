/*
 * XREFs of ?ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z @ 0x1801762C0
 * Callers:
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

__int64 __fastcall tip2::details::ValidateEnrichedAggregateBinHeader(
        tip2::details *this,
        const unsigned __int8 *a2,
        __int64 a3,
        struct tip2::details::EnrichedAggregateBinHeader *a4)
{
  int v7; // eax
  __int64 v9; // rdx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  *(_QWORD *)a3 = 1LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( !this || (unsigned __int64)(a2 - 12) > 0xFFF4 )
    return 2147942413LL;
  v7 = *((_DWORD *)this + 2);
  *(_QWORD *)a3 = *(_QWORD *)this;
  *(_DWORD *)(a3 + 8) = v7;
  if ( *(_DWORD *)a3 != 1 )
    return 2147943706LL;
  if ( (const unsigned __int8 *)*(unsigned int *)(a3 + 4) == a2
    && *(_DWORD *)(a3 + 8)
    && (v9 = ((unsigned __int64)(a2 - 12) * (unsigned __int128)0x2492492492492493uLL) >> 64,
        *(unsigned int *)(a3 + 8) <= (v9 + ((unsigned __int64)&a2[-v9 - 12] >> 1)) >> 5) )
  {
    return 0LL;
  }
  else
  {
    return 2147942413LL;
  }
}

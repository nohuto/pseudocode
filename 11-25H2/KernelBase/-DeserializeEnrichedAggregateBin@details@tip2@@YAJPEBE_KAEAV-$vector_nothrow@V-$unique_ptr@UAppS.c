/*
 * XREFs of ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C
 * Callers:
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x18017321C (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV-$vector_noth.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA?AV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@XZ @ 0x180171644 (--$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA-AV-$unique_ptr@UAp.c)
 *     ?ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHeader@12@AEA_K@Z @ 0x18017620C (-ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHead.c)
 *     ?ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z @ 0x1801762C0 (-ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x180176AC4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@Z @ 0x180176C78 (-push_back@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N_K@Z @ 0x1801770C8 (-reserve@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_de.c)
 *     ?resize@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177300 (-resize@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall tip2::details::DeserializeEnrichedAggregateBin(tip2::details *this, unsigned __int8 *a2, __int64 a3)
{
  tip2::details *v5; // rbx
  struct tip2::details::EnrichedAggregateBinHeader *v6; // r9
  __int64 result; // rax
  unsigned __int64 v8; // rdi
  int v9; // esi
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  void **v12; // r15
  _OWORD *v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  unsigned __int64 *v16; // [rsp+28h] [rbp-38h]
  unsigned __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-20h]
  unsigned __int64 v20[2]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-8h]
  _OWORD *v23; // [rsp+A8h] [rbp+48h] BYREF

  v5 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(a3);
  v18 = 1LL;
  v19 = 0;
  result = tip2::details::ValidateEnrichedAggregateBinHeader(v5, a2, (unsigned __int64)&v18, v6);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::reserve(
                            a3,
                            v19) )
    {
      v8 = 12LL;
      v9 = 0;
      if ( v19 )
      {
        while ( 1 )
        {
          v21 = 0;
          v17 = 0LL;
          *(_OWORD *)v20 = 0LL;
          result = tip2::details::ValidateEnrichedAggregateAppSession(
                     v5,
                     a2,
                     v8,
                     (unsigned __int64)v20,
                     (struct tip2::details::EnrichedAggregateAppSessionHeader *)&v17,
                     v16);
          if ( (int)result < 0 )
            return result;
          wil::make_unique_nothrow<tip2::details::AppSessionEnrichedAggregate,>(&v23);
          v10 = v23;
          if ( !v23 )
            return 2147942414LL;
          v11 = v21;
          v12 = (void **)(v23 + 1);
          v13 = v23 + 1;
          *v23 = *(_OWORD *)v20;
          if ( !(unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::resize(v13, v11) )
            break;
          memcpy_0(*v12, (char *)this + v8 + 20, 36LL * v10[4]);
          v14 = tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::push_back(
                  a3,
                  &v23);
          v10 = v23;
          if ( !v14 )
          {
            if ( !v23 )
              return 2147942414LL;
            v15 = (__int64)(v23 + 1);
            goto LABEL_14;
          }
          v8 = v17;
          v23 = 0LL;
          if ( v10 )
          {
            tip2::vector_nothrow<unsigned int>::clear((__int64)(v10 + 2));
            AppContainerFreeMemory(v10);
          }
          v5 = this;
          if ( ++v9 >= v19 )
            return a2 != (unsigned __int8 *)v8 ? 0x8007000D : 0;
        }
        v15 = (__int64)(v10 + 2);
LABEL_14:
        tip2::vector_nothrow<unsigned int>::clear(v15);
        AppContainerFreeMemory(v10);
        return 2147942414LL;
      }
      return a2 != (unsigned __int8 *)v8 ? 0x8007000D : 0;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}

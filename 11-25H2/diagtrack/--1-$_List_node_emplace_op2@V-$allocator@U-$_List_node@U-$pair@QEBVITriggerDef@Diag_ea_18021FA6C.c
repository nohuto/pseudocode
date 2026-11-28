/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18021FA6C
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18021F51C (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@PEBVITriggerD.c)
 *     _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const___std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata______std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__________0___::_Try_emplace_Microsoft::Diagnostics::ITriggerDef_const____::_1_::dtor$0 @ 0x18036A7B7 (_std--_Hash_std--_Umap_traits_Microsoft--Diagnostics--ITriggerDef_const___std--vector_std--share.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>,void *>>>(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rcx

  v1 = *(__int64 **)(a1 + 8);
  if ( v1 )
  {
    v3 = v1[3];
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v3, v1[4]);
      std::_Deallocate<16,0>((char *)v1[3], (const struct std::nothrow_t *)((v1[5] - v1[3]) & 0xFFFFFFFFFFFFFFF0uLL));
      v1[3] = 0LL;
      v1[4] = 0LL;
      v1[5] = 0LL;
    }
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(a1);
}

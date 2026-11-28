/*
 * XREFs of ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x18026A9C8
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18026A1AC (_Microsoft--Diagnostics--MetadataEngine--InitializeEventBasedMetadata_--_6_--_lambda_1_--operato.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800FE21C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180269BD8 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@_ea_180269BD8.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::RegisterForEventUpdates(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  float *v5; // rbp
  __int64 v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // r9
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(__int64 **)(*a2 + 24LL);
  v4 = *(__int64 **)(*a2 + 16LL);
  if ( v4 != v3 )
  {
    v5 = (float *)(a1 + 120);
    do
    {
      v10 = *v4;
      v6 = std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::_Try_emplace<Microsoft::Diagnostics::ITriggerDef const *,>(
             v5,
             (__int64)v9,
             &v10);
      v7 = *(_QWORD **)(*(_QWORD *)v6 + 32LL);
      if ( v7 == *(_QWORD **)(*(_QWORD *)v6 + 40LL) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (_QWORD *)(*(_QWORD *)v6 + 24LL),
          *(char **)(*(_QWORD *)v6 + 32LL),
          a2);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v7,
          a2);
        *(_QWORD *)(v8 + 32) += 16LL;
      }
      v4 += 2;
    }
    while ( v4 != v3 );
  }
}

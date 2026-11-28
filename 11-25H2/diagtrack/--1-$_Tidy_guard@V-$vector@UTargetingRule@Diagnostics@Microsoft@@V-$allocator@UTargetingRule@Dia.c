/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18027AEB0
 * Callers:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x18027A300 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Construct_n_Microsoft::Diagnostics::TargetingRule_const___Microsoft::Diagnostics::TargetingRule_const____::_1_::dtor$0 @ 0x18037028A (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagno_ea_18037028A.c)
 * Callees:
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18019221C (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy(v1);
}

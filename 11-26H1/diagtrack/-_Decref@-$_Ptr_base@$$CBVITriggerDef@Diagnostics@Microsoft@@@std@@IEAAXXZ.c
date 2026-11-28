/*
 * XREFs of ?_Decref@?$_Ptr_base@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@IEAAXXZ @ 0x1800EFCBC
 * Callers:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800F0398 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache_::_1_::dtor$0 @ 0x180367E1F (_Microsoft--Diagnostics--TriggerAggregator--RemoveAggregateDataFromCache_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache_::_1_::dtor$0 @ 0x180368843 (_Microsoft--Diagnostics--TriggerAggregator--GetAggregateDataFromCache_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable_::_1_::dtor$1 @ 0x180368A3E (_Microsoft--Diagnostics--TriggerAggregator--LogAggregationTable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$5 @ 0x180369C70 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$5_0 @ 0x180369E18 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$5_0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$1 @ 0x180374345 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$6 @ 0x1803767CC (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Ptr_base<Microsoft::Diagnostics::ITriggerDef const>::_Decref(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return result;
}

/*
 * XREFs of ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012650C
 * Callers:
 *     ??$_Construct_in_place@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAUAggregateEventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800B2ADC (--$_Construct_in_place@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAUAggregateE.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180126464 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x180083EAC (--0-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ??0?$map@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x18010AA84 (--0-$map@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pair@$$CB_KUAg.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::AggregateEventMetadata *__fastcall Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = -1;
  *((_BYTE *)this + 24) = 0;
  std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>((__int64 *)this + 4);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 6);
  std::map<unsigned __int64,Microsoft::Diagnostics::AggregateField>::map<unsigned __int64,Microsoft::Diagnostics::AggregateField>((_QWORD *)this + 8);
  *((_DWORD *)this + 20) = 0;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_WORD *)this + 44) = 0;
  return this;
}

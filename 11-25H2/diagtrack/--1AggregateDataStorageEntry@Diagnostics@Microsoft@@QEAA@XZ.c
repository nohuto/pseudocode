/*
 * XREFs of ??1AggregateDataStorageEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011CE00
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddAggregateDataToCache_::_1_::dtor$1 @ 0x18035D92B (_Microsoft--Diagnostics--TriggerAggregator--AddAggregateDataToCache_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AggregateDataStorageEntry::~AggregateDataStorageEntry(
        Microsoft::Diagnostics::AggregateDataStorageEntry *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}

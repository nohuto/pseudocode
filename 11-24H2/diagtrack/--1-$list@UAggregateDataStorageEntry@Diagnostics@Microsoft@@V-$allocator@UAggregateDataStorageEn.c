/*
 * XREFs of ??1?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802D056C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$1 @ 0x180376297 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180071B4C (--$_Freenode@V-$allocator@U-$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@s.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::~list<Microsoft::Diagnostics::AggregateDataStorageEntry>(
        char **a1)
{
  char *v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = *a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *(_QWORD **)v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
        (__int64)a1,
        (__int64)v3);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}

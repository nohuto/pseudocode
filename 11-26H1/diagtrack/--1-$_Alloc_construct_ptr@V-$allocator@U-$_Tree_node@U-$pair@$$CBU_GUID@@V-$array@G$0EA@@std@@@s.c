/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180179670
 * Callers:
 *     _Microsoft::Diagnostics::ConsumerEventRateInfo::Insert_::_1_::dtor$2 @ 0x180367AA2 (_Microsoft--Diagnostics--ConsumerEventRateInfo--Insert_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger_::_1_::dtor$2 @ 0x180367AB4 (_Microsoft--Diagnostics--ConsumerDropRateMonitor--AddTrigger_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 176LL);
  return result;
}

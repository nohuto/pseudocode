/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016BC54
 * Callers:
 *     _std::list_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst__std::allocator_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst_____::_Emplace_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst____::_1_::dtor$1 @ 0x18036D7B0 (_std--list_std--shared_ptr_Microsoft--Diagnostics--TimeTriggerInst__std--allocator_std--shared_p.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 32LL);
  return result;
}

/*
 * XREFs of ??1?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CompactOverlayManager::ThreadSafeData::ThreadSafeData_::_1_::dtor$4
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::~list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        __int64 ***a1)
{
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)0x18);
}

/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180177ED0
 * Callers:
 *     ??1?$unordered_set@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEAA@XZ @ 0x180178030 (--1-$unordered_set@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U-$hash@V-$ComPtr@UIImmersiveMo.c)
 *     ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ @ 0x180178124 (--1ThreadSafeData@CompactOverlayManager@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180177E00 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::~_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>>>(
    (__int64)v2,
    *(__int64 ***)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (struct std::nothrow_t *)0x18);
}

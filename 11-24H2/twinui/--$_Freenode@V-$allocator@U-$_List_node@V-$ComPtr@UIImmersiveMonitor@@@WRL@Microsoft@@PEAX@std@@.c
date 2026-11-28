/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180108824
 * Callers:
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x180037C18 (-SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 *     ??$_Erase@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@AEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800FC678 (--$_Erase@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImm.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180178790 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2 + 2);
  std::_Deallocate<16,0>(a2, (struct std::nothrow_t *)0x18);
}

/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180106B80
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C26F0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ @ 0x180178AB4 (--1ThreadSafeData@CompactOverlayManager@@QEAA@XZ.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FDB74 (--$_Freenode@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX.c)
 */

void __fastcall std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx

  *a2[1] = 0LL;
  v2 = *a2;
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
        a1,
        (__int64)v2);
      v2 = v3;
    }
    while ( v3 );
  }
}

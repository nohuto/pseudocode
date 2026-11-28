/*
 * XREFs of ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180102840
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180036E40 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800370B0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___ @ 0x18010D82C (wil--details--ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___--_ScopeExitFn__lambda_da2d.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FDAC4 (--$_Freenode@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180178964 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::ClearFullscreenListenerForMonitor(
        CompactOverlayManager *this,
        struct IUnknown *a2)
{
  char *v3; // rbp
  _RTL_CRITICAL_SECTION *v4; // rsi
  __int64 *v5; // rdi
  __int64 i; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (char *)this + 728;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 816));
  v5 = (__int64 *)*((_QWORD *)v3 + 9);
  for ( i = *v5;
        (__int64 *)i != v5 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(i + 16) + 32LL), a2);
        i = *(_QWORD *)i )
  {
    ;
  }
  if ( i != *((_QWORD *)v3 + 9) )
  {
    v7 = FullscreenEventListener::Unregister(*(FullscreenEventListener **)(i + 16));
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x280,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v7);
      if ( v4 )
        LeaveCriticalSection(v4);
      return v8;
    }
    **(_QWORD **)(i + 8) = *(_QWORD *)i;
    v10 = *(_QWORD *)i;
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(i + 8);
    --*((_QWORD *)v3 + 10);
    std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
      v10,
      i);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}

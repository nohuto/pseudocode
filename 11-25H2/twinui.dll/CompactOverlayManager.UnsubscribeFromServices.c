/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::UnsubscribeFromServices(
        CompactOverlayManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  int v6; // eax
  Concurrency::details::_RefCounter *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Concurrency::details::_RefCounter *v10; // [rsp+50h] [rbp+8h] BYREF

  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 168));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 296));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 424));
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 552));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 784));
  v4 = (__int64 ***)*((_QWORD *)this + 96);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    v6 = FullscreenEventListener::Unregister((FullscreenEventListener *)i[2]);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        328LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v10 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 85);
  *((_QWORD *)this + 85) = 0LL;
  Windows::Internal::ComTaskPool::QueueTask__lambda_de249b772af4dcf941c8972c2c6ecfd0___(v3, &v10);
  v7 = v10;
  if ( v10 )
  {
    Concurrency::details::_RefCounter::_Destroy(v10);
  }
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
    (__int64)v7,
    *((_QWORD ***)this + 96));
  **((_QWORD **)this + 96) = *((_QWORD *)this + 96);
  *(_QWORD *)(*((_QWORD *)this + 96) + 8LL) = *((_QWORD *)this + 96);
  *((_QWORD *)this + 97) = 0LL;
  std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::clear((__int64)this + 704);
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  if ( this != (CompactOverlayManager *)-784LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 784));
  }
  return 0LL;
}

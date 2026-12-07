/*
 * XREFs of ??1HolographicDriverDetectedWatcher@Mirage@Windows@@QEAA@XZ
 * Callers:
 *     ??1CAnalogCompositorManager@@AEAA@XZ
 *     _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$1
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall Windows::Mirage::HolographicDriverDetectedWatcher::~HolographicDriverDetectedWatcher(
        Windows::Mirage::HolographicDriverDetectedWatcher *this,
        struct wil::details::event_watcher_state *a2)
{
  CONFIGRET v3; // eax
  DWORD v4; // eax
  __int64 v5; // r8
  struct wil::details::event_watcher_state *v6; // rdx
  void *v7; // rdx
  wil::details *v8; // rcx
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 4) )
  {
    v3 = CM_Unregister_Notification();
    v4 = CM_MapCrToWin32Err(v3, 0x507u);
    if ( v4 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, 101LL, v5, (const char *)v4, v9);
    }
    *((_QWORD *)this + 4) = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>(
    (_TP_WAIT ***)this + 3,
    a2);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>(
    (_TP_WAIT ***)this + 2,
    v6);
  v8 = (wil::details *)*((_QWORD *)this + 1);
  if ( v8 )
  {
    wil::details::CloseHandle(v8, v7);
  }
  if ( *(_QWORD *)this )
  {
    wil::details::CloseHandle(*(wil::details **)this, v7);
  }
}

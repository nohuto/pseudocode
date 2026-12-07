/*
 * XREFs of ??1CApplicabilityCacheMonitor@@EEAA@XZ
 * Callers:
 *     ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(
        CApplicabilityCacheMonitor *this,
        struct wil::details::event_watcher_state *a2)
{
  *(_QWORD *)this = &CApplicabilityCacheMonitor::`vftable';
  if ( *((_QWORD *)this + 3) )
  {
    UnregisterScaleChangeEvent();
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>(
    (_TP_WAIT ***)this + 2,
    a2);
  *((_DWORD *)this + 3) = -1073741823;
}

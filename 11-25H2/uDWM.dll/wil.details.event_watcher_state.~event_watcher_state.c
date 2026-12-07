/*
 * XREFs of ??1event_watcher_state@details@wil@@QEAA@XZ
 * Callers:
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall wil::details::event_watcher_state::~event_watcher_state(_TP_WAIT **this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>(this + 16);
  v3 = this[15];
  if ( v3 )
  {
    wil::details::CloseHandle(v3, v2);
  }
  wistd::function<void (int const &)>::~function<void (int const &)>((__int64)this);
}

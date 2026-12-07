/*
 * XREFs of ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z
 * Callers:
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ?delete_event_watcher_state@details@wil@@YAXPEAUevent_watcher_state@12@@Z
 * Callees:
 *     ??1event_watcher_state@details@wil@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

_TP_WAIT **__fastcall wil::details::event_watcher_state::`scalar deleting destructor'(_TP_WAIT **this)
{
  const struct std::nothrow_t *v2; // rdx

  wil::details::event_watcher_state::~event_watcher_state(this);
  CDisplayBlackCurtainAnimatedVisual::operator delete(this, v2);
  return this;
}

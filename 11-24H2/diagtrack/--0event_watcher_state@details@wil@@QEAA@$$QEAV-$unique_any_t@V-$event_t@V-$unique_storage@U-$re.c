/*
 * XREFs of ??0event_watcher_state@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x180319BC4
 * Callers:
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x18031BEFC (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_w.c)
 * Callees:
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z @ 0x1800B4190 (--0-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall wil::details::event_watcher_state::event_watcher_state(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax

  wistd::function<void (void)>::function<void (void)>(a1, a3);
  *(_QWORD *)(a1 + 120) = *a2;
  result = a1;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}

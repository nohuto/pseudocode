/*
 * XREFs of ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18012EA54
 * Callers:
 *     ?InitializeRegistryWatcher@CVoiceTypingBooleanSetting@Speech@SystemSettings@@AEAAJXZ @ 0x18012ABF0 (-InitializeRegistryWatcher@CVoiceTypingBooleanSetting@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ @ 0x18012AD88 (-InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAutoplayEnabled@DataModel@SystemSettings@@QEAAJXZ @ 0x180226E78 (-RuntimeClassInitialize@CAutoplayEnabled@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@PowerMode@ContinuumSetting@SystemSettings@@QEAAJXZ @ 0x180248DB0 (-RuntimeClassInitialize@PowerMode@ContinuumSetting@SystemSettings@@QEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180272DBC (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180273028 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1802731DC (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18012DBC8 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_registry_watcher(_QWORD *a1, HKEY a2, const WCHAR *a3, char a4, __int64 a5)
{
  *a1 = 0LL;
  wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    (__int64)a1,
    a2,
    a3,
    a4,
    a5);
  return a1;
}

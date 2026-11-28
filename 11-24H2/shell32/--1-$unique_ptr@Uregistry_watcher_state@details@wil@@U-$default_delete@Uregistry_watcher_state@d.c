/*
 * XREFs of ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x18059D4F0
 * Callers:
 *     _wil::registry_watcher_t_wil::details::unique_storage_wil::details::resource_policy_wil::details::registry_watcher_state___void_(__cdecl_)(wil::details::registry_watcher_state__)_&wil::details::delete_registry_watcher_state_wistd::integral_constant_unsigned___int64_2__wil::details::registry_watcher_state___wil::details::registry_watcher_state___0_std::nullptr_t____wil::err_returncode_policy_::create_common_::_1_::dtor$1 @ 0x1805F51A7 (_wil--registry_watcher_t_wil--details--unique_storage_wil--details--resource_policy_ea_1805F51A7.c)
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18059D9CC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

wil::details::registry_watcher_state *__fastcall wistd::unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>::~unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>(
        wil::details::registry_watcher_state **a1,
        unsigned int a2)
{
  wil::details::registry_watcher_state *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (wil::details::registry_watcher_state *)wil::details::registry_watcher_state::`scalar deleting destructor'(
                                                     result,
                                                     a2);
  return result;
}

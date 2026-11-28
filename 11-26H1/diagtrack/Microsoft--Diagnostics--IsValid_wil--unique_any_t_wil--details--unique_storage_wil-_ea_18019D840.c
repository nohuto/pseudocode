/*
 * XREFs of Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x18019D840
 * Callers:
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x180259C2C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int____cdecl___void_____CloseHandle_______(
        _QWORD *a1)
{
  char result; // al

  result = 0;
  if ( *a1 != -1LL )
  {
    if ( *a1 )
      return 1;
  }
  return result;
}

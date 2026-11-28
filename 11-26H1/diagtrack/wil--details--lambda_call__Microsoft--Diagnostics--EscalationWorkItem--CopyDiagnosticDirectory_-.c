/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___ @ 0x1802BF910
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$7 @ 0x180384D5F (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$7.c)
 * Callees:
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl(void__)_&CloseHandle_______ @ 0x1801FC46C (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil-_ea_1801FC46C.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802C3F8C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______(*(_QWORD **)a1) )
      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  }
}

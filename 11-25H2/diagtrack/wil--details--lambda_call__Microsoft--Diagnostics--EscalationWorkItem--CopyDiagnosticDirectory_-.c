/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___ @ 0x180284678
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$7 @ 0x180370CBC (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$7.c)
 * Callees:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180289198 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_3_::_lambda_1___(
        __int64 a1)
{
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = **(_QWORD **)a1 - 1LL;
    if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
      return Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  }
  return result;
}

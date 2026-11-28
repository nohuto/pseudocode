/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___ @ 0x18027EAC0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_1_::dtor$0 @ 0x180382C57 (_Microsoft--Diagnostics--UtcApiManager--UnloadExporters_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1_::operator() @ 0x18027FD54 (_Microsoft--Diagnostics--UtcApiManager--UnloadExporters_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1_::operator()();
  }
  return result;
}

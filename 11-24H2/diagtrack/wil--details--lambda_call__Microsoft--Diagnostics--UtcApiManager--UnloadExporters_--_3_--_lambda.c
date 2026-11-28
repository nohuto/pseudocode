/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1___ @ 0x18023ACD8
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_1_::dtor$0 @ 0x18036EDAA (_Microsoft--Diagnostics--UtcApiManager--UnloadExporters_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::UtcApiManager::UnloadExporters_::_3_::_lambda_1_::operator() @ 0x18023BF28 (_Microsoft--Diagnostics--UtcApiManager--UnloadExporters_--_3_--_lambda_1_--operator().c)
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

/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_1___ @ 0x18027E8EC
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$1 @ 0x18038220D (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$1.c)
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z @ 0x1801A4EB8 (--$-9V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_1___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(_QWORD **)a1)
      && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x1449,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
    }
  }
}

/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_2_::_lambda_1___ @ 0x18018E978
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x18035D973 (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_2_::_lambda_1___(
        unsigned int **a1)
{
  unsigned int *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x10DA,
             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}

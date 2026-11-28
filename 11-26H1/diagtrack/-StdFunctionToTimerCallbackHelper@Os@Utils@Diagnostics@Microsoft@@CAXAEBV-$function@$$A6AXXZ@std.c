/*
 * XREFs of ?StdFunctionToTimerCallbackHelper@Os@Utils@Diagnostics@Microsoft@@CAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1802518BC
 * Callers:
 *     ?StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802518A0 (-StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18013CED4 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallbackHelper(__int64 a1)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    result = std::_Func_class<void,>::operator()(a1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xEED,
             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             v1);
  }
  return result;
}

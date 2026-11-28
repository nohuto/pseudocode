/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1_::operator() @ 0x18010CFBC
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1___ @ 0x18010CF9C (wil--details--lambda_call__Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimo.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

ULONGLONG __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1_::operator()(
        ULONGLONG *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  ULONGLONG result; // rax
  __int64 v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  if ( !*(_QWORD *)*a1 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473090, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v5 = xmmword_180473090;
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    result = 0x346DC5D63886594BLL * UnbiasedTime;
    *(_QWORD *)(v5 + 192) = UnbiasedTime / 0x2710;
  }
  return result;
}

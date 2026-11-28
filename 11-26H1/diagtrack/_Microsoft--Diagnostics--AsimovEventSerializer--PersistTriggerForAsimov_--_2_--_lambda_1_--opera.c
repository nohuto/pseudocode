/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1_::operator() @ 0x1800B26AC
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1___ @ 0x1800B268C (wil--details--lambda_call__Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimo.c)
 * Callees:
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z @ 0x1800B328C (-store@-$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_2_::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *result; // rax
  __int64 v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  result = (_QWORD *)*a1;
  if ( !*(_QWORD *)*a1 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v5 = xmmword_180488400;
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    return (_QWORD *)std::_Atomic_storage<unsigned __int64,8>::store(v5 + 240, UnbiasedTime / 0x2710, 3LL);
  }
  return result;
}

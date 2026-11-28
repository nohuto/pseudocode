/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___ @ 0x1801F5FF8
 * Callers:
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_1_::dtor$1 @ 0x180377258 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x1801A4AE4 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(
             (Microsoft::Diagnostics::TraceSlotSafeWrapper **)a1,
             a2,
             a3,
             a4);
  }
  return result;
}

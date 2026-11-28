/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Tracer::StartTracingImpl_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::StartTracingImpl_::_3_::_lambda_1___ @ 0x18018ED38
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$0 @ 0x18035B7A1 (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192D28 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::Tracer::StartTracingImpl_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::StartTracingImpl_::_3_::_lambda_1___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  LOBYTE(a2) = 0;
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::Tracer::CancelTracing(*(_QWORD *)a1, a2);
  }
  return result;
}

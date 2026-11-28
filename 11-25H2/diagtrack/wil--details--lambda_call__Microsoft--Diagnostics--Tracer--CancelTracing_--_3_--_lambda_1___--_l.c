/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Tracer::CancelTracing_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::CancelTracing_::_3_::_lambda_1___ @ 0x18018F1D8
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$0 @ 0x180362441 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall wil::details::lambda_call__Microsoft::Diagnostics::Tracer::CancelTracing_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::CancelTracing_::_3_::_lambda_1___(
        _BYTE *a1)
{
  _BYTE *result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    **(_BYTE **)a1 = 0;
    result = *(_BYTE **)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 112LL) = 0;
  }
  return result;
}

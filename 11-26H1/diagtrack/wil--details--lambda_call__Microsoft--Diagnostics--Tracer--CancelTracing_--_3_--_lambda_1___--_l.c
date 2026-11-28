/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Tracer::CancelTracing_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::CancelTracing_::_3_::_lambda_1___ @ 0x1801F5920
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$0 @ 0x180373C28 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$0.c)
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
    *(_DWORD *)(*(_QWORD *)a1 + 160LL) = 0;
  }
  return result;
}

/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_3_::_lambda_1___ @ 0x18018D82C
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$1 @ 0x18035D05C (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::details::lambda_call__Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_3_::_lambda_1___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 136LL) + 136LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL));
  }
  return result;
}

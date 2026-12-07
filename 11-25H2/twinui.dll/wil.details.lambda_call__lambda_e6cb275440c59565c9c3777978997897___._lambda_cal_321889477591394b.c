/*
 * XREFs of wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___
 * Callers:
 *     _DragViewEventSource::DragEnter_::_1_::dtor$0
 *     _DragViewEventSource::DragOver_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___(
        _QWORD **a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 48LL))(**a1, *(unsigned int *)a1[1]);
  }
  return result;
}

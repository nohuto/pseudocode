/*
 * XREFs of _lambda_1ca6d3b9741ac002af2800944eb3b6fa_::_lambda_1ca6d3b9741ac002af2800944eb3b6fa_
 * Callers:
 *     DxgkSetIndirectDisplayRenderAdapter
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_1ca6d3b9741ac002af2800944eb3b6fa_::_lambda_1ca6d3b9741ac002af2800944eb3b6fa_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}

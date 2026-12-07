/*
 * XREFs of _lambda_811c6b5111f098a076d9a69a173aa394_::_lambda_811c6b5111f098a076d9a69a173aa394_
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_811c6b5111f098a076d9a69a173aa394_::_lambda_811c6b5111f098a076d9a69a173aa394_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[2] = *a4;
  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  return result;
}

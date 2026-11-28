/*
 * XREFs of _lambda_811c6b5111f098a076d9a69a173aa394_::_lambda_811c6b5111f098a076d9a69a173aa394_ @ 0x1802D9D28
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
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

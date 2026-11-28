/*
 * XREFs of _lambda_f83a87faa9f17ab281561cff14cdfd7a_::_lambda_f83a87faa9f17ab281561cff14cdfd7a_ @ 0x1802D7834
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_f83a87faa9f17ab281561cff14cdfd7a_::_lambda_f83a87faa9f17ab281561cff14cdfd7a_(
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

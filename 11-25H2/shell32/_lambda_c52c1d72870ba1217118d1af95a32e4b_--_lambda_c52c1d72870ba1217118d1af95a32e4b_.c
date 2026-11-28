/*
 * XREFs of _lambda_c52c1d72870ba1217118d1af95a32e4b_::_lambda_c52c1d72870ba1217118d1af95a32e4b_ @ 0x180471DF4
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801A6430 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_c52c1d72870ba1217118d1af95a32e4b_::_lambda_c52c1d72870ba1217118d1af95a32e4b_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  a1[5] = a7;
  a1[6] = a8;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}

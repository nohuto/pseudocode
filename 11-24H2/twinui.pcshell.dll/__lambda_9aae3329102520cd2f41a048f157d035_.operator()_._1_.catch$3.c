/*
 * XREFs of __lambda_9aae3329102520cd2f41a048f157d035_::operator()_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_9aae3329102520cd2f41a048f157d035_::operator()_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_OWORD *)(a2 + 32) = 0LL;
  __ExceptionPtrCreate((void *)(a2 + 32));
  __ExceptionPtrCurrentException(a2 + 32);
  __ExceptionPtrAssign(**(_QWORD **)(a2 + 64), a2 + 32);
  __ExceptionPtrDestroy(a2 + 32);
  return 0LL;
}

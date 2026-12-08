/*
 * XREFs of wistd::__function::__func__lambda_383a1ad20d5032ad96979058c699feb6__void___cdecl(unsigned_long_const_&)_::__func__lambda_383a1ad20d5032ad96979058c699feb6__void___cdecl(unsigned_long_const_&)_
 * Callers:
 *     ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 *     wistd::__function::__func__lambda_383a1ad20d5032ad96979058c699feb6__void___cdecl(unsigned_long_const_&)_::__move
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_383a1ad20d5032ad96979058c699feb6__void___cdecl_unsigned_long_const____::__func__lambda_383a1ad20d5032ad96979058c699feb6__void___cdecl_unsigned_long_const____(
        _QWORD *a1,
        HSTRING_HEADER *a2)
{
  *a1 = &off_1807BDEA0;
  a1[1] = 0LL;
  if ( a1 + 1 != (_QWORD *)a2 )
  {
    a1[1] = a2->Reserved.Reserved1;
    a2->Reserved.Reserved1 = 0LL;
  }
  return a1;
}

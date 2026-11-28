/*
 * XREFs of wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(unsigned_long_const_&)_::__clone @ 0x1801D54B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::__clone(
        __int64 a1,
        __int64 a2))(void *)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 v3; // rcx

  result = &off_1803D5D80;
  *(_QWORD *)a2 = &off_1803D5D80;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v3;
  if ( v3 )
    return (__int64 (__fastcall **)(void *))Microsoft::WRL::Details::SafeUnknownIncrementReference(
                                              (Microsoft::WRL::Details *)(v3 + 204),
                                              (volatile int *)a2);
  return result;
}

/*
 * XREFs of wistd::__function::__func__lambda_56f82e2d72bc142b92699b1566ad23a5__void___cdecl(unsigned_long_const_&)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::__function::__func__lambda_56f82e2d72bc142b92699b1566ad23a5__void___cdecl_unsigned_long_const____::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  Microsoft::WRL::Details *v3; // rcx
  __int64 (*v4)(void); // rax

  *a2 = &off_18078B8A8;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  v3 = *(Microsoft::WRL::Details **)(a1 + 16);
  a2[2] = v3;
  if ( v3 )
  {
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      return Microsoft::WRL::Details::SafeUnknownIncrementReference(
               v3,
               (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      return v4();
    }
  }
  return result;
}

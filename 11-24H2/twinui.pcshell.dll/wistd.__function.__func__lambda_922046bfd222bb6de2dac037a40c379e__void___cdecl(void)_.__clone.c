/*
 * XREFs of wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  Microsoft::WRL::Details *v3; // rcx
  __int64 (*v4)(void); // rax

  *a2 = &off_1807994F0;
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

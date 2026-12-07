/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0ede58c2c1b108ad391f2f991410aee6__wil::com_ptr_t_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_wil::err_exception_policy__unsigned_int_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_0ede58c2c1b108ad391f2f991410aee6__wil::com_ptr_t_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_wil::err_exception_policy__unsigned_int_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  Microsoft::WRL::Details *v4; // rcx
  void (*v5)(void); // rax

  *a2 = off_1807A2228;
  v4 = *(Microsoft::WRL::Details **)(a1 + 8);
  a2[1] = v4;
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v4,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v5();
    }
  }
  a2[2] = *(_QWORD *)(a1 + 16);
  return a2;
}

/*
 * XREFs of wistd::__function::__func__lambda_6d40068e29e52cf8b7ab4f88c0f06b6d__void___cdecl(enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const_&)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_6d40068e29e52cf8b7ab4f88c0f06b6d__void___cdecl_enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const____::__clone(
        __int64 a1,
        _QWORD *a2))(void *)
{
  __int64 (__fastcall **result)(void *); // rax
  Microsoft::WRL::Details *v3; // rcx
  __int64 (*v4)(void); // rax

  result = &off_1807BD2E0;
  *a2 = &off_1807BD2E0;
  v3 = *(Microsoft::WRL::Details **)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
  {
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      return (__int64 (__fastcall **)(void *))Microsoft::WRL::Details::SafeUnknownIncrementReference(
                                                v3,
                                                (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      return (__int64 (__fastcall **)(void *))v4();
    }
  }
  return result;
}

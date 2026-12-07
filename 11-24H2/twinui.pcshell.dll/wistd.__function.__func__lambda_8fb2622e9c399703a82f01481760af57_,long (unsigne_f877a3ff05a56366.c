/*
 * XREFs of ?__clone@?$__func@V_lambda_8fb2622e9c399703a82f01481760af57_@@$$A6AJI_K_J@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJI_K_J@Z@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func<_lambda_8fb2622e9c399703a82f01481760af57_,long (unsigned int,unsigned __int64,__int64)>::__clone(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Details *v4; // rcx
  void (*v5)(void); // rax
  __int64 result; // rax

  *(_QWORD *)a2 = &wistd::__function::__func<_lambda_548464be655e837fe70a6c635a8d08fa_,long (unsigned int,unsigned __int64,__int64)>::`vftable';
  v4 = *(Microsoft::WRL::Details **)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v4;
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
  result = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 16) = result;
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}

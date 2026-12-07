/*
 * XREFs of ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d93655bd33d44513d4ad201382c30aa7_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?UpdateScaleContext@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wistd::function<void (void)>::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  void (*v4)(void); // rax

  v3 = *(_QWORD *)(a1 + 112);
  if ( !v3 )
  {
    __fastfail(7u);
  }
  v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
  if ( (char *)v4 == (char *)UpdateScaleContext )
  {
    UpdateScaleContext(v3, (__int64)UpdateScaleContext, a3);
  }
  else
  {
    v4();
  }
}

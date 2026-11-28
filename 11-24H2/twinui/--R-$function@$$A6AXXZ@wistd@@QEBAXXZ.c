/*
 * XREFs of ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x1800AE554
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d93655bd33d44513d4ad201382c30aa7_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800C1F80 (-_lambda_invoker_cdecl_@_lambda_d93655bd33d44513d4ad201382c30aa7_@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::function<void (void)>::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  void (*v4)(void); // rax

  v3 = *(_QWORD *)(a1 + 112);
  if ( !v3 )
    __fastfail(7u);
  v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
  if ( (char *)v4 == (char *)UpdateScaleContext )
    UpdateScaleContext(v3, (__int64)UpdateScaleContext, a3);
  else
    v4();
}

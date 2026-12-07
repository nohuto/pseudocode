/*
 * XREFs of ??R?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 * Callees:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void *a2,
        size_t a3,
        void *a4,
        ...)
{
  __int64 v4; // rcx
  char (__fastcall *v5)(__int64, void **, size_t *, void **, size_t *, unsigned int *); // rax
  void *v7; // [rsp+40h] [rbp-20h] BYREF
  void *v8; // [rsp+48h] [rbp-18h] BYREF
  size_t v9; // [rsp+50h] [rbp-10h] BYREF
  size_t v10; // [rsp+90h] [rbp+30h] BYREF
  va_list va; // [rsp+90h] [rbp+30h]
  va_list va1; // [rsp+98h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v10 = va_arg(va1, _QWORD);
  v4 = *(_QWORD *)(a1 + 112);
  v8 = a2;
  v9 = a3;
  v7 = a4;
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = *(char (__fastcall **)(__int64, void **, size_t *, void **, size_t *, unsigned int *))(*(_QWORD *)v4 + 32LL);
  if ( v5 == wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator() )
  {
    return wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
             v4,
             &v8,
             &v9,
             &v7,
             (size_t *)va,
             (unsigned int *)va1);
  }
  else
  {
    return v5(v4, &v8, &v9, &v7, (size_t *)va, (unsigned int *)va1);
  }
}

/*
 * XREFs of ?FindByUserAndGTChangeIdAndTileViewQueryFilter@?$consume_Windows_Internal_StateRepository_ITileViewStatics@UITileViewStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@_JAEBUTileViewQueryFilter@5673@@Z @ 0x1804B52D8
 * Callers:
 *     ??R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1804B394C (--R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_ITileViewStatics<winrt::Windows::Internal::StateRepository::ITileViewStatics>::FindByUserAndGTChangeIdAndTileViewQueryFilter(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64, _QWORD **); // rax
  int v11; // eax
  _QWORD *result; // rax
  int v13; // [rsp+34h] [rbp-34h] BYREF
  int v14; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h]
  _QWORD *v16; // [rsp+50h] [rbp-18h] BYREF

  v16 = a2;
  v5 = *a1;
  v16 = 0LL;
  v14 = 0;
  v8 = *a5;
  v9 = *a3;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD **))(*(_QWORD *)v5 + 224LL);
  v15 = 0LL;
  v11 = v10(v5, v9, a4, v8, &v16);
  winrt::check_hresult(&v13, v11, (__int64)&v14);
  result = a2;
  *a2 = v16;
  return result;
}

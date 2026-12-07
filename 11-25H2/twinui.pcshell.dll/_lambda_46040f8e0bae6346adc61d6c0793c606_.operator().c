/*
 * XREFs of ??R_lambda_46040f8e0bae6346adc61d6c0793c606_@@QEBA@AEBUIInputAnimationTargetStatics@Input@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_46040f8e0bae6346adc61d6c0793c606_@@@?$factory_cache_entry@UInputAnimationTarget@Input@Internal@UI@Windows@winrt@@UIInputAnimationTargetStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_46040f8e0bae6346adc61d6c0793c606_@@@Z
 *     ?GetInputAnimationObject@InputAnimationTarget@Input@Internal@UI@Windows@winrt@@SA@AEBUCompositor@Composition@456@AEBUGestureAnimationData@23456@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_46040f8e0bae6346adc61d6c0793c606_::operator()(__int64 a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // r10
  __int128 *v4; // r8
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64 *, __int64, __int128 *, __int64 *); // rax
  signed int v10; // eax
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-28h] BYREF
  __int128 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = a2;
  v3 = *a3;
  v4 = *(__int128 **)(a1 + 8);
  v15 = 0LL;
  v6 = *(__int64 **)a1;
  v13 = 0;
  v7 = *v3;
  v14 = 0LL;
  v8 = *v6;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64 *))(v7 + 56);
  v12 = *v4;
  v10 = v9(v3, v8, &v12, &v15);
  winrt::check_hresult((signed int *)&v16, v10, &v13);
  *a2 = v15;
  return a2;
}

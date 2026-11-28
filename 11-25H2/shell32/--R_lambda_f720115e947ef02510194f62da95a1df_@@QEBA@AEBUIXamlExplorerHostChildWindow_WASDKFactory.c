/*
 * XREFs of ??R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory@XamlExplorerHost@Shell@Internal@Windows@winrt@@@Z @ 0x1804C86BC
 * Callers:
 *     ??$call@AEAV_lambda_f720115e947ef02510194f62da95a1df_@@@?$factory_cache_entry@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDKFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f720115e947ef02510194f62da95a1df_@@@Z @ 0x1804C65D0 (--$call@AEAV_lambda_f720115e947ef02510194f62da95a1df_@@@-$factory_cache_entry@UXamlExplorerHostC.c)
 *     ??0XamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@param@5@@Z @ 0x1804C7AA0 (--0XamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUh.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_f720115e947ef02510194f62da95a1df_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v4; // rax
  __int64 *v5; // rcx
  __int64 *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  _QWORD *result; // rax
  int v13; // [rsp+34h] [rbp-34h] BYREF
  int v14; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h]
  _QWORD *v16; // [rsp+50h] [rbp-18h] BYREF

  v16 = a2;
  v4 = *a1;
  v5 = *a3;
  v16 = 0LL;
  v7 = a1[1];
  v8 = *v4;
  v9 = *v5;
  v14 = 0;
  v10 = *v7;
  v15 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD **))(v9 + 48))(v5, v8, v10, &v16);
  winrt::check_hresult(&v13, v11, (__int64)&v14);
  result = a2;
  *a2 = v16;
  return result;
}

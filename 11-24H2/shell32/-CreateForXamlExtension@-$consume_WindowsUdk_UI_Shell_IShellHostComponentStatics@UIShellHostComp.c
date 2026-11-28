/*
 * XREFs of ?CreateForXamlExtension@?$consume_WindowsUdk_UI_Shell_IShellHostComponentStatics@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@00@Z @ 0x180473CF8
 * Callers:
 *     ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x180472A28 (--R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@Windo.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IShellHostComponentStatics<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::CreateForXamlExtension(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64, _QWORD **); // rax
  __int64 v12; // rdx
  int v13; // eax
  _QWORD *result; // rax
  int v15; // [rsp+34h] [rbp-34h] BYREF
  int v16; // [rsp+38h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-28h]
  _QWORD *v18; // [rsp+50h] [rbp-18h] BYREF

  v18 = a2;
  v5 = *a1;
  v18 = 0LL;
  v16 = 0;
  v9 = *a5;
  v10 = *a4;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD **))(*(_QWORD *)v5 + 56LL);
  v12 = *a3;
  v17 = 0LL;
  v13 = v11(v5, v12, v10, v9, &v18);
  winrt::check_hresult(&v15, v13, (__int64)&v16);
  result = a2;
  *a2 = v18;
  return result;
}

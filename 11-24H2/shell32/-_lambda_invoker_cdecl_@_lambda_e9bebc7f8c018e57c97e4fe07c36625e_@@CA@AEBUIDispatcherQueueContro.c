/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@CA@AEBUIDispatcherQueueControllerStatics@System@Windows@winrt@@@Z @ 0x18046EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const struct winrt::Windows::System::IDispatcherQueueControllerStatics *__fastcall _lambda_e9bebc7f8c018e57c97e4fe07c36625e_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::System::IDispatcherQueueControllerStatics *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  const struct winrt::Windows::System::IDispatcherQueueControllerStatics *result; // rax
  int v6; // [rsp+24h] [rbp-34h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = 0LL;
  v3 = *a2;
  v7 = 0;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v9);
  winrt::check_hresult(&v6, v4, (__int64)&v7);
  result = a1;
  *(_QWORD *)a1 = v9;
  return result;
}

/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ea5e3329626312b463edf2c9eea0dadc_@@CA@AEBUIGuidHelperStatics@Foundation@Windows@winrt@@@Z @ 0x18031C430
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const struct winrt::Windows::Foundation::IGuidHelperStatics *__fastcall _lambda_ea5e3329626312b463edf2c9eea0dadc_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IGuidHelperStatics *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]

  v7 = 0;
  *(_OWORD *)a1 = 0LL;
  v3 = *a2;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, const struct winrt::Windows::Foundation::IGuidHelperStatics *))(*(_QWORD *)v3 + 48LL))(
         v3,
         a1);
  winrt::check_hresult(&v6, v4, (__int64)&v7);
  return a1;
}

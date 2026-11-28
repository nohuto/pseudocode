/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4d3a7504db702d3919aece6d07cfe451_@@CA@AEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@Z @ 0x180125760
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall _lambda_4d3a7504db702d3919aece6d07cfe451_::_lambda_invoker_cdecl_(
        const struct winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)a1;
  v5 = 0;
  v7[0] = 0;
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 48LL))(v1, v7);
  winrt::check_hresult(&v4, v2, (__int64)&v5);
  return v7[0];
}

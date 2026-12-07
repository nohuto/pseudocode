/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c5531eb30e442e1349f82459eb3a7316_@@CA@AEBUIGameBarStatics@UI@Gaming@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall _lambda_c5531eb30e442e1349f82459eb3a7316_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Gaming::UI::IGameBarStatics *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]
  char v6; // [rsp+50h] [rbp+8h] BYREF
  signed int v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v6 = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 80LL))(v1, &v6);
  winrt::check_hresult(&v7, v2, &v4);
  return v6;
}

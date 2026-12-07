/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d77039633dfdff98825289adbe90194e_@@CA@AEBUIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics *__fastcall _lambda_d77039633dfdff98825289adbe90194e_::_lambda_invoker_cdecl_(
        const struct winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]
  const struct winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  v3 = *a2;
  v9 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 136LL))(v3, &v9);
  winrt::check_hresult((signed int *)&v8, v4, &v6);
  *(_QWORD *)a1 = v9;
  return a1;
}

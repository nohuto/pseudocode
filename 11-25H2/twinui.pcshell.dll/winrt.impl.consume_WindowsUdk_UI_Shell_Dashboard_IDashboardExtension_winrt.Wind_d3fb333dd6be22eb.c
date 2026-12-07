/*
 * XREFs of ?SetStartUpEvent@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4StartUpEvent@Dashboard@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     _lambda_0579bccad91acca18b16d94660945325_::operator()
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::SetStartUpEvent(
        __int64 *a1,
        __int128 *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 (__fastcall *v5)(__int64, __int128 *, __int64); // rax
  __int64 result; // rax
  __int64 v7; // r8
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]

  v3 = *a1;
  v4 = *a3;
  v9 = 0;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v3 + 104LL);
  v8 = *a2;
  result = v5(v3, &v8, v4);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v9, v7);
  }
  return result;
}

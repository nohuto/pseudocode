/*
 * XREFs of ?TryGetForWindowAsync@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModelStatics@UIWindowTabDataModelStatics@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@IAEBUUser@System@Windows@3@@Z
 * Callers:
 *     ??R_lambda_7591f65f5143d61a379239d524023c94_@@QEBA@AEBUIWindowTabDataModelStatics@Shell@UI@Internal@Windows@winrt@@@Z
 *     ?TryGetForWindowAsync@WindowTabDataModel@Shell@UI@Internal@Windows@winrt@@SA@IAEBUUser@System@56@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModelStatics<winrt::Windows::Internal::UI::Shell::IWindowTabDataModelStatics>::TryGetForWindowAsync(
        __int64 **a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  signed int v9; // eax
  __int64 v10; // r8
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v14 = 0LL;
  v12 = 0;
  v6 = *v4;
  v7 = a3;
  v8 = *a4;
  v13 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v6 + 48))(v4, v7, v8, &v14);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v12, v10);
  }
  *a2 = v14;
  return a2;
}

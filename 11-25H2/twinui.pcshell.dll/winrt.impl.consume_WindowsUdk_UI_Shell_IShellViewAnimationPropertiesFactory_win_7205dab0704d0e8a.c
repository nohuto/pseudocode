/*
 * XREFs of ?CreateInstance@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationPropertiesFactory@UIShellViewAnimationPropertiesFactory@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBUGestureAnimationData@Input@UI@WindowsUdk@3@@Z
 * Callers:
 *     ??0ShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@QEAA@_KAEBUGestureAnimationData@Input@234@@Z
 *     ??R_lambda_048acaf127f395b888e969740535bc64_@@QEBA@AEBUIShellViewAnimationPropertiesFactory@Shell@UI@WindowsUdk@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationPropertiesFactory<winrt::WindowsUdk::UI::Shell::IShellViewAnimationPropertiesFactory>::CreateInstance(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, __int128 *, __int64 *); // rax
  signed int v7; // eax
  __int64 v8; // r8
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-28h] BYREF
  __int128 v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a1;
  v13 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64 *))(*(_QWORD *)v4 + 48LL);
  v10 = *a4;
  v7 = v6(v4, a3, &v10, &v13);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  *a2 = v13;
  return a2;
}

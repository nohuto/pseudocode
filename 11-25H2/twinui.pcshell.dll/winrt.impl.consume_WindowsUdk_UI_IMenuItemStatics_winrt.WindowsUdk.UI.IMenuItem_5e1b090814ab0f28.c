/*
 * XREFs of ?CreateCommand@?$consume_WindowsUdk_UI_IMenuItemStatics@UIMenuItemStatics@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0AEBUFontIconInfo@UI@WindowsUdk@3@AEBU?$TypedEventHandler@UMenuItem@UI@WindowsUdk@winrt@@UMenuItemInvokedArgs@234@@Foundation@Windows@3@@Z
 * Callers:
 *     ??R_lambda_7c04563311270235dbf91af2d25c417e_@@QEBA@AEBUIMenuItemStatics@UI@WindowsUdk@winrt@@@Z
 *     ?CreateCommand@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@0AEBUFontIconInfo@234@AEBU?$TypedEventHandler@UMenuItem@UI@WindowsUdk@winrt@@UMenuItemInvokedArgs@234@@Foundation@Windows@4@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_IMenuItemStatics<winrt::WindowsUdk::UI::IMenuItemStatics>::CreateCommand(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 *a5,
        _QWORD *a6)
{
  __int64 v6; // rcx
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 *); // rax
  signed int v11; // eax
  __int64 v12; // r8
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF
  __int128 v15; // [rsp+50h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v6 = *a1;
  v16 = 0LL;
  v14 = 0;
  v9 = *a5;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL);
  v15 = 0LL;
  v11 = v10(v6, *a3, *a4, v9, *a6, &v16);
  if ( v11 < 0 )
  {
    winrt::throw_hresult(v11, &v14, v12);
  }
  *a2 = v16;
  return a2;
}

/*
 * XREFs of ??$get_activation_factory@UICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@winrt@@YA?AUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x1801ACE8C
 * Callers:
 *     ??$call@P6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyboardInputProfileManagerStatics@234567@@Z@?$factory_cache_entry@UCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@UICoreKeyboardInputProfileManagerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@2@AEBUICoreKeyboardInputProfileManagerStatics@456782@@Z@Z @ 0x1801ACD48 (--$call@P6A-AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyb.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180118530 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>(
        _QWORD *a1,
        _QWORD *a2)
{
  int v4; // [rsp+28h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]
  _QWORD *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  v4 = 0;
  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>,
    (__int64)&v7);
  winrt::check_hresult((int *)&v6, (int)v6, (__int64)&v4);
  *a1 = v7;
  return a1;
}

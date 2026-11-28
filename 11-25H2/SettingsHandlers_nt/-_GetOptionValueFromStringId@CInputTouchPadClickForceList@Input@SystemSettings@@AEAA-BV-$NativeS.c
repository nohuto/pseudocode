/*
 * XREFs of ?_GetOptionValueFromStringId@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021C55C
 * Callers:
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180219EC0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010EAE0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

_QWORD *__fastcall SystemSettings::Input::CInputTouchPadClickForceList::_GetOptionValueFromStringId(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbp
  __int64 *v7; // rdx

  *a2 = 0LL;
  v3 = a1 + 30;
  a2[1] = 0LL;
  a2[2] = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize((__int64)a2, a1 + 30);
  if ( std::wstring::_Equal(a3, L"SystemSettings_Input_Touch_ClickForce_Light") )
  {
    v7 = v3;
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize((__int64)a2, v7);
    return a2;
  }
  if ( std::wstring::_Equal(a3, L"SystemSettings_Input_Touch_ClickForce_Medium") )
  {
    v7 = a1 + 33;
    goto LABEL_7;
  }
  if ( std::wstring::_Equal(a3, L"SystemSettings_Input_Touch_ClickForce_Heavy") )
  {
    v7 = a1 + 36;
    goto LABEL_7;
  }
  return a2;
}

/*
 * XREFs of ?_GetOptionValueFromStringId@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C0D2C
 * Callers:
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BE7D0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x180046570 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800B4B14 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

_QWORD *__fastcall SystemSettings::Input::CInputTouchPadClickForceList::_GetOptionValueFromStringId(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v7; // rdx

  *a2 = 0LL;
  v4 = a1 + 240;
  a2[1] = 0LL;
  a2[2] = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize((__int64)a2, a1 + 240);
  if ( std::wstring::_Equal(a3, (__int64)L"SystemSettings_Input_Touch_ClickForce_Light") )
  {
    v7 = v4;
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize((__int64)a2, v7);
    return a2;
  }
  if ( std::wstring::_Equal(a3, (__int64)L"SystemSettings_Input_Touch_ClickForce_Medium") )
  {
    v7 = v4 + 24;
    goto LABEL_7;
  }
  if ( std::wstring::_Equal(a3, (__int64)L"SystemSettings_Input_Touch_ClickForce_Heavy") )
  {
    v7 = a1 + 288;
    goto LABEL_7;
  }
  return a2;
}

/*
 * XREFs of ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

int __fastcall std::stoi(__int64 a1, wchar_t *a2)
{
  _DWORD *v3; // rdi
  const wchar_t *v4; // rax
  wchar_t *v5; // rbx
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = (_DWORD *)_o__errno(a1, a2);
  v4 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  EndPtr = 0LL;
  *v3 = 0;
  v5 = (wchar_t *)v4;
  result = wcstol(v4, &EndPtr, 10);
  if ( v5 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoi argument");
    __debugbreak();
  }
  if ( *v3 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoi argument out of range");
    __debugbreak();
  }
  return result;
}

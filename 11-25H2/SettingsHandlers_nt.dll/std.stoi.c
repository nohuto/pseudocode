/*
 * XREFs of ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 * Callees:
 *     <none>
 */

int __fastcall std::stoi(wchar_t *String, wchar_t *a2)
{
  wchar_t *v2; // rbx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v2 = String;
  v3 = (_DWORD *)_o__errno(String, a2);
  v4 = v3;
  if ( *((_QWORD *)v2 + 3) > 7uLL )
  {
    v2 = *(wchar_t **)v2;
  }
  EndPtr = 0LL;
  *v3 = 0;
  result = wcstol(v2, &EndPtr, 10);
  if ( v2 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoi argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoi argument out of range");
    __debugbreak();
  }
  return result;
}

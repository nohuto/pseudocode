/*
 * XREFs of ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 *     __security_check_cookie
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMETextSizeType()
{
  unsigned int v0; // ebx
  unsigned int v1; // edx
  __int64 v2; // r11
  wchar_t **v3; // rax
  unsigned __int16 *v4; // rcx
  int v5; // r10d
  int v6; // r9d
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !*((_BYTE *)qword_1803A9F18 + 210) )
  {
    return SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated();
  }
  std::wstring::wstring((__int64)v8, *((_QWORD *)qword_1803A9F18 + 22));
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v8, 0LL);
  v3 = off_1802C5B98;
  while ( 1 )
  {
    v4 = (unsigned __int16 *)v2;
    do
    {
      v5 = *(unsigned __int16 *)((char *)*v3 + (_QWORD)v4 - v2);
      v6 = *v4 - v5;
      if ( v6 )
      {
        break;
      }
      ++v4;
    }
    while ( v5 );
    if ( !v6 )
    {
      break;
    }
    ++v1;
    v3 += 2;
    if ( (__int64)v3 >= (__int64)&off_1802C5BD8 )
    {
      goto LABEL_10;
    }
  }
  v0 = v1;
LABEL_10:
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v0;
}

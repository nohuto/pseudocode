/*
 * XREFs of ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 *     __security_check_cookie
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMETextSizeType()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  wchar_t **v2; // rdx
  wchar_t **v3; // r11
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // r10
  int v8; // r9d
  int v9; // ecx
  void *v11[4]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !*((_BYTE *)qword_180420308 + 210) )
  {
    return SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated();
  }
  std::wstring::wstring(v11, *((_WORD **)qword_180420308 + 22));
  v1 = 0LL;
  v2 = off_1803328B8;
  v3 = &off_1803328F8;
  while ( (__int64)v2 < (__int64)v3 )
  {
    v4 = std::wstring::c_str(v11, v2, v1);
    v7 = *v5 - (_QWORD)v4;
    do
    {
      v8 = *(unsigned __int16 *)((char *)v4 + v7);
      v9 = *(unsigned __int16 *)v4 - v8;
      if ( v9 )
      {
        break;
      }
      v4 = (_QWORD *)((char *)v4 + 2);
    }
    while ( v8 );
    if ( !v9 )
    {
      v0 = v6;
      break;
    }
    v1 = v6 + 1;
    v2 = (wchar_t **)(v5 + 2);
  }
  std::wstring::_Tidy_deallocate(v11);
  return v0;
}

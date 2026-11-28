/*
 * XREFs of ?IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z @ 0x18011061C
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x18010FA84 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

char __fastcall EduThemeHelpers::IsEduTheme(const GUID *this, const struct _GUID *a2)
{
  char v2; // bl
  wchar_t **i; // rcx
  OLECHAR *v4; // rax
  int v5; // r8d
  int v6; // edx
  OLECHAR sz[40]; // [rsp+20h] [rbp-68h] BYREF

  v2 = 0;
  StringFromGUID2(this, sz, 39);
  for ( i = (wchar_t **)&unk_1802C4070; i != &off_1802C4100; i += 3 )
  {
    v4 = sz;
    do
    {
      v5 = *(unsigned __int16 *)((char *)v4 + (char *)i[1] - (char *)sz);
      v6 = (unsigned __int16)*v4 - v5;
      if ( v6 )
        break;
      ++v4;
    }
    while ( v5 );
    if ( !v6 )
      return 1;
  }
  return v2;
}

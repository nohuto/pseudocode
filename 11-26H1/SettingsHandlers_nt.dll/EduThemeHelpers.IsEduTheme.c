/*
 * XREFs of ?IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 * Callees:
 *     __security_check_cookie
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
      v5 = *(OLECHAR *)((char *)v4 + (char *)i[1] - (char *)sz);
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
      return 1;
    }
  }
  return v2;
}

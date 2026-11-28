/*
 * XREFs of ?GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x1801A5434
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ @ 0x1801AA978 (-GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 */

__int64 SystemSettings::Personalization::GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated()
{
  unsigned int v0; // ebx
  unsigned int v1; // edx
  wchar_t **v2; // rax
  unsigned __int16 *v3; // rcx
  int v4; // r10d
  int v5; // r9d
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  memset_0(pvData, 0, 0x208uLL);
  pcbData[0] = 520;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         L"ChineseSimplifiedImeBackgroundImageStretchType",
         2u,
         0LL,
         pvData,
         pcbData) )
  {
    pvData[0] = 0;
  }
  v1 = 0;
  v2 = &off_1802C5AD0;
  while ( 1 )
  {
    v3 = pvData;
    do
    {
      v4 = *(unsigned __int16 *)((char *)v3 + (char *)*v2 - (char *)pvData);
      v5 = *v3 - v4;
      if ( v5 )
        break;
      ++v3;
    }
    while ( v4 );
    if ( !v5 )
      break;
    ++v1;
    v2 += 3;
    if ( (__int64)v2 >= (__int64)off_1802C5B18 )
      return v0;
  }
  return v1;
}

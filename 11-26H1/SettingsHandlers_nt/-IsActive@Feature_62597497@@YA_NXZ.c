/*
 * XREFs of ?IsActive@Feature_62597497@@YA_NXZ @ 0x180182FE8
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x18017DC6C (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?GetPath@Feature_62597497@@YAJPEAGK@Z @ 0x180180328 (-GetPath@Feature_62597497@@YAJPEAGK@Z.c)
 */

char __fastcall Feature_62597497::IsActive(Feature_62597497 *this, unsigned __int16 *a2)
{
  char v2; // bl
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( Feature_62597497::GetPath((Feature_62597497 *)FileName, a2) >= 0 )
    return GetFileAttributesW(FileName) != -1;
  return v2;
}

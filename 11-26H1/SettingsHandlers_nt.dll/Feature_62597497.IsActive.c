/*
 * XREFs of ?IsActive@Feature_62597497@@YA_NXZ
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?GetPath@Feature_62597497@@YAJPEAGK@Z
 *     __security_check_cookie
 */

char __fastcall Feature_62597497::IsActive(Feature_62597497 *this, unsigned __int16 *a2)
{
  char v2; // bl
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( Feature_62597497::GetPath((Feature_62597497 *)FileName, a2) >= 0 )
  {
    return GetFileAttributesW(FileName) != -1;
  }
  return v2;
}

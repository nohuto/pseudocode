/*
 * XREFs of ?_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     __security_check_cookie
 */

HRESULT __fastcall CLockScreenSettingProvider::_LoadDescription(
        CLockScreenSettingProvider *this,
        unsigned __int16 **a2)
{
  HRESULT result; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x295Fu, Buffer, 260) - 1) > 0x103 )
  {
    return -2147024774;
  }
  ppwsz = 0LL;
  result = SHStrDupW(Buffer, &ppwsz);
  if ( result >= 0 )
  {
    *a2 = ppwsz;
  }
  return result;
}

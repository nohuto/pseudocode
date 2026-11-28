/*
 * XREFs of ?GetTitle@CLockScreenSettingProvider@@UEAAJPEAPEAG@Z @ 0x1802DD9C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

HRESULT __fastcall CLockScreenSettingProvider::GetTitle(CLockScreenSettingProvider *this, LPWSTR *a2)
{
  HRESULT result; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x295Eu, Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  ppwsz = 0LL;
  result = SHStrDupW(Buffer, &ppwsz);
  if ( result >= 0 )
    *a2 = ppwsz;
  return result;
}

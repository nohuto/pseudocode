/*
 * XREFs of ?GetTitle@CNotificationsSettingProvider@@UEAAJPEAPEAG@Z @ 0x1802DF7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetTitle(CNotificationsSettingProvider *this, LPWSTR *a2)
{
  HRESULT v3; // ecx
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15D7u, Buffer, 260) )
  {
    ppwsz = 0LL;
    v3 = SHStrDupW(Buffer, &ppwsz);
    if ( v3 >= 0 )
      *a2 = ppwsz;
  }
  else
  {
    return (unsigned int)ResultFromLastError();
  }
  return (unsigned int)v3;
}

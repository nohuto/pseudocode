/*
 * XREFs of ?GetTitle@CNotificationsSettingProvider@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CNotificationsSettingProvider::GetTitle(CNotificationsSettingProvider *this, unsigned __int16 **a2)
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
    {
      *a2 = ppwsz;
    }
  }
  else
  {
    return (unsigned int)ResultFromLastError();
  }
  return (unsigned int)v3;
}

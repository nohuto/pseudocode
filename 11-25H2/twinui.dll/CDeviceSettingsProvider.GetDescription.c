/*
 * XREFs of ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
 *     AllocString
 */

signed int __fastcall CDeviceSettingsProvider::GetDescription(CDeviceSettingsProvider *this, LPVOID *a2)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
  {
    return -2147024809;
  }
  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C3u, Buffer, 260) )
  {
    return AllocString((char *)Buffer, a2);
  }
  else
  {
    return ResultFromLastError();
  }
}

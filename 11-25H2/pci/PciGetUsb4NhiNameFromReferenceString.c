/*
 * XREFs of PciGetUsb4NhiNameFromReferenceString @ 0x14006780C
 * Callers:
 *     PciUsb4NhiDriverNotificationCallback @ 0x140026D10 (PciUsb4NhiDriverNotificationCallback.c)
 *     Usb4NhiDriverNotificationCallback @ 0x140055280 (Usb4NhiDriverNotificationCallback.c)
 * Callees:
 *     RtlStringCchLengthW @ 0x1400285D4 (RtlStringCchLengthW.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memmove @ 0x140034480 (memmove.c)
 */

__int64 __fastcall PciGetUsb4NhiNameFromReferenceString(int a1, __int64 a2, __int64 a3, void *a4)
{
  NTSTATUS DeviceInterfacePropertyData; // ebx
  wchar_t *v7; // rax
  const wchar_t *v8; // rdi
  wchar_t *v9; // rax
  const wchar_t *v10; // r11
  size_t v11; // r8
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Str[256]; // [rsp+60h] [rbp-A0h] BYREF

  v13 = 0;
  pcchLength = 0LL;
  v15[0] = 0;
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  a2,
                                  &DEVPKEY_DeviceInterface_ReferenceString,
                                  0LL,
                                  0LL,
                                  512,
                                  Str,
                                  v15,
                                  &v13);
  if ( DeviceInterfacePropertyData >= 0 )
  {
    if ( v13 != 18 )
      return (unsigned int)-1073741811;
    v7 = wcsstr(Str, L"^");
    if ( !v7 )
      return (unsigned int)-1073741811;
    v8 = v7 + 1;
    v9 = wcsstr(v7 + 1, L"^");
    if ( !v9 )
      return (unsigned int)-1073741811;
    *v9 = 0;
    if ( a1 != 2 )
    {
      if ( a1 != 1 )
        return (unsigned int)-1073741811;
      DeviceInterfacePropertyData = RtlStringCchLengthW(v8, 0x100uLL, &pcchLength);
      if ( DeviceInterfacePropertyData < 0 )
        return (unsigned int)DeviceInterfacePropertyData;
      v11 = pcchLength;
      if ( !pcchLength )
        return (unsigned int)-1073741811;
      v10 = v8;
      goto LABEL_14;
    }
    DeviceInterfacePropertyData = RtlStringCchLengthW(v9 + 1, 0x100uLL, &pcchLength);
    if ( DeviceInterfacePropertyData >= 0 )
    {
      v11 = pcchLength;
      if ( !pcchLength )
        return (unsigned int)-1073741811;
LABEL_14:
      if ( v11 + 1 <= 0x100 )
      {
        memmove(a4, v10, 2 * v11 + 2);
        return (unsigned int)DeviceInterfacePropertyData;
      }
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)DeviceInterfacePropertyData;
}

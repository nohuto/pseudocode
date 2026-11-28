/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802DCEB8
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DD290 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1802EA0DC (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1802EA294 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1802EAA14 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        HSTRING *this,
        WCHAR *a2,
        unsigned __int16 **a3)
{
  bool *v6; // r9
  int KnownDeviceClassFriendlyName; // eax
  int HaveProperty; // ebx
  unsigned __int16 **v9; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int16 *v11; // rax
  unsigned __int16 **v13; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v14[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( (unsigned int)_o__wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", a2) )
  {
    LOBYTE(v13) = 0;
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (unsigned int)&v13, v6);
    if ( HaveProperty < 0 )
      goto LABEL_11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    if ( (_BYTE)v13 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v14, v9);
    }
    else
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                                       a2,
                                       StringRawBuffer,
                                       0LL,
                                       (unsigned int)v14,
                                       v13);
    }
  }
  else if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
  {
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v14,
                                     (__int64)Buffer,
                                     0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    KnownDeviceClassFriendlyName = ResultFromLastError();
  }
  HaveProperty = KnownDeviceClassFriendlyName;
  if ( KnownDeviceClassFriendlyName >= 0 )
  {
    v11 = *(unsigned __int16 **)v14;
    *(_QWORD *)v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    *a3 = v11;
  }
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)HaveProperty;
}

/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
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
  if ( (unsigned int)_o__wcsicmp((__int64)L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", (__int64)a2) )
  {
    LOBYTE(v13) = 0;
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (bool *)&v13, v6);
    if ( HaveProperty < 0 )
    {
      goto LABEL_11;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    if ( (_BYTE)v13 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v14, v9);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(a2, StringRawBuffer, 0LL, v14);
    }
  }
  else if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
  {
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (LPVOID *)v14,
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

/*
 * XREFs of ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x1801B44A8
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AFB3C (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
        HSTRING *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v5; // edi
  const wchar_t *StringRawBuffer; // rbx
  wchar_t *v7; // rsi
  wchar_t *v8; // rax
  wchar_t *v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int16 *v11; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h]
  const unsigned __int16 *length; // [rsp+80h] [rbp+40h] BYREF

  length = a3;
  string = (HSTRING)a2;
  v16 = 0LL;
  *a4 = 0LL;
  v5 = -2147023728;
  if ( !*((_DWORD *)this + 2) )
  {
    string = 0LL;
    LODWORD(length) = 0;
    v5 = 0;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*this, (UINT32 *)&length);
    while ( StringRawBuffer )
    {
      if ( !*StringRawBuffer )
        break;
      v7 = wcschr(StringRawBuffer, 0x3Du);
      if ( !v7 )
        break;
      if ( !(unsigned int)_o__wcsnicmp(StringRawBuffer, L"wresult") )
      {
        v9 = wcschr(v7 + 1, 0x26u);
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        if ( v9 )
          v10 = v9 - (v7 + 1);
        else
          v10 = -1LL;
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v13,
               (char *)v7 + 2,
               v10);
        if ( v5 >= 0 )
        {
          v11 = v13;
          v13 = 0LL;
          v15 = 0LL;
          v14 = 0LL;
          *a4 = v11;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        break;
      }
      v8 = wcschr(v7, 0x26u);
      StringRawBuffer = v8 + 1;
      if ( !v8 )
        StringRawBuffer = 0LL;
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}

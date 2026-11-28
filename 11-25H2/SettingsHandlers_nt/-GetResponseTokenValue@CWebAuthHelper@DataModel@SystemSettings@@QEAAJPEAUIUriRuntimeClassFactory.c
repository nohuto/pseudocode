/*
 * XREFs of ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x180210254
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x18020BBAC (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800287A0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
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
  const wchar_t *v9; // rsi
  wchar_t *v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h]
  const unsigned __int16 *length; // [rsp+80h] [rbp+40h] BYREF

  length = a3;
  string = (HSTRING)a2;
  v17 = 0LL;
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
      if ( !(unsigned int)_o__wcsnicmp(StringRawBuffer) )
      {
        v9 = v7 + 1;
        v10 = wcschr(v9, 0x26u);
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        if ( v10 )
          v11 = v10 - v9;
        else
          v11 = -1LL;
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v14,
               (__int64)v9,
               v11);
        if ( v5 >= 0 )
        {
          v12 = v14;
          v14 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          *a4 = v12;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        break;
      }
      v8 = wcschr(v7, 0x26u);
      StringRawBuffer = v8 + 1;
      if ( !v8 )
        StringRawBuffer = 0LL;
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v5;
}

/*
 * XREFs of ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
        HSTRING *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v5; // edi
  PCWSTR StringRawBuffer; // rbx
  wchar_t *v7; // rax
  const wchar_t *v8; // rsi
  wchar_t *v9; // rax
  const wchar_t *v10; // rsi
  wchar_t *v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h]
  const unsigned __int16 *length; // [rsp+80h] [rbp+40h] BYREF

  length = a3;
  string = (HSTRING)a2;
  v18 = 0LL;
  *a4 = 0LL;
  v5 = -2147023728;
  if ( !*((_DWORD *)this + 2) )
  {
    string = 0LL;
    LODWORD(length) = 0;
    v5 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(*this, (UINT32 *)&length);
    while ( StringRawBuffer )
    {
      if ( !*StringRawBuffer )
      {
        break;
      }
      v7 = wcschr(StringRawBuffer, 0x3Du);
      v8 = v7;
      if ( !v7 )
      {
        break;
      }
      if ( !(unsigned int)_o__wcsnicmp((__int64)StringRawBuffer, (__int64)L"wresult", v7 - StringRawBuffer) )
      {
        v10 = v8 + 1;
        v11 = wcschr(v10, 0x26u);
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        if ( v11 )
        {
          v12 = v11 - v10;
        }
        else
        {
          v12 = -1LL;
        }
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)&v15,
               (__int64)v10,
               v12);
        if ( v5 >= 0 )
        {
          v13 = v15;
          v15 = 0LL;
          v17 = 0LL;
          v16 = 0LL;
          *a4 = v13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        break;
      }
      v9 = wcschr(v8, 0x26u);
      StringRawBuffer = v9 + 1;
      if ( !v9 )
      {
        StringRawBuffer = 0LL;
      }
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}

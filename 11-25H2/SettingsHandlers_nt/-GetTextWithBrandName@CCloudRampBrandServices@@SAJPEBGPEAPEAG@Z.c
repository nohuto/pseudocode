/*
 * XREFs of ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x1802A34B4
 * Callers:
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180211D0C (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800FB73C (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180100EAC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CCloudRampBrandServices::GetTextWithBrandName(PCNZWCH sourceString, unsigned __int16 **a2)
{
  const WCHAR *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // eax
  HSTRING v8; // rbx
  const WCHAR **v9; // r14
  unsigned int v10; // r15d
  const WCHAR *v11; // rdi
  const wchar_t *StringRawBuffer; // rax
  HRESULT v13; // eax
  int v14; // eax
  PCWSTR v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v20; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C8h]
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING stringReplaceWith[4]; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING stringReplaced[4]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[40]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v3 = 0LL;
  v21 = -1LL;
  v22 = -1LL;
  v20 = 0LL;
  v6 = SHLoadIndirectString(L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024", pszOutBuf, 0x104u, 0LL);
  if ( v6 >= 0 )
  {
    v7 = _AllocString<CTCoAllocPolicy>(v5, v4, (__int64)pszOutBuf);
    v3 = v20;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v26, sourceString);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)stringReplaceWith, v3);
    string = 0LL;
    if ( sourceString )
    {
      v6 = Windows::Internal::String::_InitializeHelper(&string, sourceString);
      if ( v6 >= 0 )
      {
        v8 = string;
        v9 = (const WCHAR **)off_180337510;
        v10 = 0;
        while ( v6 >= 0 )
        {
          v11 = *v9;
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v8, 0LL);
          if ( wcsstr(StringRawBuffer, (const wchar_t *)v11) )
          {
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)stringReplaced,
              *v9);
            newString = 0LL;
            v13 = WindowsReplaceString(v8, stringReplaced[0], stringReplaceWith[0], &newString);
            v14 = Windows::Internal::String::FreeAndAssignOnSuccess(v13, newString, &string);
            v8 = string;
            v6 = v14;
          }
          ++v10;
          ++v9;
          if ( v10 >= 3 )
          {
            if ( v6 >= 0 )
            {
              v15 = WindowsGetStringRawBuffer(v8, 0LL);
              v6 = _AllocString<CTCoAllocPolicy>(v17, v16, (__int64)v15);
            }
            break;
          }
        }
      }
    }
    else
    {
      v6 = -2147467261;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v6;
}

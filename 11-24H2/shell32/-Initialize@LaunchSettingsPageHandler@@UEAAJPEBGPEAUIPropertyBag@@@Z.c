/*
 * XREFs of ?Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180117330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803442CC (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180344420 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchSettingsPageHandler::Initialize(
        void **this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  char *v4; // rsi
  unsigned int v5; // edi
  HRESULT StrAlloc; // eax
  unsigned int v7; // ebx
  WCHAR *v9; // rax
  __int64 v10; // rdx
  PWSTR value[3]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v4 = (char *)(this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 18);
  v5 = 0;
  value[0] = 0LL;
  value[1] = (PWSTR)-1LL;
  value[2] = (PWSTR)-1LL;
  StrAlloc = PSPropertyBag_ReadStrAlloc(a3, L"SettingsUri", value);
  v7 = StrAlloc;
  if ( StrAlloc >= 0 )
  {
    if ( value[0] && *value[0] )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(value);
      v9 = StrStrW(value[0], L"ms-settings:");
      if ( v9 == value[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(v4, value);
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)value);
        return v5;
      }
      v10 = 70LL;
    }
    else
    {
      v10 = 68LL;
    }
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\launchsettingspagehandler.cpp",
      (const char *)0x80070057LL);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41,
    (int)"shell\\shell32\\launchsettingspagehandler.cpp",
    (const char *)(unsigned int)StrAlloc);
  if ( value[0] )
    CoTaskMemFree(value[0]);
  return v7;
}

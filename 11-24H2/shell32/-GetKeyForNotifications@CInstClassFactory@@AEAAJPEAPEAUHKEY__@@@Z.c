/*
 * XREFs of ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180292920
 * Callers:
 *     ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1802928E0 (-GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     SHRegDuplicateKey @ 0x18017F520 (SHRegDuplicateKey.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInstClassFactory::GetKeyForNotifications(CInstClassFactory *this, HKEY *a2)
{
  int v4; // ebx
  HKEY *v5; // rsi
  HKEY *phkResult; // rax
  LSTATUS v7; // eax
  signed int v8; // edi
  HKEY *v9; // rax
  LSTATUS v10; // eax
  HKEY *v11; // r8
  HKEY v12; // rcx
  HKEY v14; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-70h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  v5 = (HKEY *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    SHStringFromGUIDW((char *)this + 40, v16, 39LL);
    v4 = StringCchPrintfW(SubKey, 255LL, L"Software\\Classes\\CLSID\\%ls\\Instance", v16);
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v15);
      v7 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x10u, phkResult);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80070000;
      v14 = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v14);
      v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x10u, v9);
      v4 = v10;
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
      if ( v8 < 0 )
      {
        if ( v4 < 0 )
        {
LABEL_14:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v14);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v15);
          goto LABEL_15;
        }
        v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v5);
        v12 = v14;
      }
      else
      {
        v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v5);
        if ( v4 < 0 )
          v12 = v15;
        else
          v12 = (HKEY)*((_QWORD *)this + 4);
      }
      v4 = SHRegDuplicateKey(v12, 0x10u, v11);
      goto LABEL_14;
    }
  }
LABEL_15:
  if ( *v5 )
    return (unsigned int)SHRegDuplicateKey(*v5, 0x10u, a2);
  return (unsigned int)v4;
}

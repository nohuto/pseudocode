/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18029DA3C
 * Callers:
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180159414 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A324 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18009422C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     IsImeInputMethod @ 0x1801596B0 (IsImeInputMethod.c)
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029D944 (-GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029E060 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

__int64 __fastcall CSupportedInputMethodsData::Initialize(CSupportedInputMethodsData *this)
{
  HMODULE Library; // rax
  HMODULE *v3; // rdi
  __int64 v4; // rdx
  int CompatibleInputMethodsListAll; // edi
  __int64 v6; // rdx
  const WCHAR *v8; // rdx
  int v9; // [rsp+20h] [rbp-48h] BYREF
  HMODULE v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *((_BYTE *)this + 520) = 0;
  Library = LoadLibraryExW(L"input.dll", 0LL, 0);
  v10 = Library;
  v3 = (HMODULE *)((char *)this + 528);
  if ( (HMODULE *)((char *)this + 528) != &v10 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (HMODULE *)this + 66,
      Library);
    v10 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v10);
  if ( *v3 )
    *((_QWORD *)this + 64) = GetProcAddress(*v3, (LPCSTR)0x74);
  CompatibleInputMethodsListAll = GetCompatibleInputMethodsListAll((const WCHAR *)this, v4, (_QWORD *)this + 67);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v6 = 49LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shellcommondesktopbase\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)CompatibleInputMethodsListAll);
    return (unsigned int)CompatibleInputMethodsListAll;
  }
  CompatibleInputMethodsListAll = GetInstalledInputMethodsList(this, (char *)this + 560);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v6 = 50LL;
    goto LABEL_7;
  }
  v8 = (const WCHAR *)*((_QWORD *)this + 67);
  if ( (__int64)(*((_QWORD *)this + 68) - (_QWORD)v8) >> 5 )
  {
    v9 = 0;
    if ( *((_QWORD *)v8 + 3) > 7uLL )
      v8 = *(const WCHAR **)v8;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, v8);
    CompatibleInputMethodsListAll = IsImeInputMethod(v11[0], (__int64)&v9);
    if ( CompatibleInputMethodsListAll < 0 )
    {
      v6 = 56LL;
      goto LABEL_7;
    }
    *((_BYTE *)this + 520) = v9 == 1;
  }
  return 0LL;
}

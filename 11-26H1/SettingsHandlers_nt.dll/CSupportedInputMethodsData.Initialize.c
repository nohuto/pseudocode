/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ
 * Callers:
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     IsImeInputMethod
 */

__int64 __fastcall CSupportedInputMethodsData::Initialize(CSupportedInputMethodsData *this)
{
  HMODULE Library; // rax
  HMODULE *v3; // rdi
  __int64 v4; // rdx
  int CompatibleInputMethodsListAll; // edi
  __int64 v6; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rax
  int v10; // [rsp+20h] [rbp-48h] BYREF
  HMODULE v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *((_BYTE *)this + 520) = 0;
  Library = LoadLibraryExW(L"input.dll", 0LL, 0);
  v11 = Library;
  v3 = (HMODULE *)((char *)this + 528);
  if ( (HMODULE *)((char *)this + 528) != &v11 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (HMODULE *)this + 66,
      Library);
    v11 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v11);
  if ( *v3 )
  {
    *((_QWORD *)this + 64) = GetProcAddress(*v3, (LPCSTR)0x74);
  }
  CompatibleInputMethodsListAll = GetCompatibleInputMethodsListAll((unsigned __int16 *)this, v4, (_QWORD *)this + 67);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v6 = 49LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shellcommondesktopbase\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)CompatibleInputMethodsListAll);
    return (unsigned int)CompatibleInputMethodsListAll;
  }
  CompatibleInputMethodsListAll = GetInstalledInputMethodsList((__int64)this, (_QWORD *)this + 70);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v6 = 50LL;
    goto LABEL_7;
  }
  if ( (__int64)(*((_QWORD *)this + 68) - *((_QWORD *)this + 67)) >> 5 )
  {
    v8 = *((_QWORD *)this + 67);
    v10 = 0;
    v9 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, v9);
    CompatibleInputMethodsListAll = IsImeInputMethod(v12[0], (__int64)&v10);
    if ( CompatibleInputMethodsListAll < 0 )
    {
      v6 = 56LL;
      goto LABEL_7;
    }
    *((_BYTE *)this + 520) = v10 == 1;
  }
  return 0LL;
}

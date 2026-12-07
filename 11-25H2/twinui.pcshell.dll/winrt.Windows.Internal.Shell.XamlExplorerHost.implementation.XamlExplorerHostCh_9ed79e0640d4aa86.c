/*
 * XREFs of ?FilterMessage@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA_N_K@Z
 * Callers:
 *     ?FilterMessage@?$produce@UXamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDK@34567@@impl@winrt@@UEAAH_KPEA_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow_WASDK::FilterMessage(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow_WASDK *this,
        __int64 a2)
{
  HMODULE *v2; // rbx
  HMODULE v4; // rcx
  FARPROC ProcAddress; // rax
  HMODULE LibraryW; // rax
  const char *v9; // r9
  const char *v10; // r9
  HMODULE v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (HMODULE *)((char *)this + 136);
  v4 = (HMODULE)*((_QWORD *)this + 17);
  if ( !v4 )
  {
    LibraryW = LoadLibraryW(L"Microsoft.UI.Windowing.Core.dll");
    v11[0] = LibraryW;
    if ( v2 != v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        v2,
        LibraryW);
      v11[0] = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(v11);
    v4 = *v2;
    if ( !*v2 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xCC,
        (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostChildWindow_WASDK.cpp",
        v9);
    }
  }
  ProcAddress = (FARPROC)*((_QWORD *)this + 18);
  if ( !ProcAddress )
  {
    ProcAddress = GetProcAddress(v4, "ContentPreTranslateMessage");
    *((_QWORD *)this + 18) = ProcAddress;
    if ( !ProcAddress )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xD3,
        (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostChildWindow_WASDK.cpp",
        v10);
    }
  }
  return (unsigned int)ProcAddress(a2) != 0;
}

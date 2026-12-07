/*
 * XREFs of ?GetAppViewFileName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIWin32ApplicationView@@@Z
 * Callers:
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?GetApplicationViewImageName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIWin32ApplicationView@@@Z
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall Win32ApplicationViewHelpers::GetAppViewFileName(LPVOID *a1, CWin32ApplicationView *a2)
{
  const unsigned __int16 *v3; // rdx
  void *v4; // rcx
  char *last_path_segment; // rax
  const char *v6; // r9
  const char *v7; // r9
  void *v8; // rdi
  void *v9; // rcx
  void *v11; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF

  *a1 = 0LL;
  Win32ApplicationViewHelpers::GetApplicationViewImageName(&pv, a2);
  v4 = pv;
  if ( pv )
  {
    last_path_segment = (char *)wil::find_last_path_segment((LPCWSTR)pv, v3);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v11,
      last_path_segment,
      0xFFFFFFFFFFFFFFFFuLL,
      v6);
    if ( a1 == &v11 )
    {
      v9 = v11;
    }
    else
    {
      v8 = v11;
      if ( *a1 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a1);
      }
      *a1 = v8;
      v9 = 0LL;
      v11 = 0LL;
    }
    if ( v9 )
    {
      CoTaskMemFree(v9);
    }
    if ( !*a1 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        52LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\Win32ApplicationViewHelpers.h",
        v7);
    }
    v4 = pv;
  }
  if ( v4 )
  {
    CoTaskMemFree(v4);
  }
  return a1;
}

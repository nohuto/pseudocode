/*
 * XREFs of ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 * Callers:
 *     ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?TrimWhitespaceAndLimit@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Windows::Internal::FamilySafety::AppLimits::ComposeWin32AppId(
        _QWORD *a1,
        const WCHAR *a2,
        _QWORD *a3,
        __int16 *a4)
{
  const unsigned __int16 *last_path_segment; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rax
  void **v13; // rdx
  __int64 v14; // rax
  void *v16; // [rsp+20h] [rbp-39h] BYREF
  int v17; // [rsp+28h] [rbp-31h]
  void *v18[2]; // [rsp+30h] [rbp-29h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-19h] BYREF
  void *v20[4]; // [rsp+60h] [rbp+7h] BYREF

  v18[1] = a1;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v17 = 1;
  last_path_segment = wil::find_last_path_segment(a2, a2);
  Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(&v16, (__int64)last_path_segment, v8, v9);
  Windows::Internal::FamilySafety::AppLimits::TrimWhitespaceAndLimit(Src, a4);
  if ( a3[2] )
  {
    if ( a3[3] > 7uLL )
    {
      a3 = (_QWORD *)*a3;
    }
    v12 = wil::str_printf<std::wstring>((__int64)v20, L"win32:%s_%s", v16, a3);
    goto LABEL_10;
  }
  if ( !Src[2] )
  {
    v12 = wil::str_printf<std::wstring>((__int64)v20, L"win32:%s_", v16);
LABEL_10:
    std::wstring::operator=((__int64)a1, v12);
    std::wstring::_Tidy_deallocate(v20);
    goto LABEL_11;
  }
  v13 = Src;
  if ( Src[3] > (void *)7 )
  {
    v13 = (void **)Src[0];
  }
  Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(v18, (__int64)v13, v10, v11);
  v14 = wil::str_printf<std::wstring>((__int64)v20, L"win32:%s_!dev=%s", v16, v18[0]);
  std::wstring::operator=((__int64)a1, v14);
  std::wstring::_Tidy_deallocate(v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v18);
LABEL_11:
  std::wstring::_Tidy_deallocate(Src);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
  return a1;
}

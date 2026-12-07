/*
 * XREFs of ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callees:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?GetCertSignerHashFromExe@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall ComposeWin32AppIdForJavaApp(_OWORD *a1, const WCHAR *a2, _QWORD *a3)
{
  const unsigned __int16 *last_path_segment; // rax
  __int64 v7; // r8
  const char *v8; // r9
  void **v9; // r9
  __int64 v10; // rax
  void *v12[2]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v13; // [rsp+40h] [rbp-39h] BYREF
  __m128i si128; // [rsp+50h] [rbp-29h]
  void *v15[4]; // [rsp+60h] [rbp-19h] BYREF
  void *v16[4]; // [rsp+80h] [rbp+7h] BYREF

  v12[0] = a1;
  v13 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  if ( a3[1] )
  {
    last_path_segment = wil::find_last_path_segment(a2, a2);
    Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(v12, (__int64)last_path_segment, v7, v8);
    GetCertSignerHashFromExe((__int64)v15, a2);
    if ( v15[2] )
    {
      v9 = v15;
      if ( v15[3] > (void *)7 )
      {
        v9 = (void **)v15[0];
      }
      v10 = wil::str_printf<std::wstring>((__int64)v16, L"win32:%s_%s!java=%s", v12[0], v9, *a3);
    }
    else
    {
      v10 = wil::str_printf<std::wstring>((__int64)v16, L"win32:%s_!java=%s", v12[0], *a3);
    }
    std::wstring::operator=((__int64)&v13, v10);
    std::wstring::_Tidy_deallocate(v16);
    *a1 = v13;
    a1[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13) = 0;
    std::wstring::_Tidy_deallocate(v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v12);
  }
  else
  {
    *a1 = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
    *((_QWORD *)a1 + 3) = 7LL;
    *(_WORD *)a1 = 0;
  }
  std::wstring::_Tidy_deallocate((void **)&v13);
  return a1;
}

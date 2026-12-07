/*
 * XREFs of ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z
 * Callers:
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::LoadPreviewThumbnail(__int64 *a1, const WCHAR *a2, __int64 a3)
{
  __m128 v5; // xmm9
  __m128 v6; // xmm8
  int SystemMetrics; // esi
  int v8; // eax
  __m128 v9; // xmm6
  __m128 v10; // xmm7
  const WCHAR *v11; // rax
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-80h] BYREF

  v14[0] = a3;
  v15 = a1;
  v5 = (__m128)(unsigned int)a3;
  v6 = (__m128)HIDWORD(a3);
  if ( !a2 || !*a2 || *(float *)&a3 == 0.0 || *((float *)&a3 + 1) == 0.0 )
  {
    *a1 = 0LL;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(0);
    v8 = GetSystemMetrics(1);
    v9 = (__m128)LODWORD(FLOAT_1_0);
    v10 = (__m128)LODWORD(FLOAT_1_0);
    if ( SystemMetrics && v8 )
    {
      v9 = v5;
      v9.m128_f32[0] = v5.m128_f32[0] / (float)SystemMetrics;
      v10 = v6;
      v10.m128_f32[0] = v6.m128_f32[0] / (float)v8;
    }
    std::wstring::wstring(v16);
    if ( !*PathFindExtensionW(a2) )
    {
      std::wstring::assign((__int64)v16, (__int64)L"jpegfile");
    }
    v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
    SystemSettings::Personalization::GetRandomAccessStreamRatio(
      v14,
      a2,
      _mm_unpacklo_ps(v9, v10).m128_i64[0],
      (float *)&v15,
      v11);
    v12 = v14[0];
    v14[0] = 0LL;
    *a1 = v12;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v14);
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  return a1;
}

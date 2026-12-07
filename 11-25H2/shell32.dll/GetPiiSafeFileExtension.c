/*
 * XREFs of ?GetPiiSafeFileExtension@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?PopulateE2ELoadTestMetricsForClassicMenu@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?substr@?$basic_string_view@GU?$char_traits@G@std@@@std@@QEBA?AV12@_K_K@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__m128i *__fastcall GetPiiSafeFileExtension(__m128i *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, __int64, void **); // rdi
  void **v7; // rax
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r10
  __m128i *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // r8
  __m128i *v21; // r9
  unsigned __int16 **v22; // rax
  _WORD *v23; // r9
  unsigned __int16 *v24; // rdx
  _WORD *v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-C8h]
  __m128i v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[32]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[32]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v32[32]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-38h] BYREF
  __m128i *v34; // [rsp+D0h] [rbp-30h] BYREF
  int v35; // [rsp+D8h] [rbp-28h] BYREF
  int v36; // [rsp+DCh] [rbp-24h] BYREF
  __m128i v37; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]

  v34 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl);
  v35 = 0;
  if ( a2 && (*(int (__fastcall **)(__int64 *, int *))(*a2 + 56))(a2, &v35) >= 0 && v35 == 1 )
  {
    v4 = *a2;
    v33 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v4 + 64))(a2, 0LL, &v33) >= 0 )
    {
      v34 = 0LL;
      v5 = v33;
      v6 = *(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v33 + 40LL);
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v34);
      if ( v6(v5, 2147844096LL, v7) < 0 )
      {
        goto LABEL_17;
      }
      if ( !v34 )
      {
        goto LABEL_17;
      }
      v36 = 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v33 + 48LL))(v33, 541065216LL, &v36) < 0 )
      {
        goto LABEL_17;
      }
      if ( (v36 & 0x20400000) == 0x20000000 )
      {
        goto LABEL_17;
      }
      v26 = v34;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v34->m128i_i16[v9] );
      v27 = v9;
      v10 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v34, v9, v8, 92);
      if ( v10 == -1 )
      {
        v26 = (_WORD *)v11;
        v27 = v13;
        v14 = (__m128i *)&v26;
      }
      else
      {
        v14 = (__m128i *)std::basic_string_view<unsigned short>::substr(
                           (__int64 *)&v26,
                           &v28,
                           v10 + 1,
                           0xFFFFFFFFFFFFFFFFuLL);
      }
      v28 = *v14;
      v15 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(
              v28.m128i_i64[0],
              _mm_srli_si128(v28, 8).m128i_i64[0],
              v12,
              46);
      if ( v15 == -1 )
      {
LABEL_17:
        *a1 = 0LL;
        a1[1].m128i_i64[0] = 0LL;
        a1[1].m128i_i64[1] = 7LL;
        a1->m128i_i16[0] = 0;
      }
      else
      {
        std::basic_string_view<unsigned short>::substr(v28.m128i_i64, &v26, v15 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v16 = std::basic_string_view<unsigned short>::substr((__int64 *)&v26, &v29, 0LL, 4uLL);
        v17 = (_QWORD *)std::wstring::wstring((__int64)v32, (__int64)v16);
        v18 = std::to_wstring((__int64)v31, v27);
        v19 = (_QWORD *)std::operator+<unsigned short>((__int64)v30, v18);
        std::operator+<unsigned short>(v37.m128i_i64, v19, v17);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v32);
        v21 = &v37;
        if ( si128.m128i_i64[1] > 7uLL )
        {
          v21 = (__m128i *)v37.m128i_i64[0];
        }
        v22 = (unsigned __int16 **)std::wstring::end(&v37, &v28, v20, (__int64)v21);
        v24 = (unsigned __int16 *)&v37;
        if ( si128.m128i_i64[1] > 7uLL )
        {
          v24 = (unsigned __int16 *)v37.m128i_i64[0];
        }
        std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
          &v26,
          v24,
          *v22,
          v23,
          *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
        *a1 = v37;
        a1[1] = si128;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v37.m128i_i16[0] = 0;
        std::wstring::_Tidy_deallocate((__int64)&v37);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v34);
    }
    else
    {
      *a1 = 0LL;
      a1[1].m128i_i64[0] = 0LL;
      a1[1].m128i_i64[1] = 7LL;
      a1->m128i_i16[0] = 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
  }
  else
  {
    *a1 = 0LL;
    a1[1].m128i_i64[0] = 0LL;
    a1[1].m128i_i64[1] = 7LL;
    a1->m128i_i16[0] = 0;
  }
  return a1;
}

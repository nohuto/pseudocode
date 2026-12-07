/*
 * XREFs of ?QueryLicenseForSpatialSubtypeAndEndpoint@AtmosCheck@@AEAAJPEBGHPEAUEndpointSpecificSpatialTechInfo@1@@Z
 * Callers:
 *     ?GetTechnologyLicenseResult@CSpatialAudioDtsxHdmi@@UEBAJPEBG@Z
 *     ?IsDolbyDigitalPlusDecoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 *     ?IsDtsxHeadphonesEnabled@AtmosCheck@@QEAAJPEBG@Z
 *     ?IsDtsxSpeakersEnabled@AtmosCheck@@QEAAJPEBG@Z
 *     ?IsHeadphonesEncoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 *     ?IsMatEncoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 *     ?IsSpeakersEncoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint(
        AtmosCheck *this,
        char *a2,
        int a3,
        struct AtmosCheck::EndpointSpecificSpatialTechInfo *a4)
{
  unsigned int v6; // esi
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rdx
  _WORD *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  _OWORD *v15; // rax
  _QWORD *v16; // [rsp+20h] [rbp-48h] BYREF
  _WORD *v17; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v18[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  *(_WORD *)a4 = 1;
  v6 = -2147023728;
  *((_DWORD *)a4 + 1) = -2147023728;
  *((_DWORD *)a4 + 2) = -1879048208;
  *((_QWORD *)a4 + 2) = 0LL;
  *((_DWORD *)a4 + 6) = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    *((_DWORD *)a4 + 6) = 3;
LABEL_3:
    *((_QWORD *)a4 + 2) = 0x24C85A5ED1C03FFFLL;
    *((_DWORD *)a4 + 1) = 0;
    return 0LL;
  }
  v8 = a3;
  v9 = 9LL * a3;
  if ( *((_BYTE *)this + 72 * a3 + 305) )
  {
    *((_BYTE *)a4 + 1) = 1;
    *((_DWORD *)a4 + 6) = 2;
    goto LABEL_3;
  }
  v17 = 0LL;
  if ( *((_BYTE *)this + 249) )
  {
    if ( !a2 )
    {
      v6 = -2147024809;
      v10 = 756LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)v6);
      goto LABEL_23;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v16,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      (const char *)a4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v17,
      (void **)&v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
    v11 = v17;
    if ( !v17 )
    {
      v6 = -2147024882;
      v10 = 760LL;
      goto LABEL_22;
    }
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v16,
      (char *)L"LegacyDefaultEndpointKey",
      0xFFFFFFFFFFFFFFFFuLL,
      (const char *)a4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v17,
      (void **)&v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
    v11 = v17;
    if ( !v17 )
    {
      v6 = -2147024882;
      v10 = 766LL;
      goto LABEL_22;
    }
  }
  std::wstring::wstring((__int64)v18, v11);
  std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::find<void>(
    (_QWORD *)this + 101,
    &v16,
    (__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( v16 == *((_QWORD **)this + 102) )
  {
    v10 = 771LL;
    goto LABEL_22;
  }
  v14 = v16[6];
  if ( !*((_BYTE *)this + 8 * v9 + 304) || *(_BYTE *)(32 * v8 + v14 + 1) )
  {
    v15 = (_OWORD *)(32 * v8 + v14);
    if ( !v15 )
    {
      *(_OWORD *)a4 = 0LL;
      *((_OWORD *)a4 + 1) = 0LL;
      *(_DWORD *)_o__errno(v14, v12, v13) = 22;
      invalid_parameter_noinfo();
      v6 = -2147024774;
      v10 = 794LL;
      goto LABEL_22;
    }
    *(_OWORD *)a4 = *v15;
    *((_OWORD *)a4 + 1) = v15[1];
  }
  else
  {
    *(_WORD *)a4 = 1;
    *((_DWORD *)a4 + 1) = 0;
    *((_DWORD *)a4 + 2) = -1879048208;
    *((_QWORD *)a4 + 2) = 0x24C85A5ED1C03FFFLL;
    *((_DWORD *)a4 + 6) = 4;
  }
  v6 = 0;
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
  return v6;
}

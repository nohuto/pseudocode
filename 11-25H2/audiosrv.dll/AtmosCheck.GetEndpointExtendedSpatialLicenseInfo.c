/*
 * XREFs of ?GetEndpointExtendedSpatialLicenseInfo@AtmosCheck@@QEAAJPEBGKPEAUExtendedSpatialAudioEncoderInfo@@@Z
 * Callers:
 *     ?GetEndpointExtendedSpatialLicenseInfo@CSpatialAudioTech@@SAJPEBGKPEAUExtendedSpatialAudioEncoderInfo@@@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4165104952@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDefaultAudioEndpointId@AtmosCheck@@AEBAJPEAPEAG@Z
 *     ?IsEndpointDeviceId@AtmosCheck@@AEBA_NPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AtmosCheck::GetEndpointExtendedSpatialLicenseInfo(
        AtmosCheck *this,
        unsigned __int16 *a2,
        unsigned int a3,
        struct ExtendedSpatialAudioEncoderInfo *a4)
{
  __int64 v7; // rdx
  unsigned int v8; // ebx
  int DefaultAudioEndpointId; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const char *v12; // r9
  int MMDeviceIdFromInterfaceId; // eax
  __int64 v14; // rbx
  __int64 v15; // r15
  LPCOLESTR *v16; // rsi
  unsigned __int8 *v17; // rdi
  _DWORD *i; // rbx
  HRESULT v19; // eax
  HRESULT v20; // r14d
  __int64 v21; // rax
  _DWORD *v22; // rcx
  CLSID *v23; // rdx
  BOOL v24; // eax
  int v25; // eax
  unsigned __int16 *v27; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v28; // [rsp+28h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v30[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( a3 >= 7 )
  {
    if ( !*((_BYTE *)this + 96) )
    {
      v8 = -2147418113;
      v7 = 852LL;
      goto LABEL_4;
    }
    if ( !a4 )
    {
      v7 = 853LL;
      goto LABEL_3;
    }
    v27 = 0LL;
    if ( *((_BYTE *)this + 249) )
    {
      if ( !a2 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v27,
          0LL);
        DefaultAudioEndpointId = AtmosCheck::GetDefaultAudioEndpointId(this, &v27);
        v8 = DefaultAudioEndpointId;
        if ( DefaultAudioEndpointId < 0 )
        {
          v10 = (unsigned int)DefaultAudioEndpointId;
          v11 = 864LL;
LABEL_45:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
            (const char *)v10);
LABEL_46:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
          return v8;
        }
        goto LABEL_19;
      }
      if ( !AtmosCheck::IsEndpointDeviceId(this, a2) )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v27,
          0LL);
        MMDeviceIdFromInterfaceId = mmdDevGetMMDeviceIdFromInterfaceId((__int64)a2, (__int64)&v27);
        v8 = MMDeviceIdFromInterfaceId;
        if ( MMDeviceIdFromInterfaceId < 0 )
        {
          v10 = (unsigned int)MMDeviceIdFromInterfaceId;
          v11 = 879LL;
          goto LABEL_45;
        }
        goto LABEL_19;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        (char *)a2,
        0xFFFFFFFFFFFFFFFFuLL,
        v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v27,
        (void **)&v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
      if ( !v27 )
      {
        v11 = 873LL;
LABEL_43:
        v8 = -2147024882;
        goto LABEL_44;
      }
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        (char *)L"LegacyDefaultEndpointKey",
        0xFFFFFFFFFFFFFFFFuLL,
        (const char *)a4);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v27,
        (void **)&v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
      if ( !v27 )
      {
        v11 = 887LL;
        goto LABEL_43;
      }
    }
LABEL_19:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_4165104952>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_4165104952>::GetImpl'::`2'::impl) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      *(_QWORD *)&pclsid.Data1 = (char *)this + 56;
      std::wstring::wstring((__int64)v30, v27);
      std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::find<void>(
        (_QWORD *)this + 101,
        &v28,
        (__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v30);
      if ( v28 == *((_QWORD **)this + 102) )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          894LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)0x80070490LL);
        if ( this != (AtmosCheck *)-56LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        }
        goto LABEL_46;
      }
      v14 = v28[6];
      if ( this != (AtmosCheck *)-56LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      }
LABEL_28:
      v15 = 0LL;
      v16 = (LPCOLESTR *)((char *)this + 304);
      v17 = (unsigned __int8 *)(v14 + 1);
      for ( i = (_DWORD *)((char *)a4 + 16); ; i += 76 )
      {
        pclsid = 0LL;
        v19 = CLSIDFromString(v16[3], &pclsid);
        v20 = v19;
        if ( v19 < 0 )
        {
          break;
        }
        if ( *((_BYTE *)v16 + 1) )
        {
          i[2] = 1;
          v21 = 0x24C85A5ED1C03FFFLL;
          v22 = i - 4;
          v23 = (CLSID *)(i - 4);
        }
        else
        {
          if ( *v17 )
          {
            v24 = *(_DWORD *)(v17 + 3) >= 0;
          }
          else
          {
            v24 = *(_BYTE *)v16 != 0;
          }
          v22 = i - 4;
          i[2] = v24;
          v21 = *(_QWORD *)(v17 + 15);
          v23 = (CLSID *)(i - 4);
        }
        *((_QWORD *)v22 + 4) = v21;
        *i = *(v17 - 1) != 0;
        i[3] = *v17;
        v25 = *(_DWORD *)(v17 + 7);
        if ( v25 == -1879048208 || v25 == -2143326191 )
        {
          v25 = 0;
        }
        i[6] = v25;
        *v23 = pclsid;
        i[1] = *(unsigned __int8 *)v16;
        ++v15;
        v17 += 32;
        v16 += 9;
        if ( v15 >= 7 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        908LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)v19);
      v8 = v20;
      goto LABEL_46;
    }
    std::wstring::wstring((__int64)v30, v27);
    std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::find<void>(
      (_QWORD *)this + 101,
      &v28,
      (__int64)v30);
    std::wstring::_Tidy_deallocate((__int64)v30);
    if ( v28 != *((_QWORD **)this + 102) )
    {
      v14 = v28[6];
      goto LABEL_28;
    }
    v8 = -2147023728;
    v11 = 900LL;
LABEL_44:
    v10 = v8;
    goto LABEL_45;
  }
  v7 = 851LL;
LABEL_3:
  v8 = -2147024809;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)v8);
  return v8;
}

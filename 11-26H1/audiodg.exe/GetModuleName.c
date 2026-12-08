/*
 * XREFs of ?GetModuleName@@YAXPEBGAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG4@Z
 * Callers:
 *     ?GetModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUCO_DEVICE_CATALOG_COOKIE__@@P6AJPEAU1@@Z$1?CoRevokeDeviceCatalog@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ
 *     ?GetDeviceInstanceId@@YAJPEBGPEAPEAG@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall GetModuleName(
        const unsigned __int16 *a1,
        const struct _GUID *a2,
        struct IComCatalog *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  HRESULT v9; // eax
  __int64 v10; // r8
  const char *v11; // r9
  char *v12; // rdx
  unsigned __int16 *v13; // rax
  int v14; // ebx
  CO_DEVICE_CATALOG_COOKIE v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __m128i *p_Src; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r8
  char *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  char *v25; // rdx
  unsigned __int16 *v26; // rax
  const char *v27; // r9
  unsigned __int16 *v28; // [rsp+30h] [rbp-E8h] BYREF
  CO_DEVICE_CATALOG_COOKIE v29; // [rsp+38h] [rbp-E0h] BYREF
  CO_DEVICE_CATALOG_COOKIE cookie; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-D0h] BYREF
  PCWSTR v32; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-C0h] BYREF
  PROPVARIANT deviceInstanceId; // [rsp+60h] [rbp-B8h] BYREF
  void *Src; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v36; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+88h] [rbp-90h]
  unsigned __int64 v38; // [rsp+90h] [rbp-88h]
  __int128 v39; // [rsp+98h] [rbp-80h] BYREF
  __int128 v40; // [rsp+A8h] [rbp-70h]
  struct _GUID v41; // [rsp+B8h] [rbp-60h]
  int v42; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v41 = (struct _GUID)0LL;
  v41 = *a2;
  v42 = 100;
  cookie = 0LL;
  memset(&deviceInstanceId, 0, sizeof(deviceInstanceId));
  try
  {
    if ( ((int (*)(void))a4->lpVtbl->GetValue)() >= 0 && deviceInstanceId.vt == 31 )
    {
      cookie = 0LL;
      v9 = CoRegisterDeviceCatalog(deviceInstanceId.bstrVal, &cookie);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          80LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
          (const char *)(unsigned int)v9);
      }
      std::wstring::wstring(&v39, deviceInstanceId.hVal.QuadPart);
      v12 = (char *)&v39;
      if ( *((_QWORD *)&v40 + 1) > 7uLL )
      {
        v12 = (char *)v39;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        v12,
        v10,
        v11);
      v13 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        *a6 = v13;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v28);
      if ( *((_QWORD *)&v40 + 1) > 7uLL )
      {
        std::_Deallocate<16>((void *)v39, 2LL * *((_QWORD *)&v40 + 1) + 2);
      }
    }
    v32 = 0LL;
    v29 = 0LL;
    Src = &v32;
    v36 = 0LL;
    LOBYTE(v37) = 1;
    v14 = GetDeviceInstanceId(a1, &v36);
    wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&Src);
    if ( v14 >= 0 )
    {
      v15 = v29;
      if ( v29 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v28);
        CoRevokeDeviceCatalog(v15);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
      }
      v29 = 0LL;
      CoRegisterDeviceCatalog(v32, &v29);
    }
    v33 = 0LL;
    v16 = *(_QWORD *)a3;
    v31 = 0LL;
    if ( (*(int (__fastcall **)(struct IComCatalog *, const struct _GUID *, GUID *, __int64 *))(v16 + 24))(
           a3,
           a2,
           &GUID_000001e2_0000_0000_c000_000000000046,
           &v31) >= 0
      && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v31 + 32LL))(v31, 1LL, &v33) >= 0 )
    {
      std::wstring::wstring(&Src, v33);
      p_Src = (__m128i *)&Src;
      if ( v38 > 7 )
      {
        p_Src = (__m128i *)Src;
      }
      v20 = std::_Traits_find_last_of<std::char_traits<unsigned short>>(p_Src, v37, v17, v18, 2uLL) + 1;
      v39 = 0LL;
      v40 = 0LL;
      if ( v37 < v20 )
      {
        std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
        __debugbreak();
        JUMPOUT(0x14005C3F3LL);
      }
      v21 = -1LL;
      if ( v37 - v20 != -1LL )
      {
        v21 = v37 - v20;
      }
      v22 = (char *)&Src;
      if ( v38 > 7 )
      {
        v22 = (char *)Src;
      }
      std::wstring::_Construct<1,unsigned short const *>(&v39, &v22[2 * v20], v21);
      v25 = (char *)&v39;
      if ( *((_QWORD *)&v40 + 1) > 7uLL )
      {
        v25 = (char *)v39;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        v25,
        v23,
        v24);
      if ( *((_QWORD *)&v40 + 1) > 7uLL )
      {
        std::_Deallocate<16>((void *)v39, 2LL * *((_QWORD *)&v40 + 1) + 2);
      }
      v26 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        *a5 = v26;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v28);
      if ( v38 > 7 )
      {
        std::_Deallocate<16>(Src, 2 * v38 + 2);
      }
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v31);
    wil::details::unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>(&v29);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v32,
      0LL);
    PropVariantClear(&deviceInstanceId);
    wil::details::unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>(&cookie);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6D,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      v27);
  }
}

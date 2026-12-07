/*
 * XREFs of ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        struct IShellItem *a1,
        const unsigned __int16 **a2,
        enum STORAGE_PROVIDER_INFO_FLAGS *a3)
{
  int StorageProviderInfo; // ebx
  struct IStorageProviderInfo *v8; // rbx
  int (__fastcall *v9)(struct IStorageProviderInfo *, void **); // rdi
  void **v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  void **v13; // rax
  unsigned __int16 *v14; // rbx
  _WORD *v15; // rdi
  const char *v16; // r9
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, void **); // rsi
  void **v19; // rax
  const unsigned __int16 *v20; // rdx
  int v21; // eax
  int v22; // edi
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int16 *v25; // [rsp+20h] [rbp-60h] BYREF
  _WORD *v26; // [rsp+28h] [rbp-58h] BYREF
  PROPERTYKEY v27; // [rsp+30h] [rbp-50h] BYREF
  void *v28; // [rsp+50h] [rbp-30h] BYREF
  struct IStorageProviderInfo *v29; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a2 = 0LL;
  *(_DWORD *)a3 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(
          (Windows::Internal::SyncRootHelpers *)a1,
          a2) )
  {
    return 2147943568LL;
  }
  v29 = 0LL;
  StorageProviderInfo = SyncProviderTelemetryHelpers::GetStorageProviderInfo(a1, &v29);
  if ( StorageProviderInfo < 0 )
  {
    if ( v29 )
    {
      (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v29 + 16LL))(v29);
    }
    return (unsigned int)StorageProviderInfo;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl) )
  {
    v30 = 0LL;
    v8 = v29;
    v9 = *(int (__fastcall **)(struct IStorageProviderInfo *, void **))(*(_QWORD *)v29 + 40LL);
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v30);
    if ( v9(v8, v10) < 0 )
    {
      v31 = 0LL;
      v11 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v31, a1, 8u);
      StorageProviderInfo = v11;
      if ( v11 < 0 )
      {
        v12 = 372LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_32:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v30);
        goto LABEL_39;
      }
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v30);
      v27 = PKEY_StorageProviderId;
      v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &v31,
              (__int128 *)&v27,
              (unsigned __int16 **)v13);
      StorageProviderInfo = v11;
      if ( v11 < 0 )
      {
        v12 = 373LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    v14 = 0LL;
    v25 = 0LL;
    if ( v30 )
    {
      if ( (unsigned int)_o__wcsicmp(v30, (__int64)L"OneDrive") )
      {
        if ( v30 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (void **)&v25,
            (void **)&v30);
          v14 = v25;
        }
      }
      else
      {
        v15 = 0LL;
        v26 = 0LL;
        v32 = 0LL;
        if ( (**(int (__fastcall ***)(struct IStorageProviderInfo *, GUID *, __int64 *))v29)(
               v29,
               &GUID_4905f136_1f36_4b43_bbcb_fb93964639cd,
               &v32) < 0 )
        {
          goto LABEL_23;
        }
        v28 = 0LL;
        v17 = v32;
        v18 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v32 + 40LL);
        v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v28);
        if ( v18(v17, v19) >= 0 && v28 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (void **)&v26,
            &v28);
          v15 = v26;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v28);
        if ( !v15 || (v20 = L"OneDrive Business", !*v15) )
        {
LABEL_23:
          v20 = L"OneDrive Consumer";
        }
        wil::make_cotaskmem_string_nothrow((wil *)&v28, v20, 0xFFFFFFFFFFFFFFFFuLL, v16);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)&v25,
          &v28);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v28);
        v14 = v25;
        if ( !v25 )
        {
          StorageProviderInfo = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            402LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
            (const char *)0x8007000ELL);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v32);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v26);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
          goto LABEL_32;
        }
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v32);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v26);
      }
    }
    v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v29 + 168LL))(
            v29,
            a3);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v25 = 0LL;
      *a2 = v14;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
      StorageProviderInfo = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        409LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v21);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
      StorageProviderInfo = v22;
    }
    goto LABEL_32;
  }
  v23 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, const unsigned __int16 **))(*(_QWORD *)v29 + 40LL))(
          v29,
          a2);
  StorageProviderInfo = v23;
  if ( v23 >= 0 )
  {
    v23 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v29 + 168LL))(
            v29,
            a3);
    StorageProviderInfo = v23;
    if ( v23 >= 0 )
    {
      StorageProviderInfo = 0;
      goto LABEL_39;
    }
    v24 = 418LL;
  }
  else
  {
    v24 = 416LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
    (const char *)(unsigned int)v23);
LABEL_39:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v29);
  return (unsigned int)StorageProviderInfo;
}

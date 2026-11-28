/*
 * XREFs of ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A8E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801458E0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180181F04 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1802A039C (--$OpenWithMenuInvokeActivity@AEAPEAGHPEAG_N@OpenWithTelemetry@@SAXAEAPEAG$$QEAH$$QEAPEAG$$QEA_N.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802AA554 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     ?TryUpdateOpenWithLRU@@YA?AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z @ 0x1802AAF0C (-TryUpdateOpenWithLRU@@YA-AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_STP_CAPS@@@details@wil@@QEAA_NXZ @ 0x1802B03D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_STP_CAPS@@@details@wil@@QEAA_NXZ.c)
 *     ?TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x1803B94C8 (-TryGetProgIdFromHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall OnOpenWithApp(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT Site; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  struct IShellItemArray *v12; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  void *v14; // rbx
  int (__fastcall *v15)(void *, const PROPERTYKEY *, __int64 *); // rdi
  void **v16; // rax
  char v18[4]; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+34h] [rbp-45h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  void *v23; // [rsp+50h] [rbp-29h] BYREF
  struct IShellItemArray *v24; // [rsp+58h] [rbp-21h] BYREF
  void *ppv; // [rsp+60h] [rbp-19h] BYREF
  __int64 v26; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  __int64 v28; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h]
  __int64 v30; // [rsp+88h] [rbp+Fh]

  Site = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Site = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))QueryInterface)(
             a1,
             &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
             &punk);
    if ( Site >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Site = IUnknown_GetSite(a2, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
      if ( Site >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        Site = SHCopyItemArrayConvertLinksToTargets(a3, ppv, v10, 1LL, &v24);
        Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)ppv, 0x4060u, v11, v24);
        if ( Site >= 0 )
        {
          v26 = 0LL;
          v12 = v24;
          BindToHandler = v24->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          Site = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))BindToHandler)(
                   v12,
                   a4,
                   &BHID_DataObject,
                   &GUID_0000010e_0000_0000_c000_000000000046,
                   &v26);
          if ( Site >= 0 )
          {
            IUnknown_SetSite(punk, a2);
            v23 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            if ( (int)IShellItemArray_GetItemAt(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v23) >= 0 )
            {
              v28 = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              v14 = v23;
              v15 = *(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v23 + 136LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v28);
              v29 = -1LL;
              v30 = -1LL;
              if ( v15(v14, &PKEY_ItemType, &v28) >= 0 )
              {
                v27 = 0LL;
                v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
                TryGetProgIdFromHandler((struct IAssocHandler *)punk, (unsigned __int16 **)v16);
                v18[0] = 0;
                v20 = v27;
                v19 = 2;
                v21 = v28;
                OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short * &,int,unsigned short *,bool>(
                  &v21,
                  &v19,
                  &v20,
                  v18);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v28);
            }
            Site = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v26);
            IUnknown_SetSite(punk, 0LL);
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_STP_CAPS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_STP_CAPS>::GetImpl'::`2'::impl)
              && v23
              && punk )
            {
              TryUpdateOpenWithLRU();
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)Site;
}

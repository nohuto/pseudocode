/*
 * XREFs of ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C648
 * Callers:
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z @ 0x18017C4DC (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProvider.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18003CB98 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     PropVariantToIDList @ 0x180182B50 (PropVariantToIDList.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SyncProviderTelemetryHelpers::GetFilePath(struct IShellItem *a1, unsigned __int16 **a2)
{
  int v4; // eax
  int v5; // ebx
  LONG lVal; // esi
  int v7; // ebx
  int v9; // eax
  HRESULT v10; // eax
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT v14; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a2 = 0LL;
  v13[0] = 0LL;
  v4 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v13, a1, 8u);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
      (const char *)(unsigned int)v4);
    goto LABEL_7;
  }
  lVal = 0;
  pvar.vt = 0;
  *(_OWORD *)&v14.vt = PKEY_Home_GraphFileType;
  *((_DWORD *)&v14.decVal + 4) = 19;
  v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, PROPVARIANT *))(*(_QWORD *)v13[0] + 40LL))(
         v13[0],
         &v14,
         &pvar);
  if ( v7 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 19 )
        lVal = pvar.lVal;
      else
        v7 = -2147352571;
    }
    else
    {
      v7 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v7 >= 0 && lVal )
  {
    v14.vt = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v13[0] + 40LL))(
           v13[0],
           &PKEY_DelegateIDList,
           &v14);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v9);
LABEL_18:
      PropVariantClear(&v14);
      goto LABEL_7;
    }
    pidl = 0LL;
    *(_QWORD *)&pvar.vt = &pidl;
    pvar.hVal.QuadPart = 0LL;
    *((_BYTE *)&pvar.decVal + 16) = 1;
    v5 = PropVariantToIDList(&v14, &pvar.decVal.Lo32);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pvar);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x132,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v5);
LABEL_17:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl,
        0LL);
      goto LABEL_18;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v10);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_17;
    }
    v5 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           2147844096LL,
           a2);
    if ( v5 < 0 )
      goto LABEL_22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidl,
      0LL);
    PropVariantClear(&v14);
    goto LABEL_8;
  }
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         a2);
  if ( v5 >= 0 )
LABEL_8:
    v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return (unsigned int)v5;
}

/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18007E9E4
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180075F80 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18007627C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  LONG lVal; // edi
  HRESULT v16; // eax
  int inited; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  PROPERTYKEY v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT propvar; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( !v4 || !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v28 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v6 = v5(v4, 0LL, &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A0,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v6);
    v24 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return v7;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  StorageProviderInfoFromItem = FECommon_GetStorageProviderInfoFromItem(v28, &v29, 0LL, 0LL);
  v9 = StorageProviderInfoFromItem;
  if ( StorageProviderInfoFromItem < 0 )
  {
    v7 = -2147023728;
    if ( StorageProviderInfoFromItem != -2147023728 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A3,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)StorageProviderInfoFromItem);
      v7 = v9;
    }
    goto LABEL_56;
  }
  v31 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 168LL))(v29, &v31);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A6,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v10);
    v20 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return v7;
  }
  if ( (v31 & 2) != 0 )
  {
    v30 = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 6) + 32LL))(
            *((_QWORD *)this + 6),
            64LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v30);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9AC,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v11);
      if ( v30 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        v30 = 0LL;
      }
      v12 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v7;
    }
    lVal = 0;
    pvar.vt = 0;
    v27 = PKEY_StorageProviderState;
    v7 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v30 + 40LL))(v30, &v27, &pvar);
    if ( (v7 & 0x80000000) == 0 )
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
    if ( (v7 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9AF,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)v7);
      if ( v30 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        v30 = 0LL;
      }
      v25 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v26 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return v7;
    }
    memset(&propvar, 0, sizeof(propvar));
    propvar.vt = 19;
    propvar.lVal = lVal;
    v16 = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B5,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v16);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
    }
    else
    {
      inited = InitPropVariantFromString(pwszText, a2);
      v7 = inited;
      if ( inited >= 0 )
      {
        if ( v30 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          v30 = 0LL;
        }
        v18 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v19 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B7,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)inited);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
    }
LABEL_56:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    return v7;
  }
  v22 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 2147942450LL;
}

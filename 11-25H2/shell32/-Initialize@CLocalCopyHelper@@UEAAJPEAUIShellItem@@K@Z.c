/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1803F9A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18003CB98 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800804D0 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     IPropertyStore_GetString @ 0x18008A294 (IPropertyStore_GetString.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180127E94 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F96E4 (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // esi
  bool IsPartialCloudFilePlaceholder; // al
  LPVOID *v10; // rsi
  int FileName; // r14d
  __int64 v12; // rdx
  __int64 v13; // r8
  bool v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  _BYTE v23[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v24; // [rsp+50h] [rbp-19h] BYREF
  int v25; // [rsp+60h] [rbp-9h]
  __int64 v26; // [rsp+70h] [rbp+7h] BYREF
  int v27; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 *v28; // [rsp+80h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v30; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = 138LL;
LABEL_3:
    v5 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v27 = 0x400000;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x400000LL, &v27);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  IsPartialCloudFilePlaceholder = IShellItem_IsPartialCloudFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsPartialCloudFilePlaceholder;
  if ( IsPartialCloudFilePlaceholder )
  {
    v10 = (LPVOID *)((char *)this + 40);
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
                 a2,
                 2147647488LL,
                 (char *)this + 40);
    if ( FileName < 0 )
    {
      v12 = 145LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)FileName);
      return (unsigned int)FileName;
    }
  }
  else
  {
    if ( (v27 & 0x400000) == 0 )
    {
      v4 = 149LL;
      goto LABEL_3;
    }
    v10 = (LPVOID *)((char *)this + 40);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           (char *)this + 40) < 0 )
    {
      FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
      if ( FileName < 0 )
      {
        v12 = 164LL;
        goto LABEL_10;
      }
    }
    else
    {
      v26 = 0LL;
      v23[0] = 0;
      v14 = 1;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v26, a2, 4u) >= 0 )
      {
        v24 = PKEY_ExecuteAssociations_ForceDownload;
        v25 = 100;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                    &v26,
                    &v24,
                    v13,
                    v23) >= 0 )
        {
          if ( v23[0] )
            v14 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      *((_BYTE *)this + 96) = v14;
      if ( !v14 )
      {
        CoTaskMemFree(*v10);
        FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
        if ( FileName < 0 )
        {
          v12 = 159LL;
          goto LABEL_10;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
  if ( !*((_BYTE *)this + 98) )
  {
    v26 = 0LL;
    v30 = 0LL;
    pv = 0LL;
    v28 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v26) >= 0
      && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v26 + 80LL))(v26, &unk_1806A6288, 2LL) >= 0 )
    {
      CoTaskMemFree(pv);
      if ( (int)IPropertyStore_GetString(v30, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
      {
        CoTaskMemFree(v28);
        if ( (int)IPropertyStore_GetString(v30, (__int64)&PKEY_AppToAppItemLocalFileName, &v28) >= 0 )
        {
          v21 = _AllocString<CTLocalAllocPolicy>(v20, v19, (const unsigned __int16 *)pv, (STRSAFE_LPWSTR *)this + 6);
          v18 = v21;
          if ( v21 < 0 )
          {
            v22 = 188LL;
LABEL_38:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v22,
              (int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v21);
            CoTaskMemFree(v28);
            CoTaskMemFree(pv);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
            return v18;
          }
          v21 = StringCchCopyW((char *)this + 100, 261LL, (char *)v28);
          v18 = v21;
          if ( v21 < 0 )
          {
            v22 = 189LL;
            goto LABEL_38;
          }
        }
      }
    }
    CoTaskMemFree(v28);
    CoTaskMemFree(pv);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
    return 0LL;
  }
  v17 = _AllocString<CTLocalAllocPolicy>(v16, v15, L"FilePlaceholderCache", (STRSAFE_LPWSTR *)this + 6);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
  v5 = StringCchCopyW((char *)this + 100, 261LL, (char *)*v10);
  if ( v5 < 0 )
  {
    v4 = 172LL;
    goto LABEL_4;
  }
  return 0LL;
}

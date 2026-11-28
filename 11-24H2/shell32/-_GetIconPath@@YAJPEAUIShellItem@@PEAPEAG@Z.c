/*
 * XREFs of ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1801059B4
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800C2D0C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A4510 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _GetIconPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, LPCWCH *); // rdi
  size_t *v10; // r8
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, __int64, _QWORD, __int64); // rdi
  __int64 v13; // rax
  unsigned __int16 *v14; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  __int64 v17; // rax
  LPWSTR ExtensionW; // rax
  unsigned __int16 *v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rcx
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  BOOL bIgnoreCasea[2]; // [rsp+20h] [rbp-E0h]
  BOOL bIgnoreCaseb[2]; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszDest[272]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  v30 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v30);
  if ( v5 >= 0 )
  {
    v28 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
    v7 = **v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v5 = v7(v6, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &v28);
    if ( v5 >= 0 )
    {
      lpString1 = 0LL;
      v8 = v28;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWCH *))(*(_QWORD *)v28 + 24LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpString1,
        0LL);
      v5 = v9(v8, 34013211LL, 0LL, &lpString1);
      if ( v5 >= 0 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 )
        {
          v11 = v28;
          v12 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v28 + 24LL);
          v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString1);
          if ( v12(v11, 458753LL, 0LL, v13) >= 0 && CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) != 2 )
          {
            v14 = (unsigned __int16 *)lpString1;
            lpString1 = 0LL;
            *a2 = v14;
LABEL_8:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            return 0LL;
          }
          pszPath = 0LL;
          GetDisplayName = a1->lpVtbl->GetDisplayName;
          v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszPath);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64))GetDisplayName)(a1, 2147844096LL, v17) >= 0 )
          {
            if ( pszPath )
            {
              ExtensionW = PathFindExtensionW(pszPath);
              if ( !(unsigned int)_o__wcsicmp(ExtensionW, L".exe") && !PathIsNetworkPathW(pszPath) )
              {
                v19 = (unsigned __int16 *)pszPath;
                pszPath = 0LL;
                *a2 = v19;
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
                goto LABEL_8;
              }
            }
          }
          v5 = StringCchCopyW((char *)pszDest, 270LL, (char *)L"%1,0");
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
        }
        else
        {
          v5 = StringCopyWorkerW(pszDest, 0x10EuLL, v10, lpString1, *(size_t *)bIgnoreCase);
          if ( v5 >= 0 )
          {
            v20 = PathParseIconLocationW(pszDest);
            if ( v20 )
            {
              bIgnoreCasea[0] = v20;
              v5 = StringCchPrintfW(pszDest, 270LL, L"%s,%d", pszDest, *(_QWORD *)bIgnoreCasea);
            }
          }
        }
      }
      if ( lpString1 )
        CoTaskMemFree((LPVOID)lpString1);
    }
    v21 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v5 >= 0 )
      goto LABEL_32;
  }
  LODWORD(pszPath) = 1077936128;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetAttributes)(
         a1,
         1077936128LL,
         &pszPath) >= 0 )
  {
    if ( (_DWORD)pszPath == 0x400000 )
    {
      v31[0] = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
             a1,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214fa_0000_0000_c000_000000000046,
             v31);
      if ( v5 >= 0 )
      {
        LODWORD(lpString1) = 0;
        LODWORD(v28) = 0;
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, wchar_t *, __int64, LPCWCH *, __int64 *))(*(_QWORD *)v31[0] + 24LL))(
                v31[0],
                32LL,
                pszDest,
                270LL,
                &lpString1,
                &v28);
        v5 = v22;
        if ( (v28 & 8) != 0 )
        {
          v5 = -2147467259;
        }
        else if ( v22 >= 0 )
        {
          bIgnoreCaseb[0] = (int)lpString1;
          v5 = StringCchPrintfW(pszDest, 270LL, L"%s,%d", pszDest, *(_QWORD *)bIgnoreCaseb);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v31);
    }
    if ( v5 >= 0 )
LABEL_32:
      v5 = SHStrDupW(pszDest, a2);
  }
  v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
  if ( v30 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v23)[2])(v23);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z @ 0x18030E07C
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18030E234 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030F1D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ComputeSelectionContext(IDataObject *pdtobj, enum PropertySheetItemType *a2, char *a3)
{
  void *v6; // rbx
  int (__fastcall *v7)(void *, __int64, void **); // rdi
  void **v8; // rax
  char *ExtensionW; // rax
  void *v10; // rbx
  int (__fastcall *v11)(void *, __int64, void **); // rdi
  void **v12; // rax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-18h] BYREF
  void *ppv; // [rsp+30h] [rbp-10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  *(_DWORD *)a2 = 0;
  *(_WORD *)a3 = 0;
  if ( pdtobj )
  {
    ppv = 0LL;
    if ( SHGetItemFromDataObject(pdtobj, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      goto LABEL_18;
    if ( !ppv )
      goto LABEL_18;
    v13 = 0;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 1614807040LL, &v13) < 0 )
      goto LABEL_18;
    if ( (v13 & 0x400000) != 0 )
    {
      *(_DWORD *)a2 = 1;
      pszPath = 0LL;
      v6 = ppv;
      v7 = *(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv + 40LL);
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
      if ( v7(v6, 2147844096LL, v8) >= 0 )
      {
        if ( pszPath )
        {
          ExtensionW = (char *)PathFindExtensionW(pszPath);
          if ( ExtensionW )
          {
            if ( *(_WORD *)ExtensionW )
            {
              StringCchCopyW(a3, 16LL, ExtensionW);
              CharLowerW((LPWSTR)a3);
            }
          }
        }
      }
    }
    else
    {
      if ( (v13 & 0x20000000) == 0 )
      {
LABEL_18:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
        return;
      }
      *(_DWORD *)a2 = 2;
      pszPath = 0LL;
      v10 = ppv;
      v11 = *(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv + 40LL);
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
      if ( v11(v10, 2147844096LL, v12) >= 0 && pszPath && PathIsRootW(pszPath) )
        *(_DWORD *)a2 = 3;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
    goto LABEL_18;
  }
}

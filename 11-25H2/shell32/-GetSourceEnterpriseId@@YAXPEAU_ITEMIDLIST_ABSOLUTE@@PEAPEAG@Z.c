/*
 * XREFs of ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180391760
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039337C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A20B8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EFS_RPC_BLOB@@P6AXPEAU1@@Z$1?EfsClientFreeKeyInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180390B84 (--1-$unique_storage@U-$resource_policy@PEAU_EFS_RPC_BLOB@@P6AXPEAU1@@Z$1-EfsClientFreeKeyInfo@@Y.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180391964 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall GetSourceEnterpriseId(LPCITEMIDLIST pidl, unsigned __int16 **a2)
{
  void **v4; // rax
  bool v5; // bl
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  void *v8; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v8 = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
  if ( SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, (PWSTR *)v4) >= 0 )
  {
    v7 = 0LL;
    if ( (unsigned int)EfsClientGetKeyInfo(v8, 2LL, &v7) )
      v5 = 0;
    else
      v5 = (unsigned int)(**(_DWORD **)(v7 + 8) - 5) > 1;
    wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>(&v7);
    if ( !v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        IShellItem_GetEnterpriseId((struct IShellItem *)ppv, a2);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}

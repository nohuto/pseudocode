/*
 * XREFs of ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802C8130
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802CCA20 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1CItemAncestorIterator@@QEAA@XZ @ 0x1802C804C (--1CItemAncestorIterator@@QEAA@XZ.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802CBCD8 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_e955e288030a3ffc947ee5c021b65380_::operator()(__int64 a1)
{
  int i; // ebx
  struct IShellItem2 *v3; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  void **v5; // rax
  int v6; // ebx
  unsigned __int64 v7; // rcx
  _WORD *v9; // [rsp+20h] [rbp-40h] BYREF
  struct IShellItem2 *v10; // [rsp+28h] [rbp-38h] BYREF
  HRESULT v11; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+38h] [rbp-28h] BYREF
  IShellFolder *v13; // [rsp+48h] [rbp-18h] BYREF

  v11 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  v13 = 0LL;
  ppidl[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( v11 >= 0 )
    v11 = STORAGE_SHGetDesktopFolderWorker(&v13);
  v10 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)&v11, &v10) )
      goto LABEL_15;
  }
  v9 = 0LL;
  v3 = v10;
  GetDisplayName = v10->lpVtbl->GetDisplayName;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v9);
  v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, void **))GetDisplayName)(v3, 2148007937LL, v5);
  if ( v6 < 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
    goto LABEL_16;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v9[v7] );
  if ( v7 > 1 && v9[v7 - 1] == 36 )
    **(_BYTE **)(a1 + 8) = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
LABEL_15:
  v6 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  CItemAncestorIterator::~CItemAncestorIterator((CItemAncestorIterator *)&v11);
  return (unsigned int)v6;
}

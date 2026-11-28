/*
 * XREFs of ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802B9C1C
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802BE050 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076218 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1CItemAncestorIterator@@QEAA@XZ @ 0x1802B9AFC (--1CItemAncestorIterator@@QEAA@XZ.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802BD3F8 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_e955e288030a3ffc947ee5c021b65380_::operator()(__int64 a1)
{
  int i; // ebx
  struct IShellItem2 *v3; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  int v5; // ebx
  unsigned __int64 v6; // rcx
  HRESULT v8; // [rsp+20h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+28h] [rbp-18h] BYREF
  IShellFolder *ppshf; // [rsp+38h] [rbp-8h] BYREF
  _WORD *v11; // [rsp+60h] [rbp+20h] BYREF
  struct IShellItem2 *v12; // [rsp+68h] [rbp+28h] BYREF

  v8 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  ppshf = 0LL;
  ppidl[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppshf);
  if ( v8 >= 0 )
    v8 = SHGetDesktopFolder(&ppshf);
  v12 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)&v8, &v12) )
      goto LABEL_15;
  }
  v11 = 0LL;
  v3 = v12;
  GetDisplayName = v12->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v11,
    0LL);
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, _WORD **))GetDisplayName)(v3, 2148007937LL, &v11);
  if ( v5 < 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v11);
    goto LABEL_16;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( v11[v6] );
  if ( v6 > 1 && v11[v6 - 1] == 36 )
    **(_BYTE **)(a1 + 8) = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v11);
LABEL_15:
  v5 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  CItemAncestorIterator::~CItemAncestorIterator((CItemAncestorIterator *)&v8);
  return (unsigned int)v5;
}

/*
 * XREFs of ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180121164
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123E7C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsPathInLibrary(
        const unsigned __int16 *a1,
        struct IShellLibrary *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  bool v7; // si
  unsigned __int8 *v8; // r12
  HRESULT (__stdcall *GetFolders)(IShellLibrary *, LIBRARYFOLDERFILTER, const IID *const, void **); // rbx
  int v10; // r14d
  unsigned int i; // r15d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, __int64, unsigned __int8 **); // rbx
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+50h] BYREF
  __int64 v19; // [rsp+88h] [rbp+58h] BYREF

  v18 = a3;
  v7 = 0;
  v8 = a5;
  *a5 = 0;
  v19 = 0LL;
  GetFolders = a2->lpVtbl->GetFolders;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v10 = ((__int64 (__fastcall *)(struct IShellLibrary *, __int64, GUID *, __int64 *))GetFolders)(
          a2,
          1LL,
          &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
          &v19);
  if ( v10 >= 0 )
  {
    v18 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v18);
    for ( i = 0; v10 >= 0; ++i )
    {
      if ( *v8 || i >= v18 )
        break;
      v17 = 0LL;
      v12 = v19;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v10 = v13(v12, i, &v17);
      if ( v10 >= 0 )
      {
        v14 = v17;
        a5 = 0LL;
        v15 = *(int (__fastcall **)(__int64, __int64, unsigned __int8 **))(*(_QWORD *)v17 + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&a5,
          0LL);
        if ( v15(v14, 2147844096LL, &a5) >= 0 )
          v7 = (PathComparePaths(a5, a1) & 2) != 0;
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&a5);
        *v8 = v7;
        v7 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v10;
}

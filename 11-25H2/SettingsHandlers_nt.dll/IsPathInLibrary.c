/*
 * XREFs of ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 (__fastcall *v13)(__int64, _QWORD, unsigned __int8 **); // rdi
  unsigned __int8 *v14; // rdi
  int (__fastcall *v15)(unsigned __int8 *, __int64, void **); // rbx
  void **v16; // rax
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  v19 = a3;
  v7 = 0;
  v8 = a5;
  *a5 = 0;
  v20 = 0LL;
  GetFolders = a2->lpVtbl->GetFolders;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v10 = ((__int64 (__fastcall *)(struct IShellLibrary *, __int64, GUID *, __int64 *))GetFolders)(
          a2,
          1LL,
          &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
          &v20);
  if ( v10 >= 0 )
  {
    v19 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 56LL))(v20, &v19);
    for ( i = 0; v10 >= 0; ++i )
    {
      if ( *v8 || i >= v19 )
      {
        break;
      }
      a5 = 0LL;
      v12 = v20;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 **))(*(_QWORD *)v20 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v10 = v13(v12, i, &a5);
      if ( v10 >= 0 )
      {
        v14 = a5;
        v18 = 0LL;
        v15 = *(int (__fastcall **)(unsigned __int8 *, __int64, void **))(*(_QWORD *)a5 + 40LL);
        v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v18);
        if ( v15(v14, 2147844096LL, v16) >= 0 )
        {
          v7 = (PathComparePaths(v18, (__int64)a1) & 2) != 0;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v18);
        *v8 = v7;
        v7 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v10;
}

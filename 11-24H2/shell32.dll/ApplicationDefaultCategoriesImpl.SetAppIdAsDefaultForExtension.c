/*
 * XREFs of ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z
 * Callers:
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SetDefaultAssociationForAssocHandler
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForExtension(
        ApplicationDefaultCategoriesImpl *this,
        const unsigned __int16 *a2,
        WCHAR *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IEnumAssocHandlers *v7; // rbx
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, void **); // rdi
  void **v13; // rax
  int v14; // edx
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-20h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppEnumHandler = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
  v5 = SHAssocEnumHandlers(a3, ASSOC_FILTER_NONE, &ppEnumHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    while ( 1 )
    {
      v7 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v7, 1LL, &v18) )
      {
        break;
      }
      lpString2 = 0LL;
      v17 = 0LL;
      v9 = v18;
      v10 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( v10(v9, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v17) >= 0 )
      {
        v11 = v17;
        v12 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v17 + 32LL);
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
        if ( v12(v11, v13) >= 0 && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
        {
          v15 = SetDefaultAssociationForAssocHandler((char *)a3, v14, v18);
          v6 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              99LL,
              (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            goto LABEL_13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
          break;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppEnumHandler);
  return v6;
}

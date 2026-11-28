/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800AA7B8
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180104BB8 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1801051A0 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x180035BE0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800AB4D0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbsHelper(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        unsigned int a5)
{
  unsigned int v6; // r14d
  unsigned int i; // esi
  HRESULT Instance; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  _WORD *v14; // rcx
  signed __int64 v15; // r8
  __int16 v16; // ax
  _WORD *v17; // rax
  IUnknown *v18; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v20; // eax
  int v21; // eax
  bool v22; // bl
  __int64 v23; // rcx
  IUnknown *v24; // rcx
  IUnknown *v26; // rcx
  __int64 v27; // rcx
  IUnknown *v28; // rcx
  IUnknown *v29; // rcx
  LPVOID *v31; // [rsp+48h] [rbp-B8h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-B0h] BYREF
  char v33; // [rsp+58h] [rbp-A8h]
  IUnknown *punk; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pitem[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v38[128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v39[48]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v6 = a3;
  for ( i = 0; ; ++i )
  {
    if ( i >= v6 )
      return 0LL;
    memset_0(pitem, 0, 0xC0uLL);
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_StateRepoDrivenCommand,
                 0LL,
                 &GUID_6f2df4a2_0d70_4356_8278_16ce3a6045fe,
                 (void **)&punk);
    v11 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AE,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
      return v11;
    }
    v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _BYTE *))punk->lpVtbl->QueryInterface)(
            punk,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            v39);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
      return v11;
    }
    IUnknown_SetSite(punk, this[3]);
    v11 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, struct _GUID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
            punk,
            a2,
            &a4[i],
            a5);
    if ( (v11 & 0x80000000) != 0 )
    {
      v29 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v29->lpVtbl->Release)(v29);
      }
      goto LABEL_30;
    }
    pv[0] = 0LL;
    v31 = pv;
    lpsz = 0LL;
    v33 = 1;
    v11 = StringFromCLSID(&a4[i], &lpsz);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v31);
    if ( (v11 & 0x80000000) != 0 )
      break;
    v13 = 64LL;
    v14 = v38;
    v15 = (char *)pv[0] - (char *)v38;
    do
    {
      if ( v13 == -2147483582 )
        break;
      v16 = *(_WORD *)((char *)v14 + v15);
      if ( !v16 )
        break;
      *v14++ = v16;
      --v13;
    }
    while ( v13 );
    v17 = v14 - 1;
    if ( v13 )
      v17 = v14;
    *v17 = 0;
    v11 = v13 == 0 ? 0x8007007A : 0;
    v6 = a3;
    if ( !v13 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B5,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)v11);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v26 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v26->lpVtbl->Release)(v26);
      }
      goto LABEL_30;
    }
    v35 = 0LL;
    v18 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v20 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
            v18,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v35);
    v11 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B8,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v20);
      v27 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v28 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
      }
LABEL_30:
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
      return v11;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, GUID *, _BYTE *))(*(_QWORD *)v35 + 32LL))(
            v35,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v11 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B9,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
      return v11;
    }
    v22 = DSA_InsertItem((HDSA)*this, 0x7FFFFFFF, pitem) < 0;
    v23 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    v24 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v24->lpVtbl->Release)(v24);
    }
    if ( v22 )
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
  return v11;
}

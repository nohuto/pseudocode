/*
 * XREFs of ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??0ElementData@SyncProviderRecycleBinLinks@@QEAA@PEBG0@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@SyncProviderRecycleBinLinks@@PEAPEAU45@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall SyncProviderRecycleBinLinks::UpdateLocation(SyncProviderRecycleBinLinks *this, IUnknown *punk)
{
  HRESULT v4; // eax
  unsigned int LastError; // ebx
  void *v6; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  __int64 Descendent; // rdi
  HMODULE Library; // rbx
  const char *v14; // r9
  __int64 Root; // rax
  __int64 v16; // rax
  HWND v17; // rax
  HANDLE ImageW; // rbx
  int v19; // eax
  unsigned __int16 v20; // ax
  __int64 v21; // rdi
  int v22; // eax
  char *v23; // rax
  int v24; // edx
  unsigned int v25; // ebx
  __int64 v26; // rax
  int Instance; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64 *); // rsi
  int v30; // eax
  int v31; // eax
  int v32; // eax
  unsigned int i; // r13d
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, GUID *, HMODULE *); // rsi
  int v36; // eax
  HMODULE v37; // rbx
  __int64 (__fastcall *v38)(HMODULE, unsigned __int16 **); // rsi
  int v39; // eax
  HMODULE v40; // rbx
  __int64 (__fastcall *v41)(HMODULE, void **); // rsi
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int Element; // eax
  char v46; // r12
  HMODULE v47; // rbx
  __int64 (__fastcall *v48)(HMODULE, unsigned __int16 **); // rsi
  int v49; // eax
  SyncProviderRecycleBinLinks::ElementData *v50; // rax
  __int64 v51; // rdx
  const char *v52; // r9
  int updated; // eax
  int v54; // eax
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  void *v61; // rcx
  void *v62[3]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v63[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v64[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h]
  char v67; // [rsp+80h] [rbp-80h]
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  int cy[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-58h] BYREF
  HMODULE v73; // [rsp+B0h] [rbp-50h] BYREF
  void *ppv; // [rsp+B8h] [rbp-48h] BYREF
  SyncProviderRecycleBinLinks *v75; // [rsp+C0h] [rbp-40h] BYREF
  int v76; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v77; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v78; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  void *v81; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-8h]
  __int64 v83; // [rsp+100h] [rbp+0h]
  unsigned __int16 *v84; // [rsp+108h] [rbp+8h] BYREF
  __int64 v85; // [rsp+110h] [rbp+10h]
  __int64 v86; // [rsp+118h] [rbp+18h]
  LPCWCH lpString2; // [rsp+120h] [rbp+20h] BYREF
  __int64 v88; // [rsp+128h] [rbp+28h]
  __int64 v89; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4);
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return LastError;
  }
  lpString2 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v8 = *(_QWORD *)ppv;
  v88 = -1LL;
  v89 = -1LL;
  v9 = (*(__int64 (__fastcall **)(void *, __int64, LPCWCH *))(v8 + 40))(ppv, 2147647488LL, &lpString2);
  LastError = v9;
  if ( v9 < 0 )
  {
    v10 = 94LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_72;
  }
  if ( CompareStringOrdinal(L"::{645FF040-5081-101B-9F08-00AA002F954E}", -1, lpString2, -1, 1) == 2 )
  {
    v11 = StrToID((__int64)L"RecycleBinLogo");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v11);
    if ( Descendent )
    {
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
      v73 = Library;
      if ( !Library )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x68,
                      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
                      v14);
        wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v73);
LABEL_72:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return LastError;
      }
      cy[0] = 32;
      cy[1] = 32;
      Root = DirectUI::Element::GetRoot((__int64)this);
      v16 = element_cast<DirectUI::HWNDElement>(Root);
      v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
      SHLogicalToPhysicalDPI(v17, (struct tagSIZE *)cy);
      ImageW = LoadImageW(Library, (LPCWSTR)0x36, 1u, cy[0], cy[1], 0);
      *(_QWORD *)cy = ImageW;
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::ContentProp);
      *(_QWORD *)cy = 0LL;
      v19 = DUI_SetElementIcon(Descendent, (__int64)ImageW, 0);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          112LL,
          (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v19);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>((HICON *)cy);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v73);
    }
    v20 = StrToID((__int64)L"SyncProviderLinks");
    v69 = DirectUI::Element::FindDescendent((__int64)this, v20);
    if ( !v69 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        116LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)0x80070490LL);
      LastError = -2147023728;
      goto LABEL_72;
    }
    v68 = 0LL;
    v9 = DirectUI::DUIXmlParser::Create((__int64)&v68, 0LL, 0LL, 0LL, 0LL);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 119LL;
      goto LABEL_18;
    }
    v21 = v68;
    v66 = v68;
    v67 = 1;
    v22 = DirectUI::DUIXmlParser::SetXMLFromResource(v68, 68LL, (__int64)g_hinst, &_ImageBase);
    LastError = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        125LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v22);
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_72;
    }
    v75 = this;
    v76 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v76);
    v23 = (char *)this + 208;
    *(_QWORD *)cy = &v69;
    v24 = 1;
    if ( *((_QWORD *)this + 28) )
    {
      v25 = 0;
      do
      {
        if ( v25 >= *((_DWORD *)this + 53) )
        {
          break;
        }
        v26 = *((_QWORD *)this + 28);
        if ( *(_DWORD *)(v26 + 24LL * v25) == 1 )
        {
          v24 = CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_bbd800a050a3b62209283f06f1265ba1___(
                  (__int64 **)cy,
                  (__int64 *)(v26 + 8 + 24LL * v25),
                  v26 + 16 + 24LL * v25);
        }
        ++v25;
      }
      while ( v24 );
      v23 = (char *)this + 208;
    }
    CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v23);
    v72 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    Instance = FECommon_CSyncRootManager_CreateInstance(
                 (__int64)&GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad,
                 (__int64)&v72);
    LastError = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        137LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_72;
    }
    v71 = 0LL;
    v28 = v72;
    v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v72 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    v30 = v29(v28, &v71);
    LastError = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        140LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_72;
    }
    v77 = 0;
    v31 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v71 + 24LL))(v71, &v77);
    LastError = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_72;
    }
    memset(v62, 0, sizeof(v62));
    v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v62,
            g_hinst,
            0xC956u);
    LastError = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        146LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)(unsigned int)v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_72;
    }
    for ( i = 0; i < v77; ++i )
    {
      v73 = 0LL;
      v34 = v71;
      v35 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, HMODULE *))(*(_QWORD *)v71 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
      v36 = v35(v34, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v73);
      LastError = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          150LL,
          (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
        DirectUI::DUIXmlParser::Destroy(v21);
        goto LABEL_72;
      }
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      v37 = v73;
      v38 = *(__int64 (__fastcall **)(HMODULE, unsigned __int16 **))(*(_QWORD *)v73 + 216LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
      v79 = -1LL;
      v80 = -1LL;
      v39 = v38(v37, &v78);
      LastError = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          153LL,
          (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v39);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
        DirectUI::DUIXmlParser::Destroy(v21);
        goto LABEL_72;
      }
      if ( v78 )
      {
        v81 = 0LL;
        v82 = 0LL;
        v83 = 0LL;
        v40 = v73;
        v41 = *(__int64 (__fastcall **)(HMODULE, void **))(*(_QWORD *)v73 + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
        v82 = -1LL;
        v83 = -1LL;
        v42 = v41(v40, &v81);
        LastError = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            158LL,
            (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
            (const char *)(unsigned int)v42);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
          DirectUI::DUIXmlParser::Destroy(v21);
          goto LABEL_72;
        }
        memset(v63, 0, sizeof(v63));
        if ( i + 1 >= v77 )
        {
          v44 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v63,
                  (__int64)v81,
                  0xFFFFFFFFFFFFFFFFuLL);
          LastError = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              167LL,
              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v44);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
            DirectUI::DUIXmlParser::Destroy(v21);
            goto LABEL_72;
          }
        }
        else
        {
          v43 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  v63,
                  (wchar_t *)L"%s%s",
                  v81,
                  v62[0]);
          LastError = v43;
          if ( v43 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              163LL,
              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v43);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
            DirectUI::DUIXmlParser::Destroy(v21);
            goto LABEL_72;
          }
        }
        *(_QWORD *)cy = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(v68, (__int64)L"LinkTemplate", 0LL, 0LL, 0LL, (__int64)cy);
        LastError = Element;
        if ( Element < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            171LL,
            (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
            (const char *)(unsigned int)Element);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
          DirectUI::DUIXmlParser::Destroy(v21);
          goto LABEL_72;
        }
        v64[1] = cy;
        v46 = 1;
        v65 = 1;
        v84 = 0LL;
        v85 = 0LL;
        v86 = 0LL;
        v47 = v73;
        v48 = *(__int64 (__fastcall **)(HMODULE, unsigned __int16 **))(*(_QWORD *)v73 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v84);
        v85 = -1LL;
        v86 = -1LL;
        v49 = v48(v47, &v84);
        LastError = v49;
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            175LL,
            (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
            (const char *)(unsigned int)v49);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v84);
          LOBYTE(v60) = 1;
          DirectUI::Element::Destroy(*(__int64 *)cy, v60);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
          DirectUI::DUIXmlParser::Destroy(v21);
          goto LABEL_72;
        }
        v50 = (SyncProviderRecycleBinLinks::ElementData *)operator new(
                                                            0x10uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
        v64[0] = v50;
        if ( v50 )
        {
          v50 = SyncProviderRecycleBinLinks::ElementData::ElementData(v50, v84, v78, v52);
        }
        v64[0] = v50;
        if ( *(_QWORD *)v50 && *((_QWORD *)v50 + 1) )
        {
          updated = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      (__int64)this + 208,
                      v51,
                      (unsigned __int8 *)cy,
                      v64);
          LastError = updated;
          if ( updated < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              180LL,
              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)updated);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v84);
            LOBYTE(v59) = 1;
            DirectUI::Element::Destroy(*(__int64 *)cy, v59);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
            DirectUI::DUIXmlParser::Destroy(v21);
            goto LABEL_72;
          }
          v54 = DirectUI::Element::Add(v69, *(__int64 *)cy);
          LastError = v54;
          if ( v54 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              183LL,
              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v54);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v84);
            LOBYTE(v58) = 1;
            DirectUI::Element::Destroy(*(__int64 *)cy, v58);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
            DirectUI::DUIXmlParser::Destroy(v21);
            goto LABEL_72;
          }
          v46 = 0;
          v65 = 0;
          v55 = DirectUI::Element::SetContentString(*(__int64 *)cy, (__int64)v63[0]);
          LastError = v55;
          if ( v55 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              185LL,
              (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
              (const char *)(unsigned int)v55);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v84);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
            DirectUI::DUIXmlParser::Destroy(v21);
            goto LABEL_72;
          }
          LOBYTE(v56) = 1;
          DirectUI::Element::SetVisible(*(__int64 *)cy, v56);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v84);
        if ( v46 )
        {
          v65 = 0;
          LOBYTE(v57) = 1;
          DirectUI::Element::Destroy(*(__int64 *)cy, v57);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v63);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v81);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    }
    if ( !*((_DWORD *)this + 52) )
    {
      LastError = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
        (const char *)0x8007000DLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_72;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v75);
    SyncProviderRecycleBinLinks::SetColors(this);
    DirectUI::DUIXmlParser::Destroy(v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    if ( lpString2 )
    {
      CoTaskMemFree((LPVOID)lpString2);
      lpString2 = 0LL;
    }
    v88 = 0LL;
    v89 = 0LL;
    v61 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v61 + 16LL))(v61);
    }
    return 2147943568LL;
  }
}

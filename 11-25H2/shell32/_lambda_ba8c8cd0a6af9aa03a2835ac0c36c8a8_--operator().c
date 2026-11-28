/*
 * XREFs of _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator() @ 0x1805ED924
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___::Run @ 0x1805F18E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802033C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1805C1BDC (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805C20C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805C6444 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805EB130 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     PostAppToastNotification @ 0x1805EF040 (PostAppToastNotification.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805FD208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, void **); // rdi
  void **v9; // rax
  int v10; // eax
  LPCWCH *v11; // rdi
  HINSTANCE v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  HINSTANCE v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  HINSTANCE v18; // rax
  HINSTANCE v19; // rax
  HINSTANCE v21; // [rsp+30h] [rbp-29h] BYREF
  void *v22; // [rsp+38h] [rbp-21h] BYREF
  __int64 v23; // [rsp+40h] [rbp-19h]
  __int64 v24; // [rsp+48h] [rbp-11h]
  LPVOID v25[3]; // [rsp+50h] [rbp-9h] BYREF
  LPVOID v26[3]; // [rsp+68h] [rbp+Fh] BYREF
  void *v27; // [rsp+80h] [rbp+27h] BYREF
  __int64 v28; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v2 = AssocCreateElement(&CLSID_AssocProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v29);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 795LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)v4);
    goto LABEL_32;
  }
  v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v29)[4])(
         v29,
         **(_QWORD **)a1);
  if ( v3 != -2147023741 )
  {
    if ( v3 < 0 )
    {
      v4 = (unsigned int)v3;
      v5 = 798LL;
      goto LABEL_7;
    }
    v28 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v29, &v28);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x320,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v6);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_32;
    }
    v27 = 0LL;
    v7 = v28;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v28 + 24LL);
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
    v10 = v8(v7, 35061768LL, 0LL, v9);
    v3 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x322,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v10);
LABEL_30:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v27);
      goto LABEL_31;
    }
    v21 = 0LL;
    memset(v26, 0, sizeof(v26));
    memset(v25, 0, sizeof(v25));
    v11 = *(LPCWCH **)(a1 + 8);
    if ( IsBrowserExtension(*v11) )
    {
      v12 = Shell32Instance::get(&v21);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              v26,
              v12,
              0xC923u);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 809LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v13);
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26);
        Shell32Instance::~Shell32Instance(&v21);
        goto LABEL_30;
      }
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v15 = Shell32Instance::get(&v21);
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v22,
              v15,
              0xC924u);
      v3 = v16;
      if ( v16 < 0 )
      {
        v17 = 811LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
        goto LABEL_29;
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              v25,
              v22,
              v27);
      v3 = v16;
      if ( v16 < 0 )
      {
        v17 = 812LL;
        goto LABEL_18;
      }
    }
    else
    {
      v18 = Shell32Instance::get(&v21);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              v26,
              v18,
              0xC921u);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 816LL;
        goto LABEL_15;
      }
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v19 = Shell32Instance::get(&v21);
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v22,
              v19,
              0xC922u);
      v3 = v16;
      if ( v16 < 0 )
      {
        v17 = 818LL;
        goto LABEL_18;
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              v25,
              v22,
              *v11,
              v27);
      v3 = v16;
      if ( v16 < 0 )
      {
        v17 = 819LL;
        goto LABEL_18;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    v3 = PostAppToastNotification(v26[0], v25[0]);
    goto LABEL_29;
  }
  v3 = -2147023741;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v3;
}

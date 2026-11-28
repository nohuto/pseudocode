/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802EE730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1800F76F0 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ED2B8 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___ @ 0x1802ED390 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1802ED390.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F0CC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v3; // rbx
  unsigned __int16 **v6; // r15
  int StringWithSourceTitle; // r14d
  unsigned __int16 *v8; // rbx
  __int64 (__fastcall *v9)(unsigned __int16 *, __int64 *); // rdi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct IDataTransferBroker *, unsigned int *, __int64 *); // rbx
  __int64 v12; // r8
  unsigned int v13; // r8d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID); // rdi
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  unsigned int v18; // edx
  unsigned int v19; // r8d
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, PVOID); // rdi
  HSTRING_HEADER *v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD **); // rdi
  _QWORD *v28; // rbx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD *, __int64); // rdi
  void *v31; // rdx
  __int64 *v32; // rax
  volatile int *v33; // rdx
  __int64 v34; // rdi
  unsigned __int16 *v35; // rcx
  unsigned __int16 *v36; // rbx
  __int64 v37; // rax
  __int64 (__fastcall *v38)(unsigned __int16 *, __int64, __int64); // r14
  unsigned __int16 *v39; // rbx
  __int64 v40; // rax
  __int64 (__fastcall *v41)(unsigned __int16 *, __int64, __int64); // r14
  unsigned __int16 *v42; // rbx
  unsigned __int16 v44; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v45; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v47; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v48; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v54; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v59; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR v60[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v54 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (unsigned __int16 **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    goto LABEL_41;
  v47 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v58,
                            (__int64 *)&v47);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_40;
  v8 = v47;
  v46 = 0LL;
  v9 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64 *))(*(_QWORD *)v47 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  StringWithSourceTitle = v9(v8, &v46);
  if ( StringWithSourceTitle >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v48 = 0;
    v50 = 0LL;
    v51 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, unsigned int *, __int64 *))(v10 + 24);
    v52 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
    v51 = -1LL;
    v52 = -1LL;
    StringWithSourceTitle = v11(a2, &v48, &v50);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
      goto LABEL_39;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    v45 = 0LL;
    v44 = 0;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v12,
           (const unsigned __int16 **)&v45,
           &v44) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)&hstringHeader,
                                (__int64)v45,
                                v44);
    }
    if ( StringWithSourceTitle < 0
      || (v14 = v46,
          v15 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v46 + 56LL),
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)&hstringHeader, v13),
          StringWithSourceTitle = v15(v14, v16[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_38;
    }
    memset(&v55, 0, sizeof(v55));
    if ( (v48 & 0xFFFFFFFD) != 0 )
    {
      switch ( v48 )
      {
        case 1u:
          v18 = 2783;
          break;
        case 3u:
          v18 = 2781;
          break;
        case 4u:
          v18 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_24;
      }
      v45 = 0LL;
      v44 = 0;
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v18,
              v17,
              (const unsigned __int16 **)&v45,
              &v44) )
      {
LABEL_22:
        if ( StringWithSourceTitle >= 0 )
        {
          v23 = v46;
          v24 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v46 + 72LL);
          v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)&v55, v19);
          StringWithSourceTitle = v24(v23, v25[1].Reserved.Reserved1);
        }
        goto LABEL_24;
      }
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v55,
              (__int64)v45,
              v44);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(v48, v50, *((_QWORD *)this + 10), 0LL, 2780, v60);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
        if ( StringWithSourceTitle >= 0 )
        {
          v26 = v46;
          v49 = 0LL;
          v27 = *(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v46 + 96LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
          StringWithSourceTitle = v27(v26, &v49);
          if ( StringWithSourceTitle >= 0 )
          {
            v28 = v49;
            v29 = *v49;
            v56 = 0LL;
            v30 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v29 + 104);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L".png", 5u, 4u);
            StringWithSourceTitle = v30(v28, v56);
            if ( StringWithSourceTitle >= 0 )
            {
              v32 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_6098b51e7cafea29e0f83be2004f8dec___(
                      (__int64 *)&v45,
                      v31);
              v34 = *v32;
              *v32 = 0LL;
              v35 = v45;
              v53 = v34;
              if ( v45 )
              {
                v45 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  (__int64)v35,
                  v33);
              }
              if ( v34 )
              {
                v36 = v47;
                v37 = *(_QWORD *)v47;
                v56 = 0LL;
                v38 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(v37 + 120);
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = v38(v36, v56, v34);
                if ( StringWithSourceTitle >= 0 )
                {
                  v39 = v47;
                  v40 = *(_QWORD *)v47;
                  v56 = 0LL;
                  v41 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(v40 + 120);
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = v41(v39, v56, v34);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v42 = v47;
                    if ( *v6 != v47 )
                    {
                      v45 = v47;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
                      v45 = *v6;
                      *v6 = v42;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        }
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
      *(_QWORD *)&v55.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v55.Reserved.Reserved2[16] = -1LL;
      v20 = _AllocString<CTCoAllocPolicy>(v22, v21, v60, &v55);
    }
    StringWithSourceTitle = v20;
    goto LABEL_22;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  v3 = v54;
LABEL_40:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_41:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 3);
    StringWithSourceTitle = 0;
    *v3 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return (unsigned int)StringWithSourceTitle;
}

/*
 * XREFs of ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z
 *     ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellConstructMessageStringW
 */

__int64 __fastcall MakeTileShareDataPackage(
        struct IShellItem *a1,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a2)
{
  unsigned __int16 *v4; // rdi
  int ApplicationURL; // ebx
  __int64 *v6; // rax
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v7; // rbx
  __int64 (__fastcall *v8)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64 *); // rsi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID); // rsi
  unsigned __int16 *v13; // r14
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID); // rsi
  signed int Error; // eax
  unsigned __int16 *v17; // r14
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v18; // rbx
  __int64 (__fastcall *v19)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, PVOID); // rsi
  signed int v20; // eax
  const unsigned __int16 *v21; // rdx
  __int64 *v22; // rax
  HSTRING v23; // rbx
  __int64 (__fastcall *v24)(HSTRING, PVOID, __int64 *); // rsi
  PWSTR v25; // r14
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID, HSTRING *); // rsi
  HSTRING_HEADER *v29; // rax
  struct IShellItemVtbl *v30; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int ScaleFactorForPart; // eax
  HSTRING v33; // rbx
  __int64 (__fastcall *v34)(HSTRING, __int64, __int64, __int64 *); // rsi
  __int64 v35; // rdx
  __int64 v36; // r9
  const unsigned __int16 *v37; // rdx
  __int64 *v38; // rax
  unsigned __int16 *v39; // rbx
  __int64 (__fastcall *v40)(unsigned __int16 *, __int64, __int64 *); // rsi
  __int64 v42; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v44; // [rsp+40h] [rbp-59h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v45; // [rsp+48h] [rbp-51h] BYREF
  __int64 v46; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  __int64 v48; // [rsp+60h] [rbp-39h] BYREF
  __int64 v49; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int16 *v50; // [rsp+70h] [rbp-29h] BYREF
  __int64 v51; // [rsp+78h] [rbp-21h] BYREF
  __int64 v52[2]; // [rsp+80h] [rbp-19h] BYREF
  HSTRING_HEADER v53; // [rsp+90h] [rbp-9h] BYREF
  __int64 v54; // [rsp+A8h] [rbp+Fh]

  *a2 = 0LL;
  v44 = 0LL;
  v52[0] = 0LL;
  v4 = 0LL;
  ApplicationURL = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                     (__int64)v52,
                     a1,
                     1u,
                     (__int64)&PKEY_AppUserModel_PackageFamilyName,
                     1u);
  if ( ApplicationURL >= 0 )
  {
    CoTaskMemFree(0LL);
    *(_DWORD *)&v53.Reserved.Reserved2[16] = 17;
    *(_OWORD *)&v53.Reserved.Reserved1 = PKEY_AppUserModel_PackageFamilyName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v52, (__int128 *)&v53, &v44);
    v50 = 0LL;
    CoTaskMemFree(0LL);
    v4 = v44;
    ApplicationURL = GetApplicationURL((__int64)v44, (__int64)&v50);
    if ( ApplicationURL >= 0 )
    {
      v45 = 0LL;
      v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        (HSTRING *)&v53,
                        L"Windows.ApplicationModel.DataTransfer.DataPackage");
      ApplicationURL = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                         *v6,
                         (__int64 *)&v45);
      if ( ApplicationURL >= 0 )
      {
        v7 = v45;
        v48 = 0LL;
        v8 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64 *))(*(_QWORD *)v45 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
        ApplicationURL = v8(v7, &v48);
        if ( ApplicationURL >= 0 )
        {
          lpVtbl = a1->lpVtbl;
          pv = 0LL;
          GetDisplayName = lpVtbl->GetDisplayName;
          CoTaskMemFree(0LL);
          ApplicationURL = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))GetDisplayName)(a1, 0LL, &pv);
          if ( ApplicationURL >= 0 )
          {
            v11 = v48;
            v12 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v48 + 56LL);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v53,
              (const unsigned __int16 *)pv);
            ApplicationURL = v12(v11, v53.Reserved.Reserved1);
            if ( ApplicationURL >= 0 )
            {
              v13 = ShellConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)0x2573, pv);
              LocalFree(0LL);
              v44 = v13;
              if ( v13 )
              {
                v14 = v48;
                v15 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v48 + 72LL);
                Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v53, v13);
                Error = v15(v14, v53.Reserved.Reserved1);
              }
              else
              {
                Error = ResultFromKnownLastError();
              }
              ApplicationURL = Error;
              CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v44);
              if ( ApplicationURL >= 0 )
              {
                v17 = ShellConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)0x2574, pv, v50);
                LocalFree(0LL);
                v44 = v17;
                if ( v17 )
                {
                  v18 = v45;
                  v19 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, PVOID))(*(_QWORD *)v45 + 128LL);
                  Windows::Internal::StringReference::_ConstructorHelper(
                    (Windows::Internal::StringReference *)&v53,
                    v17);
                  v20 = v19(v18, v53.Reserved.Reserved1);
                }
                else
                {
                  v20 = ResultFromKnownLastError();
                }
                ApplicationURL = v20;
                CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v44);
                if ( ApplicationURL >= 0 )
                {
                  string = 0LL;
                  v22 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                     (HSTRING *)&v53,
                                     (const unsigned __int16 (*)[23])v21);
                  ApplicationURL = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                                     *v22,
                                     (__int64 *)&string);
                  if ( ApplicationURL >= 0 )
                  {
                    v23 = string;
                    v42 = 0LL;
                    v24 = *(__int64 (__fastcall **)(HSTRING, PVOID, __int64 *))(*(_QWORD *)string + 48LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                    Windows::Internal::StringReference::_ConstructorHelper(
                      (Windows::Internal::StringReference *)&v53,
                      v50);
                    ApplicationURL = v24(v23, v53.Reserved.Reserved1, &v42);
                    if ( ApplicationURL >= 0 )
                    {
                      ApplicationURL = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, __int64))(*(_QWORD *)v45 + 136LL))(
                                         v45,
                                         v42);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  if ( ApplicationURL >= 0 )
                  {
                    v25 = ShellConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)0x2575, v50, pv);
                    LocalFree(0LL);
                    v49 = (__int64)v25;
                    if ( v25 && *v25 || (ApplicationURL = ResultFromKnownLastError(), ApplicationURL >= 0) )
                    {
                      v42 = 0LL;
                      v54 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &v53,
                        L"Windows.ApplicationModel.DataTransfer.HtmlFormatHelper",
                        0x37u,
                        0x36u);
                      v26 = v54;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                      ApplicationURL = RoGetActivationFactory(
                                         v26,
                                         (__int64)&GUID_e22e7749_dd70_446f_aefc_61cee59f655e,
                                         (__int64)&v42);
                      if ( ApplicationURL >= 0 )
                      {
                        v27 = v42;
                        v28 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v42 + 56LL);
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v44 = v25;
                        v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&v44);
                        ApplicationURL = v28(v27, v29[1].Reserved.Reserved1, &string);
                        if ( ApplicationURL >= 0 )
                        {
                          ApplicationURL = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, HSTRING))(*(_QWORD *)v45 + 144LL))(
                                             v45,
                                             string);
                        }
                        WindowsDeleteString(string);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                    }
                    CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v49);
                    if ( ApplicationURL >= 0 )
                    {
                      v30 = a1->lpVtbl;
                      string = 0LL;
                      QueryInterface = v30->QueryInterface;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                      ApplicationURL = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, HSTRING *))QueryInterface)(
                                         a1,
                                         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                                         &string);
                      if ( ApplicationURL >= 0 )
                      {
                        v49 = 0LL;
                        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
                        v33 = string;
                        v46 = 0LL;
                        if ( ScaleFactorForPart < 100 )
                        {
                          ScaleFactorForPart = 100;
                        }
                        LODWORD(v46) = (int)(float)((float)((float)ScaleFactorForPart * 30.0) / 100.0);
                        HIDWORD(v46) = v46;
                        v34 = *(__int64 (__fastcall **)(HSTRING, __int64, __int64, __int64 *))(*(_QWORD *)string + 32LL);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                        ApplicationURL = v34(v33, v46, 9LL, &v49);
                        if ( ApplicationURL >= 0 )
                        {
                          LODWORD(v42) = 0;
                          v46 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                          ApplicationURL = GetStreamFromSharedBitmap(v49, v35, &v42, v36, &v46);
                          if ( ApplicationURL >= 0 )
                          {
                            v51 = 0LL;
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
                            ApplicationURL = CreateRandomAccessStreamOverStream(
                                               v46,
                                               0LL,
                                               (__int64)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                               (__int64)&v51);
                            if ( ApplicationURL >= 0 )
                            {
                              v44 = 0LL;
                              v38 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                                 (HSTRING *)&v53,
                                                 (const unsigned __int16 (*)[52])v37);
                              ApplicationURL = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                                 *v38,
                                                 (__int64 *)&v44);
                              if ( ApplicationURL >= 0 )
                              {
                                v39 = v44;
                                v42 = 0LL;
                                v40 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64 *))(*(_QWORD *)v44 + 64LL);
                                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                                ApplicationURL = v40(v39, v51, &v42);
                                if ( ApplicationURL >= 0 )
                                {
                                  ApplicationURL = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v48 + 88LL))(
                                                     v48,
                                                     v42);
                                }
                                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
                            }
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                        }
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                      if ( ApplicationURL >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
                        ApplicationURL = 0;
                        *a2 = v45;
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
    }
    CoTaskMemFree(v50);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v52);
  CoTaskMemFree(v4);
  return (unsigned int)ApplicationURL;
}
